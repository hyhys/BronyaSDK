#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AnniversaryCollectionPanelEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13093u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AnniversaryCollectionPanelEnum : ::System::Int32 {
    None = 0,
    SignIn = 1,
    BookActivity = 2,
    Shopping = 3,
    WebActivity = 4,
    InGameActivity = 5,
    LiveStreamActivity = 6,
    RoleActivity = 7,
};
static_assert(sizeof(AnniversaryCollectionPanelEnum) == 0x4, "AnniversaryCollectionPanelEnum enum size mismatch");
} // namespace RPG::GameCore
