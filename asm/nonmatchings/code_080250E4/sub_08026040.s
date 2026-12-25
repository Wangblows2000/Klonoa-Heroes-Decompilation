	thumb_func_start sub_08026040
sub_08026040:
	push {r4, r5, r6, r7, lr}
	sub sp, #32
	add r6, r0, #0
	add r4, r1, #0
	add r7, r2, #0
	ldr r1, _08026094
	add r0, sp, #20
	mov r2, #12
	bl memcpy
	lsl r0, r4, #1
	add r0, r0, r4
	lsl r0, r0, #1
	add r4, r0, r7
	ldr r0, [r6, #100]
	add r1, r4, #0
	bl sub_08006538
	mov r1, #0
	bl sub_08006538
	ldr r1, [r0, #0]
	mov r2, #14
	ldrsh r0, [r6, r2]
	cmp r4, r0
	bge _080260A2
	add r0, r1, #0
	bl sub_080250F8
	cmp r0, #0
	beq _0802609C
	ldr r0, [r6, #100]
	add r1, r4, #0
	bl sub_08006538
	mov r1, #3
	bl sub_08006538
	ldr r4, _08026098
	add r1, r6, r4
	b _080260AE
	.align 2, 0
_08026094:
	.4byte gUnk_0806868C
_08026098:
	.4byte 0x12E4
_0802609C:
	ldr r0, [r6, #96]
	mov r1, #8
	b _080260A6
_080260A2:
	ldr r0, [r6, #96]
	mov r1, #1
_080260A6:
	bl sub_08006538
	ldr r2, _080260F8
	add r1, r6, r2
_080260AE:
	lsl r4, r7, #1
	mov r2, sp
	add r2, r2, r4
	add r2, #20
	ldrb r2, [r2, #0]
	mov r3, sp
	add r3, #21
	add r3, r3, r4
	ldrb r3, [r3, #0]
	add r4, r7, #4
	str r4, [sp, #0]
	add r4, r6, #0
	add r4, #35
	ldrb r4, [r4, #0]
	str r4, [sp, #4]
	add r5, r6, #0
	add r5, #188
	ldr r4, [r5, #0]
	str r4, [sp, #8]
	mov r4, #152
	lsl r4, r4, #4
	add r4, r4, r6
	str r4, [sp, #12]
	lsl r4, r7, #5
	add r4, #192
	add r4, r6, r4
	str r4, [sp, #16]
	bl sub_08025E48
	ldr r1, [r5, #0]
	add r1, r1, r0
	str r1, [r5, #0]
	add sp, #32
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080260F8:
	.4byte 0x12E4
