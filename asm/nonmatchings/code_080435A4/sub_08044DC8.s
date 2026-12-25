	thumb_func_start sub_08044DC8
sub_08044DC8:
	push {r4, r5, r6, lr}
	add r6, r0, #0
	mov r5, #128
	lsl r5, r5, #19
	add r0, r5, #0
	bl sub_080550FC
	lsl r0, r0, #16
	ldr r4, _08044E04
	and r4, r0
	lsr r4, r4, #16
	mov r1, #128
	lsl r1, r1, #2
	add r0, r1, #0
	orr r4, r0
	ldr r0, _08044E08
	mov r1, #16
	bl sub_080550D8
	add r0, r5, #0
	add r1, r4, #0
	bl sub_080550D8
	ldrb r0, [r6, #2]
	add r0, #1
	strb r0, [r6, #2]
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08044E04:
	.4byte 0xFEFF0000
_08044E08:
	.4byte 0x4000054
