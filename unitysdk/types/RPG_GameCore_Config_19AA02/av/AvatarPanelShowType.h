#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AvatarPanelShowType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25791u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AvatarPanelShowType : ::System::Int32 {
    All = 0,
    CasterOnly = 1,
    HideCustom = 2,
    ShowCustom = 3,
};
static_assert(sizeof(AvatarPanelShowType) == 0x4, "AvatarPanelShowType enum size mismatch");
} // namespace RPG::GameCore
