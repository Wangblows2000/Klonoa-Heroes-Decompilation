	thumb_func_start sub_0804E258
sub_0804E258:
	push {r4, r5, r6, lr}
	add r4, r0, #0
	add r6, r1, #0
	add r1, r2, #0
	add r2, r3, #0
	ldr r0, [r4, #56]
	ldr r0, [r0, #4]
	ldrh r0, [r0, #26]
	mov r5, #0
	cmp r0, #1
	beq _0804E278
	cmp r0, #1
	bcc _0804E288
	cmp r0, #3
	bls _0804E280
	b _0804E288
_0804E278:
	add r0, r4, #0
	bl sub_0804E124
	b _0804E286
_0804E280:
	add r0, r4, #0
	bl sub_0804E1C8
_0804E286:
	add r5, r0, #0
_0804E288:
	cmp r5, #0
	beq _0804E2AC
	ldr r0, [r5, #48]
	ldr r1, _0804E29C
	and r0, r1
	cmp r0, #0
	beq _0804E2A0
	mov r0, #0
	b _0804E2AE
	.align 2, 0
_0804E29C:
	.4byte 0x80400000
_0804E2A0:
	mov r2, #3
	and r2, r6
	add r0, r4, #0
	add r1, r5, #0
	bl sub_0804DE6C
_0804E2AC:
	add r0, r5, #0
_0804E2AE:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
