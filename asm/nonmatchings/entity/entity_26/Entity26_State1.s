	thumb_func_start Entity26_State1
Entity26_State1:
	push {r4, r5, r6, lr}
	add r5, r0, #0
	mov r0, #0
	str r0, [r5, #68]
	add r0, r5, #0
	bl sub_08024E94
	cmp r0, #8
	bgt _0800D122
	add r0, r5, #0
	bl sub_08024E94
	cmp r0, #7
	bgt _0800D0E0
	add r0, r5, #0
	bl sub_08024E94
	mov r1, #6
	and r0, r1
	str r0, [r5, #72]
	add r4, r5, #0
	add r4, #47
	strb r0, [r4, #0]
	add r0, r5, #0
	mov r1, #40
	bl sub_08006590
	add r6, r4, #0
	cmp r0, #0
	beq _0800D114
	mov r4, #0
	ldrsb r4, [r6, r4]
	add r0, r5, #0
	bl sub_080066B8
	cmp r4, r0
	bne _0800D114
	mov r0, #12
	strb r0, [r5, #2]
	b _0800D114
_0800D0E0:
	add r0, r5, #0
	bl sub_080066E8
	str r0, [r5, #72]
	add r0, r5, #0
	mov r1, #40
	bl sub_08006590
	cmp r0, #0
	beq _0800D108
	add r0, r5, #0
	bl sub_080066B8
	mov r1, #1
	and r1, r0
	cmp r1, #0
	bne _0800D108
	mov r0, #12
	strb r0, [r5, #2]
	b _0800D110
_0800D108:
	mov r0, #9
	strb r0, [r5, #2]
	mov r0, #16
	str r0, [r5, #68]
_0800D110:
	add r6, r5, #0
	add r6, #47
_0800D114:
	ldr r0, [r5, #52]
	mov r1, #0
	ldrsb r1, [r6, r1]
	mov r2, #5
	bl sub_080347BC
	b _0800D190
_0800D122:
	bl sub_08054DF8
	add r1, r0, #0
	mov r0, #7
	and r1, r0
	cmp r1, #7
	bhi _0800D174
	lsl r0, r1, #2
	ldr r1, _0800D13C
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_0800D13C:
	.4byte _0800D140
_0800D140:
	.4byte _0800D160
	.4byte _0800D164
	.4byte _0800D168
	.4byte _0800D16C
	.4byte _0800D16C
	.4byte _0800D170
	.4byte _0800D170
	.4byte _0800D170
_0800D160:
	mov r0, #2
	b _0800D172
_0800D164:
	mov r0, #4
	b _0800D172
_0800D168:
	mov r0, #6
	b _0800D172
_0800D16C:
	mov r0, #8
	b _0800D172
_0800D170:
	mov r0, #10
_0800D172:
	strb r0, [r5, #2]
_0800D174:
	ldr r0, [r5, #76]
	mov r1, #2
	and r0, r1
	cmp r0, #0
	beq _0800D182
	mov r0, #8
	strb r0, [r5, #2]
_0800D182:
	add r0, r5, #0
	bl sub_0800D050
	cmp r0, #0
	beq _0800D190
	mov r0, #12
	strb r0, [r5, #2]
_0800D190:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
