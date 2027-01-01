#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KMIAMFOMFHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43799u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OOPKIKDJLOK = 0x0u;
    static constexpr ::std::size_t kField_LPEHHMHPCMG = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMIAMFOMFHF_TypeDefinitionIndex = 43799u;
#pragma pack(push, 1)
struct KMIAMFOMFHF {
    ::System::UInt32 OOPKIKDJLOK; // 0x0
    ::System::UInt32 LPEHHMHPCMG; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMIAMFOMFHF) == 0x8, "KMIAMFOMFHF size mismatch");
static_assert(offsetof(KMIAMFOMFHF, OOPKIKDJLOK) == 0x0, "KMIAMFOMFHF.OOPKIKDJLOK offset mismatch");
static_assert(offsetof(KMIAMFOMFHF, LPEHHMHPCMG) == 0x4, "KMIAMFOMFHF.LPEHHMHPCMG offset mismatch");
UNITYSDK_DIAG_POP
