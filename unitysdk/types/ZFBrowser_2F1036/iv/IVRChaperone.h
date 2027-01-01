#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct IVRChaperone_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40572u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GetCalibrationState = 0x0u;
    static constexpr ::std::size_t kField_GetPlayAreaSize = 0x8u;
    static constexpr ::std::size_t kField_GetPlayAreaRect = 0x10u;
    static constexpr ::std::size_t kField_ReloadInfo = 0x18u;
    static constexpr ::std::size_t kField_SetSceneColor = 0x20u;
    static constexpr ::std::size_t kField_GetBoundsColor = 0x28u;
    static constexpr ::std::size_t kField_AreBoundsVisible = 0x30u;
    static constexpr ::std::size_t kField_ForceBoundsVisible = 0x38u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IVRChaperone_TypeDefinitionIndex = 40572u;
#pragma pack(push, 1)
struct IVRChaperone {
    using m_GetCalibrationState = ::ZenFulcrum::VR::OpenVRBinding::IVRChaperone__m_GetCalibrationState;
    using m_GetPlayAreaSize = ::ZenFulcrum::VR::OpenVRBinding::IVRChaperone__m_GetPlayAreaSize;
    using m_GetPlayAreaRect = ::ZenFulcrum::VR::OpenVRBinding::IVRChaperone__m_GetPlayAreaRect;
    using m_ReloadInfo = ::ZenFulcrum::VR::OpenVRBinding::IVRChaperone__m_ReloadInfo;
    using m_SetSceneColor = ::ZenFulcrum::VR::OpenVRBinding::IVRChaperone__m_SetSceneColor;
    using m_GetBoundsColor = ::ZenFulcrum::VR::OpenVRBinding::IVRChaperone__m_GetBoundsColor;
    using m_AreBoundsVisible = ::ZenFulcrum::VR::OpenVRBinding::IVRChaperone__m_AreBoundsVisible;
    using m_ForceBoundsVisible = ::ZenFulcrum::VR::OpenVRBinding::IVRChaperone__m_ForceBoundsVisible;
    ::ZenFulcrum::VR::OpenVRBinding::IVRChaperone__m_GetCalibrationState* GetCalibrationState; // 0x0
    ::ZenFulcrum::VR::OpenVRBinding::IVRChaperone__m_GetPlayAreaSize* GetPlayAreaSize; // 0x8
    ::ZenFulcrum::VR::OpenVRBinding::IVRChaperone__m_GetPlayAreaRect* GetPlayAreaRect; // 0x10
    ::ZenFulcrum::VR::OpenVRBinding::IVRChaperone__m_ReloadInfo* ReloadInfo; // 0x18
    ::ZenFulcrum::VR::OpenVRBinding::IVRChaperone__m_SetSceneColor* SetSceneColor; // 0x20
    ::ZenFulcrum::VR::OpenVRBinding::IVRChaperone__m_GetBoundsColor* GetBoundsColor; // 0x28
    ::ZenFulcrum::VR::OpenVRBinding::IVRChaperone__m_AreBoundsVisible* AreBoundsVisible; // 0x30
    ::ZenFulcrum::VR::OpenVRBinding::IVRChaperone__m_ForceBoundsVisible* ForceBoundsVisible; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IVRChaperone) == 0x40, "IVRChaperone size mismatch");
static_assert(offsetof(IVRChaperone, GetCalibrationState) == 0x0, "IVRChaperone.GetCalibrationState offset mismatch");
static_assert(offsetof(IVRChaperone, GetPlayAreaSize) == 0x8, "IVRChaperone.GetPlayAreaSize offset mismatch");
static_assert(offsetof(IVRChaperone, GetPlayAreaRect) == 0x10, "IVRChaperone.GetPlayAreaRect offset mismatch");
static_assert(offsetof(IVRChaperone, ReloadInfo) == 0x18, "IVRChaperone.ReloadInfo offset mismatch");
static_assert(offsetof(IVRChaperone, SetSceneColor) == 0x20, "IVRChaperone.SetSceneColor offset mismatch");
static_assert(offsetof(IVRChaperone, GetBoundsColor) == 0x28, "IVRChaperone.GetBoundsColor offset mismatch");
static_assert(offsetof(IVRChaperone, AreBoundsVisible) == 0x30, "IVRChaperone.AreBoundsVisible offset mismatch");
static_assert(offsetof(IVRChaperone, ForceBoundsVisible) == 0x38, "IVRChaperone.ForceBoundsVisible offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
