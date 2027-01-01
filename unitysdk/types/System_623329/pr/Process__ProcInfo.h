#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Diagnostics {
namespace offsets {
struct Process__ProcInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2549u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_process_handle = 0x0u;
    static constexpr ::std::size_t kField_pid = 0x8u;
    static constexpr ::std::size_t kField_envVariables = 0x10u;
    static constexpr ::std::size_t kField_UserName = 0x18u;
    static constexpr ::std::size_t kField_Domain = 0x20u;
    static constexpr ::std::size_t kField_Password = 0x28u;
    static constexpr ::std::size_t kField_LoadUserProfile = 0x30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Process__ProcInfo_TypeDefinitionIndex = 2549u;
#pragma pack(push, 1)
struct Process__ProcInfo {
    ::System::IntPtr process_handle; // 0x0
    ::System::Int32 pid; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::Il2CppArray<::System::String*>* envVariables; // 0x10
    ::System::String* UserName; // 0x18
    ::System::String* Domain; // 0x20
    ::System::IntPtr Password; // 0x28
    ::System::Boolean LoadUserProfile; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Process__ProcInfo) == 0x38, "Process__ProcInfo size mismatch");
static_assert(offsetof(Process__ProcInfo, process_handle) == 0x0, "Process__ProcInfo.process_handle offset mismatch");
static_assert(offsetof(Process__ProcInfo, pid) == 0x8, "Process__ProcInfo.pid offset mismatch");
static_assert(offsetof(Process__ProcInfo, envVariables) == 0x10, "Process__ProcInfo.envVariables offset mismatch");
static_assert(offsetof(Process__ProcInfo, UserName) == 0x18, "Process__ProcInfo.UserName offset mismatch");
static_assert(offsetof(Process__ProcInfo, Domain) == 0x20, "Process__ProcInfo.Domain offset mismatch");
static_assert(offsetof(Process__ProcInfo, Password) == 0x28, "Process__ProcInfo.Password offset mismatch");
static_assert(offsetof(Process__ProcInfo, LoadUserProfile) == 0x30, "Process__ProcInfo.LoadUserProfile offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics
