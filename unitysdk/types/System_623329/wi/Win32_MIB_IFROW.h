#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ne/NetworkInterfaceType.h"

namespace System::Net::NetworkInformation {
namespace offsets {
struct Win32_MIB_IFROW_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2967u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x0u;
    static constexpr ::std::size_t kField_Index = 0x8u;
    static constexpr ::std::size_t kField_Type = 0xCu;
    static constexpr ::std::size_t kField_Mtu = 0x10u;
    static constexpr ::std::size_t kField_Speed = 0x14u;
    static constexpr ::std::size_t kField_PhysAddrLen = 0x18u;
    static constexpr ::std::size_t kField_PhysAddr = 0x20u;
    static constexpr ::std::size_t kField_AdminStatus = 0x28u;
    static constexpr ::std::size_t kField_OperStatus = 0x2Cu;
    static constexpr ::std::size_t kField_LastChange = 0x30u;
    static constexpr ::std::size_t kField_InOctets = 0x34u;
    static constexpr ::std::size_t kField_InUcastPkts = 0x38u;
    static constexpr ::std::size_t kField_InNUcastPkts = 0x3Cu;
    static constexpr ::std::size_t kField_InDiscards = 0x40u;
    static constexpr ::std::size_t kField_InErrors = 0x44u;
    static constexpr ::std::size_t kField_InUnknownProtos = 0x48u;
    static constexpr ::std::size_t kField_OutOctets = 0x4Cu;
    static constexpr ::std::size_t kField_OutUcastPkts = 0x50u;
    static constexpr ::std::size_t kField_OutNUcastPkts = 0x54u;
    static constexpr ::std::size_t kField_OutDiscards = 0x58u;
    static constexpr ::std::size_t kField_OutErrors = 0x5Cu;
    static constexpr ::std::size_t kField_OutQLen = 0x60u;
    static constexpr ::std::size_t kField_DescrLen = 0x64u;
    static constexpr ::std::size_t kField_Descr = 0x68u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Win32_MIB_IFROW_TypeDefinitionIndex = 2967u;
#pragma pack(push, 1)
struct Win32_MIB_IFROW {
    ::Il2CppArray<::System::Char>* Name; // 0x0
    ::System::Int32 Index; // 0x8
    ::System::Net::NetworkInformation::NetworkInterfaceType Type; // 0xC
    ::System::Int32 Mtu; // 0x10
    ::System::UInt32 Speed; // 0x14
    ::System::Int32 PhysAddrLen; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppArray<::System::Byte>* PhysAddr; // 0x20
    ::System::UInt32 AdminStatus; // 0x28
    ::System::UInt32 OperStatus; // 0x2C
    ::System::UInt32 LastChange; // 0x30
    ::System::Int32 InOctets; // 0x34
    ::System::Int32 InUcastPkts; // 0x38
    ::System::Int32 InNUcastPkts; // 0x3C
    ::System::Int32 InDiscards; // 0x40
    ::System::Int32 InErrors; // 0x44
    ::System::Int32 InUnknownProtos; // 0x48
    ::System::Int32 OutOctets; // 0x4C
    ::System::Int32 OutUcastPkts; // 0x50
    ::System::Int32 OutNUcastPkts; // 0x54
    ::System::Int32 OutDiscards; // 0x58
    ::System::Int32 OutErrors; // 0x5C
    ::System::Int32 OutQLen; // 0x60
    ::System::Int32 DescrLen; // 0x64
    ::Il2CppArray<::System::Byte>* Descr; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Win32_MIB_IFROW) == 0x70, "Win32_MIB_IFROW size mismatch");
static_assert(offsetof(Win32_MIB_IFROW, Name) == 0x0, "Win32_MIB_IFROW.Name offset mismatch");
static_assert(offsetof(Win32_MIB_IFROW, Index) == 0x8, "Win32_MIB_IFROW.Index offset mismatch");
static_assert(offsetof(Win32_MIB_IFROW, Type) == 0xC, "Win32_MIB_IFROW.Type offset mismatch");
static_assert(offsetof(Win32_MIB_IFROW, Mtu) == 0x10, "Win32_MIB_IFROW.Mtu offset mismatch");
static_assert(offsetof(Win32_MIB_IFROW, Speed) == 0x14, "Win32_MIB_IFROW.Speed offset mismatch");
static_assert(offsetof(Win32_MIB_IFROW, PhysAddrLen) == 0x18, "Win32_MIB_IFROW.PhysAddrLen offset mismatch");
static_assert(offsetof(Win32_MIB_IFROW, PhysAddr) == 0x20, "Win32_MIB_IFROW.PhysAddr offset mismatch");
static_assert(offsetof(Win32_MIB_IFROW, AdminStatus) == 0x28, "Win32_MIB_IFROW.AdminStatus offset mismatch");
static_assert(offsetof(Win32_MIB_IFROW, OperStatus) == 0x2C, "Win32_MIB_IFROW.OperStatus offset mismatch");
static_assert(offsetof(Win32_MIB_IFROW, LastChange) == 0x30, "Win32_MIB_IFROW.LastChange offset mismatch");
static_assert(offsetof(Win32_MIB_IFROW, InOctets) == 0x34, "Win32_MIB_IFROW.InOctets offset mismatch");
static_assert(offsetof(Win32_MIB_IFROW, InUcastPkts) == 0x38, "Win32_MIB_IFROW.InUcastPkts offset mismatch");
static_assert(offsetof(Win32_MIB_IFROW, InNUcastPkts) == 0x3C, "Win32_MIB_IFROW.InNUcastPkts offset mismatch");
static_assert(offsetof(Win32_MIB_IFROW, InDiscards) == 0x40, "Win32_MIB_IFROW.InDiscards offset mismatch");
static_assert(offsetof(Win32_MIB_IFROW, InErrors) == 0x44, "Win32_MIB_IFROW.InErrors offset mismatch");
static_assert(offsetof(Win32_MIB_IFROW, InUnknownProtos) == 0x48, "Win32_MIB_IFROW.InUnknownProtos offset mismatch");
static_assert(offsetof(Win32_MIB_IFROW, OutOctets) == 0x4C, "Win32_MIB_IFROW.OutOctets offset mismatch");
static_assert(offsetof(Win32_MIB_IFROW, OutUcastPkts) == 0x50, "Win32_MIB_IFROW.OutUcastPkts offset mismatch");
static_assert(offsetof(Win32_MIB_IFROW, OutNUcastPkts) == 0x54, "Win32_MIB_IFROW.OutNUcastPkts offset mismatch");
static_assert(offsetof(Win32_MIB_IFROW, OutDiscards) == 0x58, "Win32_MIB_IFROW.OutDiscards offset mismatch");
static_assert(offsetof(Win32_MIB_IFROW, OutErrors) == 0x5C, "Win32_MIB_IFROW.OutErrors offset mismatch");
static_assert(offsetof(Win32_MIB_IFROW, OutQLen) == 0x60, "Win32_MIB_IFROW.OutQLen offset mismatch");
static_assert(offsetof(Win32_MIB_IFROW, DescrLen) == 0x64, "Win32_MIB_IFROW.DescrLen offset mismatch");
static_assert(offsetof(Win32_MIB_IFROW, Descr) == 0x68, "Win32_MIB_IFROW.Descr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::NetworkInformation
