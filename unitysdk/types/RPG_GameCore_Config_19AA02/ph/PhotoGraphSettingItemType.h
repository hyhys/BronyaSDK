#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PhotoGraphSettingItemType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19858u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PhotoGraphSettingItemType : ::System::Int32 {
    Unknown = 0,
    LookAtCamera = 1,
    HideCharacter = 2,
    HideUID = 3,
    HideLogo = 4,
    HideHighLight = 5,
    BodyBackFace = 6,
    DefaultFirstPerspective = 7,
    HidePet = 8,
};
static_assert(sizeof(PhotoGraphSettingItemType) == 0x4, "PhotoGraphSettingItemType enum size mismatch");
} // namespace RPG::GameCore
