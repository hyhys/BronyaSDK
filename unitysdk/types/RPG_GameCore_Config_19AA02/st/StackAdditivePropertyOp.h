#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct StackAdditivePropertyOp_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16615u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StackAdditivePropertyOp : ::System::Int32 {
    Add = 1,
    Set = 2,
};
static_assert(sizeof(StackAdditivePropertyOp) == 0x4, "StackAdditivePropertyOp enum size mismatch");
} // namespace RPG::GameCore
