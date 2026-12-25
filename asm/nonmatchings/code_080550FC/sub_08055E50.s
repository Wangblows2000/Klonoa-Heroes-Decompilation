	thumb_func_start sub_08055E50
sub_08055E50:
	push {r4, r5, r6, r7, lr}
	ldr r6, _08055FFC
	ldr r2, [r6, #4]
	mov r0, #164
	mul r0, r2
	add r1, r6, #0
	add r1, #20
	add r0, r0, r1
	ldr r3, _08056000
	mov r4, #14
	ldrsh r1, [r0, r4]
	lsl r1, r1, #1
	add r0, #18
	add r0, r0, r1
	ldrh r1, [r0, #0]
	lsl r0, r1, #4
	sub r0, r0, r1
	lsl r0, r0, #3
	add r0, r0, r3
	ldr r1, [r3, #0]
	add r1, r1, r0
	ldrb r1, [r1, #2]
	ldr r0, _08056004
	ldr r0, [r0, #0]
	ldr r4, _08056008
	add r5, r0, r4
	lsl r2, r2, #2
	add r2, r2, r5
	ldr r0, [r2, #4]
	add r5, r5, r0
	lsl r7, r1, #2
	add r0, r7, r5
	ldr r0, [r0, #4]
	add r5, r5, r0
	ldr r0, [r5, #4]
	add r0, r5, r0
	mov r1, #0
	mov r2, #1
	mov r3, #1
	bl sub_0804E97C
	ldr r0, [r5, #4]
	add r0, r5, r0
	mov r1, #128
	lsl r1, r1, #9
	bl sub_080564F4
	ldr r0, [r5, #8]
	add r0, r5, r0
	mov r1, #136
	lsl r1, r1, #9
	bl sub_080564F4
	ldr r0, [r5, #12]
	add r0, r5, r0
	mov r1, #140
	lsl r1, r1, #9
	bl sub_080564F4
	ldr r0, [r5, #16]
	add r0, r5, r0
	mov r1, #144
	lsl r1, r1, #9
	bl sub_080564F4
	ldr r0, _0805600C
	ldr r0, [r0, #0]
	add r5, r0, r4
	ldr r0, [r6, #4]
	lsl r0, r0, #2
	add r0, r0, r5
	ldr r0, [r0, #4]
	add r5, r5, r0
	ldr r0, [r5, #4]
	add r0, r5, r0
	mov r1, #8
	mov r2, #1
	mov r3, #1
	bl sub_0804E97C
	ldr r0, [r5, #4]
	add r0, r5, r0
	mov r1, #144
	lsl r1, r1, #6
	mov r2, #1
	bl sub_0804E5EC
	ldr r0, [r5, #8]
	add r0, r5, r0
	mov r1, #146
	lsl r1, r1, #6
	mov r2, #1
	bl sub_0804E5EC
	ldr r0, [r5, #12]
	add r0, r5, r0
	mov r1, #148
	lsl r1, r1, #6
	mov r2, #1
	bl sub_0804E5EC
	ldr r0, [r5, #16]
	add r0, r5, r0
	mov r1, #150
	lsl r1, r1, #6
	mov r2, #1
	bl sub_0804E5EC
	ldr r0, [r5, #20]
	add r0, r5, r0
	mov r1, #151
	lsl r1, r1, #6
	mov r2, #1
	bl sub_0804E5EC
	ldr r0, [r5, #24]
	add r0, r5, r0
	mov r1, #152
	lsl r1, r1, #6
	mov r2, #1
	bl sub_0804E5EC
	ldr r0, [r6, #0]
	sub r0, #2
	cmp r0, #1
	bhi _08055FF2
	ldr r0, _08056010
	ldr r0, [r0, #0]
	add r5, r0, r4
	ldr r0, [r6, #4]
	lsl r0, r0, #2
	add r0, r0, r5
	ldr r0, [r0, #4]
	add r5, r5, r0
	add r0, r7, r5
	ldr r0, [r0, #4]
	add r5, r5, r0
	ldr r0, [r5, #4]
	add r0, r5, r0
	mov r1, #14
	mov r2, #0
	mov r3, #1
	bl sub_080564CC
	ldr r0, [r5, #4]
	add r0, r5, r0
	ldr r1, _08056014
	bl sub_080564F4
	ldr r0, [r5, #8]
	add r0, r5, r0
	ldr r1, _08056018
	bl sub_080564F4
	ldr r0, [r5, #12]
	add r0, r5, r0
	ldr r1, _0805601C
	bl sub_080564F4
	ldr r0, [r5, #16]
	add r0, r5, r0
	ldr r1, _08056020
	bl sub_080564F4
	ldr r0, [r5, #20]
	add r0, r5, r0
	ldr r1, _08056024
	bl sub_080564F4
	ldr r0, _08056028
	ldr r0, [r0, #0]
	add r5, r0, r4
	ldr r0, [r6, #4]
	lsl r0, r0, #2
	add r0, r0, r5
	ldr r0, [r0, #4]
	add r5, r5, r0
	ldr r0, [r5, #4]
	add r0, r5, r0
	mov r1, #15
	mov r2, #0
	mov r3, #1
	bl sub_080564CC
	ldr r0, [r5, #4]
	add r0, r5, r0
	ldr r1, _0805602C
	bl sub_080564F4
	ldr r0, [r5, #8]
	add r0, r5, r0
	ldr r1, _08056030
	bl sub_080564F4
	ldr r0, [r5, #12]
	add r0, r5, r0
	ldr r1, _08056034
	bl sub_080564F4
	ldr r0, [r5, #16]
	add r0, r5, r0
	ldr r1, _08056038
	bl sub_080564F4
	ldr r0, [r5, #20]
	add r0, r5, r0
	ldr r1, _0805603C
	bl sub_080564F4
_08055FF2:
	bl sub_08055140
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08055FFC:
	.4byte gUnk_030069D0
_08056000:
	.4byte gUnk_0825C884
_08056004:
	.4byte gUnk_0828FD6C
_08056008:
	.4byte gUnk_0828FD20
_0805600C:
	.4byte gUnk_0828FD70
_08056010:
	.4byte gUnk_0828FD84
_08056014:
	.4byte 0x12640
_08056018:
	.4byte 0x12A40
_0805601C:
	.4byte 0x12C40
_08056020:
	.4byte 0x12D40
_08056024:
	.4byte 0x12E40
_08056028:
	.4byte gUnk_0828FD88
_0805602C:
	.4byte 0x12F40
_08056030:
	.4byte 0x13340
_08056034:
	.4byte 0x13540
_08056038:
	.4byte 0x13640
_0805603C:
	.4byte 0x13740
