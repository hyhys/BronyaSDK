#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct PadsStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83389u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PadsStatus : ::System::Int32 {
    Init = 0,
    PreProcess = 1,
    WaitForSolving = 2,
    PuzzleSolving = 3,
    Completed = 4,
};
static_assert(sizeof(PadsStatus) == 0x4, "PadsStatus enum size mismatch");
} // namespace RPG::Client::Prop
