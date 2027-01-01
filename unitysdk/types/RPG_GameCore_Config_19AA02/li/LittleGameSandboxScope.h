#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LittleGameSandboxScope_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19709u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LittleGameSandboxScope : ::System::Int32 {
    Disabled = 0,
    Container = 1,
    Instance = 2,
    Active = 3,
    Manual = 4,
    OuterCustom = 5,
};
static_assert(sizeof(LittleGameSandboxScope) == 0x4, "LittleGameSandboxScope enum size mismatch");
} // namespace RPG::GameCore
