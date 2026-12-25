	thumb_func_start sub_08015390
sub_08015390:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #20
	add r5, r0, #0
	ldr r0, _08015558
	str r0, [r5, #0]
	ldr r0, _0801555C
	mov r1, #9
	bl sub_08006538
	ldr r1, [r5, #0]
	bl sub_0804E428
	ldr r0, [r5, #0]
	mov r1, #4
	bl sub_08006538
	str r0, [r5, #4]
	bl sub_08015008
	ldr r0, _08015560
	add r6, r5, r0
	str r6, [sp, #0]
	mov r0, #3
	mov r1, #32
	mov r2, #31
	mov r3, #7
	bl sub_08023144
	mov r7, #32
	ldr r0, [r5, #0]
	mov r1, #0
	bl sub_08006538
	mov r1, #4
	str r1, [sp, #0]
	mov r1, #2
	str r1, [sp, #4]
	str r7, [sp, #8]
	ldr r4, _08015564
	str r4, [sp, #12]
	mov r2, #0
	str r2, [sp, #16]
	add r1, r6, #0
	mov r3, #0
	bl sub_08025D6C
	add r7, r0, #0
	add r7, #32
	ldr r0, [r5, #0]
	mov r1, #2
	bl sub_08006538
	mov r1, #5
	str r1, [sp, #0]
	mov r1, #2
	str r1, [sp, #4]
	str r7, [sp, #8]
	str r4, [sp, #12]
	mov r2, #0
	str r2, [sp, #16]
	add r1, r6, #0
	mov r2, #18
	mov r3, #13
	bl sub_08025D6C
	add r7, r7, r0
	ldr r0, [r5, #0]
	mov r1, #1
	bl sub_08006538
	mov r1, #6
	str r1, [sp, #0]
	mov r1, #2
	str r1, [sp, #4]
	str r7, [sp, #8]
	str r4, [sp, #12]
	mov r2, #0
	str r2, [sp, #16]
	add r1, r6, #0
	mov r3, #0
	bl sub_08025D6C
	add r0, r5, #0
	bl sub_08015070
	add r6, r0, #0
	add r0, r5, #0
	add r0, #24
	mov r2, #131
	lsl r2, r2, #3
	add r1, r5, r2
	bl sub_08015158
	mov r0, #1
	mov r1, #8
	mov r2, #32
	bl sub_08025FA8
	ldr r0, [r5, #0]
	mov r1, #3
	bl sub_08006538
	mov r9, r0
	ldr r0, _08015568
	mov r10, r0
	mov r4, #1
	str r4, [sp, #0]
	str r6, [sp, #4]
	mov r1, #17
	mov r8, r1
	str r1, [sp, #8]
	mov r2, #0
	str r2, [sp, #12]
	str r4, [sp, #16]
	mov r0, #10
	mov r1, #1
	mov r2, r9
	mov r3, r10
	bl sub_08025470
	add r6, r6, r0
	str r4, [sp, #0]
	str r6, [sp, #4]
	mov r0, r8
	str r0, [sp, #8]
	str r4, [sp, #12]
	str r4, [sp, #16]
	mov r0, #10
	mov r1, #5
	mov r2, r9
	mov r3, r10
	bl sub_08025470
	bl sub_080152E4
	mov r4, #240
	str r4, [sp, #0]
	mov r0, #0
	mov r1, #0
	mov r2, #160
	mov r3, #0
	bl sub_08025F14
	str r4, [sp, #0]
	mov r0, #1
	mov r1, #0
	mov r2, #160
	mov r3, #0
	bl sub_08025F14
	ldr r0, _0801556C
	ldr r4, _08015570
	add r1, r4, #0
	bl sub_080550D8
	ldr r0, _08015574
	add r1, r4, #0
	bl sub_080550D8
	mov r1, #141
	lsl r1, r1, #3
	add r0, r5, r1
	ldr r2, _08015578
	add r1, r5, r2
	mov r2, #0
	bl sub_0802CF4C
	bl sub_08014F8C
	ldr r2, _0801557C
	add r1, r5, r2
	strb r0, [r1, #0]
	bl sub_08014FD8
	ldr r2, _08015580
	add r1, r5, r2
	strb r0, [r1, #0]
	sub r2, #1
	add r1, r5, r2
	strb r0, [r1, #0]
	mov r1, #139
	lsl r1, r1, #3
	add r0, r5, r1
	mov r2, #0
	strb r2, [r0, #0]
	ldr r0, [r5, #4]
	mov r1, #11
	bl sub_08006538
	ldrh r1, [r0, #0]
	mov r2, #140
	lsl r2, r2, #3
	add r0, r5, r2
	strh r1, [r0, #0]
	ldr r0, [r5, #4]
	mov r1, #11
	bl sub_08006538
	ldrh r1, [r0, #2]
	ldr r2, _08015584
	add r0, r5, r2
	strh r1, [r0, #0]
	mov r0, #16
	strb r0, [r5, #9]
	bl sub_08015040
	mov r0, #128
	lsl r0, r0, #19
	ldr r1, _08015588
	bl sub_080550D8
	mov r0, #23
	bl m4aSongNumStart
	mov r0, #2
	strb r0, [r5, #8]
	add sp, #20
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08015558:
	.4byte gUnk_02000000
_0801555C:
	.4byte gUnk_08267940
_08015560:
	.4byte 0x19C4
_08015564:
	.4byte 0x600B800
_08015568:
	.4byte 0x6007800
_0801556C:
	.4byte 0x4000048
_08015570:
	.4byte 0x3F3F
_08015574:
	.4byte 0x400004A
_08015578:
	.4byte 0x4C4
_0801557C:
	.4byte 0x459
_08015580:
	.4byte 0x45B
_08015584:
	.4byte 0x462
_08015588:
	.4byte 0x5F60
