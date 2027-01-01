#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct EnvWindTriggerMonoPlugin__WindApplyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74262u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EnvWindTriggerMonoPlugin__WindApplyType : ::System::Int32 {
    Blend = 0,
    ForceReplace = 1,
};
static_assert(sizeof(EnvWindTriggerMonoPlugin__WindApplyType) == 0x4, "EnvWindTriggerMonoPlugin__WindApplyType enum size mismatch");
} // namespace RPG::Client
