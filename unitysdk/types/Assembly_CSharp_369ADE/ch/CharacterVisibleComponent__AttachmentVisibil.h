#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CharacterVisibleComponent__AttachmentVisibilityInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59575u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AttachmentName = 0x0u;
    static constexpr ::std::size_t kField_Visible = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterVisibleComponent__AttachmentVisibilityInfo_TypeDefinitionIndex = 59575u;
#pragma pack(push, 1)
struct CharacterVisibleComponent__AttachmentVisibilityInfo {
    ::System::String* AttachmentName; // 0x0
    ::System::Boolean Visible; // 0x8
    ::std::uint8_t _tail_pad_0x9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterVisibleComponent__AttachmentVisibilityInfo) == 0x10, "CharacterVisibleComponent__AttachmentVisibilityInfo size mismatch");
static_assert(offsetof(CharacterVisibleComponent__AttachmentVisibilityInfo, AttachmentName) == 0x0, "CharacterVisibleComponent__AttachmentVisibilityInfo.AttachmentName offset mismatch");
static_assert(offsetof(CharacterVisibleComponent__AttachmentVisibilityInfo, Visible) == 0x8, "CharacterVisibleComponent__AttachmentVisibilityInfo.Visible offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
