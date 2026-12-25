	thumb_func_start sub_08044C84
sub_08044C84:
	push {r4, lr}
	add r4, r0, #0
	ldr r1, [r4, #68]
	ldr r0, _08044CD0
	lsl r1, r1, #14
	lsr r1, r1, #16
	bl sub_080550D8
	ldr r0, [r4, #68]
	add r1, r0, #0
	sub r0, #1
	str r0, [r4, #68]
	cmp r1, #0
	bne _08044D08
	mov r0, #120
	str r0, [r4, #72]
	ldrb r0, [r4, #2]
	add r0, #1
	strb r0, [r4, #2]
	lsl r0, r0, #24
	lsr r0, r0, #24
	cmp r0, #5
	bls _08044D08
	ldr r2, _08044CD4
	ldrh r1, [r2, #8]
	ldr r0, _08044CD8
	and r0, r1
	cmp r0, #0
	beq _08044CDC
	ldrh r1, [r2, #8]
	mov r0, #128
	lsl r0, r0, #2
	and r0, r1
	cmp r0, #0
	beq _08044CDC
	mov r0, #1
	b _08044CF4
	.align 2, 0
_08044CD0:
	.4byte 0x4000054
_08044CD4:
	.4byte gUnk_03005F60
_08044CD8:
	.4byte 0xFFFFFCFF
_08044CDC:
	ldrh r1, [r2, #8]
	ldr r0, _08044CFC
	and r0, r1
	cmp r0, #0
	beq _08044D00
	ldrh r1, [r2, #8]
	mov r0, #128
	lsl r0, r0, #1
	and r0, r1
	cmp r0, #0
	beq _08044D00
	mov r0, #2
_08044CF4:
	mov r1, #17
	bl sub_0803DB80
	b _08044D08
_08044CFC:
	.4byte 0xFFFFFCFF
_08044D00:
	mov r0, #0
	mov r1, #17
	bl sub_0803DB80
_08044D08:
	pop {r4}
	pop {r0}
	bx r0
