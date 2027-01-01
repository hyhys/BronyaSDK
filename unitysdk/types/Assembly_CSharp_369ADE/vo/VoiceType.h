#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct VoiceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63936u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VoiceType : ::System::Int32 {
    None = 0,
    Healing = 1,
    JoinTeam = 2,
};
static_assert(sizeof(VoiceType) == 0x4, "VoiceType enum size mismatch");
} // namespace RPG::Client
