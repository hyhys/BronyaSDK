#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftDiyViewEventType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84303u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MechCraftDiyViewEventType : ::System::Int32 {
    RequestConfirmExit = 0,
    RequestClose = 1,
    PlayLeftListFadeIn = 2,
    PlayRightListFadeIn = 3,
};
static_assert(sizeof(MechCraftDiyViewEventType) == 0x4, "MechCraftDiyViewEventType enum size mismatch");
} // namespace RPG::Client::MechCraft::ViewModel
