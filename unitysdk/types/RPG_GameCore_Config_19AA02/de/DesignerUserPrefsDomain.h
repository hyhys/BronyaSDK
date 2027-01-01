#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DesignerUserPrefsDomain_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25669u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DesignerUserPrefsDomain : ::System::Int32 {
    GameLogin = 0,
    LocalDevice = 1,
};
static_assert(sizeof(DesignerUserPrefsDomain) == 0x4, "DesignerUserPrefsDomain enum size mismatch");
} // namespace RPG::GameCore
