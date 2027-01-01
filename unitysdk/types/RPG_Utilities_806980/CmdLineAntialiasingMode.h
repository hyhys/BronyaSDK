#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CmdLineAntialiasingMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36894u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CmdLineAntialiasingMode : ::System::Int32 {
    Off = 0,
    TAA = 1,
    FXAA = 2,
};
static_assert(sizeof(CmdLineAntialiasingMode) == 0x4, "CmdLineAntialiasingMode enum size mismatch");
} // namespace RPG::Client
