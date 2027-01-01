#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct StageBGMType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25962u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StageBGMType : ::System::Int32 {
    Low = 0,
    High = 1,
};
static_assert(sizeof(StageBGMType) == 0x4, "StageBGMType enum size mismatch");
} // namespace RPG::GameCore
