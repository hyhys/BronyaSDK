#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LittleGameSandboxVolumePriority_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19713u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LittleGameSandboxVolumePriority : ::System::Int32 {
    Standard = 0,
    Isolated = 1,
};
static_assert(sizeof(LittleGameSandboxVolumePriority) == 0x4, "LittleGameSandboxVolumePriority enum size mismatch");
} // namespace RPG::GameCore
