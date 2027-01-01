#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

namespace offsets {
struct OBBBGCHCDJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6315u;
    static constexpr ::std::size_t kSize = 0x34u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CPFJGMEMLGM = 0x0u;
    static constexpr ::std::size_t kField_BOHPLLMNCHE = 0xCu;
    static constexpr ::std::size_t kField_LJDHGFECMHJ = 0x18u;
    static constexpr ::std::size_t kField_NKDECDGECFL = 0x24u;
    static constexpr ::std::size_t kField_JBCFPAEELBL = 0x30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBBBGCHCDJB_TypeDefinitionIndex = 6315u;
#pragma pack(push, 1)
struct OBBBGCHCDJB {
    ::RPG::MVector3 CPFJGMEMLGM; // 0x0
    ::RPG::MVector3 BOHPLLMNCHE; // 0xC
    ::RPG::MVector3 LJDHGFECMHJ; // 0x18
    ::RPG::MVector3 NKDECDGECFL; // 0x24
    ::System::Single JBCFPAEELBL; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBBBGCHCDJB) == 0x34, "OBBBGCHCDJB size mismatch");
static_assert(offsetof(OBBBGCHCDJB, CPFJGMEMLGM) == 0x0, "OBBBGCHCDJB.CPFJGMEMLGM offset mismatch");
static_assert(offsetof(OBBBGCHCDJB, BOHPLLMNCHE) == 0xC, "OBBBGCHCDJB.BOHPLLMNCHE offset mismatch");
static_assert(offsetof(OBBBGCHCDJB, LJDHGFECMHJ) == 0x18, "OBBBGCHCDJB.LJDHGFECMHJ offset mismatch");
static_assert(offsetof(OBBBGCHCDJB, NKDECDGECFL) == 0x24, "OBBBGCHCDJB.NKDECDGECFL offset mismatch");
static_assert(offsetof(OBBBGCHCDJB, JBCFPAEELBL) == 0x30, "OBBBGCHCDJB.JBCFPAEELBL offset mismatch");
UNITYSDK_DIAG_POP
