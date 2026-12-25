	thumb_func_start sub_0803F9F8
sub_0803F9F8:
	push {r4, lr}
	add r4, r0, #0
	ldr r0, [r4, #56]
	ldr r0, [r0, #44]
	mov r1, #1
	and r0, r1
	cmp r0, #0
	beq _0803FA10
	add r0, r4, #0
	mov r1, #0
	bl sub_0803F9D0
_0803FA10:
	ldr r2, [r4, #56]
	ldr r1, [r2, #44]
	mov r0, #128
	lsl r0, r0, #16
	and r0, r1
	cmp r0, #0
	beq _0803FA46
	mov r0, #128
	lsl r0, r0, #1
	and r1, r0
	cmp r1, #0
	beq _0803FA30
	add r0, r4, #0
	bl sub_0803F9EC
	b _0803FA64
_0803FA30:
	add r0, r4, #0
	bl sub_0803F3EC
	add r0, r4, #0
	bl sub_080409FC
	add r0, r4, #0
	mov r1, #1
	bl sub_0803F9D0
	b _0803FA64
_0803FA46:
	mov r0, #128
	lsl r0, r0, #15
	and r0, r1
	cmp r0, #0
	beq _0803FA64
	ldr r0, _0803FA84
	and r1, r0
	str r1, [r2, #44]
	add r0, r4, #0
	mov r1, #0
	bl sub_0803F9D0
	mov r0, #16
	neg r0, r0
	str r0, [r4, #32]
_0803FA64:
	ldr r2, [r4, #56]
	ldr r1, [r2, #44]
	mov r0, #128
	lsl r0, r0, #9
	and r0, r1
	cmp r0, #0
	beq _0803FA8C
	ldr r0, _0803FA88
	and r1, r0
	str r1, [r2, #44]
	add r0, r4, #0
	mov r1, #6
	bl sub_0803F9D0
	b _0803FB06
	.align 2, 0
_0803FA84:
	.4byte 0xFE3F7FFF
_0803FA88:
	.4byte 0xFFF3DFEF
_0803FA8C:
	mov r0, #128
	lsl r0, r0, #10
	and r0, r1
	cmp r0, #0
	beq _0803FAAC
	add r0, r4, #0
	mov r1, #3
	bl sub_0803F9D0
	ldr r0, [r4, #56]
	ldr r1, [r0, #44]
	mov r2, #128
	lsl r2, r2, #6
	orr r1, r2
	str r1, [r0, #44]
	b _0803FB06
_0803FAAC:
	mov r0, #128
	lsl r0, r0, #12
	and r0, r1
	cmp r0, #0
	beq _0803FADE
	mov r0, #128
	lsl r0, r0, #1
	and r1, r0
	cmp r1, #0
	beq _0803FAC8
	add r0, r4, #0
	bl sub_0803F9EC
	b _0803FB06
_0803FAC8:
	add r0, r4, #0
	bl sub_0803F3EC
	add r0, r4, #0
	bl sub_080409FC
	add r0, r4, #0
	mov r1, #2
	bl sub_0803F9D0
	b _0803FB06
_0803FADE:
	mov r0, #128
	lsl r0, r0, #11
	and r0, r1
	cmp r0, #0
	beq _0803FB06
	mov r0, #176
	lsl r0, r0, #12
	and r0, r1
	cmp r0, #0
	bne _0803FB06
	ldr r0, _0803FB28
	and r1, r0
	str r1, [r2, #44]
	add r0, r4, #0
	mov r1, #0
	bl sub_0803F9D0
	add r0, r4, #0
	bl sub_0803F9EC
_0803FB06:
	ldr r2, [r4, #56]
	ldr r1, [r2, #44]
	mov r0, #128
	lsl r0, r0, #14
	and r0, r1
	cmp r0, #0
	beq _0803FB42
	mov r0, #128
	lsl r0, r0, #1
	and r1, r0
	cmp r1, #0
	beq _0803FB2C
	add r0, r4, #0
	bl sub_0803F9EC
	b _0803FB60
	.align 2, 0
_0803FB28:
	.4byte 0xFFFBFFFF
_0803FB2C:
	add r0, r4, #0
	bl sub_0803F3EC
	add r0, r4, #0
	bl sub_080409FC
	add r0, r4, #0
	mov r1, #5
	bl sub_0803F9D0
	b _0803FB60
_0803FB42:
	mov r0, #128
	lsl r0, r0, #13
	and r0, r1
	cmp r0, #0
	beq _0803FB60
	ldr r0, _0803FB7C
	and r1, r0
	str r1, [r2, #44]
	add r0, r4, #0
	mov r1, #0
	bl sub_0803F9D0
	add r0, r4, #0
	bl sub_0803F9EC
_0803FB60:
	ldr r0, [r4, #56]
	ldr r0, [r0, #44]
	mov r1, #32
	and r0, r1
	cmp r0, #0
	beq _0803FB74
	add r0, r4, #0
	mov r1, #6
	bl sub_0803F9D0
_0803FB74:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0803FB7C:
	.4byte 0xFFEFFFFF
