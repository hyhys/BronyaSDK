#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct WolfBroPuzzleBoard__EPuzzlePhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83330u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WolfBroPuzzleBoard__EPuzzlePhase : ::System::Int32 {
    None = 0,
    Startup = 1,
    Activity = 2,
    Shutdown = 3,
};
static_assert(sizeof(WolfBroPuzzleBoard__EPuzzlePhase) == 0x4, "WolfBroPuzzleBoard__EPuzzlePhase enum size mismatch");
} // namespace RPG::Client::Prop
