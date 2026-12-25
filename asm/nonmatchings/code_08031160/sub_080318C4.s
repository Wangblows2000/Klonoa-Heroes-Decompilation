	thumb_func_start sub_080318C4
sub_080318C4:
	push {r4, r5, lr}
	add r5, r0, #0
	ldr r4, _080318F0
	add r0, #180
	ldr r0, [r0, #0]
	str r0, [r4, #0]
	add r0, r5, #0
	bl sub_08031880
	ldr r4, [r4, #0]
	ldrh r1, [r4, #0]
	ldr r0, _080318F4
	cmp r1, r0
	bne _080318F8
	ldrh r1, [r4, #2]
	add r0, r5, #0
	add r0, #192
	mov r2, #0
	strh r1, [r0, #0]
	add r0, #32
	str r2, [r0, #0]
	b _08031908
_080318F0:
	.4byte gUnk_03000038
_080318F4:
	.4byte 0x316
_080318F8:
	mov r0, #2
	ldrsh r1, [r4, r0]
	add r0, r5, #0
	bl sub_08031CFC
	add r1, r5, #0
	add r1, #224
	str r0, [r1, #0]
_08031908:
	add r1, r5, #0
	add r1, #180
	ldr r0, [r1, #0]
	add r0, #4
	str r0, [r1, #0]
	mov r0, #1
	pop {r4, r5}
	pop {r1}
	bx r1
