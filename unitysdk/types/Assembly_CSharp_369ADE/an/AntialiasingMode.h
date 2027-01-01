#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AntialiasingMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71069u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AntialiasingMode : ::System::Int32 {
    Off = 0,
    TAA = 1,
    FXAA = 2,
};
static_assert(sizeof(AntialiasingMode) == 0x4, "AntialiasingMode enum size mismatch");
} // namespace RPG::Client
