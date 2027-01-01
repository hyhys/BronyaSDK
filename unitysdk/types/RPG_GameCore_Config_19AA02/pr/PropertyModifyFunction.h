#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PropertyModifyFunction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16168u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PropertyModifyFunction : ::System::Int32 {
    Unknow = 0,
    Set = 1,
    Add = 2,
    Mul = 3,
    MinSet = 4,
    MaxSet = 5,
};
static_assert(sizeof(PropertyModifyFunction) == 0x4, "PropertyModifyFunction enum size mismatch");
} // namespace RPG::GameCore
