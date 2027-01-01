#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct LogicStateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69809u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LogicStateType : ::System::Int32 {
    Idle = 0,
    InPerformance = 1,
    InWanfa_LIANJI = 2,
};
static_assert(sizeof(LogicStateType) == 0x4, "LogicStateType enum size mismatch");
} // namespace RPG::Client
