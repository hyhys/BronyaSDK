#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct EnvWindReceiverMonoPlugin__ReceiverMaterialType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74258u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EnvWindReceiverMonoPlugin__ReceiverMaterialType : ::System::Int32 {
    Flag = 0,
    Plant = 1,
    Others = 2,
};
static_assert(sizeof(EnvWindReceiverMonoPlugin__ReceiverMaterialType) == 0x4, "EnvWindReceiverMonoPlugin__ReceiverMaterialType enum size mismatch");
} // namespace RPG::Client
