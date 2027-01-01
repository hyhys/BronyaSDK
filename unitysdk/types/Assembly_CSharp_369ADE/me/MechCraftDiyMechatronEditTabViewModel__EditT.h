#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftDiyMechatronEditTabViewModel__EditType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84302u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MechCraftDiyMechatronEditTabViewModel__EditType : ::System::Int32 {
    Pose = 0,
    PaintColor = 1,
    EffectColor = 2,
};
static_assert(sizeof(MechCraftDiyMechatronEditTabViewModel__EditType) == 0x4, "MechCraftDiyMechatronEditTabViewModel__EditType enum size mismatch");
} // namespace RPG::Client::MechCraft::ViewModel
