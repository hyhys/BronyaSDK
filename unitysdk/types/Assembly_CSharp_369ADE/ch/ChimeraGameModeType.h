#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ChimeraGameModeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66052u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraGameModeType : ::System::Int32 {
    None = 0,
    Normal = 1,
    Endless = 2,
};
static_assert(sizeof(ChimeraGameModeType) == 0x4, "ChimeraGameModeType enum size mismatch");
} // namespace RPG::Client
