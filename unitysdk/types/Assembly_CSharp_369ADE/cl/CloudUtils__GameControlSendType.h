#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CloudUtils__GameControlSendType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62282u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CloudUtils__GameControlSendType : ::System::Int32 {
    UIPos = 48,
};
static_assert(sizeof(CloudUtils__GameControlSendType) == 0x4, "CloudUtils__GameControlSendType enum size mismatch");
} // namespace RPG::Client
