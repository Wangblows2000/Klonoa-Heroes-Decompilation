	thumb_func_start sub_08055898
sub_08055898:
	push {r4, r5, lr}
	add r5, r0, #0
	add r3, r2, #0
	ldr r0, _080558C4
	ldr r0, [r0, #0]
	ldr r2, _080558C8
	add r4, r0, r2
	ldr r2, _080558CC
	mov r0, #116
	mul r0, r1
	ldr r1, _080558D0
	add r0, r0, r1
	ldr r1, [r2, #0]
	add r1, r1, r0
	ldrh r0, [r1, #26]
	cmp r0, #0
	bne _080558D8
	ldr r0, _080558D4
	ldr r0, [r0, #0]
	ldr r2, _080558C8
	add r4, r0, r2
	b _080558E2
_080558C4:
	.4byte gUnk_0828FD98
_080558C8:
	.4byte gUnk_0828FD20
_080558CC:
	.4byte gUnk_0825C890
_080558D0:
	.4byte gUnk_0825C884
_080558D4:
	.4byte gUnk_0828FDA0
_080558D8:
	ldrh r0, [r1, #26]
	lsl r0, r0, #2
	add r0, r0, r4
	ldr r0, [r0, #0]
	add r4, r4, r0
_080558E2:
	add r0, r4, #0
	add r1, r3, #0
	mov r2, #1
	mov r3, #1
	bl sub_0804E97C
	mov r0, #128
	lsl r0, r0, #9
	add r1, r5, r0
	add r0, r4, #0
	bl sub_080564F4
	pop {r4, r5}
	pop {r0}
	bx r0
