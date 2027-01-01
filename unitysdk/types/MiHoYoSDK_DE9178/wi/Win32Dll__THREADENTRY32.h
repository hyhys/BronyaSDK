#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace MiHoYo::SDK {
namespace offsets {
struct Win32Dll__THREADENTRY32_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7996u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dwSize = 0x0u;
    static constexpr ::std::size_t kField_cntUsage = 0x4u;
    static constexpr ::std::size_t kField_th32ThreadID = 0x8u;
    static constexpr ::std::size_t kField_th32OwnerProcessID = 0xCu;
    static constexpr ::std::size_t kField_tpBasePri = 0x10u;
    static constexpr ::std::size_t kField_tpDeltaPri = 0x14u;
    static constexpr ::std::size_t kField_dwFlags = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Win32Dll__THREADENTRY32_TypeDefinitionIndex = 7996u;
#pragma pack(push, 1)
struct Win32Dll__THREADENTRY32 {
    ::System::UInt32 dwSize; // 0x0
    ::System::UInt32 cntUsage; // 0x4
    ::System::UInt32 th32ThreadID; // 0x8
    ::System::UInt32 th32OwnerProcessID; // 0xC
    ::System::UInt32 tpBasePri; // 0x10
    ::System::UInt32 tpDeltaPri; // 0x14
    ::System::UInt32 dwFlags; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Win32Dll__THREADENTRY32) == 0x1C, "Win32Dll__THREADENTRY32 size mismatch");
static_assert(offsetof(Win32Dll__THREADENTRY32, dwSize) == 0x0, "Win32Dll__THREADENTRY32.dwSize offset mismatch");
static_assert(offsetof(Win32Dll__THREADENTRY32, cntUsage) == 0x4, "Win32Dll__THREADENTRY32.cntUsage offset mismatch");
static_assert(offsetof(Win32Dll__THREADENTRY32, th32ThreadID) == 0x8, "Win32Dll__THREADENTRY32.th32ThreadID offset mismatch");
static_assert(offsetof(Win32Dll__THREADENTRY32, th32OwnerProcessID) == 0xC, "Win32Dll__THREADENTRY32.th32OwnerProcessID offset mismatch");
static_assert(offsetof(Win32Dll__THREADENTRY32, tpBasePri) == 0x10, "Win32Dll__THREADENTRY32.tpBasePri offset mismatch");
static_assert(offsetof(Win32Dll__THREADENTRY32, tpDeltaPri) == 0x14, "Win32Dll__THREADENTRY32.tpDeltaPri offset mismatch");
static_assert(offsetof(Win32Dll__THREADENTRY32, dwFlags) == 0x18, "Win32Dll__THREADENTRY32.dwFlags offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
