#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LogSamplerParamType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18946u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LogSamplerParamType : ::System::Int32 {
    Int = 0,
    Uint = 1,
    String = 2,
    FixPoint = 3,
    Bool = 4,
    Byte = 5,
    HashedString = 6,
    TaskContext = 7,
    Entity = 8,
    Ability = 9,
    Modifier = 10,
    TurnState = 11,
};
static_assert(sizeof(LogSamplerParamType) == 0x4, "LogSamplerParamType enum size mismatch");
} // namespace RPG::GameCore
