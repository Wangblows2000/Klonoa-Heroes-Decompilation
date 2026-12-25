	thumb_func_start sub_0802ECB8
sub_0802ECB8:
	push {r4, r5, lr}
	add r4, r0, #0
	ldr r5, _0802ECE4
	ldr r2, [r4, #24]
	ldr r0, _0802ECE8
	and r2, r0
	str r2, [r4, #24]
	mov r0, #64
	and r0, r2
	cmp r0, #0
	beq _0802ECEC
	mov r1, #128
	lsl r1, r1, #1
	add r0, r2, #0
	and r0, r1
	cmp r0, #0
	beq _0802ED38
	eor r2, r1
	mov r0, #1
	orr r2, r0
	str r2, [r4, #24]
	b _0802ED38
_0802ECE4:
	.4byte gUnk_03005F68
_0802ECE8:
	.4byte 0xFFFFDFFC
_0802ECEC:
	ldrh r1, [r5, #2]
	mov r0, #3
	and r0, r1
	cmp r0, #0
	beq _0802ECFC
	mov r0, #1
	orr r2, r0
	str r2, [r4, #24]
_0802ECFC:
	ldr r0, [r4, #48]
	cmp r0, #0
	bne _0802ED26
	ldrh r1, [r5, #2]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _0802ED26
	ldr r1, [r4, #24]
	mov r0, #128
	lsl r0, r0, #10
	and r0, r1
	cmp r0, #0
	bne _0802ED26
	mov r0, #128
	lsl r0, r0, #6
	orr r1, r0
	str r1, [r4, #24]
	add r0, r4, #0
	bl sub_0802EB4C
_0802ED26:
	ldrh r1, [r5, #0]
	mov r0, #3
	and r0, r1
	cmp r0, #0
	beq _0802ED38
	ldr r0, [r4, #24]
	mov r1, #2
	orr r0, r1
	str r0, [r4, #24]
_0802ED38:
	pop {r4, r5}
	pop {r0}
	bx r0
