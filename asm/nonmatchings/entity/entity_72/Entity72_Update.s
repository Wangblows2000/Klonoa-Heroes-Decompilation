	thumb_func_start Entity72_Update
Entity72_Update:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	add r4, r0, #0
	mov r0, #1
	mov r8, r0
	ldr r1, _0800A5EC
	add r0, r4, #0
	bl sub_08006604
	add r1, r0, #0
	cmp r1, #0
	beq _0800A61C
	ldr r3, [r1, #4]
	ldr r0, [r4, #4]
	sub r7, r3, r0
	mov r6, #128
	lsl r6, r6, #6
	cmp r7, r6
	bhi _0800A61C
	ldr r2, [r1, #12]
	ldr r0, [r4, #12]
	sub r5, r2, r0
	cmp r5, r6
	bhi _0800A61C
	mov r0, #0
	mov r8, r0
	ldr r0, [r4, #76]
	cmp r0, #2
	bne _0800A602
	ldr r0, _0800A5F0
	cmp r7, r0
	bgt _0800A5F8
	ldr r2, _0800A5F4
	b _0800A5FC
	.align 2, 0
_0800A5EC:
	.4byte 0xB504
_0800A5F0:
	.4byte 0xFFF
_0800A5F4:
	.4byte 0xFFFFFF00
_0800A5F8:
	mov r2, #128
	lsl r2, r2, #1
_0800A5FC:
	add r0, r3, r2
	str r0, [r1, #4]
	b _0800A61C
_0800A602:
	ldr r0, _0800A60C
	cmp r5, r0
	bgt _0800A614
	ldr r3, _0800A610
	b _0800A618
_0800A60C:
	.4byte 0xFFF
_0800A610:
	.4byte 0xFFFFFF00
_0800A614:
	mov r3, #128
	lsl r3, r3, #1
_0800A618:
	add r0, r2, r3
	str r0, [r1, #12]
_0800A61C:
	ldr r0, [r4, #80]
	sub r0, #1
	str r0, [r4, #80]
	cmp r0, #0
	bne _0800A638
	ldr r0, [r4, #68]
	ldr r1, [r4, #72]
	ldr r2, [r4, #76]
	bl sub_0800A81C
	ldr r0, [r4, #68]
	ldr r1, [r4, #72]
	bl sub_0800A850
_0800A638:
	ldr r0, [r4, #80]
	cmp r0, #0
	bgt _0800A64A
	mov r0, r8
	cmp r0, #0
	beq _0800A64A
	add r0, r4, #0
	bl sub_08052FE0
_0800A64A:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
