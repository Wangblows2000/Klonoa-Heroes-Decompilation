	thumb_func_start Entity3D_State2
Entity3D_State2:
	push {r4, r5, r6, r7, lr}
	sub sp, #64
	add r5, r0, #0
	add r6, r1, #0
	ldr r1, _08000EC4
	mov r0, sp
	mov r2, #32
	bl memcpy
	add r7, sp, #32
	ldr r1, _08000EC8
	add r0, r7, #0
	mov r2, #32
	bl memcpy
	ldrh r1, [r6, #10]
	mov r2, #10
	ldrsh r0, [r6, r2]
	cmp r0, #0
	ble _08000ECC
	sub r0, r1, #1
	strh r0, [r6, #10]
	mov r0, #12
	b _08000F3E
_08000EC4:
	.4byte gUnk_080680E4
_08000EC8:
	.4byte gUnk_08068104
_08000ECC:
	ldr r1, [r5, #56]
	mov r2, #0
	ldrsh r0, [r1, r2]
	lsl r0, r0, #2
	mov r2, #2
	ldrsh r1, [r1, r2]
	bl __divsi3
	add r4, r0, #0
	cmp r4, #0
	bge _08000EE4
	mov r4, #0
_08000EE4:
	cmp r4, #3
	ble _08000EEA
	mov r4, #3
_08000EEA:
	ldrb r0, [r5, #1]
	cmp r0, #61
	bne _08000F04
	bl sub_08054DF8
	mov r1, #7
	and r1, r0
	lsl r0, r4, #3
	add r1, r1, r0
	mov r2, sp
	add r0, r2, r1
	ldrb r0, [r0, #0]
	b _08000F14
_08000F04:
	bl sub_08054DF8
	mov r1, #7
	and r1, r0
	lsl r0, r4, #3
	add r1, r1, r0
	add r1, r7, r1
	ldrb r0, [r1, #0]
_08000F14:
	cmp r0, #1
	beq _08000F2E
	cmp r0, #1
	ble _08000F24
	cmp r0, #2
	beq _08000F32
	cmp r0, #3
	beq _08000F3C
_08000F24:
	mov r1, #0
	mov r0, #4
	strb r0, [r5, #2]
	strh r1, [r6, #10]
	b _08000F40
_08000F2E:
	mov r0, #10
	b _08000F3E
_08000F32:
	mov r0, #12
	strb r0, [r5, #2]
	mov r0, #3
	strh r0, [r6, #10]
	b _08000F40
_08000F3C:
	mov r0, #14
_08000F3E:
	strb r0, [r5, #2]
_08000F40:
	add sp, #64
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
