	thumb_func_start sub_08006BDC
sub_08006BDC:
	push {r4, lr}
	ldr r4, _08006C14
	lsl r0, r0, #16
	asr r0, r0, #16
	add r2, r0, #0
	add r2, #64
	mov r3, #255
	and r2, r3
	lsl r2, r2, #1
	add r2, r2, r4
	ldrh r2, [r2, #0]
	lsl r2, r2, #16
	asr r2, r2, #20
	strh r2, [r1, #0]
	and r0, r3
	lsl r0, r0, #1
	add r0, r0, r4
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	strh r0, [r1, #2]
	neg r0, r0
	strh r0, [r1, #4]
	strh r2, [r1, #6]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08006C14:
	.4byte gUnk_0806A82C
