#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct IKHitReaction__HIOGNCEAINF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71611u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JCEMEPFNBDM = 0x0u;
    static constexpr ::std::size_t kField_OIKAFBJJOBE = 0x2u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKHitReaction__HIOGNCEAINF_TypeDefinitionIndex = 71611u;
#pragma pack(push, 1)
struct IKHitReaction__HIOGNCEAINF {
    ::System::UInt16 JCEMEPFNBDM; // 0x0
    ::System::UInt16 OIKAFBJJOBE; // 0x2
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKHitReaction__HIOGNCEAINF) == 0x4, "IKHitReaction__HIOGNCEAINF size mismatch");
static_assert(offsetof(IKHitReaction__HIOGNCEAINF, JCEMEPFNBDM) == 0x0, "IKHitReaction__HIOGNCEAINF.JCEMEPFNBDM offset mismatch");
static_assert(offsetof(IKHitReaction__HIOGNCEAINF, OIKAFBJJOBE) == 0x2, "IKHitReaction__HIOGNCEAINF.OIKAFBJJOBE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
