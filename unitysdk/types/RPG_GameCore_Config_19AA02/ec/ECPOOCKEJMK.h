#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct ECPOOCKEJMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25997u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DBALOLNOLGL = 0x0u;
    static constexpr ::std::size_t kField_FMJPMFEDIJL = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECPOOCKEJMK_TypeDefinitionIndex = 25997u;
#pragma pack(push, 1)
struct ECPOOCKEJMK {
    ::System::UInt32 DBALOLNOLGL; // 0x0
    ::System::UInt32 FMJPMFEDIJL; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECPOOCKEJMK) == 0x8, "ECPOOCKEJMK size mismatch");
static_assert(offsetof(ECPOOCKEJMK, DBALOLNOLGL) == 0x0, "ECPOOCKEJMK.DBALOLNOLGL offset mismatch");
static_assert(offsetof(ECPOOCKEJMK, FMJPMFEDIJL) == 0x4, "ECPOOCKEJMK.FMJPMFEDIJL offset mismatch");
UNITYSDK_DIAG_POP
