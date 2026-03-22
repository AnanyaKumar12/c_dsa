	.file	"compare.c"
	.def	___main;	.scl	2;	.type	32;	.endef
	.section .rdata,"dr"
	.align 4
LC0:
	.ascii "number of elements greater than %d: %d\12\0"
	.text
	.globl	_main
	.def	_main;	.scl	2;	.type	32;	.endef
_main:
LFB10:
	.cfi_startproc
	pushl	%ebp
	.cfi_def_cfa_offset 8
	.cfi_offset 5, -8
	movl	%esp, %ebp
	.cfi_def_cfa_register 5
	andl	$-16, %esp
	subl	$64, %esp
	call	___main
	movl	$1, 24(%esp)
	movl	$2, 28(%esp)
	movl	$4, 32(%esp)
	movl	$5, 36(%esp)
	movl	$6, 40(%esp)
	movl	$8, 44(%esp)
	movl	$6, 52(%esp)
	movl	$3, 48(%esp)
	movl	$0, 60(%esp)
	movl	$0, 56(%esp)
	jmp	L2
L4:
	movl	56(%esp), %eax
	movl	24(%esp,%eax,4), %eax
	cmpl	48(%esp), %eax
	jle	L3
	addl	$1, 60(%esp)
L3:
	addl	$1, 56(%esp)
L2:
	movl	56(%esp), %eax
	cmpl	52(%esp), %eax
	jl	L4
	movl	60(%esp), %eax
	movl	%eax, 8(%esp)
	movl	48(%esp), %eax
	movl	%eax, 4(%esp)
	movl	$LC0, (%esp)
	call	_printf
	movl	$0, %eax
	leave
	.cfi_restore 5
	.cfi_def_cfa 4, 4
	ret
	.cfi_endproc
LFE10:
	.ident	"GCC: (MinGW.org GCC-6.3.0-1) 6.3.0"
	.def	_printf;	.scl	2;	.type	32;	.endef
