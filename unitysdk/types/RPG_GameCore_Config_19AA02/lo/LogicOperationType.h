#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LogicOperationType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17052u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LogicOperationType : ::System::Int32 {
    Unknow = 0,
    And = 1,
    Or = 2,
    Not = 3,
};
static_assert(sizeof(LogicOperationType) == 0x4, "LogicOperationType enum size mismatch");
} // namespace RPG::GameCore
