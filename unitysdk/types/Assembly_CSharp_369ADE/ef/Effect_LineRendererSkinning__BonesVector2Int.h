#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct Effect_LineRendererSkinning__BonesVector2Int_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73696u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UpNum = 0x0u;
    static constexpr ::std::size_t kField_DownNum = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_LineRendererSkinning__BonesVector2Int_TypeDefinitionIndex = 73696u;
#pragma pack(push, 1)
struct Effect_LineRendererSkinning__BonesVector2Int {
    ::System::Int32 UpNum; // 0x0
    ::System::Int32 DownNum; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_LineRendererSkinning__BonesVector2Int) == 0x8, "Effect_LineRendererSkinning__BonesVector2Int size mismatch");
static_assert(offsetof(Effect_LineRendererSkinning__BonesVector2Int, UpNum) == 0x0, "Effect_LineRendererSkinning__BonesVector2Int.UpNum offset mismatch");
static_assert(offsetof(Effect_LineRendererSkinning__BonesVector2Int, DownNum) == 0x4, "Effect_LineRendererSkinning__BonesVector2Int.DownNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
