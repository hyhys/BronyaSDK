#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct StackWeakResistanceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25817u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StackWeakResistanceType : ::System::Int32 {
    Base = 0,
    Delta = 1,
};
static_assert(sizeof(StackWeakResistanceType) == 0x4, "StackWeakResistanceType enum size mismatch");
} // namespace RPG::GameCore
