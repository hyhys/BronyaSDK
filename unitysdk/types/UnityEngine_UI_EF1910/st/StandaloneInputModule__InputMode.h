#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::EventSystems {
namespace offsets {
struct StandaloneInputModule__InputMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6969u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StandaloneInputModule__InputMode : ::System::Int32 {
    Mouse = 0,
    Buttons = 1,
};
static_assert(sizeof(StandaloneInputModule__InputMode) == 0x4, "StandaloneInputModule__InputMode enum size mismatch");
} // namespace UnityEngine::EventSystems
