	thumb_func_start sub_08023CC8
sub_08023CC8:
	push {r4, lr}
	add r4, r0, #0
	ldr r2, _08023CE0
	ldrh r1, [r2, #12]
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _08023CE4
	ldrb r0, [r4, #13]
	sub r0, #1
	b _08023CF2
	.align 2, 0
_08023CE0:
	.4byte gUnk_03005F60
_08023CE4:
	ldrh r1, [r2, #12]
	mov r0, #128
	and r0, r1
	cmp r0, #0
	beq _08023CF4
	ldrb r0, [r4, #13]
	add r0, #1
_08023CF2:
	strb r0, [r4, #13]
_08023CF4:
	ldrh r1, [r2, #10]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _08023D10
	ldrb r0, [r4, #8]
	add r0, #1
	strb r0, [r4, #8]
	ldr r0, _08023D0C
	bl m4aSongNumStart
	b _08023D26
_08023D0C:
	.4byte 0x26F
_08023D10:
	ldrh r1, [r2, #10]
	mov r0, #8
	and r0, r1
	cmp r0, #0
	beq _08023D26
	ldrb r0, [r4, #8]
	add r0, #2
	strb r0, [r4, #8]
	ldr r0, _08023D88
	bl m4aSongNumStart
_08023D26:
	mov r1, #13
	ldrsb r1, [r4, r1]
	mov r0, #14
	ldrsb r0, [r4, r0]
	sub r0, #6
	cmp r1, r0
	blt _08023D3A
	ldrb r0, [r4, #14]
	sub r0, #6
	strb r0, [r4, #13]
_08023D3A:
	mov r0, #13
	ldrsb r0, [r4, r0]
	cmp r0, #0
	bge _08023D46
	mov r0, #0
	strb r0, [r4, #13]
_08023D46:
	mov r1, #15
	ldrsb r1, [r4, r1]
	mov r0, #13
	ldrsb r0, [r4, r0]
	cmp r1, r0
	beq _08023D5A
	ldr r1, [r4, #20]
	add r0, r4, #0
	bl sub_08023568
_08023D5A:
	ldrb r0, [r4, #13]
	strb r0, [r4, #15]
	add r0, r4, #0
	mov r1, #24
	mov r2, #8
	bl sub_080238A0
	mov r1, #9
	ldrsb r1, [r4, r1]
	mov r2, #10
	ldrsb r2, [r4, r2]
	add r0, r4, #0
	bl sub_08023448
	add r0, r4, #0
	bl sub_080236A8
	ldrb r0, [r4, #9]
	strb r0, [r4, #12]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08023D88:
	.4byte 0x26F
