#include <linux/module.h>
#include <linux/kernel.h>


static int __init module_init_k(void){
	pr_info("hello from Nitesh");
	return 0;
}

static void __exit module_exit_k(void){
	pr_info("Bye bye kernel");
}

module_init(module_init_k);
module_exit(module_exit_k);

MODULE_LICENSE("GPL");
MODULE_AUTHOR("Nitesh KUmar Bhakta");
MODULE_DESCRIPTION("ARM with Makefile");
MODULE_INFO(ARCH,"ARM BEGABLEBONE");
