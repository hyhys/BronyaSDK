#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ForbidSelectReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59351u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ForbidSelectReason : ::System::Int32 {
    Default = 1,
    Confine = 2,
};
static_assert(sizeof(ForbidSelectReason) == 0x4, "ForbidSelectReason enum size mismatch");
} // namespace RPG::GameCore
