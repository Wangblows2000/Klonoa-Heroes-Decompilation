	thumb_func_start sub_08055834
sub_08055834:
	push {r4, r5, r6, lr}
	add r5, r0, #0
	ldr r0, _08055884
	ldr r4, [r0, #0]
	sub r0, #116
	add r4, r4, r0
	ldr r3, _08055888
	ldr r0, _0805588C
	lsl r1, r1, #1
	ldr r6, _08055890
	add r0, r0, r6
	add r1, r1, r0
	ldrh r1, [r1, #0]
	lsl r1, r1, #7
	ldr r0, _08055894
	add r1, r1, r0
	ldr r0, [r3, #0]
	add r0, r0, r1
	ldrh r0, [r0, #26]
	lsl r0, r0, #2
	add r0, r0, r4
	ldr r0, [r0, #4]
	add r4, r4, r0
	add r0, r4, #0
	add r1, r2, #0
	mov r2, #1
	mov r3, #1
	bl sub_0804E97C
	mov r6, #128
	lsl r6, r6, #9
	add r5, r5, r6
	add r0, r4, #0
	add r1, r5, #0
	bl sub_080564F4
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08055884:
	.4byte gUnk_0828FD94
_08055888:
	.4byte gUnk_0825C88C
_0805588C:
	.4byte gUnk_030069D0
_08055890:
	.4byte 0x202
_08055894:
	.4byte gUnk_0825C884
