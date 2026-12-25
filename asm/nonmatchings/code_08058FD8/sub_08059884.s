	thumb_func_start sub_08059884
sub_08059884:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	ldrb r2, [r0, #0]
	ldr r4, _08059A10
	add r1, r4, #0
	and r1, r5
	orr r1, r2
	ldrb r2, [r0, #1]
	lsl r2, r2, #8
	ldr r3, _08059A14
	mov r8, r3
	and r3, r1
	orr r3, r2
	ldrb r1, [r0, #2]
	sub r1, #48
	lsl r1, r1, #24
	lsr r1, r1, #8
	ldr r2, _08059A18
	and r2, r3
	orr r2, r1
	ldrb r1, [r0, #3]
	sub r1, #48
	lsl r1, r1, #24
	ldr r7, _08059A1C
	and r7, r2
	orr r7, r1
	add r5, r7, #0
	ldrb r0, [r0, #4]
	sub r0, #48
	lsl r0, r0, #24
	lsr r0, r0, #24
	and r4, r6
	add r6, r4, #0
	orr r6, r0
	lsr r0, r5, #8
	lsl r0, r0, #24
	lsr r0, r0, #24
	cmp r0, #87
	bne _0805990E
	ldr r2, _08059A20
	ldr r1, [r2, #0]
	ldr r3, _08059A24
	add r0, r1, r3
	ldrh r3, [r0, #0]
	add r1, r1, r2
	mov r2, #0
	cmp r2, r3
	bge _0805990E
	mov r12, r8
	mov r4, r12
	and r4, r7
	lsl r0, r6, #24
	lsr r0, r0, #24
	mov r8, r0
_080598F4:
	ldr r0, [r1, #0]
	mov r7, r12
	and r0, r7
	cmp r0, r4
	bne _08059906
	ldrb r0, [r1, #4]
	cmp r0, r8
	bne _08059906
	b _08059A0A
_08059906:
	add r2, #1
	add r1, #120
	cmp r2, r3
	blt _080598F4
_0805990E:
	lsl r0, r5, #16
	lsr r1, r0, #24
	mov r8, r0
	cmp r1, #68
	bne _08059952
	ldr r0, _08059A28
	ldr r1, [r0, #0]
	ldr r2, _08059A24
	add r0, r1, r2
	ldrh r3, [r0, #0]
	ldr r7, _08059A20
	add r1, r1, r7
	mov r2, #0
	cmp r2, r3
	bge _08059952
	ldr r0, _08059A14
	mov r12, r0
	mov r4, r12
	and r4, r5
	lsl r0, r6, #24
	lsr r0, r0, #24
	mov r9, r0
_0805993A:
	ldr r0, [r1, #0]
	mov r7, r12
	and r0, r7
	cmp r0, r4
	bne _0805994A
	ldrb r0, [r1, #4]
	cmp r0, r9
	beq _08059A0A
_0805994A:
	add r2, #1
	add r1, #120
	cmp r2, r3
	blt _0805993A
_08059952:
	mov r1, r8
	lsr r0, r1, #24
	cmp r0, #65
	bne _08059994
	ldr r0, _08059A2C
	ldr r1, [r0, #0]
	ldr r2, _08059A24
	add r0, r1, r2
	ldrh r3, [r0, #0]
	ldr r7, _08059A20
	add r1, r1, r7
	mov r2, #0
	cmp r2, r3
	bge _08059994
	ldr r0, _08059A14
	mov r12, r0
	mov r4, r12
	and r4, r5
	lsl r0, r6, #24
	lsr r0, r0, #24
	mov r9, r0
_0805997C:
	ldr r0, [r1, #0]
	mov r7, r12
	and r0, r7
	cmp r0, r4
	bne _0805998C
	ldrb r0, [r1, #4]
	cmp r0, r9
	beq _08059A0A
_0805998C:
	add r2, #1
	add r1, #128
	cmp r2, r3
	blt _0805997C
_08059994:
	mov r1, r8
	lsr r0, r1, #24
	cmp r0, #73
	bne _080599D6
	ldr r0, _08059A30
	ldr r1, [r0, #0]
	ldr r2, _08059A24
	add r0, r1, r2
	ldrh r3, [r0, #0]
	ldr r7, _08059A20
	add r1, r1, r7
	mov r2, #0
	cmp r2, r3
	bge _080599D6
	ldr r0, _08059A14
	mov r12, r0
	mov r4, r12
	and r4, r5
	lsl r0, r6, #24
	lsr r0, r0, #24
	mov r9, r0
_080599BE:
	ldr r0, [r1, #0]
	mov r7, r12
	and r0, r7
	cmp r0, r4
	bne _080599CE
	ldrb r0, [r1, #4]
	cmp r0, r9
	beq _08059A0A
_080599CE:
	add r2, #1
	add r1, #116
	cmp r2, r3
	blt _080599BE
_080599D6:
	mov r1, r8
	lsr r0, r1, #24
	cmp r0, #69
	bne _08059A40
	ldr r0, _08059A34
	ldr r1, [r0, #0]
	ldr r2, _08059A24
	add r0, r1, r2
	ldrh r3, [r0, #0]
	ldr r7, _08059A20
	add r1, r1, r7
	mov r2, #0
	cmp r2, r3
	bge _08059A40
	ldr r7, _08059A14
	add r4, r7, #0
	and r4, r5
	lsl r0, r6, #24
	lsr r5, r0, #24
_080599FC:
	ldr r0, [r1, #0]
	and r0, r7
	cmp r0, r4
	bne _08059A38
	ldrb r0, [r1, #4]
	cmp r0, r5
	bne _08059A38
_08059A0A:
	lsl r0, r2, #16
	lsr r0, r0, #16
	b _08059A42
_08059A10:
	.4byte 0xFFFFFF00
_08059A14:
	.4byte 0xFFFF00FF
_08059A18:
	.4byte 0xFF00FFFF
_08059A1C:
	.4byte 0xFFFFFF
_08059A20:
	.4byte gUnk_0825C884
_08059A24:
	.4byte gUnk_0825C880
_08059A28:
	.4byte gUnk_0825C888
_08059A2C:
	.4byte gUnk_0825C88C
_08059A30:
	.4byte gUnk_0825C890
_08059A34:
	.4byte gUnk_0825C894
_08059A38:
	add r2, #1
	add r1, #116
	cmp r2, r3
	blt _080599FC
_08059A40:
	ldr r0, _08059A50
_08059A42:
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_08059A50:
	.4byte 0xFFFF
