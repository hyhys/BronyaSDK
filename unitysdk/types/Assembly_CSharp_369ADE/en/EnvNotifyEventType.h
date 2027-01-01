#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace EnviromentSystemV2Space {
namespace offsets {
struct EnvNotifyEventType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51228u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EnvNotifyEventType : ::System::Int32 {
    PropertyChangeFinish = 0,
};
static_assert(sizeof(EnvNotifyEventType) == 0x4, "EnvNotifyEventType enum size mismatch");
} // namespace EnviromentSystemV2Space
