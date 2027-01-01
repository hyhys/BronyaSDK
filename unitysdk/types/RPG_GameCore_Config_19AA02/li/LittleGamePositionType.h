#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LittleGamePositionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25676u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LittleGamePositionType : ::System::Int32 {
    SmartObjectAgent = 0,
    TargetPosition = 1,
};
static_assert(sizeof(LittleGamePositionType) == 0x4, "LittleGamePositionType enum size mismatch");
} // namespace RPG::GameCore
