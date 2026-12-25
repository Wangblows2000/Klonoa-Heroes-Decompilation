	thumb_func_start sub_080430EC
sub_080430EC:
	push {r4, lr}
	add r4, r0, #0
	ldr r0, [r4, #68]
	asr r0, r0, #2
	mov r1, #16
	sub r1, r1, r0
	ldr r0, _08043134
	lsl r1, r1, #16
	lsr r1, r1, #16
	bl sub_080550D8
	ldr r0, [r4, #68]
	cmp r0, #4
	bne _0804310E
	ldr r0, _08043138
	bl sub_0804EE18
_0804310E:
	ldr r1, [r4, #68]
	cmp r1, #2
	bne _0804311C
	ldr r0, _0804313C
	ldr r2, _08043140
	add r0, r0, r2
	strb r1, [r0, #0]
_0804311C:
	sub r0, r1, #1
	str r0, [r4, #68]
	cmp r1, #0
	bne _0804312E
	mov r0, #60
	str r0, [r4, #68]
	ldrb r0, [r4, #2]
	add r0, #1
	strb r0, [r4, #2]
_0804312E:
	pop {r4}
	pop {r0}
	bx r0
_08043134:
	.4byte 0x4000054
_08043138:
	.4byte 0x800007FF
_0804313C:
	.4byte gUnk_03003670
_08043140:
	.4byte 0x121
