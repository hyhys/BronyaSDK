#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LevelLittleGameLoadType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18122u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LevelLittleGameLoadType : ::System::Int32 {
    Default = 0,
    Custom = 1,
    GroupProperty = 2,
};
static_assert(sizeof(LevelLittleGameLoadType) == 0x4, "LevelLittleGameLoadType enum size mismatch");
} // namespace RPG::GameCore
