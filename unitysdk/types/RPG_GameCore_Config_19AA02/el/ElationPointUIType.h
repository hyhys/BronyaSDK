#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ElationPointUIType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25765u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ElationPointUIType : ::System::Int32 {
    Default = 0,
    Nihilux = 1,
};
static_assert(sizeof(ElationPointUIType) == 0x4, "ElationPointUIType enum size mismatch");
} // namespace RPG::GameCore
