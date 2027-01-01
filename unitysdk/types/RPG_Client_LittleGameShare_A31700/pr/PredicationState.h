#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGameShare {
namespace offsets {
struct PredicationState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38508u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PredicationState : ::System::Int32 {
    Unknown = 0,
    Predicating = 1,
    Rollback = 2,
};
static_assert(sizeof(PredicationState) == 0x4, "PredicationState enum size mismatch");
} // namespace RPG::Client::LittleGameShare
