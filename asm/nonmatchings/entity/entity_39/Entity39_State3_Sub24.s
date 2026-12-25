	thumb_func_start Entity39_State3_Sub24
Entity39_State3_Sub24:
	push {r4, r5, lr}
	add r4, r0, #0
	add r5, r1, #0
	ldr r1, _08009FA8
	bl sub_08006604
	add r3, r0, #0
	cmp r3, #0
	beq _08009FBC
	ldr r2, [r4, #4]
	asr r2, r2, #8
	ldr r0, _08009FAC
	mov r1, #8
	ldrsh r0, [r0, r1]
	lsr r1, r0, #31
	add r0, r0, r1
	asr r0, r0, #1
	cmp r2, r0
	ble _08009FB0
	ldr r1, [r3, #12]
	ldr r0, [r4, #12]
	mov r2, #1
	cmp r1, r0
	bge _0800A002
	mov r2, #3
	b _0800A002
_08009FA8:
	.4byte 0xB504
_08009FAC:
	.4byte gUnk_03003670
_08009FB0:
	ldr r1, [r3, #12]
	ldr r0, [r4, #12]
	mov r2, #7
	cmp r1, r0
	bge _0800A002
	b _0800A000
_08009FBC:
	ldr r0, [r4, #4]
	asr r0, r0, #8
	ldr r3, _08009FE8
	mov r2, #8
	ldrsh r1, [r3, r2]
	lsr r2, r1, #31
	add r1, r1, r2
	asr r1, r1, #1
	cmp r0, r1
	ble _08009FEC
	ldr r0, [r4, #12]
	asr r0, r0, #8
	mov r2, #10
	ldrsh r1, [r3, r2]
	lsr r2, r1, #31
	add r1, r1, r2
	asr r1, r1, #1
	mov r2, #1
	cmp r0, r1
	ble _0800A002
	mov r2, #3
	b _0800A002
_08009FE8:
	.4byte gUnk_03003670
_08009FEC:
	ldr r0, [r4, #12]
	asr r0, r0, #8
	mov r2, #10
	ldrsh r1, [r3, r2]
	lsr r2, r1, #31
	add r1, r1, r2
	asr r1, r1, #1
	mov r2, #7
	cmp r0, r1
	ble _0800A002
_0800A000:
	mov r2, #5
_0800A002:
	add r1, r4, #0
	add r1, #16
	add r0, r2, #0
	mov r2, #1
	mov r3, #1
	bl sub_08027B50
	mov r0, #45
	strh r0, [r5, #0]
	mov r0, #27
	strb r0, [r4, #3]
	mov r0, #25
	strb r0, [r5, #5]
	pop {r4, r5}
	pop {r0}
	bx r0
