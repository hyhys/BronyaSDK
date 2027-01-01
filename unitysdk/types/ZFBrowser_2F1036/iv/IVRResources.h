#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct IVRResources_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40771u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LoadSharedResource = 0x0u;
    static constexpr ::std::size_t kField_GetResourceFullPath = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IVRResources_TypeDefinitionIndex = 40771u;
#pragma pack(push, 1)
struct IVRResources {
    using m_LoadSharedResource = ::ZenFulcrum::VR::OpenVRBinding::IVRResources__m_LoadSharedResource;
    using m_GetResourceFullPath = ::ZenFulcrum::VR::OpenVRBinding::IVRResources__m_GetResourceFullPath;
    ::ZenFulcrum::VR::OpenVRBinding::IVRResources__m_LoadSharedResource* LoadSharedResource; // 0x0
    ::ZenFulcrum::VR::OpenVRBinding::IVRResources__m_GetResourceFullPath* GetResourceFullPath; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IVRResources) == 0x10, "IVRResources size mismatch");
static_assert(offsetof(IVRResources, LoadSharedResource) == 0x0, "IVRResources.LoadSharedResource offset mismatch");
static_assert(offsetof(IVRResources, GetResourceFullPath) == 0x8, "IVRResources.GetResourceFullPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
