#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ServerEffectSourceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18298u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ServerEffectSourceType : ::System::Int32 {
    Unknow = 0,
    Rogue = 1,
};
static_assert(sizeof(ServerEffectSourceType) == 0x4, "ServerEffectSourceType enum size mismatch");
} // namespace RPG::GameCore
