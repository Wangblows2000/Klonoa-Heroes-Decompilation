	thumb_func_start LerpColorChannel
LerpColorChannel:
	push {r4, lr}
	add r4, r0, #0
	sub r1, r1, r4
	cmp r1, #0
	beq _0802F1D2
	add r0, r1, #0
	mul r0, r2
	add r1, r3, #0
	bl __divsi3
	add r1, r4, r0
	mov r0, #31
	and r1, r0
	add r0, r1, #0
	b _0802F1D6
_0802F1D2:
	lsl r0, r4, #16
	lsr r0, r0, #16
_0802F1D6:
	pop {r4}
	pop {r1}
	bx r1
