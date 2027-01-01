#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceOwlbertAnimType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19150u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CakeRaceOwlbertAnimType : ::System::Int32 {
    Unknown = 0,
    Single = 1,
    FadeGroup = 2,
};
static_assert(sizeof(CakeRaceOwlbertAnimType) == 0x4, "CakeRaceOwlbertAnimType enum size mismatch");
} // namespace RPG::GameCore
