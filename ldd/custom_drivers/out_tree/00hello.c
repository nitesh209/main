#include <linux/module.h>
#include <linux/kernel.h>

static int __init module_hello_k(void){
	pr_info("hellow kernel from Nitesh");
	return 0;
}

static void __exit module_exit_k(void){
	pr_info("Bye kernel fromm Nitesh");
}

module_init(module_hello_k);
module_exit(module_exit_k);

MODULE_LICENSE("GPL");
MODULE_AUTHOR("NItesh Kumar Bhakta");
MODULE_DESCRIPTION("Hello world module out-of-tree");
MODULE_INFO(ARCH,"ARM BEGALE BONE REV 5");
