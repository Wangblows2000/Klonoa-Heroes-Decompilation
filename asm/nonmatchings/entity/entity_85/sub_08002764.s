	thumb_func_start sub_08002764
sub_08002764:
	push {r4, r5, lr}
	add r5, r0, #0
	mov r0, #133
	mov r1, #0
	bl sub_08024648
	add r4, r0, #0
	cmp r4, #0
	beq _08002804
	ldr r0, _080027F8
	str r0, [r4, #60]
	ldr r0, _080027FC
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
	mov r2, #1
	bl sub_080347BC
	add r0, r4, #0
	mov r1, #8
	mov r2, #8
	bl sub_080410D0
	ldr r0, [r4, #48]
	ldr r1, _08002800
	and r0, r1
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
	mov r0, #128
	lsl r0, r0, #5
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
	ldr r0, [r4, #52]
	mov r1, #1
	bl sub_08034898
	add r0, r4, #0
	b _08002806
_080027F8:
	.4byte sub_08001CD0
_080027FC:
	.4byte sub_08024D80
_08002800:
	.4byte 0xFF7FFFFF
_08002804:
	mov r0, #0
_08002806:
	pop {r4, r5}
	pop {r1}
	bx r1
