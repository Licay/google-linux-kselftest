<<<<<<< HEAD   (788076 Enable all test cases for seccomp. am: e53db3e576)
=======
#ifndef __HDAC_HDMI_H__
#define __HDAC_HDMI_H__

int hdac_hdmi_jack_init(struct snd_soc_dai *dai, int pcm,
				struct snd_soc_jack *jack);

int hdac_hdmi_jack_port_init(struct snd_soc_codec *codec,
			struct snd_soc_dapm_context *dapm);
#endif /* __HDAC_HDMI_H__ */
>>>>>>> BRANCH (a351e9 Linux 4.11)
