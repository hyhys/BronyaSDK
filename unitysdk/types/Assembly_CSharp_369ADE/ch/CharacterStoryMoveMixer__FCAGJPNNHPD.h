#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline {
namespace offsets {
struct CharacterStoryMoveMixer__FCAGJPNNHPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49890u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GAFENHHEBPG = 0x0u;
    static constexpr ::std::size_t kField_FLBGELFEBCK = 0x8u;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterStoryMoveMixer__FCAGJPNNHPD_TypeDefinitionIndex = 49890u;
#pragma pack(push, 1)
struct CharacterStoryMoveMixer__FCAGJPNNHPD {
    ::System::Double GAFENHHEBPG; // 0x0
    ::System::Int32 FLBGELFEBCK; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::RPGTools::Timeline::CharacterStoryMoveData__FootstepKeyframe* EABKOHGCHFP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterStoryMoveMixer__FCAGJPNNHPD) == 0x18, "CharacterStoryMoveMixer__FCAGJPNNHPD size mismatch");
static_assert(offsetof(CharacterStoryMoveMixer__FCAGJPNNHPD, GAFENHHEBPG) == 0x0, "CharacterStoryMoveMixer__FCAGJPNNHPD.GAFENHHEBPG offset mismatch");
static_assert(offsetof(CharacterStoryMoveMixer__FCAGJPNNHPD, FLBGELFEBCK) == 0x8, "CharacterStoryMoveMixer__FCAGJPNNHPD.FLBGELFEBCK offset mismatch");
static_assert(offsetof(CharacterStoryMoveMixer__FCAGJPNNHPD, EABKOHGCHFP) == 0x10, "CharacterStoryMoveMixer__FCAGJPNNHPD.EABKOHGCHFP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
