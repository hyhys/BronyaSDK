#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ChimeraLastPhaseCompleteStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66053u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraLastPhaseCompleteStatus : ::System::Int32 {
    None = 0,
    Justsoso = 1,
    Complete = 2,
    Perfect = 3,
};
static_assert(sizeof(ChimeraLastPhaseCompleteStatus) == 0x4, "ChimeraLastPhaseCompleteStatus enum size mismatch");
} // namespace RPG::Client
