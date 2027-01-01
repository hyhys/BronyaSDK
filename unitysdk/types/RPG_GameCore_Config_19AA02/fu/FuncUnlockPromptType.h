#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FuncUnlockPromptType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13743u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FuncUnlockPromptType : ::System::Int32 {
    None = 0,
    Entrance = 1,
    Equipment = 2,
    Cocoon = 3,
    Handbook = 4,
};
static_assert(sizeof(FuncUnlockPromptType) == 0x4, "FuncUnlockPromptType enum size mismatch");
} // namespace RPG::GameCore
