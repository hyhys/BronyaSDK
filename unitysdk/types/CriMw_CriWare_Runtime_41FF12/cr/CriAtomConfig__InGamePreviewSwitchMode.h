#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace CriWare {
namespace offsets {
struct CriAtomConfig__InGamePreviewSwitchMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41788u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CriAtomConfig__InGamePreviewSwitchMode : ::System::Int32 {
    Disable = 0,
    Enable = 1,
    FollowBuildSetting = 2,
    Default = 3,
};
static_assert(sizeof(CriAtomConfig__InGamePreviewSwitchMode) == 0x4, "CriAtomConfig__InGamePreviewSwitchMode enum size mismatch");
} // namespace CriWare
