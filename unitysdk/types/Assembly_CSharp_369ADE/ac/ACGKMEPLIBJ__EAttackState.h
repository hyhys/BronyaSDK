#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct ACGKMEPLIBJ__EAttackState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71830u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ACGKMEPLIBJ__EAttackState : ::System::Int32 {
    Normal = 0,
    ActiveAttack = 1,
};
static_assert(sizeof(ACGKMEPLIBJ__EAttackState) == 0x4, "ACGKMEPLIBJ__EAttackState enum size mismatch");
