#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct AvatarEffectInfo__EExecutionOrder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39176u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AvatarEffectInfo__EExecutionOrder : ::System::Int32 {
    Default = 0,
    LightMode = 1,
};
static_assert(sizeof(AvatarEffectInfo__EExecutionOrder) == 0x4, "AvatarEffectInfo__EExecutionOrder enum size mismatch");
} // namespace RPG::CustomRP
