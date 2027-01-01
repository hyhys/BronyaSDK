#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct Effect_LineRendererSkinning__PHJJJKEFDBB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73697u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KNBAKCJHFJI = 0x0u;
    static constexpr ::std::size_t kField_LGODKGBLIJO = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_LineRendererSkinning__PHJJJKEFDBB_TypeDefinitionIndex = 73697u;
#pragma pack(push, 1)
struct Effect_LineRendererSkinning__PHJJJKEFDBB {
    ::System::Int32 KNBAKCJHFJI; // 0x0
    ::System::Single LGODKGBLIJO; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_LineRendererSkinning__PHJJJKEFDBB) == 0x8, "Effect_LineRendererSkinning__PHJJJKEFDBB size mismatch");
static_assert(offsetof(Effect_LineRendererSkinning__PHJJJKEFDBB, KNBAKCJHFJI) == 0x0, "Effect_LineRendererSkinning__PHJJJKEFDBB.KNBAKCJHFJI offset mismatch");
static_assert(offsetof(Effect_LineRendererSkinning__PHJJJKEFDBB, LGODKGBLIJO) == 0x4, "Effect_LineRendererSkinning__PHJJJKEFDBB.LGODKGBLIJO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
