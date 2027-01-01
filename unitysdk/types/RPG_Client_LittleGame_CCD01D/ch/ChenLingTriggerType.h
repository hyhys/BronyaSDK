#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ChenLing {
namespace offsets {
struct ChenLingTriggerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45543u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingTriggerType : ::System::Int32 {
    Invalid = 0,
    OnHit = 1,
};
static_assert(sizeof(ChenLingTriggerType) == 0x4, "ChenLingTriggerType enum size mismatch");
} // namespace RPG::Client::LittleGame::ChenLing
