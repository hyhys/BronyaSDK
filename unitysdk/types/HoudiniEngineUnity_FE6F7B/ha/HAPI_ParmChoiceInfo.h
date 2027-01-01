#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_ParmChoiceInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42133u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_parentParmId = 0x0u;
    static constexpr ::std::size_t kField_labelSH = 0x4u;
    static constexpr ::std::size_t kField_valueSH = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAPI_ParmChoiceInfo_TypeDefinitionIndex = 42133u;
#pragma pack(push, 1)
struct HAPI_ParmChoiceInfo {
    ::System::Int32 parentParmId; // 0x0
    ::System::Int32 labelSH; // 0x4
    ::System::Int32 valueSH; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAPI_ParmChoiceInfo) == 0xC, "HAPI_ParmChoiceInfo size mismatch");
static_assert(offsetof(HAPI_ParmChoiceInfo, parentParmId) == 0x0, "HAPI_ParmChoiceInfo.parentParmId offset mismatch");
static_assert(offsetof(HAPI_ParmChoiceInfo, labelSH) == 0x4, "HAPI_ParmChoiceInfo.labelSH offset mismatch");
static_assert(offsetof(HAPI_ParmChoiceInfo, valueSH) == 0x8, "HAPI_ParmChoiceInfo.valueSH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
