#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_AttributeOwner_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42096u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HAPI_AttributeOwner : ::System::Int32 {
    HAPI_ATTROWNER_INVALID = -1,
    HAPI_ATTROWNER_VERTEX = 0,
    HAPI_ATTROWNER_POINT = 1,
    HAPI_ATTROWNER_PRIM = 2,
    HAPI_ATTROWNER_DETAIL = 3,
    HAPI_ATTROWNER_MAX = 4,
};
static_assert(sizeof(HAPI_AttributeOwner) == 0x4, "HAPI_AttributeOwner enum size mismatch");
} // namespace HoudiniEngineUnity
