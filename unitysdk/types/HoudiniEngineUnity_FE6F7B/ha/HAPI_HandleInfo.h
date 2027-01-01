#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_HandleInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42134u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_nameSH = 0x0u;
    static constexpr ::std::size_t kField_typeNameSH = 0x4u;
    static constexpr ::std::size_t kField_bindingsCount = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAPI_HandleInfo_TypeDefinitionIndex = 42134u;
#pragma pack(push, 1)
struct HAPI_HandleInfo {
    ::System::Int32 nameSH; // 0x0
    ::System::Int32 typeNameSH; // 0x4
    ::System::Int32 bindingsCount; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAPI_HandleInfo) == 0xC, "HAPI_HandleInfo size mismatch");
static_assert(offsetof(HAPI_HandleInfo, nameSH) == 0x0, "HAPI_HandleInfo.nameSH offset mismatch");
static_assert(offsetof(HAPI_HandleInfo, typeNameSH) == 0x4, "HAPI_HandleInfo.typeNameSH offset mismatch");
static_assert(offsetof(HAPI_HandleInfo, bindingsCount) == 0x8, "HAPI_HandleInfo.bindingsCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
