	thumb_func_start Entity3C_Update
Entity3C_Update:
	push {r4, r5, r6, r7, lr}
	sub sp, #20
	add r6, r0, #0
	add r5, r6, #0
	add r5, #68
	ldr r7, [r6, #56]
	ldrh r1, [r5, #2]
	mov r0, #128
	lsl r0, r0, #8
	and r0, r1
	cmp r0, #0
	bne _0801EFE6
	lsr r0, r1, #10
	mov r1, #1
	bic r1, r0
	add r2, sp, #12
	add r0, r6, #0
	bl sub_08024218
	add r2, r0, #0
	cmp r2, #0
	beq _0801EFDE
	ldrh r1, [r5, #2]
	mov r0, #128
	lsl r0, r0, #6
	and r0, r1
	cmp r0, #0
	beq _0801EFC6
	ldr r1, [sp, #12]
	add r0, r2, #0
	mov r2, #5
	mov r3, #1
	bl sub_0804779C
	mov r0, #30
	strh r0, [r5, #14]
	b _0801EFD2
_0801EFC6:
	ldr r1, [sp, #12]
	add r0, r2, #0
	mov r2, #2
	mov r3, #1
	bl sub_0804779C
_0801EFD2:
	ldrh r1, [r5, #2]
	mov r2, #128
	lsl r2, r2, #3
	add r0, r2, #0
	orr r0, r1
	b _0801EFE4
_0801EFDE:
	ldrh r1, [r5, #2]
	ldr r0, _0801F04C
	and r0, r1
_0801EFE4:
	strh r0, [r5, #2]
_0801EFE6:
	ldr r1, _0801F050
	ldrb r0, [r6, #2]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r2, [r0, #0]
	add r0, r6, #0
	add r1, r5, #0
	bl _call_via_r2
	ldrb r0, [r6, #0]
	cmp r0, #0
	beq _0801F0EE
	mov r0, #0
	str r0, [sp, #0]
	str r0, [sp, #4]
	str r0, [sp, #8]
	add r4, r6, #0
	add r4, #16
	mov r0, sp
	add r1, r4, #0
	mov r2, sp
	bl sub_08053200
	add r1, r0, #0
	str r1, [sp, #12]
	mov r0, #1
	str r0, [sp, #16]
	add r0, r6, #4
	add r2, sp, #16
	bl sub_080511F8
	ldr r0, [sp, #16]
	cmp r0, #5
	bgt _0801F058
	ldr r0, [r6, #4]
	ldr r1, [r6, #16]
	add r0, r0, r1
	str r0, [r6, #4]
	ldr r0, [r6, #8]
	ldr r1, [r6, #20]
	add r0, r0, r1
	str r0, [r6, #8]
	ldr r0, [r6, #12]
	ldr r1, [r6, #24]
	add r0, r0, r1
	str r0, [r6, #12]
	ldrh r1, [r5, #2]
	ldr r0, _0801F054
	and r0, r1
	b _0801F05E
	.align 2, 0
_0801F04C:
	.4byte 0xFBFF
_0801F050:
	.4byte gUnk_08250D30
_0801F054:
	.4byte 0xFFFE
_0801F058:
	ldrh r1, [r5, #2]
	mov r0, #1
	orr r0, r1
_0801F05E:
	strh r0, [r5, #2]
	mov r1, #192
	lsl r1, r1, #1
	add r0, r4, #0
	mov r2, #4
	bl sub_08007840
	ldrh r0, [r5, #2]
	mov r1, #2
	and r1, r0
	lsl r1, r1, #16
	lsr r1, r1, #16
	add r0, r6, #0
	bl sub_080244D4
	cmp r0, #0
	beq _0801F088
	ldrh r1, [r5, #2]
	mov r0, #2
	orr r0, r1
	b _0801F08E
_0801F088:
	ldrh r1, [r5, #2]
	ldr r0, _0801F0A4
	and r0, r1
_0801F08E:
	strh r0, [r5, #2]
	add r0, r6, #0
	mov r1, #48
	bl sub_08006590
	cmp r0, #0
	beq _0801F0A8
	ldrh r1, [r5, #2]
	mov r0, #4
	orr r0, r1
	b _0801F0AE
_0801F0A4:
	.4byte 0xFFFD
_0801F0A8:
	ldrh r1, [r5, #2]
	ldr r0, _0801F0F8
	and r0, r1
_0801F0AE:
	strh r0, [r5, #2]
	mov r0, #0
	ldrsh r1, [r7, r0]
	mov r2, #8
	ldrsh r0, [r5, r2]
	cmp r1, r0
	bgt _0801F0C8
	ldrh r1, [r5, #2]
	mov r2, #128
	lsl r2, r2, #5
	add r0, r2, #0
	orr r0, r1
	strh r0, [r5, #2]
_0801F0C8:
	mov r1, #0
	ldrsh r0, [r7, r1]
	cmp r0, #0
	bgt _0801F0EE
	ldrh r1, [r5, #2]
	mov r2, #128
	lsl r2, r2, #8
	add r0, r2, #0
	and r0, r1
	cmp r0, #0
	bne _0801F0EE
	mov r0, #23
	strb r0, [r6, #2]
	ldrh r1, [r5, #2]
	add r0, r2, #0
	orr r0, r1
	strh r0, [r5, #2]
	bl sub_08024060
_0801F0EE:
	add sp, #20
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0801F0F8:
	.4byte 0xFFFB
