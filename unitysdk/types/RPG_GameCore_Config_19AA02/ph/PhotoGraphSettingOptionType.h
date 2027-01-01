#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PhotoGraphSettingOptionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19859u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PhotoGraphSettingOptionType : ::System::Int32 {
    Unknown = 0,
    Toggle = 1,
    Switch = 2,
};
static_assert(sizeof(PhotoGraphSettingOptionType) == 0x4, "PhotoGraphSettingOptionType enum size mismatch");
} // namespace RPG::GameCore
