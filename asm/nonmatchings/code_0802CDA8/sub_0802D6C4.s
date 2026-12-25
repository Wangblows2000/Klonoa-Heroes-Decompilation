	thumb_func_start sub_0802D6C4
sub_0802D6C4:
	push {r4, r5, r6, lr}
	add r4, r0, #0
	add r5, r1, #0
	add r6, r2, #0
	ldr r0, _0802D700
	mov r1, #0
	bl sub_0802D3D4
	add r1, r0, #0
	cmp r1, #0
	beq _0802D704
	cmp r5, #2
	bhi _0802D704
	cmp r4, #24
	bne _0802D6E4
	mov r4, #3
_0802D6E4:
	lsl r0, r4, #1
	add r0, r0, r4
	add r4, r0, r5
	add r0, r1, #0
	add r1, r4, #0
	bl sub_0802D3D4
	add r1, r0, #0
	cmp r1, #0
	beq _0802D704
	add r1, r6, #0
	bl sub_0804E428
	b _0802D706
_0802D700:
	.4byte gUnk_0873D350
_0802D704:
	mov r0, #0
_0802D706:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
