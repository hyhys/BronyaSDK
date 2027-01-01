#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ActivityTimeModuleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11581u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActivityTimeModuleType : ::System::Int32 {
    Normal = 0,
    Reuse = 1,
    Forever = 2,
};
static_assert(sizeof(ActivityTimeModuleType) == 0x4, "ActivityTimeModuleType enum size mismatch");
} // namespace RPG::GameCore
