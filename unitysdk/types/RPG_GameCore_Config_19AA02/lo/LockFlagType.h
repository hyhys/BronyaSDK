#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct LockFlagType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10481u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LockFlagType : ::System::Int32 {
    Count = 0,
    OnOff = 1,
};
static_assert(sizeof(LockFlagType) == 0x4, "LockFlagType enum size mismatch");
} // namespace RPG::Client
