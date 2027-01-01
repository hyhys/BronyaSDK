#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct LittleGameSandboxValidationSeverity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63058u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LittleGameSandboxValidationSeverity : ::System::Int32 {
    Warning = 0,
    Error = 1,
};
static_assert(sizeof(LittleGameSandboxValidationSeverity) == 0x4, "LittleGameSandboxValidationSeverity enum size mismatch");
} // namespace RPG::Client
