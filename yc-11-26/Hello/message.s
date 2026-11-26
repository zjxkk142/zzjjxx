	.file	"message.c"
	.text
	.section .rdata,"dr"
.LC0:
	.ascii "\345\205\263\351\227\255\345\212\237\350\203\275\0"
	.text
	.globl	print_message
	.def	print_message;	.scl	2;	.type	32;	.endef
	.seh_proc	print_message
print_message:
	pushq	%rbp
	.seh_pushreg	%rbp
	movq	%rsp, %rbp
	.seh_setframe	%rbp, 0
	subq	$32, %rsp
	.seh_stackalloc	32
	.seh_endprologue
	leaq	.LC0(%rip), %rax
	movq	%rax, %rcx
	call	printf
	nop
	addq	$32, %rsp
	popq	%rbp
	ret
	.seh_endproc
	.ident	"GCC: (x86_64-win32-seh-rev0, Built by MinGW-Builds project) 15.2.0"
	.def	printf;	.scl	2;	.type	32;	.endef
