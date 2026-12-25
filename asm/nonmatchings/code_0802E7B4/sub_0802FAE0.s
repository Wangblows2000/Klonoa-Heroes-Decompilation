	thumb_func_start sub_0802FAE0
sub_0802FAE0:
	push {r4, lr}
	add r2, r1, #0
	ldr r1, _0802FB18
	add r4, r0, #0
	add r4, #180
	ldr r0, [r4, #0]
	str r0, [r1, #0]
	ldrh r1, [r0, #2]
	mov r3, #2
	ldrsh r0, [r0, r3]
	cmp r0, #9
	bne _0802FAFA
	mov r1, #3
_0802FAFA:
	mov r3, #202
	lsl r3, r3, #1
	add r0, r2, r3
	ldr r0, [r0, #0]
	lsl r1, r1, #16
	asr r1, r1, #16
	bl sub_0802EC54
	ldr r0, [r4, #0]
	add r0, #4
	str r0, [r4, #0]
	mov r0, #1
	pop {r4}
	pop {r1}
	bx r1
_0802FB18:
	.4byte gUnk_03000038
