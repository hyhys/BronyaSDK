#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ForceKillShowType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19027u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ForceKillShowType : ::System::Int32 {
    Default = 0,
    OnlyMark = 1,
};
static_assert(sizeof(ForceKillShowType) == 0x4, "ForceKillShowType enum size mismatch");
} // namespace RPG::GameCore
