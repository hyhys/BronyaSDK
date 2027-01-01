#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_AttributeTypeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42103u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HAPI_AttributeTypeInfo : ::System::Int32 {
    HAPI_ATTRIBUTE_TYPE_INVALID = -1,
    HAPI_ATTRIBUTE_TYPE_NONE = 0,
    HAPI_ATTRIBUTE_TYPE_POINT = 1,
    HAPI_ATTRIBUTE_TYPE_HPOINT = 2,
    HAPI_ATTRIBUTE_TYPE_VECTOR = 3,
    HAPI_ATTRIBUTE_TYPE_NORMAL = 4,
    HAPI_ATTRIBUTE_TYPE_COLOR = 5,
    HAPI_ATTRIBUTE_TYPE_QUATERNION = 6,
    HAPI_ATTRIBUTE_TYPE_MATRIX3 = 7,
    HAPI_ATTRIBUTE_TYPE_MATRIX = 8,
    HAPI_ATTRIBUTE_TYPE_ST = 9,
    HAPI_ATTRIBUTE_TYPE_HIDDEN = 10,
    HAPI_ATTRIBUTE_TYPE_BOX2 = 11,
    HAPI_ATTRIBUTE_TYPE_BOX = 12,
    HAPI_ATTRIBUTE_TYPE_TEXTURE = 13,
    HAPI_ATTRIBUTE_TYPE_MAX = 14,
};
static_assert(sizeof(HAPI_AttributeTypeInfo) == 0x4, "HAPI_AttributeTypeInfo enum size mismatch");
} // namespace HoudiniEngineUnity
