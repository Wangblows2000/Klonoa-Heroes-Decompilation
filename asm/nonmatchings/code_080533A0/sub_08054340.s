	thumb_func_start sub_08054340
sub_08054340:
	push {lr}
	bl sub_08053BD4
	ldr r1, _08054354
	cmp r0, r1
	beq _08054358
	mov r0, #1
	neg r0, r0
	b _08054386
	.align 2, 0
_08054354:
	.4byte 0x3020003
_08054358:
	bl sub_08053CEC
	ldr r1, _0805438C
	mov r0, #3
	strb r0, [r1, #0]
	ldr r1, _08054390
	mov r0, #0
	strh r0, [r1, #0]
	ldr r2, _08054394
	add r0, r2, #0
	add r0, #208
	mov r1, #3
	strb r1, [r0, #0]
	add r0, #1
	strb r1, [r0, #0]
	add r1, r2, #0
	add r1, #210
	mov r0, #1
	strb r0, [r1, #0]
	add r1, #1
	mov r0, #11
	strb r0, [r1, #0]
	mov r0, #0
_08054386:
	pop {r1}
	bx r1
	.align 2, 0
_0805438C:
	.4byte gUnk_030019B9
_08054390:
	.4byte gUnk_030019BA
_08054394:
	.4byte gUnk_03003670
