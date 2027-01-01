#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Spine::Unity {
namespace offsets {
struct SettingsTriState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47006u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SettingsTriState : ::System::Int32 {
    Disable = 0,
    Enable = 1,
    UseGlobalSetting = 2,
};
static_assert(sizeof(SettingsTriState) == 0x4, "SettingsTriState enum size mismatch");
} // namespace Spine::Unity
