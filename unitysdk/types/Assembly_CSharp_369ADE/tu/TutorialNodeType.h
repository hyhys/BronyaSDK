#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TutorialNodeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71349u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TutorialNodeType : ::System::Int32 {
    UI2D = 0,
    UI3D = 1,
    Scene3D = 2,
    Custom = 3,
};
static_assert(sizeof(TutorialNodeType) == 0x4, "TutorialNodeType enum size mismatch");
} // namespace RPG::Client
