	thumb_func_start sub_080317E8
sub_080317E8:
	push {r4, r5, lr}
	add r2, r0, #0
	add r3, r1, #0
	mov r1, #196
	lsl r1, r1, #2
	add r0, r3, r1
	ldrh r0, [r0, #0]
	cmp r0, #2
	bne _08031806
	add r1, r2, #0
	add r1, #180
	ldr r0, [r1, #0]
	add r0, #8
	str r0, [r1, #0]
	b _0803183A
_08031806:
	ldr r0, _08031828
	add r4, r2, #0
	add r4, #180
	ldr r2, [r4, #0]
	str r2, [r0, #0]
	ldr r5, _0803182C
	add r0, r3, r5
	ldrh r1, [r0, #0]
	mov r5, #130
	lsl r5, r5, #1
	add r0, r3, r5
	ldr r0, [r0, #0]
	cmp r1, r0
	bne _08031830
	mov r1, #2
	ldrsh r0, [r2, r1]
	b _08031834
_08031828:
	.4byte gUnk_03000040
_0803182C:
	.4byte 0x312
_08031830:
	mov r5, #4
	ldrsh r0, [r2, r5]
_08031834:
	lsl r0, r0, #2
	add r0, r2, r0
	str r0, [r4, #0]
_0803183A:
	mov r0, #1
	pop {r4, r5}
	pop {r1}
	bx r1
