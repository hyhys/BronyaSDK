#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PhotoGraphSettingDisplayOptionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19860u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PhotoGraphSettingDisplayOptionType : ::System::Int32 {
    Unknown = 0,
    All = 1,
    FirstPerspectiveOnly = 2,
    ThirdPerspectiveOnly = 3,
};
static_assert(sizeof(PhotoGraphSettingDisplayOptionType) == 0x4, "PhotoGraphSettingDisplayOptionType enum size mismatch");
} // namespace RPG::GameCore
