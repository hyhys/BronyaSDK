#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/al/AlchemyType.h"

namespace offsets {
struct ABJFFLEMKHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82844u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JIAOEIMMPBB = 0x0u;
    static constexpr ::std::size_t kField_NCNIPPEOPGP = 0x4u;
    static constexpr ::std::size_t kField_DAACINCDMFF = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABJFFLEMKHI_TypeDefinitionIndex = 82844u;
#pragma pack(push, 1)
struct ABJFFLEMKHI {
    ::System::Int32 JIAOEIMMPBB; // 0x0
    ::System::Int32 NCNIPPEOPGP; // 0x4
    ::RPG::Client::Prop::AlchemyType DAACINCDMFF; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABJFFLEMKHI) == 0xC, "ABJFFLEMKHI size mismatch");
static_assert(offsetof(ABJFFLEMKHI, JIAOEIMMPBB) == 0x0, "ABJFFLEMKHI.JIAOEIMMPBB offset mismatch");
static_assert(offsetof(ABJFFLEMKHI, NCNIPPEOPGP) == 0x4, "ABJFFLEMKHI.NCNIPPEOPGP offset mismatch");
static_assert(offsetof(ABJFFLEMKHI, DAACINCDMFF) == 0x8, "ABJFFLEMKHI.DAACINCDMFF offset mismatch");
UNITYSDK_DIAG_POP
