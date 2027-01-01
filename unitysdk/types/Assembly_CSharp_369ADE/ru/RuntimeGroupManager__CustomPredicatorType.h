#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct RuntimeGroupManager__CustomPredicatorType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64647u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RuntimeGroupManager__CustomPredicatorType : ::System::Int32 {
    None = 0,
    WolfBro = 1,
    SpaceRotate = 2,
    FiveDim = 3,
    PlatformQuality = 4,
    LittleGameSandbox = 5,
};
static_assert(sizeof(RuntimeGroupManager__CustomPredicatorType) == 0x4, "RuntimeGroupManager__CustomPredicatorType enum size mismatch");
} // namespace RPG::Client
