	thumb_func_start sub_08044F84
sub_08044F84:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	sub sp, #8
	mov r0, #24
	bl sub_080343D0
	mov r8, r0
	mov r1, #1
	bl sub_08034400
	add r6, r0, #0
	ldr r4, _0804513C
	add r1, r4, #0
	bl sub_0804E428
	add r6, r4, #0
	add r0, r6, #0
	mov r1, #8
	mov r2, #0
	mov r3, #1
	bl sub_0804E97C
	add r0, r6, #0
	mov r1, #64
	mov r2, #8
	mov r3, #1
	bl sub_0804E6A0
	mov r5, #0
	str r5, [sp, #0]
	str r5, [sp, #4]
	add r0, r6, #0
	mov r1, #1
	mov r2, #0
	mov r3, #31
	bl sub_0804E760
	ldr r0, _08045140
	ldr r1, _08045144
	bl sub_080550D8
	ldr r0, _08045148
	mov r1, #0
	bl sub_080550D8
	ldr r0, _0804514C
	mov r1, #0
	bl sub_080550D8
	mov r0, r8
	mov r1, #2
	bl sub_08034400
	add r6, r0, #0
	add r1, r4, #0
	bl sub_0804E428
	add r6, r4, #0
	add r0, r6, #0
	mov r1, #0
	mov r2, #0
	mov r3, #1
	bl sub_0804E97C
	mov r1, #128
	lsl r1, r1, #7
	add r0, r6, #0
	mov r2, #1
	bl sub_0804E594
	mov r4, #128
	lsl r4, r4, #1
	ldr r3, _08045150
	add r0, r6, #0
	add r1, r4, #0
	mov r2, #0
	bl sub_0804E824
	ldr r3, _08045154
	add r0, r6, #0
	add r1, r4, #0
	mov r2, #0
	bl sub_0804E824
	ldr r0, _08045158
	ldr r1, _0804515C
	bl sub_080550D8
	ldr r0, _08045160
	mov r1, #0
	bl sub_080550D8
	ldr r0, _08045164
	add r1, r4, #0
	bl sub_080550D8
	mov r0, r8
	mov r1, #23
	bl sub_08034400
	add r6, r0, #0
	mov r1, #15
	mov r2, #0
	mov r3, #1
	bl sub_0804E97C
	mov r1, #222
	lsl r1, r1, #8
	add r0, r6, #0
	mov r2, #1
	bl sub_0804E594
	str r5, [sp, #0]
	mov r0, #30
	str r0, [sp, #4]
	add r0, r6, #0
	mov r1, #240
	mov r2, #15
	mov r3, #28
	bl sub_0804E760
	ldr r0, _08045168
	ldr r1, _0804516C
	bl sub_080550D8
	ldr r0, _08045170
	mov r1, #0
	bl sub_080550D8
	ldr r0, _08045174
	mov r1, #96
	bl sub_080550D8
	mov r0, #0
	bl sub_08042C8C
	mov r9, r0
	ldr r0, _08045178
	mov r1, #240
	bl sub_080550D8
	ldr r0, _0804517C
	ldr r1, _08045180
	bl sub_080550D8
	ldr r0, _08045184
	mov r1, #240
	bl sub_080550D8
	ldr r0, _08045188
	mov r1, #160
	bl sub_080550D8
	ldr r0, _0804518C
	ldr r1, _08045190
	bl sub_080550D8
	ldr r0, _08045194
	mov r1, #128
	lsl r1, r1, #5
	bl sub_080550D8
	ldr r0, _08045198
	ldr r1, _0804519C
	bl sub_080550D8
	mov r0, #128
	lsl r0, r0, #19
	ldr r1, _080451A0
	bl sub_080550D8
	mov r7, #24
	mov r5, #128
	lsl r5, r5, #6
	mov r4, #6
_080450E6:
	mov r0, r8
	add r1, r7, #0
	bl sub_08034400
	add r6, r0, #0
	add r1, r5, #0
	mov r2, #1
	bl sub_0804E5EC
	add r5, #128
	add r7, #1
	sub r4, #1
	cmp r4, #0
	bge _080450E6
	add r0, r6, #0
	mov r1, #0
	mov r2, #1
	mov r3, #1
	bl sub_0804E97C
	mov r0, r9
	bl sub_080435E4
	mov r0, #12
	bl sub_080343D0
	mov r8, r0
	mov r1, #1
	bl sub_08034400
	add r6, r0, #0
	mov r1, #15
	mov r2, #1
	mov r3, #1
	bl sub_0804E97C
	add sp, #8
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0804513C:
	.4byte gUnk_02000000
_08045140:
	.4byte 0x400000C
_08045144:
	.4byte 0x1F81
_08045148:
	.4byte 0x4000018
_0804514C:
	.4byte 0x400001A
_08045150:
	.4byte 0xEA80
_08045154:
	.4byte 0xEFC0
_08045158:
	.4byte 0x400000A
_0804515C:
	.4byte 0x9D82
_08045160:
	.4byte 0x4000014
_08045164:
	.4byte 0x4000016
_08045168:
	.4byte 0x4000008
_0804516C:
	.4byte 0x1C0D
_08045170:
	.4byte 0x4000010
_08045174:
	.4byte 0x4000012
_08045178:
	.4byte 0x4000040
_0804517C:
	.4byte 0x4000044
_08045180:
	.4byte 0x90A0
_08045184:
	.4byte 0x4000042
_08045188:
	.4byte 0x4000046
_0804518C:
	.4byte 0x4000048
_08045190:
	.4byte 0x3E3F
_08045194:
	.4byte 0x4000052
_08045198:
	.4byte 0x4000050
_0804519C:
	.4byte 0x3F7F
_080451A0:
	.4byte 0x7040
