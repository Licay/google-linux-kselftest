<<<<<<< HEAD   (cd7b2c ANDROID: update patch stack)
=======
/* SPDX-License-Identifier: GPL-2.0 */
#ifndef BMI160_H_
#define BMI160_H_

extern const struct regmap_config bmi160_regmap_config;

int bmi160_core_probe(struct device *dev, struct regmap *regmap,
		      const char *name, bool use_spi);
void bmi160_core_remove(struct device *dev);

#endif  /* BMI160_H_ */
>>>>>>> BRANCH (d8a5b8 Linux 4.15)
