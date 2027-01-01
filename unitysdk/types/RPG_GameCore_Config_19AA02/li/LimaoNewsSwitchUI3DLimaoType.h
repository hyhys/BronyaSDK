#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct LimaoNewsSwitchUI3DLimaoType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10626u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LimaoNewsSwitchUI3DLimaoType : ::System::Int32 {
    FadeInAndFadeOut = 0,
    Immediate = 1,
    OnlyFadeIn = 2,
    OnlyFadeOut = 3,
};
static_assert(sizeof(LimaoNewsSwitchUI3DLimaoType) == 0x4, "LimaoNewsSwitchUI3DLimaoType enum size mismatch");
} // namespace RPG::Client
