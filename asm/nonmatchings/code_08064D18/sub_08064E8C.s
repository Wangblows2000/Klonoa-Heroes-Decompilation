	thumb_func_start sub_08064E8C
sub_08064E8C:
	push {r4, r5, lr}
	sub sp, #164
	add r5, r1, #0
	lsl r0, r0, #16
	lsr r4, r0, #16
	ldr r0, _08064EA4
	ldr r0, [r0, #0]
	ldrh r0, [r0, #4]
	cmp r4, r0
	bcc _08064EAC
	ldr r0, _08064EA8
	b _08064F50
_08064EA4:
	.4byte gUnk_03006FAC
_08064EA8:
	.4byte 0x80FF
_08064EAC:
	ldr r0, _08064EEC
	ldr r0, [r0, #0]
	ldrb r0, [r0, #8]
	lsl r0, r0, #1
	mov r1, sp
	add r3, r0, r1
	add r3, #132
	mov r0, #0
	strh r0, [r3, #0]
	sub r3, #2
	mov r1, #0
_08064EC2:
	ldrh r2, [r5, #0]
	add r5, #2
	mov r0, #0
_08064EC8:
	strh r2, [r3, #0]
	sub r3, #2
	lsr r2, r2, #1
	add r0, #1
	lsl r0, r0, #24
	lsr r0, r0, #24
	cmp r0, #15
	bls _08064EC8
	add r0, r1, #1
	lsl r0, r0, #24
	lsr r1, r0, #24
	cmp r1, #3
	bls _08064EC2
	mov r1, #0
	ldr r0, _08064EEC
	add r2, r0, #0
	ldr r0, [r0, #0]
	b _08064EFE
_08064EEC:
	.4byte gUnk_03006FAC
_08064EF0:
	strh r4, [r3, #0]
	sub r3, #2
	lsr r4, r4, #1
	add r0, r1, #1
	lsl r0, r0, #24
	lsr r1, r0, #24
	ldr r0, [r2, #0]
_08064EFE:
	ldrb r0, [r0, #8]
	cmp r1, r0
	bcc _08064EF0
	mov r0, #0
	strh r0, [r3, #0]
	sub r3, #2
	mov r0, #1
	strh r0, [r3, #0]
	mov r1, #208
	lsl r1, r1, #20
	ldr r0, _08064F58
	ldr r0, [r0, #0]
	ldrb r2, [r0, #8]
	add r2, #67
	mov r0, sp
	bl sub_08064D5C
	ldr r0, _08064F5C
	bl sub_08064C90
	mov r4, #0
	mov r1, #208
	lsl r1, r1, #20
	mov r3, #1
	ldr r2, _08064F60
_08064F30:
	ldrh r0, [r1, #0]
	and r0, r3
	cmp r0, #0
	bne _08064F4A
	ldrb r0, [r2, #0]
	cmp r0, #0
	beq _08064F30
	ldrh r0, [r1, #0]
	mov r1, #1
	and r0, r1
	cmp r0, #0
	bne _08064F4A
	ldr r4, _08064F64
_08064F4A:
	bl sub_08064D18
	add r0, r4, #0
_08064F50:
	add sp, #164
	pop {r4, r5}
	pop {r1}
	bx r1
_08064F58:
	.4byte gUnk_03006FAC
_08064F5C:
	.4byte gUnk_0806AB28
_08064F60:
	.4byte gUnk_03002F9C
_08064F64:
	.4byte 0xC001
