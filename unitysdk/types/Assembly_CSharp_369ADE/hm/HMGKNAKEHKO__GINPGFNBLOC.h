#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

namespace offsets {
struct HMGKNAKEHKO__GINPGFNBLOC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56230u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PECPBEOHOJC = 0x0u;
    static constexpr ::std::size_t kField_KBKCPCDLDGO = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMGKNAKEHKO__GINPGFNBLOC_TypeDefinitionIndex = 56230u;
#pragma pack(push, 1)
struct HMGKNAKEHKO__GINPGFNBLOC {
    ::RPG::MVector3 PECPBEOHOJC; // 0x0
    ::System::Single KBKCPCDLDGO; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMGKNAKEHKO__GINPGFNBLOC) == 0x10, "HMGKNAKEHKO__GINPGFNBLOC size mismatch");
static_assert(offsetof(HMGKNAKEHKO__GINPGFNBLOC, PECPBEOHOJC) == 0x0, "HMGKNAKEHKO__GINPGFNBLOC.PECPBEOHOJC offset mismatch");
static_assert(offsetof(HMGKNAKEHKO__GINPGFNBLOC, KBKCPCDLDGO) == 0xC, "HMGKNAKEHKO__GINPGFNBLOC.KBKCPCDLDGO offset mismatch");
UNITYSDK_DIAG_POP
