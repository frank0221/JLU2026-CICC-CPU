#!/usr/bin/env python3
import argparse
from pathlib import Path
import pandas as pd
import matplotlib.pyplot as plt

p=argparse.ArgumentParser()
p.add_argument('csv')
p.add_argument('--out', default='plots')
a=p.parse_args()
df=pd.read_csv(a.csv).sort_values('mode_id')
out=Path(a.out); out.mkdir(parents=True,exist_ok=True)
labels=df['mode'].tolist()

def save_bar(column,title,ylabel,name):
    fig,ax=plt.subplots(figsize=(9,5))
    ax.bar(labels,df[column])
    ax.set_title(title); ax.set_ylabel(ylabel); ax.tick_params(axis='x',rotation=20)
    fig.tight_layout(); fig.savefig(out/name,dpi=220); plt.close(fig)

save_bar('ipc','IPC by predictor mode','IPC','01_ipc.png')
save_bar('accuracy','Conditional branch direction accuracy','Accuracy (%)','02_accuracy.png')
save_bar('redirect_stall_cycles','Redirect stall cycles','Cycles','03_redirect_stall.png')

fig,ax=plt.subplots(figsize=(9,5))
base=[0]*len(df)
for col,label in [('direction_mispredict','Conditional direction miss'),('jalr_mispredict','JALR/RAS target miss'),('late_redirect_jal','Late JAL redirect'),('late_redirect_ras','Late RAS redirect')]:
    ax.bar(labels,df[col],bottom=base,label=label)
    base=[x+y for x,y in zip(base,df[col])]
ax.set_title('Control-flow recovery event breakdown')
ax.set_ylabel('Events')
ax.tick_params(axis='x',rotation=20)
ax.legend()
fig.tight_layout(); fig.savefig(out/'04_recovery_breakdown.png',dpi=220); plt.close(fig)
print(out.resolve())
