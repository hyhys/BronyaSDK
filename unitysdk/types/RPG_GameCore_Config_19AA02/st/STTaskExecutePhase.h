#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct STTaskExecutePhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25744u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class STTaskExecutePhase : ::System::Int32 {
    Enter = 0,
    Exit = 1,
};
static_assert(sizeof(STTaskExecutePhase) == 0x4, "STTaskExecutePhase enum size mismatch");
} // namespace RPG::GameCore
