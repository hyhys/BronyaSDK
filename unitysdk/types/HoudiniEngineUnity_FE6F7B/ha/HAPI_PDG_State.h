#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_PDG_State_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42117u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HAPI_PDG_State : ::System::Int32 {
    HAPI_PDG_STATE_READY = 0,
    HAPI_PDG_STATE_COOKING = 1,
    HAPI_PDG_STATE_MAX = 2,
    HAPI_PDG_STATE_MAX_READY_STATE = 0,
};
static_assert(sizeof(HAPI_PDG_State) == 0x4, "HAPI_PDG_State enum size mismatch");
} // namespace HoudiniEngineUnity
