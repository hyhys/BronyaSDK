#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct EnvWindReceiverMonoPlugin__WindDirectionUpdateMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74256u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EnvWindReceiverMonoPlugin__WindDirectionUpdateMode : ::System::Int32 {
    PerFrame = 0,
    OnEnableOnly = 1,
};
static_assert(sizeof(EnvWindReceiverMonoPlugin__WindDirectionUpdateMode) == 0x4, "EnvWindReceiverMonoPlugin__WindDirectionUpdateMode enum size mismatch");
} // namespace RPG::Client
