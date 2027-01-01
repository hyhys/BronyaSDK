#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LimaoNewsOfficeEventAfterParamType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14462u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LimaoNewsOfficeEventAfterParamType : ::System::Int32 {
    None = 0,
    Raid = 1,
    StandalonePerformance = 2,
};
static_assert(sizeof(LimaoNewsOfficeEventAfterParamType) == 0x4, "LimaoNewsOfficeEventAfterParamType enum size mismatch");
} // namespace RPG::GameCore
