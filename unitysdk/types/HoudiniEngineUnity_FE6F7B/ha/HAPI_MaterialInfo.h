#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_MaterialInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42140u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_nodeId = 0x0u;
    static constexpr ::std::size_t kField_exists = 0x4u;
    static constexpr ::std::size_t kField_hasChanged = 0x5u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAPI_MaterialInfo_TypeDefinitionIndex = 42140u;
#pragma pack(push, 1)
struct HAPI_MaterialInfo {
    ::System::Int32 nodeId; // 0x0
    ::System::Boolean exists; // 0x4
    ::System::Boolean hasChanged; // 0x5
    ::std::uint8_t _tail_pad_0x6[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAPI_MaterialInfo) == 0x8, "HAPI_MaterialInfo size mismatch");
static_assert(offsetof(HAPI_MaterialInfo, nodeId) == 0x0, "HAPI_MaterialInfo.nodeId offset mismatch");
static_assert(offsetof(HAPI_MaterialInfo, exists) == 0x4, "HAPI_MaterialInfo.exists offset mismatch");
static_assert(offsetof(HAPI_MaterialInfo, hasChanged) == 0x5, "HAPI_MaterialInfo.hasChanged offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
