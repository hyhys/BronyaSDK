#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct AlchemyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82842u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AlchemyType : ::System::Int32 {
    Color1 = 1,
    Color2 = 2,
};
static_assert(sizeof(AlchemyType) == 0x4, "AlchemyType enum size mismatch");
} // namespace RPG::Client::Prop
