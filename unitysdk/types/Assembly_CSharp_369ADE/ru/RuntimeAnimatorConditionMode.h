#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RuntimeAnimatorConditionMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71985u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RuntimeAnimatorConditionMode : ::System::Int32 {
    If = 1,
    IfNot = 2,
    Greater = 3,
    Less = 4,
    Equals = 6,
    NotEqual = 7,
};
static_assert(sizeof(RuntimeAnimatorConditionMode) == 0x4, "RuntimeAnimatorConditionMode enum size mismatch");
} // namespace RPG::Client
