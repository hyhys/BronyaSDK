#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_CompositorOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42156u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_maximumResolutionX = 0x0u;
    static constexpr ::std::size_t kField_maximumResolutionY = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAPI_CompositorOptions_TypeDefinitionIndex = 42156u;
#pragma pack(push, 1)
struct HAPI_CompositorOptions {
    ::System::Int32 maximumResolutionX; // 0x0
    ::System::Int32 maximumResolutionY; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAPI_CompositorOptions) == 0x8, "HAPI_CompositorOptions size mismatch");
static_assert(offsetof(HAPI_CompositorOptions, maximumResolutionX) == 0x0, "HAPI_CompositorOptions.maximumResolutionX offset mismatch");
static_assert(offsetof(HAPI_CompositorOptions, maximumResolutionY) == 0x4, "HAPI_CompositorOptions.maximumResolutionY offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
