#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoMaskSlider__FlashLoopAnimName_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75880u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoMaskSlider__FlashLoopAnimName : ::System::Int32 {
    EnergyPluginFlashLoop = 0,
    ShieldRecoverFlashLoop = 1,
};
static_assert(sizeof(MonoMaskSlider__FlashLoopAnimName) == 0x4, "MonoMaskSlider__FlashLoopAnimName enum size mismatch");
} // namespace RPG::Client
