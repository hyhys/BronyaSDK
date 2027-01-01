#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TutorialGuideViewNodeComponentType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71359u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TutorialGuideViewNodeComponentType : ::System::Int32 {
    Text = 0,
    Image = 1,
    MonoIncontrolTip = 2,
    Recttransform = 3,
};
static_assert(sizeof(TutorialGuideViewNodeComponentType) == 0x4, "TutorialGuideViewNodeComponentType enum size mismatch");
} // namespace RPG::Client
