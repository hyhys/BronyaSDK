#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct EnvWindReceiverMonoPlugin__ReceiverWindType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74259u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EnvWindReceiverMonoPlugin__ReceiverWindType : ::System::Int32 {
    Dynamic = 0,
    Static = 1,
};
static_assert(sizeof(EnvWindReceiverMonoPlugin__ReceiverWindType) == 0x4, "EnvWindReceiverMonoPlugin__ReceiverWindType enum size mismatch");
} // namespace RPG::Client
