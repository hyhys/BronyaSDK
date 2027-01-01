#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SRDebugger::Services {
namespace offsets {
struct MihoyoOptionControlType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39646u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MihoyoOptionControlType : ::System::Int32 {
    Left = 1,
    Right = 2,
};
static_assert(sizeof(MihoyoOptionControlType) == 0x4, "MihoyoOptionControlType enum size mismatch");
} // namespace SRDebugger::Services
