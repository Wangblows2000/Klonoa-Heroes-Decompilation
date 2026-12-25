	thumb_func_start sub_0804E308
sub_0804E308:
	ldr r2, _0804E344
	ldr r3, [r2, #8]
	add r3, r3, r2
	lsl r2, r1, #1
	add r2, r2, r1
	lsl r2, r2, #4
	add r3, r3, r2
	ldr r2, [r0, #56]
	ldrh r1, [r3, #0]
	strh r1, [r2, #0]
	ldr r2, [r0, #56]
	ldrh r1, [r3, #0]
	strh r1, [r2, #2]
	ldr r2, [r0, #56]
	ldrh r1, [r3, #2]
	strh r1, [r2, #20]
	ldr r2, [r0, #56]
	ldrh r1, [r3, #2]
	strh r1, [r2, #22]
	ldr r2, [r0, #56]
	ldrh r1, [r3, #4]
	strh r1, [r2, #24]
	ldr r2, [r0, #56]
	ldrh r1, [r3, #6]
	strh r1, [r2, #26]
	ldr r0, [r0, #56]
	ldrb r1, [r3, #8]
	add r0, #48
	strb r1, [r0, #0]
	bx lr
_0804E344:
	.4byte gUnk_0825A2B0
