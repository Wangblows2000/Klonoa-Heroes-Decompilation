	thumb_func_start sub_080313A0
sub_080313A0:
	push {r4, r5, lr}
	add r4, r0, #0
	add r3, r1, #0
	ldr r1, _080313E8
	add r0, #180
	ldr r2, [r0, #0]
	str r2, [r1, #0]
	add r1, r4, #0
	add r1, #208
	mov r0, #6
	strh r0, [r1, #0]
	ldrh r1, [r2, #2]
	add r0, r4, #0
	add r0, #192
	strh r1, [r0, #0]
	add r2, r4, #0
	add r2, #176
	ldr r0, [r2, #0]
	mov r1, #4
	orr r0, r1
	str r0, [r2, #0]
	add r5, r4, #0
	add r5, #216
	ldr r0, [r5, #0]
	cmp r0, #0
	bne _08031412
	add r2, #14
	mov r1, #0
	ldrsh r0, [r2, r1]
	cmp r0, #99
	bgt _080313EC
	bl sub_0802E0A0
	str r0, [r5, #0]
	b _08031412
	.align 2, 0
_080313E8:
	.4byte gUnk_03000038
_080313EC:
	cmp r0, #110
	bne _080313F6
	mov r3, #7
	mov r1, #3
	b _08031406
_080313F6:
	mov r1, #198
	lsl r1, r1, #2
	add r0, r3, r1
	ldrh r3, [r0, #0]
	mov r1, #0
	ldrsh r0, [r2, r1]
	add r1, r0, #0
	sub r1, #100
_08031406:
	add r0, r3, #0
	bl sub_0802E0B8
	add r1, r4, #0
	add r1, #216
	str r0, [r1, #0]
_08031412:
	add r1, r4, #0
	add r1, #180
	ldr r0, [r1, #0]
	add r0, #4
	str r0, [r1, #0]
	mov r0, #1
	pop {r4, r5}
	pop {r1}
	bx r1
