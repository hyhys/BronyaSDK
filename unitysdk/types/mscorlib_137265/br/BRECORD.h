#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct BRECORD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 453u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pvRecord = 0x0u;
    static constexpr ::std::size_t kField_pRecInfo = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BRECORD_TypeDefinitionIndex = 453u;
#pragma pack(push, 1)
struct BRECORD {
    ::System::IntPtr pvRecord; // 0x0
    ::System::IntPtr pRecInfo; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BRECORD) == 0x10, "BRECORD size mismatch");
static_assert(offsetof(BRECORD, pvRecord) == 0x0, "BRECORD.pvRecord offset mismatch");
static_assert(offsetof(BRECORD, pRecInfo) == 0x8, "BRECORD.pRecInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
