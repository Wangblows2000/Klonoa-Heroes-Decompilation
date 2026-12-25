	thumb_func_start sub_08065CC0
sub_08065CC0:
	push {r4, r5, r6, lr}
	ldr r0, _08065D14
	mov r1, #2
	neg r1, r1
	and r0, r1
	ldr r1, _08065D18
	ldr r2, _08065D1C
	bl CpuSet
	ldr r0, _08065D20
	bl sub_080660C0
	ldr r0, _08065D24
	bl sub_08065F7C
	ldr r0, _08065D28
	bl sub_0806625C
	ldr r0, _08065D2C
	lsl r0, r0, #16
	lsr r0, r0, #16
	cmp r0, #0
	beq _08065D0E
	ldr r5, _08065D30
	add r6, r0, #0
_08065CF2:
	ldr r4, [r5, #0]
	ldr r1, [r5, #4]
	ldrb r2, [r5, #8]
	add r0, r4, #0
	bl sub_08066400
	ldrh r0, [r5, #10]
	strb r0, [r4, #11]
	ldr r0, _08065D34
	str r0, [r4, #24]
	add r5, #12
	sub r6, #1
	cmp r6, #0
	bne _08065CF2
_08065D0E:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_08065D14:
	.4byte 0x8065095
_08065D18:
	.4byte gUnk_03007000
_08065D1C:
	.4byte 0x4000100
_08065D20:
	.4byte gUnk_0203E8E0
_08065D24:
	.4byte gUnk_0203F920
_08065D28:
	.4byte 0x93EC00
_08065D2C:
	.4byte 0xB
_08065D30:
	.4byte gUnk_0806D39C
_08065D34:
	.4byte gUnk_0203FC60
