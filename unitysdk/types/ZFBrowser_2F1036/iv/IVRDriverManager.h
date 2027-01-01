#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct IVRDriverManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40774u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GetDriverCount = 0x0u;
    static constexpr ::std::size_t kField_GetDriverName = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IVRDriverManager_TypeDefinitionIndex = 40774u;
#pragma pack(push, 1)
struct IVRDriverManager {
    using m_GetDriverCount = ::ZenFulcrum::VR::OpenVRBinding::IVRDriverManager__m_GetDriverCount;
    using m_GetDriverName = ::ZenFulcrum::VR::OpenVRBinding::IVRDriverManager__m_GetDriverName;
    ::ZenFulcrum::VR::OpenVRBinding::IVRDriverManager__m_GetDriverCount* GetDriverCount; // 0x0
    ::ZenFulcrum::VR::OpenVRBinding::IVRDriverManager__m_GetDriverName* GetDriverName; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IVRDriverManager) == 0x10, "IVRDriverManager size mismatch");
static_assert(offsetof(IVRDriverManager, GetDriverCount) == 0x0, "IVRDriverManager.GetDriverCount offset mismatch");
static_assert(offsetof(IVRDriverManager, GetDriverName) == 0x8, "IVRDriverManager.GetDriverName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
