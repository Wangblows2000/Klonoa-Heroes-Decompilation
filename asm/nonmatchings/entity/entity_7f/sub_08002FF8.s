	thumb_func_start sub_08002FF8
sub_08002FF8:
	push {r4, r5, lr}
	add r5, r0, #0
	mov r0, #127
	mov r1, #0
	bl sub_08024648
	add r4, r0, #0
	cmp r4, #0
	beq _0800309C
	ldr r0, _08003094
	str r0, [r4, #60]
	ldr r0, _08003098
	str r0, [r4, #64]
	ldr r0, [r4, #52]
	mov r1, #127
	bl sub_08034CB0
	ldr r0, [r4, #52]
	bl sub_080346BC
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #0
	bl sub_080347BC
	add r0, r4, #0
	mov r1, #16
	mov r2, #16
	bl sub_080410D0
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #13
	orr r0, r1
	mov r1, #128
	lsl r1, r1, #10
	orr r0, r1
	mov r1, #128
	lsl r1, r1, #24
	orr r0, r1
	mov r1, #128
	lsl r1, r1, #1
	orr r0, r1
	str r0, [r4, #48]
	add r2, r4, #0
	add r2, #68
	str r5, [r4, #68]
	add r1, r5, #0
	add r1, #68
	str r4, [r1, #4]
	mov r0, #224
	lsl r0, r0, #4
	strh r0, [r2, #12]
	ldr r0, [r5, #4]
	str r0, [r4, #4]
	mov r0, #12
	ldrsh r1, [r1, r0]
	ldr r0, [r5, #8]
	add r0, r0, r1
	str r0, [r4, #8]
	ldr r0, [r5, #12]
	str r0, [r4, #12]
	mov r0, #150
	lsl r0, r0, #1
	strh r0, [r2, #8]
	ldr r1, [r4, #56]
	mov r0, #1
	strh r0, [r1, #0]
	ldr r0, [r4, #52]
	mov r1, #6
	bl sub_08034898
	add r0, r4, #0
	b _0800309E
_08003094:
	.4byte sub_08024A98
_08003098:
	.4byte sub_08024D80
_0800309C:
	mov r0, #0
_0800309E:
	pop {r4, r5}
	pop {r1}
	bx r1
