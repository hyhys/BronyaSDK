#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct IVROverlay_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40646u;
    static constexpr ::std::size_t kSize = 0x288u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FindOverlay = 0x0u;
    static constexpr ::std::size_t kField_CreateOverlay = 0x8u;
    static constexpr ::std::size_t kField_DestroyOverlay = 0x10u;
    static constexpr ::std::size_t kField_SetHighQualityOverlay = 0x18u;
    static constexpr ::std::size_t kField_GetHighQualityOverlay = 0x20u;
    static constexpr ::std::size_t kField_GetOverlayKey = 0x28u;
    static constexpr ::std::size_t kField_GetOverlayName = 0x30u;
    static constexpr ::std::size_t kField_SetOverlayName = 0x38u;
    static constexpr ::std::size_t kField_GetOverlayImageData = 0x40u;
    static constexpr ::std::size_t kField_GetOverlayErrorNameFromEnum = 0x48u;
    static constexpr ::std::size_t kField_SetOverlayRenderingPid = 0x50u;
    static constexpr ::std::size_t kField_GetOverlayRenderingPid = 0x58u;
    static constexpr ::std::size_t kField_SetOverlayFlag = 0x60u;
    static constexpr ::std::size_t kField_GetOverlayFlag = 0x68u;
    static constexpr ::std::size_t kField_SetOverlayColor = 0x70u;
    static constexpr ::std::size_t kField_GetOverlayColor = 0x78u;
    static constexpr ::std::size_t kField_SetOverlayAlpha = 0x80u;
    static constexpr ::std::size_t kField_GetOverlayAlpha = 0x88u;
    static constexpr ::std::size_t kField_SetOverlayTexelAspect = 0x90u;
    static constexpr ::std::size_t kField_GetOverlayTexelAspect = 0x98u;
    static constexpr ::std::size_t kField_SetOverlaySortOrder = 0xA0u;
    static constexpr ::std::size_t kField_GetOverlaySortOrder = 0xA8u;
    static constexpr ::std::size_t kField_SetOverlayWidthInMeters = 0xB0u;
    static constexpr ::std::size_t kField_GetOverlayWidthInMeters = 0xB8u;
    static constexpr ::std::size_t kField_SetOverlayAutoCurveDistanceRangeInMeters = 0xC0u;
    static constexpr ::std::size_t kField_GetOverlayAutoCurveDistanceRangeInMeters = 0xC8u;
    static constexpr ::std::size_t kField_SetOverlayTextureColorSpace = 0xD0u;
    static constexpr ::std::size_t kField_GetOverlayTextureColorSpace = 0xD8u;
    static constexpr ::std::size_t kField_SetOverlayTextureBounds = 0xE0u;
    static constexpr ::std::size_t kField_GetOverlayTextureBounds = 0xE8u;
    static constexpr ::std::size_t kField_GetOverlayRenderModel = 0xF0u;
    static constexpr ::std::size_t kField_SetOverlayRenderModel = 0xF8u;
    static constexpr ::std::size_t kField_GetOverlayTransformType = 0x100u;
    static constexpr ::std::size_t kField_SetOverlayTransformAbsolute = 0x108u;
    static constexpr ::std::size_t kField_GetOverlayTransformAbsolute = 0x110u;
    static constexpr ::std::size_t kField_SetOverlayTransformTrackedDeviceRelative = 0x118u;
    static constexpr ::std::size_t kField_GetOverlayTransformTrackedDeviceRelative = 0x120u;
    static constexpr ::std::size_t kField_SetOverlayTransformTrackedDeviceComponent = 0x128u;
    static constexpr ::std::size_t kField_GetOverlayTransformTrackedDeviceComponent = 0x130u;
    static constexpr ::std::size_t kField_GetOverlayTransformOverlayRelative = 0x138u;
    static constexpr ::std::size_t kField_SetOverlayTransformOverlayRelative = 0x140u;
    static constexpr ::std::size_t kField_ShowOverlay = 0x148u;
    static constexpr ::std::size_t kField_HideOverlay = 0x150u;
    static constexpr ::std::size_t kField_IsOverlayVisible = 0x158u;
    static constexpr ::std::size_t kField_GetTransformForOverlayCoordinates = 0x160u;
    static constexpr ::std::size_t kField_PollNextOverlayEvent = 0x168u;
    static constexpr ::std::size_t kField_GetOverlayInputMethod = 0x170u;
    static constexpr ::std::size_t kField_SetOverlayInputMethod = 0x178u;
    static constexpr ::std::size_t kField_GetOverlayMouseScale = 0x180u;
    static constexpr ::std::size_t kField_SetOverlayMouseScale = 0x188u;
    static constexpr ::std::size_t kField_ComputeOverlayIntersection = 0x190u;
    static constexpr ::std::size_t kField_HandleControllerOverlayInteractionAsMouse = 0x198u;
    static constexpr ::std::size_t kField_IsHoverTargetOverlay = 0x1A0u;
    static constexpr ::std::size_t kField_GetGamepadFocusOverlay = 0x1A8u;
    static constexpr ::std::size_t kField_SetGamepadFocusOverlay = 0x1B0u;
    static constexpr ::std::size_t kField_SetOverlayNeighbor = 0x1B8u;
    static constexpr ::std::size_t kField_MoveGamepadFocusToNeighbor = 0x1C0u;
    static constexpr ::std::size_t kField_SetOverlayTexture = 0x1C8u;
    static constexpr ::std::size_t kField_ClearOverlayTexture = 0x1D0u;
    static constexpr ::std::size_t kField_SetOverlayRaw = 0x1D8u;
    static constexpr ::std::size_t kField_SetOverlayFromFile = 0x1E0u;
    static constexpr ::std::size_t kField_GetOverlayTexture = 0x1E8u;
    static constexpr ::std::size_t kField_ReleaseNativeOverlayHandle = 0x1F0u;
    static constexpr ::std::size_t kField_GetOverlayTextureSize = 0x1F8u;
    static constexpr ::std::size_t kField_CreateDashboardOverlay = 0x200u;
    static constexpr ::std::size_t kField_IsDashboardVisible = 0x208u;
    static constexpr ::std::size_t kField_IsActiveDashboardOverlay = 0x210u;
    static constexpr ::std::size_t kField_SetDashboardOverlaySceneProcess = 0x218u;
    static constexpr ::std::size_t kField_GetDashboardOverlaySceneProcess = 0x220u;
    static constexpr ::std::size_t kField_ShowDashboard = 0x228u;
    static constexpr ::std::size_t kField_GetPrimaryDashboardDevice = 0x230u;
    static constexpr ::std::size_t kField_ShowKeyboard = 0x238u;
    static constexpr ::std::size_t kField_ShowKeyboardForOverlay = 0x240u;
    static constexpr ::std::size_t kField_GetKeyboardText = 0x248u;
    static constexpr ::std::size_t kField_HideKeyboard = 0x250u;
    static constexpr ::std::size_t kField_SetKeyboardTransformAbsolute = 0x258u;
    static constexpr ::std::size_t kField_SetKeyboardPositionForOverlay = 0x260u;
    static constexpr ::std::size_t kField_SetOverlayIntersectionMask = 0x268u;
    static constexpr ::std::size_t kField_GetOverlayFlags = 0x270u;
    static constexpr ::std::size_t kField_ShowMessageOverlay = 0x278u;
    static constexpr ::std::size_t kField_CloseMessageOverlay = 0x280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IVROverlay_TypeDefinitionIndex = 40646u;
