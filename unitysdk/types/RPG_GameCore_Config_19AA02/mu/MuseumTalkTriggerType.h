#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MuseumTalkTriggerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14775u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MuseumTalkTriggerType : ::System::Int32 {
    Unknown = 0,
    EnterOpenDay = 1,
    Market = 3,
    ReturnOpenDay = 4,
};
static_assert(sizeof(MuseumTalkTriggerType) == 0x4, "MuseumTalkTriggerType enum size mismatch");
} // namespace RPG::GameCore
