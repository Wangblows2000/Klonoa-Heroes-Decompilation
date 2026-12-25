	thumb_func_start sub_08018230
sub_08018230:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #12
	add r7, r0, #0
	add r5, r1, #0
	bl sub_080258FC
	lsl r0, r0, #16
	lsr r0, r0, #16
	mov r9, r0
	str r0, [sp, #0]
	bl sub_080258E8
	lsl r0, r0, #16
	lsr r0, r0, #16
	mov r8, r0
	mov r1, r8
	str r1, [sp, #4]
	bl sub_08025938
	lsl r0, r0, #16
	lsr r4, r0, #16
	mov r10, r4
	bl sub_0802594C
	lsl r0, r0, #16
	lsr r6, r0, #16
	str r6, [sp, #8]
	bl sub_08025960
	lsl r0, r0, #16
	lsr r0, r0, #16
	cmp r7, #0
	bne _08018298
	strh r0, [r5, #0]
	strh r0, [r5, #2]
	strh r4, [r5, #4]
	strh r0, [r5, #6]
	strh r0, [r5, #8]
	strh r6, [r5, #10]
	strh r0, [r5, #12]
	strh r0, [r5, #14]
	ldr r1, _08018294
	add r0, r1, #0
	strh r0, [r5, #16]
	b _0801833E
	.align 2, 0
_08018294:
	.4byte 0xFFFF
_08018298:
	ldr r0, _080182C4
	cmp r7, r0
	bls _080182C8
	mov r0, #99
	mov r1, #2
	add r2, r5, #0
	bl sub_080257F4
	strh r4, [r5, #4]
	add r2, r5, #6
	mov r0, #59
	mov r1, #2
	bl sub_080257F4
	strh r6, [r5, #10]
	add r2, r5, #0
	add r2, #12
	mov r0, #99
	mov r1, #2
	bl sub_080257F4
	b _0801833E
_080182C4:
	.4byte 0x57E3F
_080182C8:
	mov r1, #225
	lsl r1, r1, #4
	add r0, r7, #0
	bl __udivsi3
	mov r4, #100
	mov r1, #100
	bl __umodsi3
	mov r1, #2
	add r2, r5, #0
	bl sub_080257F4
	mov r0, r10
	strh r0, [r5, #4]
	add r0, r7, #0
	mov r1, #60
	bl __udivsi3
	mov r1, #60
	bl __umodsi3
	add r2, r5, #6
	mov r1, #2
	bl sub_080257F4
	mov r1, sp
	ldrh r1, [r1, #8]
	strh r1, [r5, #10]
	add r0, r7, #0
	mov r1, #60
	bl __umodsi3
	mul r0, r4
	mov r1, #60
	bl __udivsi3
	add r2, r5, #0
	add r2, #12
	mov r1, #2
	bl sub_080257F4
	ldrh r0, [r5, #0]
	cmp r0, r9
	bne _08018326
	mov r0, r8
	strh r0, [r5, #0]
_08018326:
	ldrh r0, [r5, #6]
	cmp r0, r9
	bne _08018330
	mov r1, r8
	strh r1, [r5, #6]
_08018330:
	ldrh r0, [r5, #12]
	ldr r1, [sp, #0]
	cmp r0, r1
	bne _0801833E
	mov r0, sp
	ldrh r0, [r0, #4]
	strh r0, [r5, #12]
_0801833E:
	add sp, #12
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
