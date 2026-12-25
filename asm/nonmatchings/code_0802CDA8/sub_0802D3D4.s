	thumb_func_start sub_0802D3D4
sub_0802D3D4:
	push {lr}
	add r2, r0, #0
	cmp r2, #0
	beq _0802D3F0
	ldr r0, [r2, #0]
	cmp r0, r1
	bls _0802D3F0
	lsl r0, r1, #2
	add r0, r2, r0
	ldr r0, [r0, #4]
	cmp r0, #0
	beq _0802D3F0
	add r0, r0, r2
	b _0802D3F2
_0802D3F0:
	mov r0, #0
_0802D3F2:
	pop {r1}
	bx r1
