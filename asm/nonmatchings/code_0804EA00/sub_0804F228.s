	thumb_func_start sub_0804F228
sub_0804F228:
	push {lr}
	ldr r0, _0804F240
	ldrb r0, [r0, #3]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #7
	bhi _0804F268
	lsl r0, r0, #2
	ldr r1, _0804F244
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
_0804F240:
	.4byte gUnk_03003670
_0804F244:
	.4byte _0804F248
_0804F248:
	.4byte _0804F268
	.4byte _0804F26E
	.4byte _0804F27E
	.4byte _0804F284
	.4byte _0804F27E
	.4byte _0804F290
	.4byte _0804F290
	.4byte _0804F290
_0804F268:
	mov r0, #2
	mov r1, #0
	b _0804F288
_0804F26E:
	mov r0, #1
	mov r1, #0
	mov r2, #2
	bl sub_0804488C
	bl sub_0803ED4C
	b _0804F29A
_0804F27E:
	mov r0, #4
	mov r1, #0
	b _0804F288
_0804F284:
	mov r0, #4
	mov r1, #1
_0804F288:
	mov r2, #2
	bl sub_0804488C
	b _0804F29A
_0804F290:
	mov r0, #5
	mov r1, #0
	mov r2, #2
	bl sub_0804488C
_0804F29A:
	pop {r0}
	bx r0
