#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChenLingStageType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11422u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingStageType : ::System::Int32 {
    Teaching = 0,
    Normal = 1,
    Endless = 2,
};
static_assert(sizeof(ChenLingStageType) == 0x4, "ChenLingStageType enum size mismatch");
} // namespace RPG::GameCore
