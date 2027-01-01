#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct LittleGameSandboxCompletionResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63101u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LittleGameSandboxCompletionResult : ::System::Int32 {
    Completed = 0,
    Cancelled = 1,
    Failed = 2,
};
static_assert(sizeof(LittleGameSandboxCompletionResult) == 0x4, "LittleGameSandboxCompletionResult enum size mismatch");
} // namespace RPG::Client
