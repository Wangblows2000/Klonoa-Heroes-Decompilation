	thumb_func_start sub_0805597C
sub_0805597C:
	push {r4, r5, lr}
	add r5, r0, #0
	add r3, r1, #0
	cmp r3, #0
	ble _080559B8
	ldr r0, _080559A8
	ldr r0, [r0, #0]
	ldr r1, _080559AC
	add r4, r0, r1
	ldr r1, _080559B0
	mov r0, #116
	mul r0, r3
	ldr r1, [r1, #0]
	add r0, r0, r1
	ldr r1, _080559B4
	add r0, r0, r1
	ldrh r0, [r0, #26]
	lsl r0, r0, #2
	add r0, r0, r4
	ldr r0, [r0, #0]
	b _080559C2
	.align 2, 0
_080559A8:
	.4byte gUnk_0828FD98
_080559AC:
	.4byte gUnk_0828FD20
_080559B0:
	.4byte gUnk_0825C890
_080559B4:
	.4byte gUnk_0825C810
_080559B8:
	ldr r0, _080559E0
	ldr r0, [r0, #0]
	ldr r1, _080559E4
	add r4, r0, r1
	ldr r0, [r4, #4]
_080559C2:
	add r4, r4, r0
	add r0, r4, #0
	add r1, r2, #0
	mov r2, #0
	mov r3, #1
	bl sub_0804E97C
	add r0, r4, #0
	add r1, r5, #0
	bl sub_080564F4
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080559E0:
	.4byte gUnk_0828FD94
_080559E4:
	.4byte gUnk_0828FD20
