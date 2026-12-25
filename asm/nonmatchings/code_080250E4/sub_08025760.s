	thumb_func_start sub_08025760
sub_08025760:
	push {r4, lr}
	mov r3, #0
	ldrh r1, [r0, #0]
	ldr r4, _08025788
	cmp r1, r4
	beq _08025780
	ldr r2, _0802578C
	cmp r1, r2
	beq _08025780
_08025772:
	add r3, #1
	add r0, #2
	ldrh r1, [r0, #0]
	cmp r1, r4
	beq _08025780
	cmp r1, r2
	bne _08025772
_08025780:
	add r0, r3, #0
	pop {r4}
	pop {r1}
	bx r1
_08025788:
	.4byte 0xFFFF
_0802578C:
	.4byte 0xFFFD
