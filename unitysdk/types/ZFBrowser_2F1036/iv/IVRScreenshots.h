#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct IVRScreenshots_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40763u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RequestScreenshot = 0x0u;
    static constexpr ::std::size_t kField_HookScreenshot = 0x8u;
    static constexpr ::std::size_t kField_GetScreenshotPropertyType = 0x10u;
    static constexpr ::std::size_t kField_GetScreenshotPropertyFilename = 0x18u;
    static constexpr ::std::size_t kField_UpdateScreenshotProgress = 0x20u;
    static constexpr ::std::size_t kField_TakeStereoScreenshot = 0x28u;
    static constexpr ::std::size_t kField_SubmitScreenshot = 0x30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IVRScreenshots_TypeDefinitionIndex = 40763u;
#pragma pack(push, 1)
struct IVRScreenshots {
    using m_RequestScreenshot = ::ZenFulcrum::VR::OpenVRBinding::IVRScreenshots__m_RequestScreenshot;
    using m_HookScreenshot = ::ZenFulcrum::VR::OpenVRBinding::IVRScreenshots__m_HookScreenshot;
    using m_GetScreenshotPropertyType = ::ZenFulcrum::VR::OpenVRBinding::IVRScreenshots__m_GetScreenshotPropertyType;
    using m_GetScreenshotPropertyFilename = ::ZenFulcrum::VR::OpenVRBinding::IVRScreenshots__m_GetScreenshotPropertyFilename;
    using m_UpdateScreenshotProgress = ::ZenFulcrum::VR::OpenVRBinding::IVRScreenshots__m_UpdateScreenshotProgress;
    using m_TakeStereoScreenshot = ::ZenFulcrum::VR::OpenVRBinding::IVRScreenshots__m_TakeStereoScreenshot;
    using m_SubmitScreenshot = ::ZenFulcrum::VR::OpenVRBinding::IVRScreenshots__m_SubmitScreenshot;
    ::ZenFulcrum::VR::OpenVRBinding::IVRScreenshots__m_RequestScreenshot* RequestScreenshot; // 0x0
    ::ZenFulcrum::VR::OpenVRBinding::IVRScreenshots__m_HookScreenshot* HookScreenshot; // 0x8
    ::ZenFulcrum::VR::OpenVRBinding::IVRScreenshots__m_GetScreenshotPropertyType* GetScreenshotPropertyType; // 0x10
    ::ZenFulcrum::VR::OpenVRBinding::IVRScreenshots__m_GetScreenshotPropertyFilename* GetScreenshotPropertyFilename; // 0x18
    ::ZenFulcrum::VR::OpenVRBinding::IVRScreenshots__m_UpdateScreenshotProgress* UpdateScreenshotProgress; // 0x20
    ::ZenFulcrum::VR::OpenVRBinding::IVRScreenshots__m_TakeStereoScreenshot* TakeStereoScreenshot; // 0x28
    ::ZenFulcrum::VR::OpenVRBinding::IVRScreenshots__m_SubmitScreenshot* SubmitScreenshot; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IVRScreenshots) == 0x38, "IVRScreenshots size mismatch");
static_assert(offsetof(IVRScreenshots, RequestScreenshot) == 0x0, "IVRScreenshots.RequestScreenshot offset mismatch");
static_assert(offsetof(IVRScreenshots, HookScreenshot) == 0x8, "IVRScreenshots.HookScreenshot offset mismatch");
static_assert(offsetof(IVRScreenshots, GetScreenshotPropertyType) == 0x10, "IVRScreenshots.GetScreenshotPropertyType offset mismatch");
static_assert(offsetof(IVRScreenshots, GetScreenshotPropertyFilename) == 0x18, "IVRScreenshots.GetScreenshotPropertyFilename offset mismatch");
static_assert(offsetof(IVRScreenshots, UpdateScreenshotProgress) == 0x20, "IVRScreenshots.UpdateScreenshotProgress offset mismatch");
static_assert(offsetof(IVRScreenshots, TakeStereoScreenshot) == 0x28, "IVRScreenshots.TakeStereoScreenshot offset mismatch");
static_assert(offsetof(IVRScreenshots, SubmitScreenshot) == 0x30, "IVRScreenshots.SubmitScreenshot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
