.SUFFIXES: .c .o

# CUSTOMIZE THIS
LINUX_SRC = /usr/src/linux

GCC = gcc

# END CUSTOMIZE 
INCLUDE = -I../configure -I../include/kernel -I../include/shared -I$(LINUX_SRC)/include

CFLAGS = -g -c -O -Wall -Wunused $(INCLUDE) -D__KERNEL__ -DMODULE -fno-strict-aliasing
COMPILE.c=$(GCC) $(CFLAGS)

SRCS = chash.c fhash.c khash.c rl_deamon.c dward.c 

ALL:	rl sniff

rl:	khash.o rl_deamon.o fhash.o chash.o dward.o machines.o
	ld -m elf_i386 -r -o rl.o rl_deamon.o khash.o fhash.o chash.o  \
	dward.o machines.o

sniff:	packet_monitor.o sniff.o
	ld -m elf_i386 -r -o gst.o packet_monitor.o sniff.o

.c.o:
	$(COMPILE.c) $<

clean: FORCE
	$(RM) *.o core

FORCE:

depend:
	makedepend -- $(CFLAGS) -- $(SRCS) 
# DO NOT DELETE THIS LINE -- mkdep uses it.	


chash.o: ../configure/dward.config ../include/kernel/chash.h
chash.o: ../include/kernel/khash.h ../include/shared/constants.h
chash.o: /usr/include/bits/syscall.h /usr/include/sys/syscall.h
chash.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/stdarg.h
chash.o: /usr/src/linux/include/asm/a.out.h
chash.o: /usr/src/linux/include/asm/apicdef.h
chash.o: /usr/src/linux/include/asm/apic.h /usr/src/linux/include/asm/atomic.h
chash.o: /usr/src/linux/include/asm/bitops.h
chash.o: /usr/src/linux/include/asm/byteorder.h
chash.o: /usr/src/linux/include/asm/cache.h
chash.o: /usr/src/linux/include/asm/cpufeature.h
chash.o: /usr/src/linux/include/asm/current.h
chash.o: /usr/src/linux/include/asm/errno.h /usr/src/linux/include/asm/fcntl.h
chash.o: /usr/src/linux/include/asm/fixmap.h
chash.o: /usr/src/linux/include/asm/hardirq.h
chash.o: /usr/src/linux/include/asm/hw_irq.h
chash.o: /usr/src/linux/include/asm/io_apic.h
chash.o: /usr/src/linux/include/asm/ioctl.h
chash.o: /usr/src/linux/include/asm/ioctls.h
chash.o: /usr/src/linux/include/asm/ipcbuf.h /usr/src/linux/include/asm/irq.h
chash.o: /usr/src/linux/include/asm/math_emu.h
chash.o: /usr/src/linux/include/asm/mmu.h /usr/src/linux/include/asm/mpspec.h
chash.o: /usr/src/linux/include/asm/msr.h /usr/src/linux/include/asm/page.h
chash.o: /usr/src/linux/include/asm/param.h
chash.o: /usr/src/linux/include/asm/pgalloc.h
chash.o: /usr/src/linux/include/asm/pgtable-2level.h
chash.o: /usr/src/linux/include/asm/pgtable.h
chash.o: /usr/src/linux/include/asm/posix_types.h
chash.o: /usr/src/linux/include/asm/processor.h
chash.o: /usr/src/linux/include/asm/ptrace.h
chash.o: /usr/src/linux/include/asm/resource.h
chash.o: /usr/src/linux/include/asm/rwlock.h
chash.o: /usr/src/linux/include/asm/rwsem.h
chash.o: /usr/src/linux/include/asm/segment.h
chash.o: /usr/src/linux/include/asm/semaphore.h
chash.o: /usr/src/linux/include/asm/sembuf.h
chash.o: /usr/src/linux/include/asm/sigcontext.h
chash.o: /usr/src/linux/include/asm/siginfo.h
chash.o: /usr/src/linux/include/asm/signal.h /usr/src/linux/include/asm/smp.h
chash.o: /usr/src/linux/include/asm/socket.h
chash.o: /usr/src/linux/include/asm/sockios.h
chash.o: /usr/src/linux/include/asm/softirq.h
chash.o: /usr/src/linux/include/asm/spinlock.h
chash.o: /usr/src/linux/include/asm/statfs.h /usr/src/linux/include/asm/stat.h
chash.o: /usr/src/linux/include/asm/string.h
chash.o: /usr/src/linux/include/asm/system.h
chash.o: /usr/src/linux/include/asm/termbits.h
chash.o: /usr/src/linux/include/asm/termios.h
chash.o: /usr/src/linux/include/asm/timex.h /usr/src/linux/include/asm/types.h
chash.o: /usr/src/linux/include/asm/unistd.h /usr/src/linux/include/asm/vm86.h
chash.o: /usr/src/linux/include/linux/adfs_fs_i.h
chash.o: /usr/src/linux/include/linux/adfs_fs_sb.h
chash.o: /usr/src/linux/include/linux/affs_fs_i.h
chash.o: /usr/src/linux/include/linux/affs_fs_sb.h
chash.o: /usr/src/linux/include/linux/a.out.h
chash.o: /usr/src/linux/include/linux/autoconf.h
chash.o: /usr/src/linux/include/linux/bfs_fs_i.h
chash.o: /usr/src/linux/include/linux/bfs_fs_sb.h
chash.o: /usr/src/linux/include/linux/binfmts.h
chash.o: /usr/src/linux/include/linux/bitops.h
chash.o: /usr/src/linux/include/linux/byteorder/generic.h
chash.o: /usr/src/linux/include/linux/byteorder/little_endian.h
chash.o: /usr/src/linux/include/linux/byteorder/swab.h
chash.o: /usr/src/linux/include/linux/cache.h
chash.o: /usr/src/linux/include/linux/capability.h
chash.o: /usr/src/linux/include/linux/coda_fs_i.h
chash.o: /usr/src/linux/include/linux/coda.h
chash.o: /usr/src/linux/include/linux/config.h
chash.o: /usr/src/linux/include/linux/cramfs_fs_sb.h
chash.o: /usr/src/linux/include/linux/dcache.h
chash.o: /usr/src/linux/include/linux/efs_fs_i.h
chash.o: /usr/src/linux/include/linux/efs_fs_sb.h
chash.o: /usr/src/linux/include/linux/errno.h
chash.o: /usr/src/linux/include/linux/ext2_fs_i.h
chash.o: /usr/src/linux/include/linux/ext2_fs_sb.h
chash.o: /usr/src/linux/include/linux/fat_cvf.h
chash.o: /usr/src/linux/include/linux/fcntl.h
chash.o: /usr/src/linux/include/linux/fs.h
chash.o: /usr/src/linux/include/linux/fs_struct.h
chash.o: /usr/src/linux/include/linux/hfs_fs_i.h
chash.o: /usr/src/linux/include/linux/hfs_fs_sb.h
chash.o: /usr/src/linux/include/linux/highmem.h
chash.o: /usr/src/linux/include/linux/hpfs_fs_i.h
chash.o: /usr/src/linux/include/linux/hpfs_fs_sb.h
chash.o: /usr/src/linux/include/linux/icmp.h
chash.o: /usr/src/linux/include/linux/if_ether.h
chash.o: /usr/src/linux/include/linux/if.h
chash.o: /usr/src/linux/include/linux/if_packet.h
chash.o: /usr/src/linux/include/linux/in.h /usr/src/linux/include/linux/init.h
chash.o: /usr/src/linux/include/linux/interrupt.h
chash.o: /usr/src/linux/include/linux/ioctl.h
chash.o: /usr/src/linux/include/linux/ipc.h /usr/src/linux/include/linux/ip.h
chash.o: /usr/src/linux/include/linux/irq_cpustat.h
chash.o: /usr/src/linux/include/linux/irq.h
chash.o: /usr/src/linux/include/linux/iso_fs_i.h
chash.o: /usr/src/linux/include/linux/iso_fs_sb.h
chash.o: /usr/src/linux/include/linux/kdev_t.h
chash.o: /usr/src/linux/include/linux/kernel.h
chash.o: /usr/src/linux/include/linux/limits.h
chash.o: /usr/src/linux/include/linux/linkage.h
chash.o: /usr/src/linux/include/linux/list.h
chash.o: /usr/src/linux/include/linux/major.h
chash.o: /usr/src/linux/include/linux/minix_fs_i.h
chash.o: /usr/src/linux/include/linux/minix_fs_sb.h
chash.o: /usr/src/linux/include/linux/mm.h
chash.o: /usr/src/linux/include/linux/mmzone.h
chash.o: /usr/src/linux/include/linux/module.h
chash.o: /usr/src/linux/include/linux/mount.h
chash.o: /usr/src/linux/include/linux/msdos_fs_i.h
chash.o: /usr/src/linux/include/linux/msdos_fs_sb.h
chash.o: /usr/src/linux/include/linux/ncp_fs_i.h
chash.o: /usr/src/linux/include/linux/ncp_fs_sb.h
chash.o: /usr/src/linux/include/linux/ncp.h
chash.o: /usr/src/linux/include/linux/ncp_mount.h
chash.o: /usr/src/linux/include/linux/netdevice.h
chash.o: /usr/src/linux/include/linux/netfilter.h
chash.o: /usr/src/linux/include/linux/netfilter_ipv4.h
chash.o: /usr/src/linux/include/linux/net.h
chash.o: /usr/src/linux/include/linux/nfs_fs_i.h
chash.o: /usr/src/linux/include/linux/nfs_fs_sb.h
chash.o: /usr/src/linux/include/linux/nfs.h
chash.o: /usr/src/linux/include/linux/notifier.h
chash.o: /usr/src/linux/include/linux/ntfs_fs_i.h
chash.o: /usr/src/linux/include/linux/ntfs_fs_sb.h
chash.o: /usr/src/linux/include/linux/param.h
chash.o: /usr/src/linux/include/linux/personality.h
chash.o: /usr/src/linux/include/linux/pipe_fs_i.h
chash.o: /usr/src/linux/include/linux/posix_types.h
chash.o: /usr/src/linux/include/linux/proc_fs_i.h
chash.o: /usr/src/linux/include/linux/ptrace.h
chash.o: /usr/src/linux/include/linux/qnx4_fs.h
chash.o: /usr/src/linux/include/linux/qnx4_fs_i.h
chash.o: /usr/src/linux/include/linux/qnx4_fs_sb.h
chash.o: /usr/src/linux/include/linux/qnxtypes.h
chash.o: /usr/src/linux/include/linux/quota.h
chash.o: /usr/src/linux/include/linux/reiserfs_fs_i.h
chash.o: /usr/src/linux/include/linux/reiserfs_fs_sb.h
chash.o: /usr/src/linux/include/linux/resource.h
chash.o: /usr/src/linux/include/linux/romfs_fs_i.h
chash.o: /usr/src/linux/include/linux/romfs_fs_sb.h
chash.o: /usr/src/linux/include/linux/rwsem.h
chash.o: /usr/src/linux/include/linux/sched.h
chash.o: /usr/src/linux/include/linux/securebits.h
chash.o: /usr/src/linux/include/linux/sem.h
chash.o: /usr/src/linux/include/linux/shmem_fs.h
chash.o: /usr/src/linux/include/linux/signal.h
chash.o: /usr/src/linux/include/linux/skbuff.h
chash.o: /usr/src/linux/include/linux/slab.h
chash.o: /usr/src/linux/include/linux/smb_fs_i.h
chash.o: /usr/src/linux/include/linux/smb_fs_sb.h
chash.o: /usr/src/linux/include/linux/smb.h /usr/src/linux/include/linux/smp.h
chash.o: /usr/src/linux/include/linux/socket.h
chash.o: /usr/src/linux/include/linux/sockios.h
chash.o: /usr/src/linux/include/linux/spinlock.h
chash.o: /usr/src/linux/include/linux/stat.h
chash.o: /usr/src/linux/include/linux/stddef.h
chash.o: /usr/src/linux/include/linux/string.h
chash.o: /usr/src/linux/include/linux/sunrpc/msg_prot.h
chash.o: /usr/src/linux/include/linux/swap.h
chash.o: /usr/src/linux/include/linux/sysv_fs_i.h
chash.o: /usr/src/linux/include/linux/sysv_fs_sb.h
chash.o: /usr/src/linux/include/linux/tcp.h
chash.o: /usr/src/linux/include/linux/termios.h
chash.o: /usr/src/linux/include/linux/threads.h
chash.o: /usr/src/linux/include/linux/time.h
chash.o: /usr/src/linux/include/linux/timer.h
chash.o: /usr/src/linux/include/linux/times.h
chash.o: /usr/src/linux/include/linux/timex.h
chash.o: /usr/src/linux/include/linux/tqueue.h
chash.o: /usr/src/linux/include/linux/tty_driver.h
chash.o: /usr/src/linux/include/linux/tty.h
chash.o: /usr/src/linux/include/linux/tty_ldisc.h
chash.o: /usr/src/linux/include/linux/types.h
chash.o: /usr/src/linux/include/linux/udf_fs_i.h
chash.o: /usr/src/linux/include/linux/udf_fs_sb.h
chash.o: /usr/src/linux/include/linux/ufs_fs.h
chash.o: /usr/src/linux/include/linux/ufs_fs_i.h
chash.o: /usr/src/linux/include/linux/ufs_fs_sb.h
chash.o: /usr/src/linux/include/linux/uio.h
chash.o: /usr/src/linux/include/linux/umsdos_fs_i.h
chash.o: /usr/src/linux/include/linux/usbdev_fs_i.h
chash.o: /usr/src/linux/include/linux/usbdev_fs_sb.h
chash.o: /usr/src/linux/include/linux/version.h
chash.o: /usr/src/linux/include/linux/vfs.h
chash.o: /usr/src/linux/include/linux/wait.h
dward.o: ../include/kernel/dward.h /usr/include/bits/confname.h
dward.o: /usr/include/bits/endian.h /usr/include/bits/environments.h
dward.o: /usr/include/bits/posix_opt.h /usr/include/bits/pthreadtypes.h
dward.o: /usr/include/bits/sched.h /usr/include/bits/syscall.h
dward.o: /usr/include/bits/types.h /usr/include/bits/wordsize.h
dward.o: /usr/include/endian.h /usr/include/features.h /usr/include/getopt.h
dward.o: /usr/include/gnu/stubs.h /usr/include/sys/cdefs.h
dward.o: /usr/include/sys/syscall.h /usr/include/unistd.h
dward.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/stdarg.h
dward.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/stddef.h
dward.o: /usr/src/linux/include/asm/a.out.h
dward.o: /usr/src/linux/include/asm/apicdef.h
dward.o: /usr/src/linux/include/asm/apic.h /usr/src/linux/include/asm/atomic.h
dward.o: /usr/src/linux/include/asm/bitops.h
dward.o: /usr/src/linux/include/asm/byteorder.h
dward.o: /usr/src/linux/include/asm/cache.h
dward.o: /usr/src/linux/include/asm/cpufeature.h
dward.o: /usr/src/linux/include/asm/current.h
dward.o: /usr/src/linux/include/asm/errno.h /usr/src/linux/include/asm/fcntl.h
dward.o: /usr/src/linux/include/asm/fixmap.h
dward.o: /usr/src/linux/include/asm/hardirq.h
dward.o: /usr/src/linux/include/asm/hw_irq.h
dward.o: /usr/src/linux/include/asm/io_apic.h
dward.o: /usr/src/linux/include/asm/ioctl.h
dward.o: /usr/src/linux/include/asm/ioctls.h
dward.o: /usr/src/linux/include/asm/ipcbuf.h /usr/src/linux/include/asm/irq.h
dward.o: /usr/src/linux/include/asm/math_emu.h
dward.o: /usr/src/linux/include/asm/mmu.h /usr/src/linux/include/asm/mpspec.h
dward.o: /usr/src/linux/include/asm/msr.h /usr/src/linux/include/asm/page.h
dward.o: /usr/src/linux/include/asm/param.h
dward.o: /usr/src/linux/include/asm/pgalloc.h
dward.o: /usr/src/linux/include/asm/pgtable-2level.h
dward.o: /usr/src/linux/include/asm/pgtable.h
dward.o: /usr/src/linux/include/asm/posix_types.h
dward.o: /usr/src/linux/include/asm/processor.h
dward.o: /usr/src/linux/include/asm/ptrace.h
dward.o: /usr/src/linux/include/asm/resource.h
dward.o: /usr/src/linux/include/asm/rwlock.h
dward.o: /usr/src/linux/include/asm/rwsem.h
dward.o: /usr/src/linux/include/asm/segment.h
dward.o: /usr/src/linux/include/asm/semaphore.h
dward.o: /usr/src/linux/include/asm/sembuf.h
dward.o: /usr/src/linux/include/asm/sigcontext.h
dward.o: /usr/src/linux/include/asm/siginfo.h
dward.o: /usr/src/linux/include/asm/signal.h /usr/src/linux/include/asm/smp.h
dward.o: /usr/src/linux/include/asm/socket.h
dward.o: /usr/src/linux/include/asm/sockios.h
dward.o: /usr/src/linux/include/asm/softirq.h
dward.o: /usr/src/linux/include/asm/spinlock.h
dward.o: /usr/src/linux/include/asm/statfs.h /usr/src/linux/include/asm/stat.h
dward.o: /usr/src/linux/include/asm/string.h
dward.o: /usr/src/linux/include/asm/system.h
dward.o: /usr/src/linux/include/asm/termbits.h
dward.o: /usr/src/linux/include/asm/termios.h
dward.o: /usr/src/linux/include/asm/timex.h /usr/src/linux/include/asm/types.h
dward.o: /usr/src/linux/include/asm/uaccess.h
dward.o: /usr/src/linux/include/asm/unistd.h /usr/src/linux/include/asm/vm86.h
dward.o: /usr/src/linux/include/linux/adfs_fs_i.h
dward.o: /usr/src/linux/include/linux/adfs_fs_sb.h
dward.o: /usr/src/linux/include/linux/affs_fs_i.h
dward.o: /usr/src/linux/include/linux/affs_fs_sb.h
dward.o: /usr/src/linux/include/linux/a.out.h
dward.o: /usr/src/linux/include/linux/autoconf.h
dward.o: /usr/src/linux/include/linux/bfs_fs_i.h
dward.o: /usr/src/linux/include/linux/bfs_fs_sb.h
dward.o: /usr/src/linux/include/linux/binfmts.h
dward.o: /usr/src/linux/include/linux/bitops.h
dward.o: /usr/src/linux/include/linux/byteorder/generic.h
dward.o: /usr/src/linux/include/linux/byteorder/little_endian.h
dward.o: /usr/src/linux/include/linux/byteorder/swab.h
dward.o: /usr/src/linux/include/linux/cache.h
dward.o: /usr/src/linux/include/linux/capability.h
dward.o: /usr/src/linux/include/linux/coda_fs_i.h
dward.o: /usr/src/linux/include/linux/coda.h
dward.o: /usr/src/linux/include/linux/config.h
dward.o: /usr/src/linux/include/linux/cramfs_fs_sb.h
dward.o: /usr/src/linux/include/linux/dcache.h
dward.o: /usr/src/linux/include/linux/devfs_fs_kernel.h
dward.o: /usr/src/linux/include/linux/efs_fs_i.h
dward.o: /usr/src/linux/include/linux/efs_fs_sb.h
dward.o: /usr/src/linux/include/linux/errno.h
dward.o: /usr/src/linux/include/linux/ext2_fs_i.h
dward.o: /usr/src/linux/include/linux/ext2_fs_sb.h
dward.o: /usr/src/linux/include/linux/fat_cvf.h
dward.o: /usr/src/linux/include/linux/fcntl.h
dward.o: /usr/src/linux/include/linux/fs.h
dward.o: /usr/src/linux/include/linux/fs_struct.h
dward.o: /usr/src/linux/include/linux/hfs_fs_i.h
dward.o: /usr/src/linux/include/linux/hfs_fs_sb.h
dward.o: /usr/src/linux/include/linux/highmem.h
dward.o: /usr/src/linux/include/linux/hpfs_fs_i.h
dward.o: /usr/src/linux/include/linux/hpfs_fs_sb.h
dward.o: /usr/src/linux/include/linux/icmp.h
dward.o: /usr/src/linux/include/linux/if_ether.h
dward.o: /usr/src/linux/include/linux/if.h
dward.o: /usr/src/linux/include/linux/if_packet.h
dward.o: /usr/src/linux/include/linux/in.h /usr/src/linux/include/linux/init.h
dward.o: /usr/src/linux/include/linux/interrupt.h
dward.o: /usr/src/linux/include/linux/ioctl.h
dward.o: /usr/src/linux/include/linux/ipc.h /usr/src/linux/include/linux/ip.h
dward.o: /usr/src/linux/include/linux/irq_cpustat.h
dward.o: /usr/src/linux/include/linux/irq.h
dward.o: /usr/src/linux/include/linux/iso_fs_i.h
dward.o: /usr/src/linux/include/linux/iso_fs_sb.h
dward.o: /usr/src/linux/include/linux/kdev_t.h
dward.o: /usr/src/linux/include/linux/kernel.h
dward.o: /usr/src/linux/include/linux/limits.h
dward.o: /usr/src/linux/include/linux/linkage.h
dward.o: /usr/src/linux/include/linux/list.h
dward.o: /usr/src/linux/include/linux/locks.h
dward.o: /usr/src/linux/include/linux/major.h
dward.o: /usr/src/linux/include/linux/malloc.h
dward.o: /usr/src/linux/include/linux/minix_fs_i.h
dward.o: /usr/src/linux/include/linux/minix_fs_sb.h
dward.o: /usr/src/linux/include/linux/mm.h
dward.o: /usr/src/linux/include/linux/mmzone.h
dward.o: /usr/src/linux/include/linux/module.h
dward.o: /usr/src/linux/include/linux/mount.h
dward.o: /usr/src/linux/include/linux/msdos_fs_i.h
dward.o: /usr/src/linux/include/linux/msdos_fs_sb.h
dward.o: /usr/src/linux/include/linux/ncp_fs_i.h
dward.o: /usr/src/linux/include/linux/ncp_fs_sb.h
dward.o: /usr/src/linux/include/linux/ncp.h
dward.o: /usr/src/linux/include/linux/ncp_mount.h
dward.o: /usr/src/linux/include/linux/netdevice.h
dward.o: /usr/src/linux/include/linux/netfilter.h
dward.o: /usr/src/linux/include/linux/netfilter_ipv4.h
dward.o: /usr/src/linux/include/linux/net.h
dward.o: /usr/src/linux/include/linux/nfs_fs_i.h
dward.o: /usr/src/linux/include/linux/nfs_fs_sb.h
dward.o: /usr/src/linux/include/linux/nfs.h
dward.o: /usr/src/linux/include/linux/notifier.h
dward.o: /usr/src/linux/include/linux/ntfs_fs_i.h
dward.o: /usr/src/linux/include/linux/ntfs_fs_sb.h
dward.o: /usr/src/linux/include/linux/pagemap.h
dward.o: /usr/src/linux/include/linux/param.h
dward.o: /usr/src/linux/include/linux/personality.h
dward.o: /usr/src/linux/include/linux/pipe_fs_i.h
dward.o: /usr/src/linux/include/linux/posix_types.h
dward.o: /usr/src/linux/include/linux/proc_fs_i.h
dward.o: /usr/src/linux/include/linux/ptrace.h
dward.o: /usr/src/linux/include/linux/qnx4_fs.h
dward.o: /usr/src/linux/include/linux/qnx4_fs_i.h
dward.o: /usr/src/linux/include/linux/qnx4_fs_sb.h
dward.o: /usr/src/linux/include/linux/qnxtypes.h
dward.o: /usr/src/linux/include/linux/quota.h
dward.o: /usr/src/linux/include/linux/reiserfs_fs_i.h
dward.o: /usr/src/linux/include/linux/reiserfs_fs_sb.h
dward.o: /usr/src/linux/include/linux/resource.h
dward.o: /usr/src/linux/include/linux/romfs_fs_i.h
dward.o: /usr/src/linux/include/linux/romfs_fs_sb.h
dward.o: /usr/src/linux/include/linux/rwsem.h
dward.o: /usr/src/linux/include/linux/sched.h
dward.o: /usr/src/linux/include/linux/securebits.h
dward.o: /usr/src/linux/include/linux/sem.h
dward.o: /usr/src/linux/include/linux/shmem_fs.h
dward.o: /usr/src/linux/include/linux/signal.h
dward.o: /usr/src/linux/include/linux/skbuff.h
dward.o: /usr/src/linux/include/linux/slab.h
dward.o: /usr/src/linux/include/linux/smb_fs_i.h
dward.o: /usr/src/linux/include/linux/smb_fs_sb.h
dward.o: /usr/src/linux/include/linux/smb.h /usr/src/linux/include/linux/smp.h
dward.o: /usr/src/linux/include/linux/socket.h
dward.o: /usr/src/linux/include/linux/sockios.h
dward.o: /usr/src/linux/include/linux/spinlock.h
dward.o: /usr/src/linux/include/linux/stat.h
dward.o: /usr/src/linux/include/linux/stddef.h
dward.o: /usr/src/linux/include/linux/string.h
dward.o: /usr/src/linux/include/linux/sunrpc/msg_prot.h
dward.o: /usr/src/linux/include/linux/swap.h
dward.o: /usr/src/linux/include/linux/sysv_fs_i.h
dward.o: /usr/src/linux/include/linux/sysv_fs_sb.h
dward.o: /usr/src/linux/include/linux/tcp.h
dward.o: /usr/src/linux/include/linux/termios.h
dward.o: /usr/src/linux/include/linux/threads.h
dward.o: /usr/src/linux/include/linux/time.h
dward.o: /usr/src/linux/include/linux/timer.h
dward.o: /usr/src/linux/include/linux/times.h
dward.o: /usr/src/linux/include/linux/timex.h
dward.o: /usr/src/linux/include/linux/tqueue.h
dward.o: /usr/src/linux/include/linux/tty_driver.h
dward.o: /usr/src/linux/include/linux/tty.h
dward.o: /usr/src/linux/include/linux/tty_ldisc.h
dward.o: /usr/src/linux/include/linux/types.h
dward.o: /usr/src/linux/include/linux/udf_fs_i.h
dward.o: /usr/src/linux/include/linux/udf_fs_sb.h
dward.o: /usr/src/linux/include/linux/udp.h
dward.o: /usr/src/linux/include/linux/ufs_fs.h
dward.o: /usr/src/linux/include/linux/ufs_fs_i.h
dward.o: /usr/src/linux/include/linux/ufs_fs_sb.h
dward.o: /usr/src/linux/include/linux/uio.h
dward.o: /usr/src/linux/include/linux/umsdos_fs_i.h
dward.o: /usr/src/linux/include/linux/unistd.h
dward.o: /usr/src/linux/include/linux/usbdev_fs_i.h
dward.o: /usr/src/linux/include/linux/usbdev_fs_sb.h
dward.o: /usr/src/linux/include/linux/version.h
dward.o: /usr/src/linux/include/linux/vfs.h
dward.o: /usr/src/linux/include/linux/vmalloc.h
dward.o: /usr/src/linux/include/linux/wait.h
fhash.o: ../configure/dward.config ../include/kernel/fhash.h
fhash.o: ../include/kernel/khash.h ../include/shared/constants.h
fhash.o: /usr/include/bits/syscall.h /usr/include/sys/syscall.h
fhash.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/stdarg.h
fhash.o: /usr/src/linux/include/asm/a.out.h
fhash.o: /usr/src/linux/include/asm/apicdef.h
fhash.o: /usr/src/linux/include/asm/apic.h /usr/src/linux/include/asm/atomic.h
fhash.o: /usr/src/linux/include/asm/bitops.h
fhash.o: /usr/src/linux/include/asm/byteorder.h
fhash.o: /usr/src/linux/include/asm/cache.h
fhash.o: /usr/src/linux/include/asm/cpufeature.h
fhash.o: /usr/src/linux/include/asm/current.h
fhash.o: /usr/src/linux/include/asm/errno.h /usr/src/linux/include/asm/fcntl.h
fhash.o: /usr/src/linux/include/asm/fixmap.h
fhash.o: /usr/src/linux/include/asm/hardirq.h
fhash.o: /usr/src/linux/include/asm/hw_irq.h
fhash.o: /usr/src/linux/include/asm/io_apic.h
fhash.o: /usr/src/linux/include/asm/ioctl.h
fhash.o: /usr/src/linux/include/asm/ioctls.h
fhash.o: /usr/src/linux/include/asm/ipcbuf.h /usr/src/linux/include/asm/irq.h
fhash.o: /usr/src/linux/include/asm/math_emu.h
fhash.o: /usr/src/linux/include/asm/mmu.h /usr/src/linux/include/asm/mpspec.h
fhash.o: /usr/src/linux/include/asm/msr.h /usr/src/linux/include/asm/page.h
fhash.o: /usr/src/linux/include/asm/param.h
fhash.o: /usr/src/linux/include/asm/pgalloc.h
fhash.o: /usr/src/linux/include/asm/pgtable-2level.h
fhash.o: /usr/src/linux/include/asm/pgtable.h
fhash.o: /usr/src/linux/include/asm/posix_types.h
fhash.o: /usr/src/linux/include/asm/processor.h
fhash.o: /usr/src/linux/include/asm/ptrace.h
fhash.o: /usr/src/linux/include/asm/resource.h
fhash.o: /usr/src/linux/include/asm/rwlock.h
fhash.o: /usr/src/linux/include/asm/rwsem.h
fhash.o: /usr/src/linux/include/asm/segment.h
fhash.o: /usr/src/linux/include/asm/semaphore.h
fhash.o: /usr/src/linux/include/asm/sembuf.h
fhash.o: /usr/src/linux/include/asm/sigcontext.h
fhash.o: /usr/src/linux/include/asm/siginfo.h
fhash.o: /usr/src/linux/include/asm/signal.h /usr/src/linux/include/asm/smp.h
fhash.o: /usr/src/linux/include/asm/socket.h
fhash.o: /usr/src/linux/include/asm/sockios.h
fhash.o: /usr/src/linux/include/asm/softirq.h
fhash.o: /usr/src/linux/include/asm/spinlock.h
fhash.o: /usr/src/linux/include/asm/statfs.h /usr/src/linux/include/asm/stat.h
fhash.o: /usr/src/linux/include/asm/string.h
fhash.o: /usr/src/linux/include/asm/system.h
fhash.o: /usr/src/linux/include/asm/termbits.h
fhash.o: /usr/src/linux/include/asm/termios.h
fhash.o: /usr/src/linux/include/asm/timex.h /usr/src/linux/include/asm/types.h
fhash.o: /usr/src/linux/include/asm/unistd.h /usr/src/linux/include/asm/vm86.h
fhash.o: /usr/src/linux/include/linux/adfs_fs_i.h
fhash.o: /usr/src/linux/include/linux/adfs_fs_sb.h
fhash.o: /usr/src/linux/include/linux/affs_fs_i.h
fhash.o: /usr/src/linux/include/linux/affs_fs_sb.h
fhash.o: /usr/src/linux/include/linux/a.out.h
fhash.o: /usr/src/linux/include/linux/autoconf.h
fhash.o: /usr/src/linux/include/linux/bfs_fs_i.h
fhash.o: /usr/src/linux/include/linux/bfs_fs_sb.h
fhash.o: /usr/src/linux/include/linux/binfmts.h
fhash.o: /usr/src/linux/include/linux/bitops.h
fhash.o: /usr/src/linux/include/linux/byteorder/generic.h
fhash.o: /usr/src/linux/include/linux/byteorder/little_endian.h
fhash.o: /usr/src/linux/include/linux/byteorder/swab.h
fhash.o: /usr/src/linux/include/linux/cache.h
fhash.o: /usr/src/linux/include/linux/capability.h
fhash.o: /usr/src/linux/include/linux/coda_fs_i.h
fhash.o: /usr/src/linux/include/linux/coda.h
fhash.o: /usr/src/linux/include/linux/config.h
fhash.o: /usr/src/linux/include/linux/cramfs_fs_sb.h
fhash.o: /usr/src/linux/include/linux/dcache.h
fhash.o: /usr/src/linux/include/linux/efs_fs_i.h
fhash.o: /usr/src/linux/include/linux/efs_fs_sb.h
fhash.o: /usr/src/linux/include/linux/errno.h
fhash.o: /usr/src/linux/include/linux/ext2_fs_i.h
fhash.o: /usr/src/linux/include/linux/ext2_fs_sb.h
fhash.o: /usr/src/linux/include/linux/fat_cvf.h
fhash.o: /usr/src/linux/include/linux/fcntl.h
fhash.o: /usr/src/linux/include/linux/fs.h
fhash.o: /usr/src/linux/include/linux/fs_struct.h
fhash.o: /usr/src/linux/include/linux/hfs_fs_i.h
fhash.o: /usr/src/linux/include/linux/hfs_fs_sb.h
fhash.o: /usr/src/linux/include/linux/highmem.h
fhash.o: /usr/src/linux/include/linux/hpfs_fs_i.h
fhash.o: /usr/src/linux/include/linux/hpfs_fs_sb.h
fhash.o: /usr/src/linux/include/linux/icmp.h
fhash.o: /usr/src/linux/include/linux/if_ether.h
fhash.o: /usr/src/linux/include/linux/if.h
fhash.o: /usr/src/linux/include/linux/if_packet.h
fhash.o: /usr/src/linux/include/linux/init.h
fhash.o: /usr/src/linux/include/linux/interrupt.h
fhash.o: /usr/src/linux/include/linux/ioctl.h
fhash.o: /usr/src/linux/include/linux/ipc.h /usr/src/linux/include/linux/ip.h
fhash.o: /usr/src/linux/include/linux/irq_cpustat.h
fhash.o: /usr/src/linux/include/linux/irq.h
fhash.o: /usr/src/linux/include/linux/iso_fs_i.h
fhash.o: /usr/src/linux/include/linux/iso_fs_sb.h
fhash.o: /usr/src/linux/include/linux/kdev_t.h
fhash.o: /usr/src/linux/include/linux/kernel.h
fhash.o: /usr/src/linux/include/linux/limits.h
fhash.o: /usr/src/linux/include/linux/linkage.h
fhash.o: /usr/src/linux/include/linux/list.h
fhash.o: /usr/src/linux/include/linux/major.h
fhash.o: /usr/src/linux/include/linux/minix_fs_i.h
fhash.o: /usr/src/linux/include/linux/minix_fs_sb.h
fhash.o: /usr/src/linux/include/linux/mm.h
fhash.o: /usr/src/linux/include/linux/mmzone.h
fhash.o: /usr/src/linux/include/linux/module.h
fhash.o: /usr/src/linux/include/linux/mount.h
fhash.o: /usr/src/linux/include/linux/msdos_fs_i.h
fhash.o: /usr/src/linux/include/linux/msdos_fs_sb.h
fhash.o: /usr/src/linux/include/linux/ncp_fs_i.h
fhash.o: /usr/src/linux/include/linux/ncp_fs_sb.h
fhash.o: /usr/src/linux/include/linux/ncp.h
fhash.o: /usr/src/linux/include/linux/ncp_mount.h
fhash.o: /usr/src/linux/include/linux/netdevice.h
fhash.o: /usr/src/linux/include/linux/netfilter.h
fhash.o: /usr/src/linux/include/linux/netfilter_ipv4.h
fhash.o: /usr/src/linux/include/linux/net.h
fhash.o: /usr/src/linux/include/linux/nfs_fs_i.h
fhash.o: /usr/src/linux/include/linux/nfs_fs_sb.h
fhash.o: /usr/src/linux/include/linux/nfs.h
fhash.o: /usr/src/linux/include/linux/notifier.h
fhash.o: /usr/src/linux/include/linux/ntfs_fs_i.h
fhash.o: /usr/src/linux/include/linux/ntfs_fs_sb.h
fhash.o: /usr/src/linux/include/linux/param.h
fhash.o: /usr/src/linux/include/linux/personality.h
fhash.o: /usr/src/linux/include/linux/pipe_fs_i.h
fhash.o: /usr/src/linux/include/linux/posix_types.h
fhash.o: /usr/src/linux/include/linux/proc_fs_i.h
fhash.o: /usr/src/linux/include/linux/ptrace.h
fhash.o: /usr/src/linux/include/linux/qnx4_fs.h
fhash.o: /usr/src/linux/include/linux/qnx4_fs_i.h
fhash.o: /usr/src/linux/include/linux/qnx4_fs_sb.h
fhash.o: /usr/src/linux/include/linux/qnxtypes.h
fhash.o: /usr/src/linux/include/linux/quota.h
fhash.o: /usr/src/linux/include/linux/reiserfs_fs_i.h
fhash.o: /usr/src/linux/include/linux/reiserfs_fs_sb.h
fhash.o: /usr/src/linux/include/linux/resource.h
fhash.o: /usr/src/linux/include/linux/romfs_fs_i.h
fhash.o: /usr/src/linux/include/linux/romfs_fs_sb.h
fhash.o: /usr/src/linux/include/linux/rwsem.h
fhash.o: /usr/src/linux/include/linux/sched.h
fhash.o: /usr/src/linux/include/linux/securebits.h
fhash.o: /usr/src/linux/include/linux/sem.h
fhash.o: /usr/src/linux/include/linux/shmem_fs.h
fhash.o: /usr/src/linux/include/linux/signal.h
fhash.o: /usr/src/linux/include/linux/skbuff.h
fhash.o: /usr/src/linux/include/linux/slab.h
fhash.o: /usr/src/linux/include/linux/smb_fs_i.h
fhash.o: /usr/src/linux/include/linux/smb_fs_sb.h
fhash.o: /usr/src/linux/include/linux/smb.h /usr/src/linux/include/linux/smp.h
fhash.o: /usr/src/linux/include/linux/socket.h
fhash.o: /usr/src/linux/include/linux/sockios.h
fhash.o: /usr/src/linux/include/linux/spinlock.h
fhash.o: /usr/src/linux/include/linux/stat.h
fhash.o: /usr/src/linux/include/linux/stddef.h
fhash.o: /usr/src/linux/include/linux/string.h
fhash.o: /usr/src/linux/include/linux/sunrpc/msg_prot.h
fhash.o: /usr/src/linux/include/linux/swap.h
fhash.o: /usr/src/linux/include/linux/sysv_fs_i.h
fhash.o: /usr/src/linux/include/linux/sysv_fs_sb.h
fhash.o: /usr/src/linux/include/linux/tcp.h
fhash.o: /usr/src/linux/include/linux/termios.h
fhash.o: /usr/src/linux/include/linux/threads.h
fhash.o: /usr/src/linux/include/linux/time.h
fhash.o: /usr/src/linux/include/linux/timer.h
fhash.o: /usr/src/linux/include/linux/times.h
fhash.o: /usr/src/linux/include/linux/timex.h
fhash.o: /usr/src/linux/include/linux/tqueue.h
fhash.o: /usr/src/linux/include/linux/tty_driver.h
fhash.o: /usr/src/linux/include/linux/tty.h
fhash.o: /usr/src/linux/include/linux/tty_ldisc.h
fhash.o: /usr/src/linux/include/linux/types.h
fhash.o: /usr/src/linux/include/linux/udf_fs_i.h
fhash.o: /usr/src/linux/include/linux/udf_fs_sb.h
fhash.o: /usr/src/linux/include/linux/ufs_fs.h
fhash.o: /usr/src/linux/include/linux/ufs_fs_i.h
fhash.o: /usr/src/linux/include/linux/ufs_fs_sb.h
fhash.o: /usr/src/linux/include/linux/uio.h
fhash.o: /usr/src/linux/include/linux/umsdos_fs_i.h
fhash.o: /usr/src/linux/include/linux/usbdev_fs_i.h
fhash.o: /usr/src/linux/include/linux/usbdev_fs_sb.h
fhash.o: /usr/src/linux/include/linux/version.h
fhash.o: /usr/src/linux/include/linux/vfs.h
fhash.o: /usr/src/linux/include/linux/wait.h
khash.o: ../include/kernel/khash.h ../include/shared/constants.h
khash.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/stdarg.h
khash.o: /usr/src/linux/include/asm/a.out.h
khash.o: /usr/src/linux/include/asm/apicdef.h
khash.o: /usr/src/linux/include/asm/apic.h /usr/src/linux/include/asm/atomic.h
khash.o: /usr/src/linux/include/asm/bitops.h
khash.o: /usr/src/linux/include/asm/byteorder.h
khash.o: /usr/src/linux/include/asm/cache.h
khash.o: /usr/src/linux/include/asm/cpufeature.h
khash.o: /usr/src/linux/include/asm/current.h
khash.o: /usr/src/linux/include/asm/errno.h /usr/src/linux/include/asm/fcntl.h
khash.o: /usr/src/linux/include/asm/fixmap.h
khash.o: /usr/src/linux/include/asm/io_apic.h
khash.o: /usr/src/linux/include/asm/ioctl.h
khash.o: /usr/src/linux/include/asm/ioctls.h
khash.o: /usr/src/linux/include/asm/ipcbuf.h
khash.o: /usr/src/linux/include/asm/math_emu.h
khash.o: /usr/src/linux/include/asm/mmu.h /usr/src/linux/include/asm/mpspec.h
khash.o: /usr/src/linux/include/asm/msr.h /usr/src/linux/include/asm/page.h
khash.o: /usr/src/linux/include/asm/param.h
khash.o: /usr/src/linux/include/asm/pgtable-2level.h
khash.o: /usr/src/linux/include/asm/pgtable.h
khash.o: /usr/src/linux/include/asm/posix_types.h
khash.o: /usr/src/linux/include/asm/processor.h
khash.o: /usr/src/linux/include/asm/ptrace.h
khash.o: /usr/src/linux/include/asm/resource.h
khash.o: /usr/src/linux/include/asm/rwlock.h
khash.o: /usr/src/linux/include/asm/rwsem.h
khash.o: /usr/src/linux/include/asm/segment.h
khash.o: /usr/src/linux/include/asm/semaphore.h
khash.o: /usr/src/linux/include/asm/sembuf.h
khash.o: /usr/src/linux/include/asm/sigcontext.h
khash.o: /usr/src/linux/include/asm/siginfo.h
khash.o: /usr/src/linux/include/asm/signal.h /usr/src/linux/include/asm/smp.h
khash.o: /usr/src/linux/include/asm/socket.h
khash.o: /usr/src/linux/include/asm/sockios.h
khash.o: /usr/src/linux/include/asm/spinlock.h
khash.o: /usr/src/linux/include/asm/statfs.h /usr/src/linux/include/asm/stat.h
khash.o: /usr/src/linux/include/asm/string.h
khash.o: /usr/src/linux/include/asm/system.h
khash.o: /usr/src/linux/include/asm/termbits.h
khash.o: /usr/src/linux/include/asm/termios.h
khash.o: /usr/src/linux/include/asm/timex.h /usr/src/linux/include/asm/types.h
khash.o: /usr/src/linux/include/asm/vm86.h
khash.o: /usr/src/linux/include/linux/adfs_fs_i.h
khash.o: /usr/src/linux/include/linux/adfs_fs_sb.h
khash.o: /usr/src/linux/include/linux/affs_fs_i.h
khash.o: /usr/src/linux/include/linux/affs_fs_sb.h
khash.o: /usr/src/linux/include/linux/a.out.h
khash.o: /usr/src/linux/include/linux/autoconf.h
khash.o: /usr/src/linux/include/linux/bfs_fs_i.h
khash.o: /usr/src/linux/include/linux/bfs_fs_sb.h
khash.o: /usr/src/linux/include/linux/binfmts.h
khash.o: /usr/src/linux/include/linux/bitops.h
khash.o: /usr/src/linux/include/linux/byteorder/generic.h
khash.o: /usr/src/linux/include/linux/byteorder/little_endian.h
khash.o: /usr/src/linux/include/linux/byteorder/swab.h
khash.o: /usr/src/linux/include/linux/cache.h
khash.o: /usr/src/linux/include/linux/capability.h
khash.o: /usr/src/linux/include/linux/coda_fs_i.h
khash.o: /usr/src/linux/include/linux/coda.h
khash.o: /usr/src/linux/include/linux/config.h
khash.o: /usr/src/linux/include/linux/cramfs_fs_sb.h
khash.o: /usr/src/linux/include/linux/dcache.h
khash.o: /usr/src/linux/include/linux/efs_fs_i.h
khash.o: /usr/src/linux/include/linux/efs_fs_sb.h
khash.o: /usr/src/linux/include/linux/errno.h
khash.o: /usr/src/linux/include/linux/ext2_fs_i.h
khash.o: /usr/src/linux/include/linux/ext2_fs_sb.h
khash.o: /usr/src/linux/include/linux/fat_cvf.h
khash.o: /usr/src/linux/include/linux/fcntl.h
khash.o: /usr/src/linux/include/linux/fs.h
khash.o: /usr/src/linux/include/linux/fs_struct.h
khash.o: /usr/src/linux/include/linux/hfs_fs_i.h
khash.o: /usr/src/linux/include/linux/hfs_fs_sb.h
khash.o: /usr/src/linux/include/linux/hpfs_fs_i.h
khash.o: /usr/src/linux/include/linux/hpfs_fs_sb.h
khash.o: /usr/src/linux/include/linux/ioctl.h
khash.o: /usr/src/linux/include/linux/ipc.h
khash.o: /usr/src/linux/include/linux/iso_fs_i.h
khash.o: /usr/src/linux/include/linux/iso_fs_sb.h
khash.o: /usr/src/linux/include/linux/kdev_t.h
khash.o: /usr/src/linux/include/linux/kernel.h
khash.o: /usr/src/linux/include/linux/limits.h
khash.o: /usr/src/linux/include/linux/linkage.h
khash.o: /usr/src/linux/include/linux/list.h
khash.o: /usr/src/linux/include/linux/major.h
khash.o: /usr/src/linux/include/linux/minix_fs_i.h
khash.o: /usr/src/linux/include/linux/minix_fs_sb.h
khash.o: /usr/src/linux/include/linux/mm.h
khash.o: /usr/src/linux/include/linux/mmzone.h
khash.o: /usr/src/linux/include/linux/module.h
khash.o: /usr/src/linux/include/linux/mount.h
khash.o: /usr/src/linux/include/linux/msdos_fs_i.h
khash.o: /usr/src/linux/include/linux/msdos_fs_sb.h
khash.o: /usr/src/linux/include/linux/ncp_fs_i.h
khash.o: /usr/src/linux/include/linux/ncp_fs_sb.h
khash.o: /usr/src/linux/include/linux/ncp.h
khash.o: /usr/src/linux/include/linux/ncp_mount.h
khash.o: /usr/src/linux/include/linux/net.h
khash.o: /usr/src/linux/include/linux/nfs_fs_i.h
khash.o: /usr/src/linux/include/linux/nfs_fs_sb.h
khash.o: /usr/src/linux/include/linux/nfs.h
khash.o: /usr/src/linux/include/linux/ntfs_fs_i.h
khash.o: /usr/src/linux/include/linux/ntfs_fs_sb.h
khash.o: /usr/src/linux/include/linux/param.h
khash.o: /usr/src/linux/include/linux/personality.h
khash.o: /usr/src/linux/include/linux/pipe_fs_i.h
khash.o: /usr/src/linux/include/linux/posix_types.h
khash.o: /usr/src/linux/include/linux/proc_fs_i.h
khash.o: /usr/src/linux/include/linux/ptrace.h
khash.o: /usr/src/linux/include/linux/qnx4_fs.h
khash.o: /usr/src/linux/include/linux/qnx4_fs_i.h
khash.o: /usr/src/linux/include/linux/qnx4_fs_sb.h
khash.o: /usr/src/linux/include/linux/qnxtypes.h
khash.o: /usr/src/linux/include/linux/quota.h
khash.o: /usr/src/linux/include/linux/reiserfs_fs_i.h
khash.o: /usr/src/linux/include/linux/reiserfs_fs_sb.h
khash.o: /usr/src/linux/include/linux/resource.h
khash.o: /usr/src/linux/include/linux/romfs_fs_i.h
khash.o: /usr/src/linux/include/linux/romfs_fs_sb.h
khash.o: /usr/src/linux/include/linux/rwsem.h
khash.o: /usr/src/linux/include/linux/sched.h
khash.o: /usr/src/linux/include/linux/securebits.h
khash.o: /usr/src/linux/include/linux/sem.h
khash.o: /usr/src/linux/include/linux/shmem_fs.h
khash.o: /usr/src/linux/include/linux/signal.h
khash.o: /usr/src/linux/include/linux/slab.h
khash.o: /usr/src/linux/include/linux/smb_fs_i.h
khash.o: /usr/src/linux/include/linux/smb_fs_sb.h
khash.o: /usr/src/linux/include/linux/smb.h /usr/src/linux/include/linux/smp.h
khash.o: /usr/src/linux/include/linux/socket.h
khash.o: /usr/src/linux/include/linux/sockios.h
khash.o: /usr/src/linux/include/linux/spinlock.h
khash.o: /usr/src/linux/include/linux/stat.h
khash.o: /usr/src/linux/include/linux/stddef.h
khash.o: /usr/src/linux/include/linux/string.h
khash.o: /usr/src/linux/include/linux/sunrpc/msg_prot.h
khash.o: /usr/src/linux/include/linux/swap.h
khash.o: /usr/src/linux/include/linux/sysv_fs_i.h
khash.o: /usr/src/linux/include/linux/sysv_fs_sb.h
khash.o: /usr/src/linux/include/linux/termios.h
khash.o: /usr/src/linux/include/linux/threads.h
khash.o: /usr/src/linux/include/linux/time.h
khash.o: /usr/src/linux/include/linux/timer.h
khash.o: /usr/src/linux/include/linux/times.h
khash.o: /usr/src/linux/include/linux/timex.h
khash.o: /usr/src/linux/include/linux/tqueue.h
khash.o: /usr/src/linux/include/linux/tty_driver.h
khash.o: /usr/src/linux/include/linux/tty.h
khash.o: /usr/src/linux/include/linux/tty_ldisc.h
khash.o: /usr/src/linux/include/linux/types.h
khash.o: /usr/src/linux/include/linux/udf_fs_i.h
khash.o: /usr/src/linux/include/linux/udf_fs_sb.h
khash.o: /usr/src/linux/include/linux/ufs_fs.h
khash.o: /usr/src/linux/include/linux/ufs_fs_i.h
khash.o: /usr/src/linux/include/linux/ufs_fs_sb.h
khash.o: /usr/src/linux/include/linux/uio.h
khash.o: /usr/src/linux/include/linux/umsdos_fs_i.h
khash.o: /usr/src/linux/include/linux/usbdev_fs_i.h
khash.o: /usr/src/linux/include/linux/usbdev_fs_sb.h
khash.o: /usr/src/linux/include/linux/version.h
khash.o: /usr/src/linux/include/linux/vfs.h
khash.o: /usr/src/linux/include/linux/wait.h
rl_deamon.o: ../configure/dward.config ../include/kernel/chash.h
rl_deamon.o: ../include/kernel/dward.h ../include/kernel/fhash.h
rl_deamon.o: ../include/kernel/machines.h ../include/shared/constants.h
rl_deamon.o: ../include/shared/hash.h /usr/include/bits/confname.h
rl_deamon.o: /usr/include/bits/endian.h /usr/include/bits/environments.h
rl_deamon.o: /usr/include/bits/posix_opt.h /usr/include/bits/pthreadtypes.h
rl_deamon.o: /usr/include/bits/sched.h /usr/include/bits/syscall.h
rl_deamon.o: /usr/include/bits/types.h /usr/include/bits/wordsize.h
rl_deamon.o: /usr/include/endian.h /usr/include/features.h
rl_deamon.o: /usr/include/getopt.h /usr/include/gnu/stubs.h
rl_deamon.o: /usr/include/sys/cdefs.h /usr/include/sys/syscall.h
rl_deamon.o: /usr/include/unistd.h
rl_deamon.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/stdarg.h
rl_deamon.o: /usr/local/lib/gcc-lib/i686-pc-linux-gnu/3.0.1/include/stddef.h
rl_deamon.o: /usr/src/linux/include/asm/a.out.h
rl_deamon.o: /usr/src/linux/include/asm/apicdef.h
rl_deamon.o: /usr/src/linux/include/asm/apic.h
rl_deamon.o: /usr/src/linux/include/asm/atomic.h
rl_deamon.o: /usr/src/linux/include/asm/bitops.h
rl_deamon.o: /usr/src/linux/include/asm/byteorder.h
rl_deamon.o: /usr/src/linux/include/asm/cache.h
rl_deamon.o: /usr/src/linux/include/asm/cpufeature.h
rl_deamon.o: /usr/src/linux/include/asm/current.h
rl_deamon.o: /usr/src/linux/include/asm/errno.h
rl_deamon.o: /usr/src/linux/include/asm/fcntl.h
rl_deamon.o: /usr/src/linux/include/asm/fixmap.h
rl_deamon.o: /usr/src/linux/include/asm/hardirq.h
rl_deamon.o: /usr/src/linux/include/asm/hw_irq.h
rl_deamon.o: /usr/src/linux/include/asm/io_apic.h
rl_deamon.o: /usr/src/linux/include/asm/ioctl.h
rl_deamon.o: /usr/src/linux/include/asm/ioctls.h
rl_deamon.o: /usr/src/linux/include/asm/ipcbuf.h
rl_deamon.o: /usr/src/linux/include/asm/irq.h
rl_deamon.o: /usr/src/linux/include/asm/math_emu.h
rl_deamon.o: /usr/src/linux/include/asm/mmu.h
rl_deamon.o: /usr/src/linux/include/asm/mpspec.h
rl_deamon.o: /usr/src/linux/include/asm/msr.h
rl_deamon.o: /usr/src/linux/include/asm/page.h
rl_deamon.o: /usr/src/linux/include/asm/param.h
rl_deamon.o: /usr/src/linux/include/asm/pgalloc.h
rl_deamon.o: /usr/src/linux/include/asm/pgtable-2level.h
rl_deamon.o: /usr/src/linux/include/asm/pgtable.h
rl_deamon.o: /usr/src/linux/include/asm/posix_types.h
rl_deamon.o: /usr/src/linux/include/asm/processor.h
rl_deamon.o: /usr/src/linux/include/asm/ptrace.h
rl_deamon.o: /usr/src/linux/include/asm/resource.h
rl_deamon.o: /usr/src/linux/include/asm/rwlock.h
rl_deamon.o: /usr/src/linux/include/asm/rwsem.h
rl_deamon.o: /usr/src/linux/include/asm/segment.h
rl_deamon.o: /usr/src/linux/include/asm/semaphore.h
rl_deamon.o: /usr/src/linux/include/asm/sembuf.h
rl_deamon.o: /usr/src/linux/include/asm/sigcontext.h
rl_deamon.o: /usr/src/linux/include/asm/siginfo.h
rl_deamon.o: /usr/src/linux/include/asm/signal.h
rl_deamon.o: /usr/src/linux/include/asm/smp.h
rl_deamon.o: /usr/src/linux/include/asm/socket.h
rl_deamon.o: /usr/src/linux/include/asm/sockios.h
rl_deamon.o: /usr/src/linux/include/asm/softirq.h
rl_deamon.o: /usr/src/linux/include/asm/spinlock.h
rl_deamon.o: /usr/src/linux/include/asm/statfs.h
rl_deamon.o: /usr/src/linux/include/asm/stat.h
rl_deamon.o: /usr/src/linux/include/asm/string.h
rl_deamon.o: /usr/src/linux/include/asm/system.h
rl_deamon.o: /usr/src/linux/include/asm/termbits.h
rl_deamon.o: /usr/src/linux/include/asm/termios.h
rl_deamon.o: /usr/src/linux/include/asm/timex.h
rl_deamon.o: /usr/src/linux/include/asm/types.h
rl_deamon.o: /usr/src/linux/include/asm/unistd.h
rl_deamon.o: /usr/src/linux/include/asm/vm86.h
rl_deamon.o: /usr/src/linux/include/linux/adfs_fs_i.h
rl_deamon.o: /usr/src/linux/include/linux/adfs_fs_sb.h
rl_deamon.o: /usr/src/linux/include/linux/affs_fs_i.h
rl_deamon.o: /usr/src/linux/include/linux/affs_fs_sb.h
rl_deamon.o: /usr/src/linux/include/linux/a.out.h
rl_deamon.o: /usr/src/linux/include/linux/autoconf.h
rl_deamon.o: /usr/src/linux/include/linux/bfs_fs_i.h
rl_deamon.o: /usr/src/linux/include/linux/bfs_fs_sb.h
rl_deamon.o: /usr/src/linux/include/linux/binfmts.h
rl_deamon.o: /usr/src/linux/include/linux/bitops.h
rl_deamon.o: /usr/src/linux/include/linux/byteorder/generic.h
rl_deamon.o: /usr/src/linux/include/linux/byteorder/little_endian.h
rl_deamon.o: /usr/src/linux/include/linux/byteorder/swab.h
rl_deamon.o: /usr/src/linux/include/linux/cache.h
rl_deamon.o: /usr/src/linux/include/linux/capability.h
rl_deamon.o: /usr/src/linux/include/linux/coda_fs_i.h
rl_deamon.o: /usr/src/linux/include/linux/coda.h
rl_deamon.o: /usr/src/linux/include/linux/config.h
rl_deamon.o: /usr/src/linux/include/linux/cramfs_fs_sb.h
rl_deamon.o: /usr/src/linux/include/linux/dcache.h
rl_deamon.o: /usr/src/linux/include/linux/devfs_fs_kernel.h
rl_deamon.o: /usr/src/linux/include/linux/efs_fs_i.h
rl_deamon.o: /usr/src/linux/include/linux/efs_fs_sb.h
rl_deamon.o: /usr/src/linux/include/linux/errno.h
rl_deamon.o: /usr/src/linux/include/linux/ext2_fs_i.h
rl_deamon.o: /usr/src/linux/include/linux/ext2_fs_sb.h
rl_deamon.o: /usr/src/linux/include/linux/fat_cvf.h
rl_deamon.o: /usr/src/linux/include/linux/fcntl.h
rl_deamon.o: /usr/src/linux/include/linux/fs.h
rl_deamon.o: /usr/src/linux/include/linux/fs_struct.h
rl_deamon.o: /usr/src/linux/include/linux/hfs_fs_i.h
rl_deamon.o: /usr/src/linux/include/linux/hfs_fs_sb.h
rl_deamon.o: /usr/src/linux/include/linux/highmem.h
rl_deamon.o: /usr/src/linux/include/linux/hpfs_fs_i.h
rl_deamon.o: /usr/src/linux/include/linux/hpfs_fs_sb.h
rl_deamon.o: /usr/src/linux/include/linux/icmp.h
rl_deamon.o: /usr/src/linux/include/linux/if_ether.h
rl_deamon.o: /usr/src/linux/include/linux/if.h
rl_deamon.o: /usr/src/linux/include/linux/if_packet.h
rl_deamon.o: /usr/src/linux/include/linux/in.h
rl_deamon.o: /usr/src/linux/include/linux/init.h
rl_deamon.o: /usr/src/linux/include/linux/interrupt.h
rl_deamon.o: /usr/src/linux/include/linux/ioctl.h
rl_deamon.o: /usr/src/linux/include/linux/ipc.h
rl_deamon.o: /usr/src/linux/include/linux/ip.h
rl_deamon.o: /usr/src/linux/include/linux/irq_cpustat.h
rl_deamon.o: /usr/src/linux/include/linux/irq.h
rl_deamon.o: /usr/src/linux/include/linux/iso_fs_i.h
rl_deamon.o: /usr/src/linux/include/linux/iso_fs_sb.h
rl_deamon.o: /usr/src/linux/include/linux/kdev_t.h
rl_deamon.o: /usr/src/linux/include/linux/kernel.h
rl_deamon.o: /usr/src/linux/include/linux/limits.h
rl_deamon.o: /usr/src/linux/include/linux/linkage.h
rl_deamon.o: /usr/src/linux/include/linux/list.h
rl_deamon.o: /usr/src/linux/include/linux/locks.h
rl_deamon.o: /usr/src/linux/include/linux/major.h
rl_deamon.o: /usr/src/linux/include/linux/minix_fs_i.h
rl_deamon.o: /usr/src/linux/include/linux/minix_fs_sb.h
rl_deamon.o: /usr/src/linux/include/linux/mm.h
rl_deamon.o: /usr/src/linux/include/linux/mmzone.h
rl_deamon.o: /usr/src/linux/include/linux/module.h
rl_deamon.o: /usr/src/linux/include/linux/mount.h
rl_deamon.o: /usr/src/linux/include/linux/msdos_fs_i.h
rl_deamon.o: /usr/src/linux/include/linux/msdos_fs_sb.h
rl_deamon.o: /usr/src/linux/include/linux/ncp_fs_i.h
rl_deamon.o: /usr/src/linux/include/linux/ncp_fs_sb.h
rl_deamon.o: /usr/src/linux/include/linux/ncp.h
rl_deamon.o: /usr/src/linux/include/linux/ncp_mount.h
rl_deamon.o: /usr/src/linux/include/linux/netdevice.h
rl_deamon.o: /usr/src/linux/include/linux/netfilter.h
rl_deamon.o: /usr/src/linux/include/linux/netfilter_ipv4.h
rl_deamon.o: /usr/src/linux/include/linux/net.h
rl_deamon.o: /usr/src/linux/include/linux/nfs_fs_i.h
rl_deamon.o: /usr/src/linux/include/linux/nfs_fs_sb.h
rl_deamon.o: /usr/src/linux/include/linux/nfs.h
rl_deamon.o: /usr/src/linux/include/linux/notifier.h
rl_deamon.o: /usr/src/linux/include/linux/ntfs_fs_i.h
rl_deamon.o: /usr/src/linux/include/linux/ntfs_fs_sb.h
rl_deamon.o: /usr/src/linux/include/linux/pagemap.h
rl_deamon.o: /usr/src/linux/include/linux/param.h
rl_deamon.o: /usr/src/linux/include/linux/personality.h
rl_deamon.o: /usr/src/linux/include/linux/pipe_fs_i.h
rl_deamon.o: /usr/src/linux/include/linux/posix_types.h
rl_deamon.o: /usr/src/linux/include/linux/proc_fs_i.h
rl_deamon.o: /usr/src/linux/include/linux/ptrace.h
rl_deamon.o: /usr/src/linux/include/linux/qnx4_fs.h
rl_deamon.o: /usr/src/linux/include/linux/qnx4_fs_i.h
rl_deamon.o: /usr/src/linux/include/linux/qnx4_fs_sb.h
rl_deamon.o: /usr/src/linux/include/linux/qnxtypes.h
rl_deamon.o: /usr/src/linux/include/linux/quota.h
rl_deamon.o: /usr/src/linux/include/linux/reiserfs_fs_i.h
rl_deamon.o: /usr/src/linux/include/linux/reiserfs_fs_sb.h
rl_deamon.o: /usr/src/linux/include/linux/resource.h
rl_deamon.o: /usr/src/linux/include/linux/romfs_fs_i.h
rl_deamon.o: /usr/src/linux/include/linux/romfs_fs_sb.h
rl_deamon.o: /usr/src/linux/include/linux/rwsem.h
rl_deamon.o: /usr/src/linux/include/linux/sched.h
rl_deamon.o: /usr/src/linux/include/linux/securebits.h
rl_deamon.o: /usr/src/linux/include/linux/sem.h
rl_deamon.o: /usr/src/linux/include/linux/shmem_fs.h
rl_deamon.o: /usr/src/linux/include/linux/signal.h
rl_deamon.o: /usr/src/linux/include/linux/skbuff.h
rl_deamon.o: /usr/src/linux/include/linux/slab.h
rl_deamon.o: /usr/src/linux/include/linux/smb_fs_i.h
rl_deamon.o: /usr/src/linux/include/linux/smb_fs_sb.h
rl_deamon.o: /usr/src/linux/include/linux/smb.h
rl_deamon.o: /usr/src/linux/include/linux/smp.h
rl_deamon.o: /usr/src/linux/include/linux/socket.h
rl_deamon.o: /usr/src/linux/include/linux/sockios.h
rl_deamon.o: /usr/src/linux/include/linux/spinlock.h
rl_deamon.o: /usr/src/linux/include/linux/stat.h
rl_deamon.o: /usr/src/linux/include/linux/stddef.h
rl_deamon.o: /usr/src/linux/include/linux/string.h
rl_deamon.o: /usr/src/linux/include/linux/sunrpc/msg_prot.h
rl_deamon.o: /usr/src/linux/include/linux/swap.h
rl_deamon.o: /usr/src/linux/include/linux/sysv_fs_i.h
rl_deamon.o: /usr/src/linux/include/linux/sysv_fs_sb.h
rl_deamon.o: /usr/src/linux/include/linux/tcp.h
rl_deamon.o: /usr/src/linux/include/linux/termios.h
rl_deamon.o: /usr/src/linux/include/linux/threads.h
rl_deamon.o: /usr/src/linux/include/linux/time.h
rl_deamon.o: /usr/src/linux/include/linux/timer.h
rl_deamon.o: /usr/src/linux/include/linux/times.h
rl_deamon.o: /usr/src/linux/include/linux/timex.h
rl_deamon.o: /usr/src/linux/include/linux/tqueue.h
rl_deamon.o: /usr/src/linux/include/linux/tty_driver.h
rl_deamon.o: /usr/src/linux/include/linux/tty.h
rl_deamon.o: /usr/src/linux/include/linux/tty_ldisc.h
rl_deamon.o: /usr/src/linux/include/linux/types.h
rl_deamon.o: /usr/src/linux/include/linux/udf_fs_i.h
rl_deamon.o: /usr/src/linux/include/linux/udf_fs_sb.h
rl_deamon.o: /usr/src/linux/include/linux/udp.h
rl_deamon.o: /usr/src/linux/include/linux/ufs_fs.h
rl_deamon.o: /usr/src/linux/include/linux/ufs_fs_i.h
rl_deamon.o: /usr/src/linux/include/linux/ufs_fs_sb.h
rl_deamon.o: /usr/src/linux/include/linux/uio.h
rl_deamon.o: /usr/src/linux/include/linux/umsdos_fs_i.h
rl_deamon.o: /usr/src/linux/include/linux/unistd.h
rl_deamon.o: /usr/src/linux/include/linux/usbdev_fs_i.h
rl_deamon.o: /usr/src/linux/include/linux/usbdev_fs_sb.h
rl_deamon.o: /usr/src/linux/include/linux/version.h
rl_deamon.o: /usr/src/linux/include/linux/vfs.h
rl_deamon.o: /usr/src/linux/include/linux/wait.h
