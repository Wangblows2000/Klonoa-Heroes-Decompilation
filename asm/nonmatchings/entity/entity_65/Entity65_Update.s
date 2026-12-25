	thumb_func_start Entity65_Update
Entity65_Update:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #4
	add r2, r0, #0
	ldr r0, [r2, #72]
	mov r9, r0
	ldr r1, [r2, #68]
	sub r3, r1, #1
	mov r8, r3
	str r3, [r2, #68]
	ldrb r0, [r0, #0]
	cmp r0, #3
	bne _08017B00
	mov r0, r9
	ldr r6, [r0, #56]
	ldrh r3, [r6, #0]
	mov r10, r3
	mov r3, #0
	ldrsh r0, [r6, r3]
	cmp r0, #0
	ble _08017B04
	ldr r7, [r2, #76]
	cmp r8, r7
	bgt _08017AF0
	ldr r4, [r2, #80]
	add r0, r4, #0
	mul r0, r1
	add r1, r7, #0
	str r2, [sp, #0]
	bl __divsi3
	add r5, r0, #0
	mov r0, r8
	mul r0, r4
	add r1, r7, #0
	bl __divsi3
	sub r5, r5, r0
	ldr r2, [sp, #0]
	cmp r5, #0
	ble _08017AEC
	mov r0, #0
	ldrsh r1, [r6, r0]
	mov r3, #2
	ldrsh r0, [r6, r3]
	sub r0, r0, r5
	cmp r1, r0
	bge _08017AE8
	mov r1, r10
	add r0, r1, r5
	b _08017AEA
_08017AE8:
	ldrh r0, [r6, #2]
_08017AEA:
	strh r0, [r6, #0]
_08017AEC:
	mov r0, #120
	strh r0, [r6, #44]
_08017AF0:
	mov r3, r9
	ldr r0, [r3, #4]
	str r0, [r2, #4]
	ldr r0, [r3, #8]
	str r0, [r2, #8]
	ldr r0, [r3, #12]
	str r0, [r2, #12]
	b _08017B04
_08017B00:
	mov r0, #0
	str r0, [r2, #68]
_08017B04:
	ldr r0, [r2, #68]
	cmp r0, #0
	bgt _08017B1A
	ldr r0, [r2, #52]
	str r2, [sp, #0]
	bl sub_080344B0
	ldr r2, [sp, #0]
	add r0, r2, #0
	bl sub_08052FE0
_08017B1A:
	add sp, #4
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
