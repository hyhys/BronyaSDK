#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_TCP_PortType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42120u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HAPI_TCP_PortType : ::System::Int32 {
    HAPI_TCP_PORT_ANY = 0,
    HAPI_TCP_PORT_RANGE = 1,
    HAPI_TCP_PORT_LIST = 2,
};
static_assert(sizeof(HAPI_TCP_PortType) == 0x4, "HAPI_TCP_PortType enum size mismatch");
} // namespace HoudiniEngineUnity
