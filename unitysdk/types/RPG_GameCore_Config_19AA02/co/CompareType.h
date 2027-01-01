#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CompareType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17051u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CompareType : ::System::Int32 {
    Unknow = 0,
    Greater = 1,
    GreaterEqual = 2,
    NotEqual = 3,
    Equal = 4,
    LessEqual = 5,
    Less = 6,
};
static_assert(sizeof(CompareType) == 0x4, "CompareType enum size mismatch");
} // namespace RPG::GameCore
