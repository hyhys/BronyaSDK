#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ClockParkScriptType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11503u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ClockParkScriptType : ::System::Int32 {
    Normal = 1,
    Endless = 2,
};
static_assert(sizeof(ClockParkScriptType) == 0x4, "ClockParkScriptType enum size mismatch");
} // namespace RPG::GameCore
