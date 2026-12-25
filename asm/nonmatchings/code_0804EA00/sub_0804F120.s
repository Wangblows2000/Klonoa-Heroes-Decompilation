	thumb_func_start sub_0804F120
sub_0804F120:
	push {lr}
	ldr r0, _0804F144
	mov r1, #0
	ldrsb r1, [r0, r1]
	cmp r1, #4
	beq _0804F130
	cmp r1, #8
	bne _0804F170
_0804F130:
	ldrb r0, [r0, #3]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #7
	bhi _0804F170
	lsl r0, r0, #2
	ldr r1, _0804F148
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
_0804F144:
	.4byte gUnk_03003670
_0804F148:
	.4byte _0804F14C
_0804F14C:
	.4byte _0804F16C
	.4byte _0804F16C
	.4byte _0804F16C
	.4byte _0804F170
	.4byte _0804F16C
	.4byte _0804F16C
	.4byte _0804F170
	.4byte _0804F16C
_0804F16C:
	mov r0, #0
	b _0804F174
_0804F170:
	mov r0, #1
	neg r0, r0
_0804F174:
	pop {r1}
	bx r1
