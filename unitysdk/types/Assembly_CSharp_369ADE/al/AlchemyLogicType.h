#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct AlchemyLogicType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82843u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AlchemyLogicType : ::System::Int32 {
    None = 0,
    Color1 = 1,
    Color2 = 2,
    ColorMix = 3,
};
static_assert(sizeof(AlchemyLogicType) == 0x4, "AlchemyLogicType enum size mismatch");
} // namespace RPG::Client::Prop
