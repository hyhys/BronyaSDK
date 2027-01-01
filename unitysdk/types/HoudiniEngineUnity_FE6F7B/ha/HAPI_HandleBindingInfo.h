#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_HandleBindingInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42135u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_handleParmNameSH = 0x0u;
    static constexpr ::std::size_t kField_assetParmNameSH = 0x4u;
    static constexpr ::std::size_t kField_assetParmId = 0x8u;
    static constexpr ::std::size_t kField_assetParmIndex = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAPI_HandleBindingInfo_TypeDefinitionIndex = 42135u;
#pragma pack(push, 1)
struct HAPI_HandleBindingInfo {
    ::System::Int32 handleParmNameSH; // 0x0
    ::System::Int32 assetParmNameSH; // 0x4
    ::System::Int32 assetParmId; // 0x8
    ::System::Int32 assetParmIndex; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAPI_HandleBindingInfo) == 0x10, "HAPI_HandleBindingInfo size mismatch");
static_assert(offsetof(HAPI_HandleBindingInfo, handleParmNameSH) == 0x0, "HAPI_HandleBindingInfo.handleParmNameSH offset mismatch");
static_assert(offsetof(HAPI_HandleBindingInfo, assetParmNameSH) == 0x4, "HAPI_HandleBindingInfo.assetParmNameSH offset mismatch");
static_assert(offsetof(HAPI_HandleBindingInfo, assetParmId) == 0x8, "HAPI_HandleBindingInfo.assetParmId offset mismatch");
static_assert(offsetof(HAPI_HandleBindingInfo, assetParmIndex) == 0xC, "HAPI_HandleBindingInfo.assetParmIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
