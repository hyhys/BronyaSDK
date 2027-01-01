#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonopolyEffectShowType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69349u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonopolyEffectShowType : ::System::Int32 {
    Silent = 0,
    Toast = 1,
    Effect = 2,
    EffectOnCurCell = 3,
};
static_assert(sizeof(MonopolyEffectShowType) == 0x4, "MonopolyEffectShowType enum size mismatch");
} // namespace RPG::Client
