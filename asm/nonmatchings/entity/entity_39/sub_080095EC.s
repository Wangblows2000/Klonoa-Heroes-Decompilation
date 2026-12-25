	thumb_func_start sub_080095EC
sub_080095EC:
	push {lr}
	ldr r2, [r0, #80]
	ldrh r1, [r2, #0]
	ldr r0, _08009614
	cmp r1, r0
	bne _0800960E
	add r0, r2, #0
	add r0, #68
	ldrh r1, [r0, #2]
	mov r0, #128
	lsl r0, r0, #8
	and r0, r1
	cmp r0, #0
	bne _0800960E
	mov r0, #228
	bl sub_08065D44
_0800960E:
	mov r0, #0
	pop {r1}
	bx r1
_08009614:
	.4byte 0x3903
