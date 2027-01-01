#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PerformanceLoadType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10787u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PerformanceLoadType : ::System::Int32 {
    ByScreenTransfer = 0,
    AlwaysAsync = 1,
    AlwaysSync = 2,
    InValid = 99,
};
static_assert(sizeof(PerformanceLoadType) == 0x4, "PerformanceLoadType enum size mismatch");
} // namespace RPG::GameCore
