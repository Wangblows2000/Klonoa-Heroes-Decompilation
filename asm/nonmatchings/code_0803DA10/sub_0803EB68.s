	thumb_func_start sub_0803EB68
sub_0803EB68:
	push {r4, r5, r6, r7, lr}
	add r4, r0, #0
	add r5, r1, #0
	ldr r7, [sp, #20]
	add r6, r2, #0
	ldr r0, [r4, #56]
	mov r12, r0
	ldr r2, [r0, #44]
	ldr r0, _0803EBF4
	and r0, r2
	mov r1, #128
	lsl r1, r1, #5
	cmp r0, r1
	bne _0803EC24
	lsl r0, r5, #1
	add r0, r0, r5
	lsl r0, r0, #2
	add r3, r0, r3
	ldr r1, [r4, #16]
	lsl r0, r1, #5
	sub r0, r0, r1
	ldr r1, [r3, #0]
	add r2, r1, r0
	cmp r2, #0
	bge _0803EB9C
	add r2, #31
_0803EB9C:
	asr r6, r2, #5
	str r6, [r4, #16]
	ldr r0, [r4, #24]
	lsl r1, r0, #5
	sub r1, r1, r0
	ldr r0, [r3, #8]
	add r3, r0, r1
	cmp r3, #0
	bge _0803EBB0
	add r3, #31
_0803EBB0:
	asr r5, r3, #5
	str r5, [r4, #24]
	mov r1, r12
	ldr r0, [r1, #44]
	mov r1, #128
	lsl r1, r1, #2
	and r0, r1
	cmp r0, #0
	beq _0803EBD2
	lsr r0, r2, #31
	add r0, r6, r0
	asr r0, r0, #1
	str r0, [r4, #16]
	lsr r0, r3, #31
	add r0, r5, r0
	asr r0, r0, #1
	str r0, [r4, #24]
_0803EBD2:
	ldr r1, [r4, #16]
	cmp r1, #0
	beq _0803EBFE
	add r0, r1, #0
	cmp r1, #0
	bge _0803EBE0
	add r0, #127
_0803EBE0:
	asr r0, r0, #7
	neg r0, r0
	str r0, [r4, #28]
	cmp r0, #0
	bne _0803EBFE
	cmp r1, #0
	bge _0803EBF8
	mov r0, #1
	b _0803EBFC
	.align 2, 0
_0803EBF4:
	.4byte 0x3C1200
_0803EBF8:
	mov r0, #1
	neg r0, r0
_0803EBFC:
	str r0, [r4, #28]
_0803EBFE:
	ldr r1, [r4, #24]
	cmp r1, #0
	beq _0803ECE0
	add r0, r1, #0
	cmp r1, #0
	bge _0803EC0C
	add r0, #127
_0803EC0C:
	asr r0, r0, #7
	neg r0, r0
	str r0, [r4, #36]
	cmp r0, #0
	bne _0803ECE0
	cmp r1, #0
	bge _0803EC1E
	mov r0, #1
	b _0803ECDE
_0803EC1E:
	mov r0, #1
	neg r0, r0
	b _0803ECDE
_0803EC24:
	mov r0, #128
	lsl r0, r0, #1
	and r2, r0
	cmp r2, #0
	beq _0803EC42
	lsl r0, r5, #1
	add r0, r0, r5
	lsl r0, r0, #2
	add r0, r0, r6
	ldr r1, [r0, #0]
	mul r1, r7
	str r1, [r4, #16]
	ldr r0, [r0, #8]
	mul r0, r7
	b _0803EC50
_0803EC42:
	lsl r0, r5, #1
	add r0, r0, r5
	lsl r0, r0, #2
	add r0, r0, r6
	ldr r1, [r0, #0]
	str r1, [r4, #16]
	ldr r0, [r0, #8]
_0803EC50:
	str r0, [r4, #24]
	add r0, r4, #0
	add r1, r5, #0
	bl sub_0803E828
	add r2, r0, #0
	cmp r2, r5
	beq _0803EC92
	ldr r0, [r4, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	lsl r1, r1, #1
	and r0, r1
	cmp r0, #0
	beq _0803EC82
	lsl r0, r2, #1
	add r0, r0, r2
	lsl r0, r0, #2
	add r0, r0, r6
	ldr r1, [r0, #0]
	mul r1, r7
	str r1, [r4, #16]
	ldr r0, [r0, #8]
	mul r0, r7
	b _0803EC90
_0803EC82:
	lsl r0, r2, #1
	add r0, r0, r2
	lsl r0, r0, #2
	add r0, r0, r6
	ldr r1, [r0, #0]
	str r1, [r4, #16]
	ldr r0, [r0, #8]
_0803EC90:
	str r0, [r4, #24]
_0803EC92:
	ldr r0, [r4, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	lsl r1, r1, #2
	and r0, r1
	cmp r0, #0
	beq _0803ECC4
	add r0, r4, #0
	mov r1, #6
	mov r2, #0
	mov r3, #100
	bl sub_0803DBD4
	cmp r0, #100
	bne _0803ECC4
	ldr r0, [r4, #16]
	lsr r1, r0, #31
	add r0, r0, r1
	asr r0, r0, #1
	str r0, [r4, #16]
	ldr r0, [r4, #24]
	lsr r1, r0, #31
	add r0, r0, r1
	asr r0, r0, #1
	str r0, [r4, #24]
_0803ECC4:
	ldr r0, [r4, #16]
	cmp r0, #0
	bge _0803ECCC
	add r0, #7
_0803ECCC:
	asr r0, r0, #3
	neg r0, r0
	str r0, [r4, #28]
	ldr r0, [r4, #24]
	cmp r0, #0
	bge _0803ECDA
	add r0, #7
_0803ECDA:
	asr r0, r0, #3
	neg r0, r0
_0803ECDE:
	str r0, [r4, #36]
_0803ECE0:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
