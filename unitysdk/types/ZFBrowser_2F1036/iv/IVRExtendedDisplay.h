#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct IVRExtendedDisplay_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40523u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GetWindowBounds = 0x0u;
    static constexpr ::std::size_t kField_GetEyeOutputViewport = 0x8u;
    static constexpr ::std::size_t kField_GetDXGIOutputInfo = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IVRExtendedDisplay_TypeDefinitionIndex = 40523u;
#pragma pack(push, 1)
struct IVRExtendedDisplay {
    using m_GetWindowBounds = ::ZenFulcrum::VR::OpenVRBinding::IVRExtendedDisplay__m_GetWindowBounds;
    using m_GetEyeOutputViewport = ::ZenFulcrum::VR::OpenVRBinding::IVRExtendedDisplay__m_GetEyeOutputViewport;
    using m_GetDXGIOutputInfo = ::ZenFulcrum::VR::OpenVRBinding::IVRExtendedDisplay__m_GetDXGIOutputInfo;
    ::ZenFulcrum::VR::OpenVRBinding::IVRExtendedDisplay__m_GetWindowBounds* GetWindowBounds; // 0x0
    ::ZenFulcrum::VR::OpenVRBinding::IVRExtendedDisplay__m_GetEyeOutputViewport* GetEyeOutputViewport; // 0x8
    ::ZenFulcrum::VR::OpenVRBinding::IVRExtendedDisplay__m_GetDXGIOutputInfo* GetDXGIOutputInfo; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IVRExtendedDisplay) == 0x18, "IVRExtendedDisplay size mismatch");
static_assert(offsetof(IVRExtendedDisplay, GetWindowBounds) == 0x0, "IVRExtendedDisplay.GetWindowBounds offset mismatch");
static_assert(offsetof(IVRExtendedDisplay, GetEyeOutputViewport) == 0x8, "IVRExtendedDisplay.GetEyeOutputViewport offset mismatch");
static_assert(offsetof(IVRExtendedDisplay, GetDXGIOutputInfo) == 0x10, "IVRExtendedDisplay.GetDXGIOutputInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
