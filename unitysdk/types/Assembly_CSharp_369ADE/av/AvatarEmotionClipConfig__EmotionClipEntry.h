#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/em/EmotionID.h"

namespace RPG::Client {
namespace offsets {
struct AvatarEmotionClipConfig__EmotionClipEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72578u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EmotionID = 0x0u;
    static constexpr ::std::size_t kField_EmotionClipPath = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarEmotionClipConfig__EmotionClipEntry_TypeDefinitionIndex = 72578u;
#pragma pack(push, 1)
struct AvatarEmotionClipConfig__EmotionClipEntry {
    ::RPG::GameCore::EmotionID EmotionID; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* EmotionClipPath; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarEmotionClipConfig__EmotionClipEntry) == 0x10, "AvatarEmotionClipConfig__EmotionClipEntry size mismatch");
static_assert(offsetof(AvatarEmotionClipConfig__EmotionClipEntry, EmotionID) == 0x0, "AvatarEmotionClipConfig__EmotionClipEntry.EmotionID offset mismatch");
static_assert(offsetof(AvatarEmotionClipConfig__EmotionClipEntry, EmotionClipPath) == 0x8, "AvatarEmotionClipConfig__EmotionClipEntry.EmotionClipPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
