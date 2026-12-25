	thumb_func_start sub_08017014
sub_08017014:
	push {r4, lr}
	add r3, r0, #0
	ldr r0, [r3, #56]
	ldr r4, [r0, #32]
	ldrb r1, [r3, #1]
	add r0, r1, #0
	sub r0, #15
	lsl r0, r0, #24
	lsr r0, r0, #24
	cmp r0, #1
	bls _08017030
	add r2, r1, #0
	cmp r2, #67
	bne _08017038
_08017030:
	ldr r2, [r4, #16]
	add r0, r3, #0
	mov r1, #1
	b _0801705C
_08017038:
	add r0, r1, #0
	sub r0, #11
	lsl r0, r0, #24
	lsr r0, r0, #24
	cmp r0, #1
	bls _0801704C
	cmp r2, #65
	beq _0801704C
	cmp r2, #168
	bne _08017056
_0801704C:
	ldr r1, [r4, #16]
	add r0, r3, #0
	bl sub_08017B2C
	b _08017062
_08017056:
	ldr r2, [r4, #16]
	add r0, r3, #0
	mov r1, #3
_0801705C:
	mov r3, #0
	bl sub_0802455C
_08017062:
	pop {r4}
	pop {r1}
	bx r1
