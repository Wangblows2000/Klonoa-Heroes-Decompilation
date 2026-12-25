/* headless driver: play ROM SAV SCRIPT ; script lines: "frames keysHex [shot.ppm]" */
#include <mgba/core/core.h>
#include <mgba/core/config.h>
#include <mgba/core/log.h>
#include <mgba/core/serialize.h>
#include <mgba-util/vfs.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <fcntl.h>
static void nolog(struct mLogger*l,int c,enum mLogLevel v,const char*f,va_list a){(void)l;(void)c;if(v&(mLOG_FATAL|mLOG_ERROR)){vprintf(f,a);puts("");}}
int main(int n,char**v){
  static struct mLogger lg={.log=nolog};mLogSetDefaultLogger(&lg);
  struct mCore*c=mCoreFind(v[1]);if(!c)return 1;c->init(c);
  unsigned w,h;c->desiredVideoDimensions(c,&w,&h);color_t*b=malloc(w*h*sizeof*b);c->setVideoBuffer(c,b,w);
  mCoreInitConfig(c,NULL);mCoreConfigSetValue(&c->config,"idleOptimization","ignore");
  if(!mCoreLoadFile(c,v[1]))return 2;
  struct VFile*s=VFileOpen(v[2],O_CREAT|O_RDWR);c->loadSave(c,s);c->reset(c);
  FILE*f=fopen(v[3],"r");char l[256];unsigned long t=0;
  while(fgets(l,256,f)){unsigned fr,k;char o[200]="";if(l[0]=='#')continue;if(sscanf(l,"%u %x %199s",&fr,&k,o)<2)continue;
    c->setKeys(c,k);for(unsigned i=0;i<fr;i++){c->runFrame(c);t++;}
    if(o[0]){FILE*p=fopen(o,"wb");fprintf(p,"P6\n%u %u\n255\n",w,h);for(unsigned i=0;i<w*h;i++){unsigned x=b[i];fputc(x&255,p);fputc(x>>8&255,p);fputc(x>>16&255,p);}fclose(p);printf("frame %lu pc %08x %s\n",t,0,o);}}
  c->deinit(c);return 0;}
