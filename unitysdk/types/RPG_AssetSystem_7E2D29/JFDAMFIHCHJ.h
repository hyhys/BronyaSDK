#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct JFDAMFIHCHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43197u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JELBNGBLFPO = 0x0u;
    static constexpr ::std::size_t kField_AJPCMEDPHNC = 0x8u;
    static constexpr ::std::size_t kField_EMMAGHCNBPH = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFDAMFIHCHJ_TypeDefinitionIndex = 43197u;
#pragma pack(push, 1)
struct JFDAMFIHCHJ {
    ::System::UInt64 JELBNGBLFPO; // 0x0
    ::System::Int32 AJPCMEDPHNC; // 0x8
    ::System::Int32 EMMAGHCNBPH; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFDAMFIHCHJ) == 0x10, "JFDAMFIHCHJ size mismatch");
static_assert(offsetof(JFDAMFIHCHJ, JELBNGBLFPO) == 0x0, "JFDAMFIHCHJ.JELBNGBLFPO offset mismatch");
static_assert(offsetof(JFDAMFIHCHJ, AJPCMEDPHNC) == 0x8, "JFDAMFIHCHJ.AJPCMEDPHNC offset mismatch");
static_assert(offsetof(JFDAMFIHCHJ, EMMAGHCNBPH) == 0xC, "JFDAMFIHCHJ.EMMAGHCNBPH offset mismatch");
UNITYSDK_DIAG_POP
