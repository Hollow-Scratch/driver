#include <linux/init.h>
#include <linux/module.h>

static int hello_data3 __initdata = 3;

static short int myshort = 1;

static int __init hello_init(void) {
	// printk(KERN_INFO "HELLO WORLD\n");
	pr_debug("Hello world %d\n", hello_data3);
	return 0;
}

static void __exit hello_exit(void) {
	// printk(KERN_INFO "HELLO 3EXIST\n");
	pr_warn("warning: Hello bye\n");
}

module_init(hello_init);
module_exit(hello_exit);

MODULE_LICENSE("GPL");
MODULE_DESCRIPTION("Hello world example driver");
