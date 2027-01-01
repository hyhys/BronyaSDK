#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ElationEchoPointUIType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25763u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ElationEchoPointUIType : ::System::Int32 {
    Default = 0,
    Nihilux = 1,
};
static_assert(sizeof(ElationEchoPointUIType) == 0x4, "ElationEchoPointUIType enum size mismatch");
} // namespace RPG::GameCore
