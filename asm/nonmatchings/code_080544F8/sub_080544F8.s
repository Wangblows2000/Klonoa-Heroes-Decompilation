	thumb_func_start sub_080544F8
sub_080544F8:
	push {lr}
	cmp r2, #1
	beq _0805451C
	cmp r2, #1
	bcc _0805450C
	cmp r2, #2
	beq _08054528
	cmp r2, #3
	beq _08054534
	b _08054542
_0805450C:
	str r1, [r3, #80]
	mov r3, #128
	lsl r3, r3, #4
	ldr r2, _08054518
	b _0805453C
	.align 2, 0
_08054518:
	.4byte gUnk_020356C0
_0805451C:
	str r1, [r3, #84]
	ldr r2, _08054524
	mov r3, #128
	b _0805453C
_08054524:
	.4byte gUnk_02031640
_08054528:
	str r1, [r3, #88]
	ldr r2, _08054530
	mov r3, #64
	b _0805453C
_08054530:
	.4byte gUnk_0202D000
_08054534:
	str r1, [r3, #92]
	mov r3, #128
	lsl r3, r3, #2
	ldr r2, _08054548
_0805453C:
	bl sub_080544D0
	add r1, r0, #0
_08054542:
	add r0, r1, #0
	pop {r1}
	bx r1
_08054548:
	.4byte gUnk_02031440
