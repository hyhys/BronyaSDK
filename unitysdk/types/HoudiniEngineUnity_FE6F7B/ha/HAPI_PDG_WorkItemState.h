#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_PDG_WorkItemState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42119u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HAPI_PDG_WorkItemState : ::System::Int32 {
    HAPI_PDG_WORKITEM_UNDEFINED = 0,
    HAPI_PDG_WORKITEM_UNCOOKED = 1,
    HAPI_PDG_WORKITEM_WAITING = 2,
    HAPI_PDG_WORKITEM_SCHEDULED = 3,
    HAPI_PDG_WORKITEM_COOKING = 4,
    HAPI_PDG_WORKITEM_COOKED_SUCCESS = 5,
    HAPI_PDG_WORKITEM_COOKED_CACHE = 6,
    HAPI_PDG_WORKITEM_COOKED_FAIL = 7,
    HAPI_PDG_WORKITEM_COOKED_CANCEL = 8,
    HAPI_PDG_WORKITEM_DIRTY = 9,
};
static_assert(sizeof(HAPI_PDG_WorkItemState) == 0x4, "HAPI_PDG_WorkItemState enum size mismatch");
} // namespace HoudiniEngineUnity
