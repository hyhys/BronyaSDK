#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct Effect_DynamicWavesManager__IntervalState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73637u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Effect_DynamicWavesManager__IntervalState : ::System::Int32 {
    NonUpdate = 0,
    Update = 1,
    SpecialUpdate = 2,
};
static_assert(sizeof(Effect_DynamicWavesManager__IntervalState) == 0x4, "Effect_DynamicWavesManager__IntervalState enum size mismatch");
} // namespace RPG::Client
