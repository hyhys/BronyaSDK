#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct DrinkMakerCheersTagUIState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66252u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DrinkMakerCheersTagUIState : ::System::Int32 {
    Normal = 0,
    Correct = 1,
    Wrong = 2,
};
static_assert(sizeof(DrinkMakerCheersTagUIState) == 0x4, "DrinkMakerCheersTagUIState enum size mismatch");
} // namespace RPG::Client
