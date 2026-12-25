	thumb_func_start sub_08043AFC
sub_08043AFC:
	push {r4, r5, r6, lr}
	ldr r4, [r0, #56]
	mov r1, #24
	ldrsh r5, [r4, r1]
	cmp r5, #0
	bne _08043B38
	bl sub_08043AD4
	ldr r6, _08043B40
	ldr r0, [r4, #12]
	lsl r0, r0, #4
	add r0, r0, r6
	ldr r0, [r0, #0]
	cmp r0, #17
	bne _08043B22
	bl sub_0804EA1C
	mov r0, #1
	strb r0, [r4, #26]
_08043B22:
	ldr r0, [r4, #12]
	lsl r0, r0, #4
	add r0, r0, r6
	ldrh r0, [r0, #0]
	bl sub_08065D44
	str r5, [r4, #0]
	mov r0, #1
	str r0, [r4, #4]
	strb r5, [r4, #27]
	strh r5, [r4, #24]
_08043B38:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08043B40:
	.4byte gUnk_08069F38