#pragma pack(push, 1)
struct IVROverlay {
    using m_FindOverlay = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_FindOverlay;
    using m_CreateOverlay = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_CreateOverlay;
    using m_DestroyOverlay = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_DestroyOverlay;
    using m_SetHighQualityOverlay = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetHighQualityOverlay;
    using m_GetHighQualityOverlay = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetHighQualityOverlay;
    using m_GetOverlayKey = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayKey;
    using m_GetOverlayName = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayName;
    using m_SetOverlayName = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayName;
    using m_GetOverlayImageData = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayImageData;
    using m_GetOverlayErrorNameFromEnum = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayErrorNameFromEnum;
    using m_SetOverlayRenderingPid = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayRenderingPid;
    using m_GetOverlayRenderingPid = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayRenderingPid;
    using m_SetOverlayFlag = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayFlag;
    using m_GetOverlayFlag = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayFlag;
    using m_SetOverlayColor = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayColor;
    using m_GetOverlayColor = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayColor;
    using m_SetOverlayAlpha = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayAlpha;
    using m_GetOverlayAlpha = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayAlpha;
    using m_SetOverlayTexelAspect = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayTexelAspect;
    using m_GetOverlayTexelAspect = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayTexelAspect;
    using m_SetOverlaySortOrder = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlaySortOrder;
    using m_GetOverlaySortOrder = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlaySortOrder;
    using m_SetOverlayWidthInMeters = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayWidthInMeters;
    using m_GetOverlayWidthInMeters = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayWidthInMeters;
    using m_SetOverlayAutoCurveDistanceRangeInMeters = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayAutoCurveDistanceRangeInMeters;
    using m_GetOverlayAutoCurveDistanceRangeInMeters = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayAutoCurveDistanceRangeInMeters;
    using m_SetOverlayTextureColorSpace = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayTextureColorSpace;
    using m_GetOverlayTextureColorSpace = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayTextureColorSpace;
    using m_SetOverlayTextureBounds = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayTextureBounds;
    using m_GetOverlayTextureBounds = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayTextureBounds;
    using m_GetOverlayRenderModel = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayRenderModel;
    using m_SetOverlayRenderModel = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayRenderModel;
    using m_GetOverlayTransformType = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayTransformType;
    using m_SetOverlayTransformAbsolute = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayTransformAbsolute;
    using m_GetOverlayTransformAbsolute = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayTransformAbsolute;
    using m_SetOverlayTransformTrackedDeviceRelative = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayTransformTrackedDeviceRelative;
    using m_GetOverlayTransformTrackedDeviceRelative = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayTransformTrackedDeviceRelative;
    using m_SetOverlayTransformTrackedDeviceComponent = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayTransformTrackedDeviceComponent;
    using m_GetOverlayTransformTrackedDeviceComponent = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayTransformTrackedDeviceComponent;
    using m_GetOverlayTransformOverlayRelative = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayTransformOverlayRelative;
    using m_SetOverlayTransformOverlayRelative = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayTransformOverlayRelative;
    using m_ShowOverlay = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_ShowOverlay;
    using m_HideOverlay = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_HideOverlay;
    using m_IsOverlayVisible = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_IsOverlayVisible;
    using m_GetTransformForOverlayCoordinates = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetTransformForOverlayCoordinates;
    using m_PollNextOverlayEvent = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_PollNextOverlayEvent;
    using m_GetOverlayInputMethod = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayInputMethod;
    using m_SetOverlayInputMethod = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayInputMethod;
    using m_GetOverlayMouseScale = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayMouseScale;
    using m_SetOverlayMouseScale = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayMouseScale;
    using m_ComputeOverlayIntersection = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_ComputeOverlayIntersection;
    using m_HandleControllerOverlayInteractionAsMouse = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_HandleControllerOverlayInteractionAsMouse;
    using m_IsHoverTargetOverlay = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_IsHoverTargetOverlay;
    using m_GetGamepadFocusOverlay = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetGamepadFocusOverlay;
    using m_SetGamepadFocusOverlay = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetGamepadFocusOverlay;
    using m_SetOverlayNeighbor = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayNeighbor;
    using m_MoveGamepadFocusToNeighbor = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_MoveGamepadFocusToNeighbor;
    using m_SetOverlayTexture = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayTexture;
    using m_ClearOverlayTexture = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_ClearOverlayTexture;
    using m_SetOverlayRaw = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayRaw;
    using m_SetOverlayFromFile = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayFromFile;
    using m_GetOverlayTexture = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayTexture;
    using m_ReleaseNativeOverlayHandle = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_ReleaseNativeOverlayHandle;
    using m_GetOverlayTextureSize = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayTextureSize;
    using m_CreateDashboardOverlay = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_CreateDashboardOverlay;
    using m_IsDashboardVisible = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_IsDashboardVisible;
    using m_IsActiveDashboardOverlay = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_IsActiveDashboardOverlay;
    using m_SetDashboardOverlaySceneProcess = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetDashboardOverlaySceneProcess;
    using m_GetDashboardOverlaySceneProcess = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetDashboardOverlaySceneProcess;
    using m_ShowDashboard = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_ShowDashboard;
    using m_GetPrimaryDashboardDevice = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetPrimaryDashboardDevice;
    using m_ShowKeyboard = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_ShowKeyboard;
    using m_ShowKeyboardForOverlay = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_ShowKeyboardForOverlay;
    using m_GetKeyboardText = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetKeyboardText;
    using m_HideKeyboard = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_HideKeyboard;
    using m_SetKeyboardTransformAbsolute = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetKeyboardTransformAbsolute;
    using m_SetKeyboardPositionForOverlay = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetKeyboardPositionForOverlay;
    using m_SetOverlayIntersectionMask = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayIntersectionMask;
    using m_GetOverlayFlags = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayFlags;
    using m_ShowMessageOverlay = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_ShowMessageOverlay;
    using m_CloseMessageOverlay = ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_CloseMessageOverlay;
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_FindOverlay* FindOverlay; // 0x0
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_CreateOverlay* CreateOverlay; // 0x8
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_DestroyOverlay* DestroyOverlay; // 0x10
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetHighQualityOverlay* SetHighQualityOverlay; // 0x18
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetHighQualityOverlay* GetHighQualityOverlay; // 0x20
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayKey* GetOverlayKey; // 0x28
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayName* GetOverlayName; // 0x30
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayName* SetOverlayName; // 0x38
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayImageData* GetOverlayImageData; // 0x40
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayErrorNameFromEnum* GetOverlayErrorNameFromEnum; // 0x48
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayRenderingPid* SetOverlayRenderingPid; // 0x50
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayRenderingPid* GetOverlayRenderingPid; // 0x58
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayFlag* SetOverlayFlag; // 0x60
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayFlag* GetOverlayFlag; // 0x68
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayColor* SetOverlayColor; // 0x70
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayColor* GetOverlayColor; // 0x78
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayAlpha* SetOverlayAlpha; // 0x80
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayAlpha* GetOverlayAlpha; // 0x88
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayTexelAspect* SetOverlayTexelAspect; // 0x90
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayTexelAspect* GetOverlayTexelAspect; // 0x98
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlaySortOrder* SetOverlaySortOrder; // 0xA0
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlaySortOrder* GetOverlaySortOrder; // 0xA8
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayWidthInMeters* SetOverlayWidthInMeters; // 0xB0
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayWidthInMeters* GetOverlayWidthInMeters; // 0xB8
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayAutoCurveDistanceRangeInMeters* SetOverlayAutoCurveDistanceRangeInMeters; // 0xC0
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayAutoCurveDistanceRangeInMeters* GetOverlayAutoCurveDistanceRangeInMeters; // 0xC8
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayTextureColorSpace* SetOverlayTextureColorSpace; // 0xD0
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayTextureColorSpace* GetOverlayTextureColorSpace; // 0xD8
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayTextureBounds* SetOverlayTextureBounds; // 0xE0
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayTextureBounds* GetOverlayTextureBounds; // 0xE8
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayRenderModel* GetOverlayRenderModel; // 0xF0
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayRenderModel* SetOverlayRenderModel; // 0xF8
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayTransformType* GetOverlayTransformType; // 0x100
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayTransformAbsolute* SetOverlayTransformAbsolute; // 0x108
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayTransformAbsolute* GetOverlayTransformAbsolute; // 0x110
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayTransformTrackedDeviceRelative* SetOverlayTransformTrackedDeviceRelative; // 0x118
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayTransformTrackedDeviceRelative* GetOverlayTransformTrackedDeviceRelative; // 0x120
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayTransformTrackedDeviceComponent* SetOverlayTransformTrackedDeviceComponent; // 0x128
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayTransformTrackedDeviceComponent* GetOverlayTransformTrackedDeviceComponent; // 0x130
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayTransformOverlayRelative* GetOverlayTransformOverlayRelative; // 0x138
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayTransformOverlayRelative* SetOverlayTransformOverlayRelative; // 0x140
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_ShowOverlay* ShowOverlay; // 0x148
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_HideOverlay* HideOverlay; // 0x150
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_IsOverlayVisible* IsOverlayVisible; // 0x158
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetTransformForOverlayCoordinates* GetTransformForOverlayCoordinates; // 0x160
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_PollNextOverlayEvent* PollNextOverlayEvent; // 0x168
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayInputMethod* GetOverlayInputMethod; // 0x170
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayInputMethod* SetOverlayInputMethod; // 0x178
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayMouseScale* GetOverlayMouseScale; // 0x180
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayMouseScale* SetOverlayMouseScale; // 0x188
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_ComputeOverlayIntersection* ComputeOverlayIntersection; // 0x190
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_HandleControllerOverlayInteractionAsMouse* HandleControllerOverlayInteractionAsMouse; // 0x198
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_IsHoverTargetOverlay* IsHoverTargetOverlay; // 0x1A0
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetGamepadFocusOverlay* GetGamepadFocusOverlay; // 0x1A8
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetGamepadFocusOverlay* SetGamepadFocusOverlay; // 0x1B0
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayNeighbor* SetOverlayNeighbor; // 0x1B8
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_MoveGamepadFocusToNeighbor* MoveGamepadFocusToNeighbor; // 0x1C0
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayTexture* SetOverlayTexture; // 0x1C8
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_ClearOverlayTexture* ClearOverlayTexture; // 0x1D0
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayRaw* SetOverlayRaw; // 0x1D8
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayFromFile* SetOverlayFromFile; // 0x1E0
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayTexture* GetOverlayTexture; // 0x1E8
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_ReleaseNativeOverlayHandle* ReleaseNativeOverlayHandle; // 0x1F0
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayTextureSize* GetOverlayTextureSize; // 0x1F8
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_CreateDashboardOverlay* CreateDashboardOverlay; // 0x200
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_IsDashboardVisible* IsDashboardVisible; // 0x208
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_IsActiveDashboardOverlay* IsActiveDashboardOverlay; // 0x210
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetDashboardOverlaySceneProcess* SetDashboardOverlaySceneProcess; // 0x218
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetDashboardOverlaySceneProcess* GetDashboardOverlaySceneProcess; // 0x220
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_ShowDashboard* ShowDashboard; // 0x228
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetPrimaryDashboardDevice* GetPrimaryDashboardDevice; // 0x230
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_ShowKeyboard* ShowKeyboard; // 0x238
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_ShowKeyboardForOverlay* ShowKeyboardForOverlay; // 0x240
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetKeyboardText* GetKeyboardText; // 0x248
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_HideKeyboard* HideKeyboard; // 0x250
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetKeyboardTransformAbsolute* SetKeyboardTransformAbsolute; // 0x258
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetKeyboardPositionForOverlay* SetKeyboardPositionForOverlay; // 0x260
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_SetOverlayIntersectionMask* SetOverlayIntersectionMask; // 0x268
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_GetOverlayFlags* GetOverlayFlags; // 0x270
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_ShowMessageOverlay* ShowMessageOverlay; // 0x278
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay__m_CloseMessageOverlay* CloseMessageOverlay; // 0x280
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IVROverlay) == 0x288, "IVROverlay size mismatch");
static_assert(offsetof(IVROverlay, FindOverlay) == 0x0, "IVROverlay.FindOverlay offset mismatch");
static_assert(offsetof(IVROverlay, CreateOverlay) == 0x8, "IVROverlay.CreateOverlay offset mismatch");
static_assert(offsetof(IVROverlay, DestroyOverlay) == 0x10, "IVROverlay.DestroyOverlay offset mismatch");
static_assert(offsetof(IVROverlay, SetHighQualityOverlay) == 0x18, "IVROverlay.SetHighQualityOverlay offset mismatch");
static_assert(offsetof(IVROverlay, GetHighQualityOverlay) == 0x20, "IVROverlay.GetHighQualityOverlay offset mismatch");
static_assert(offsetof(IVROverlay, GetOverlayKey) == 0x28, "IVROverlay.GetOverlayKey offset mismatch");
static_assert(offsetof(IVROverlay, GetOverlayName) == 0x30, "IVROverlay.GetOverlayName offset mismatch");
static_assert(offsetof(IVROverlay, SetOverlayName) == 0x38, "IVROverlay.SetOverlayName offset mismatch");
static_assert(offsetof(IVROverlay, GetOverlayImageData) == 0x40, "IVROverlay.GetOverlayImageData offset mismatch");
static_assert(offsetof(IVROverlay, GetOverlayErrorNameFromEnum) == 0x48, "IVROverlay.GetOverlayErrorNameFromEnum offset mismatch");
static_assert(offsetof(IVROverlay, SetOverlayRenderingPid) == 0x50, "IVROverlay.SetOverlayRenderingPid offset mismatch");
static_assert(offsetof(IVROverlay, GetOverlayRenderingPid) == 0x58, "IVROverlay.GetOverlayRenderingPid offset mismatch");
static_assert(offsetof(IVROverlay, SetOverlayFlag) == 0x60, "IVROverlay.SetOverlayFlag offset mismatch");
static_assert(offsetof(IVROverlay, GetOverlayFlag) == 0x68, "IVROverlay.GetOverlayFlag offset mismatch");
static_assert(offsetof(IVROverlay, SetOverlayColor) == 0x70, "IVROverlay.SetOverlayColor offset mismatch");
static_assert(offsetof(IVROverlay, GetOverlayColor) == 0x78, "IVROverlay.GetOverlayColor offset mismatch");
static_assert(offsetof(IVROverlay, SetOverlayAlpha) == 0x80, "IVROverlay.SetOverlayAlpha offset mismatch");
static_assert(offsetof(IVROverlay, GetOverlayAlpha) == 0x88, "IVROverlay.GetOverlayAlpha offset mismatch");
static_assert(offsetof(IVROverlay, SetOverlayTexelAspect) == 0x90, "IVROverlay.SetOverlayTexelAspect offset mismatch");
static_assert(offsetof(IVROverlay, GetOverlayTexelAspect) == 0x98, "IVROverlay.GetOverlayTexelAspect offset mismatch");
static_assert(offsetof(IVROverlay, SetOverlaySortOrder) == 0xA0, "IVROverlay.SetOverlaySortOrder offset mismatch");
static_assert(offsetof(IVROverlay, GetOverlaySortOrder) == 0xA8, "IVROverlay.GetOverlaySortOrder offset mismatch");
static_assert(offsetof(IVROverlay, SetOverlayWidthInMeters) == 0xB0, "IVROverlay.SetOverlayWidthInMeters offset mismatch");
static_assert(offsetof(IVROverlay, GetOverlayWidthInMeters) == 0xB8, "IVROverlay.GetOverlayWidthInMeters offset mismatch");
static_assert(offsetof(IVROverlay, SetOverlayAutoCurveDistanceRangeInMeters) == 0xC0, "IVROverlay.SetOverlayAutoCurveDistanceRangeInMeters offset mismatch");
static_assert(offsetof(IVROverlay, GetOverlayAutoCurveDistanceRangeInMeters) == 0xC8, "IVROverlay.GetOverlayAutoCurveDistanceRangeInMeters offset mismatch");
static_assert(offsetof(IVROverlay, SetOverlayTextureColorSpace) == 0xD0, "IVROverlay.SetOverlayTextureColorSpace offset mismatch");
static_assert(offsetof(IVROverlay, GetOverlayTextureColorSpace) == 0xD8, "IVROverlay.GetOverlayTextureColorSpace offset mismatch");
static_assert(offsetof(IVROverlay, SetOverlayTextureBounds) == 0xE0, "IVROverlay.SetOverlayTextureBounds offset mismatch");
static_assert(offsetof(IVROverlay, GetOverlayTextureBounds) == 0xE8, "IVROverlay.GetOverlayTextureBounds offset mismatch");
static_assert(offsetof(IVROverlay, GetOverlayRenderModel) == 0xF0, "IVROverlay.GetOverlayRenderModel offset mismatch");
static_assert(offsetof(IVROverlay, SetOverlayRenderModel) == 0xF8, "IVROverlay.SetOverlayRenderModel offset mismatch");
static_assert(offsetof(IVROverlay, GetOverlayTransformType) == 0x100, "IVROverlay.GetOverlayTransformType offset mismatch");
static_assert(offsetof(IVROverlay, SetOverlayTransformAbsolute) == 0x108, "IVROverlay.SetOverlayTransformAbsolute offset mismatch");
static_assert(offsetof(IVROverlay, GetOverlayTransformAbsolute) == 0x110, "IVROverlay.GetOverlayTransformAbsolute offset mismatch");
static_assert(offsetof(IVROverlay, SetOverlayTransformTrackedDeviceRelative) == 0x118, "IVROverlay.SetOverlayTransformTrackedDeviceRelative offset mismatch");
static_assert(offsetof(IVROverlay, GetOverlayTransformTrackedDeviceRelative) == 0x120, "IVROverlay.GetOverlayTransformTrackedDeviceRelative offset mismatch");
static_assert(offsetof(IVROverlay, SetOverlayTransformTrackedDeviceComponent) == 0x128, "IVROverlay.SetOverlayTransformTrackedDeviceComponent offset mismatch");
static_assert(offsetof(IVROverlay, GetOverlayTransformTrackedDeviceComponent) == 0x130, "IVROverlay.GetOverlayTransformTrackedDeviceComponent offset mismatch");
static_assert(offsetof(IVROverlay, GetOverlayTransformOverlayRelative) == 0x138, "IVROverlay.GetOverlayTransformOverlayRelative offset mismatch");
static_assert(offsetof(IVROverlay, SetOverlayTransformOverlayRelative) == 0x140, "IVROverlay.SetOverlayTransformOverlayRelative offset mismatch");
static_assert(offsetof(IVROverlay, ShowOverlay) == 0x148, "IVROverlay.ShowOverlay offset mismatch");
static_assert(offsetof(IVROverlay, HideOverlay) == 0x150, "IVROverlay.HideOverlay offset mismatch");
static_assert(offsetof(IVROverlay, IsOverlayVisible) == 0x158, "IVROverlay.IsOverlayVisible offset mismatch");
static_assert(offsetof(IVROverlay, GetTransformForOverlayCoordinates) == 0x160, "IVROverlay.GetTransformForOverlayCoordinates offset mismatch");
static_assert(offsetof(IVROverlay, PollNextOverlayEvent) == 0x168, "IVROverlay.PollNextOverlayEvent offset mismatch");
static_assert(offsetof(IVROverlay, GetOverlayInputMethod) == 0x170, "IVROverlay.GetOverlayInputMethod offset mismatch");
static_assert(offsetof(IVROverlay, SetOverlayInputMethod) == 0x178, "IVROverlay.SetOverlayInputMethod offset mismatch");
static_assert(offsetof(IVROverlay, GetOverlayMouseScale) == 0x180, "IVROverlay.GetOverlayMouseScale offset mismatch");
static_assert(offsetof(IVROverlay, SetOverlayMouseScale) == 0x188, "IVROverlay.SetOverlayMouseScale offset mismatch");
static_assert(offsetof(IVROverlay, ComputeOverlayIntersection) == 0x190, "IVROverlay.ComputeOverlayIntersection offset mismatch");
static_assert(offsetof(IVROverlay, HandleControllerOverlayInteractionAsMouse) == 0x198, "IVROverlay.HandleControllerOverlayInteractionAsMouse offset mismatch");
static_assert(offsetof(IVROverlay, IsHoverTargetOverlay) == 0x1A0, "IVROverlay.IsHoverTargetOverlay offset mismatch");
static_assert(offsetof(IVROverlay, GetGamepadFocusOverlay) == 0x1A8, "IVROverlay.GetGamepadFocusOverlay offset mismatch");
static_assert(offsetof(IVROverlay, SetGamepadFocusOverlay) == 0x1B0, "IVROverlay.SetGamepadFocusOverlay offset mismatch");
static_assert(offsetof(IVROverlay, SetOverlayNeighbor) == 0x1B8, "IVROverlay.SetOverlayNeighbor offset mismatch");
static_assert(offsetof(IVROverlay, MoveGamepadFocusToNeighbor) == 0x1C0, "IVROverlay.MoveGamepadFocusToNeighbor offset mismatch");
static_assert(offsetof(IVROverlay, SetOverlayTexture) == 0x1C8, "IVROverlay.SetOverlayTexture offset mismatch");
static_assert(offsetof(IVROverlay, ClearOverlayTexture) == 0x1D0, "IVROverlay.ClearOverlayTexture offset mismatch");
static_assert(offsetof(IVROverlay, SetOverlayRaw) == 0x1D8, "IVROverlay.SetOverlayRaw offset mismatch");
static_assert(offsetof(IVROverlay, SetOverlayFromFile) == 0x1E0, "IVROverlay.SetOverlayFromFile offset mismatch");
static_assert(offsetof(IVROverlay, GetOverlayTexture) == 0x1E8, "IVROverlay.GetOverlayTexture offset mismatch");
static_assert(offsetof(IVROverlay, ReleaseNativeOverlayHandle) == 0x1F0, "IVROverlay.ReleaseNativeOverlayHandle offset mismatch");
static_assert(offsetof(IVROverlay, GetOverlayTextureSize) == 0x1F8, "IVROverlay.GetOverlayTextureSize offset mismatch");
static_assert(offsetof(IVROverlay, CreateDashboardOverlay) == 0x200, "IVROverlay.CreateDashboardOverlay offset mismatch");
static_assert(offsetof(IVROverlay, IsDashboardVisible) == 0x208, "IVROverlay.IsDashboardVisible offset mismatch");
static_assert(offsetof(IVROverlay, IsActiveDashboardOverlay) == 0x210, "IVROverlay.IsActiveDashboardOverlay offset mismatch");
static_assert(offsetof(IVROverlay, SetDashboardOverlaySceneProcess) == 0x218, "IVROverlay.SetDashboardOverlaySceneProcess offset mismatch");
static_assert(offsetof(IVROverlay, GetDashboardOverlaySceneProcess) == 0x220, "IVROverlay.GetDashboardOverlaySceneProcess offset mismatch");
static_assert(offsetof(IVROverlay, ShowDashboard) == 0x228, "IVROverlay.ShowDashboard offset mismatch");
static_assert(offsetof(IVROverlay, GetPrimaryDashboardDevice) == 0x230, "IVROverlay.GetPrimaryDashboardDevice offset mismatch");
static_assert(offsetof(IVROverlay, ShowKeyboard) == 0x238, "IVROverlay.ShowKeyboard offset mismatch");
static_assert(offsetof(IVROverlay, ShowKeyboardForOverlay) == 0x240, "IVROverlay.ShowKeyboardForOverlay offset mismatch");
static_assert(offsetof(IVROverlay, GetKeyboardText) == 0x248, "IVROverlay.GetKeyboardText offset mismatch");
static_assert(offsetof(IVROverlay, HideKeyboard) == 0x250, "IVROverlay.HideKeyboard offset mismatch");
static_assert(offsetof(IVROverlay, SetKeyboardTransformAbsolute) == 0x258, "IVROverlay.SetKeyboardTransformAbsolute offset mismatch");
static_assert(offsetof(IVROverlay, SetKeyboardPositionForOverlay) == 0x260, "IVROverlay.SetKeyboardPositionForOverlay offset mismatch");
static_assert(offsetof(IVROverlay, SetOverlayIntersectionMask) == 0x268, "IVROverlay.SetOverlayIntersectionMask offset mismatch");
static_assert(offsetof(IVROverlay, GetOverlayFlags) == 0x270, "IVROverlay.GetOverlayFlags offset mismatch");
static_assert(offsetof(IVROverlay, ShowMessageOverlay) == 0x278, "IVROverlay.ShowMessageOverlay offset mismatch");
static_assert(offsetof(IVROverlay, CloseMessageOverlay) == 0x280, "IVROverlay.CloseMessageOverlay offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
