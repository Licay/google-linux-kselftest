<<<<<<< HEAD   (990824 Remove useless open mode am: 0bba2e896d)
=======
#include <linux/module.h>
#include <linux/mmc/sdhci-pci-data.h>

struct sdhci_pci_data *(*sdhci_pci_get_data)(struct pci_dev *pdev, int slotno);
EXPORT_SYMBOL_GPL(sdhci_pci_get_data);
>>>>>>> BRANCH (6f7da2 Linux 4.12)
