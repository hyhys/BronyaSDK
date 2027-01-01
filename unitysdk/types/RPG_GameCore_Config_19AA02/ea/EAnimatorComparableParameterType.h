#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EAnimatorComparableParameterType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10797u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EAnimatorComparableParameterType : ::System::Int32 {
    Float = 0,
    Int = 1,
    Bool = 2,
};
static_assert(sizeof(EAnimatorComparableParameterType) == 0x4, "EAnimatorComparableParameterType enum size mismatch");
} // namespace RPG::GameCore
