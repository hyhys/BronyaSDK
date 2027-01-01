#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelJumpTextType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82912u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraDuelJumpTextType : ::System::Int32 {
    HP = 0,
    Attack = 1,
};
static_assert(sizeof(ChimeraDuelJumpTextType) == 0x4, "ChimeraDuelJumpTextType enum size mismatch");
} // namespace RPG::Client::Prop
