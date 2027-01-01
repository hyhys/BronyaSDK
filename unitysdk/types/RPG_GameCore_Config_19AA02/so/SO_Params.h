#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SO_Params_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25585u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SO_Params : ::System::Int32 {
    Custom = 0,
    UseComponent = 1,
    BornSmartOjbect = 2,
};
static_assert(sizeof(SO_Params) == 0x4, "SO_Params enum size mismatch");
} // namespace RPG::GameCore
