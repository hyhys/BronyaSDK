#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LogicOperation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10728u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LogicOperation : ::System::Int32 {
    None = 0,
    Or = 1,
    And = 2,
};
static_assert(sizeof(LogicOperation) == 0x4, "LogicOperation enum size mismatch");
} // namespace RPG::GameCore
