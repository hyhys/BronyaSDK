#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/hm/HmdRect2_t.h"
#include "unitysdk/types/ZFBrowser_2F1036/hm/HmdVector2_t.h"
#include "unitysdk/types/ZFBrowser_2F1036/iv/IVROverlay.h"

#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_CTOR_OFFSET UNITYSDK_OFFSET(0x2181B3D0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_FINDOVERLAY_OFFSET UNITYSDK_OFFSET(0x2181B4C0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_CREATEOVERLAY_OFFSET UNITYSDK_OFFSET(0x2181B4F0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_DESTROYOVERLAY_OFFSET UNITYSDK_OFFSET(0x2181B520)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETHIGHQUALITYOVERLAY_OFFSET UNITYSDK_OFFSET(0x2181B550)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETHIGHQUALITYOVERLAY_OFFSET UNITYSDK_OFFSET(0x2181B580)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYKEY_OFFSET UNITYSDK_OFFSET(0x2181B5B0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYNAME_OFFSET UNITYSDK_OFFSET(0x2181B5F0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYNAME_OFFSET UNITYSDK_OFFSET(0x2181B630)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYIMAGEDATA_OFFSET UNITYSDK_OFFSET(0x2181B660)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYERRORNAMEFROMENUM_OFFSET UNITYSDK_OFFSET(0x2181B6B0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYRENDERINGPID_OFFSET UNITYSDK_OFFSET(0x2181B700)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYRENDERINGPID_OFFSET UNITYSDK_OFFSET(0x2181B730)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYFLAG_OFFSET UNITYSDK_OFFSET(0x2181B760)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYFLAG_OFFSET UNITYSDK_OFFSET(0x2181B790)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYCOLOR_OFFSET UNITYSDK_OFFSET(0x2181B7C0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYCOLOR_OFFSET UNITYSDK_OFFSET(0x2181B800)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYALPHA_OFFSET UNITYSDK_OFFSET(0x2181B850)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYALPHA_OFFSET UNITYSDK_OFFSET(0x2181B880)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYTEXELASPECT_OFFSET UNITYSDK_OFFSET(0x2181B8B0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYTEXELASPECT_OFFSET UNITYSDK_OFFSET(0x2181B8E0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYSORTORDER_OFFSET UNITYSDK_OFFSET(0x2181B910)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYSORTORDER_OFFSET UNITYSDK_OFFSET(0x2181B940)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYWIDTHINMETERS_OFFSET UNITYSDK_OFFSET(0x2181B970)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYWIDTHINMETERS_OFFSET UNITYSDK_OFFSET(0x2181B9A0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYAUTOCURVEDISTANCERANGEINMETERS_OFFSET UNITYSDK_OFFSET(0x2181B9D0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYAUTOCURVEDISTANCERANGEINMETERS_OFFSET UNITYSDK_OFFSET(0x2181BA00)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYTEXTURECOLORSPACE_OFFSET UNITYSDK_OFFSET(0x2181BA40)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYTEXTURECOLORSPACE_OFFSET UNITYSDK_OFFSET(0x2181BA70)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYTEXTUREBOUNDS_OFFSET UNITYSDK_OFFSET(0x2181BAA0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYTEXTUREBOUNDS_OFFSET UNITYSDK_OFFSET(0x2181BAD0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYRENDERMODEL_OFFSET UNITYSDK_OFFSET(0x2181BB00)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYRENDERMODEL_OFFSET UNITYSDK_OFFSET(0x2181BB50)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYTRANSFORMTYPE_OFFSET UNITYSDK_OFFSET(0x2181BB80)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYTRANSFORMABSOLUTE_OFFSET UNITYSDK_OFFSET(0x2181BBB0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYTRANSFORMABSOLUTE_OFFSET UNITYSDK_OFFSET(0x2181BBE0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYTRANSFORMTRACKEDDEVICERELATIVE_OFFSET UNITYSDK_OFFSET(0x2181BC10)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYTRANSFORMTRACKEDDEVICERELATIVE_OFFSET UNITYSDK_OFFSET(0x2181BC40)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYTRANSFORMTRACKEDDEVICECOMPONENT_OFFSET UNITYSDK_OFFSET(0x2181BC80)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYTRANSFORMTRACKEDDEVICECOMPONENT_OFFSET UNITYSDK_OFFSET(0x2181BCB0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYTRANSFORMOVERLAYRELATIVE_OFFSET UNITYSDK_OFFSET(0x2181BCF0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYTRANSFORMOVERLAYRELATIVE_OFFSET UNITYSDK_OFFSET(0x2181BD30)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SHOWOVERLAY_OFFSET UNITYSDK_OFFSET(0x2181BD60)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_HIDEOVERLAY_OFFSET UNITYSDK_OFFSET(0x2181BD90)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_ISOVERLAYVISIBLE_OFFSET UNITYSDK_OFFSET(0x2181BDC0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETTRANSFORMFOROVERLAYCOORDINATES_OFFSET UNITYSDK_OFFSET(0x2181BDF0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_POLLNEXTOVERLAYEVENT_OFFSET UNITYSDK_OFFSET(0x2181BE30)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYINPUTMETHOD_OFFSET UNITYSDK_OFFSET(0x2181C080)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYINPUTMETHOD_OFFSET UNITYSDK_OFFSET(0x2181C0B0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYMOUSESCALE_OFFSET UNITYSDK_OFFSET(0x2181C0E0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYMOUSESCALE_OFFSET UNITYSDK_OFFSET(0x2181C110)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_COMPUTEOVERLAYINTERSECTION_OFFSET UNITYSDK_OFFSET(0x2181C140)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_HANDLECONTROLLEROVERLAYINTERACTIONASMOUSE_OFFSET UNITYSDK_OFFSET(0x2181C170)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_ISHOVERTARGETOVERLAY_OFFSET UNITYSDK_OFFSET(0x2181C1A0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETGAMEPADFOCUSOVERLAY_OFFSET UNITYSDK_OFFSET(0x2181C1D0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETGAMEPADFOCUSOVERLAY_OFFSET UNITYSDK_OFFSET(0x2181C200)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYNEIGHBOR_OFFSET UNITYSDK_OFFSET(0x2181C230)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_MOVEGAMEPADFOCUSTONEIGHBOR_OFFSET UNITYSDK_OFFSET(0x2181C260)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYTEXTURE_OFFSET UNITYSDK_OFFSET(0x2181C290)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_CLEAROVERLAYTEXTURE_OFFSET UNITYSDK_OFFSET(0x2181C2C0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYRAW_OFFSET UNITYSDK_OFFSET(0x2181C2F0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYFROMFILE_OFFSET UNITYSDK_OFFSET(0x2181C340)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYTEXTURE_OFFSET UNITYSDK_OFFSET(0x2181C370)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_RELEASENATIVEOVERLAYHANDLE_OFFSET UNITYSDK_OFFSET(0x2181C410)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYTEXTURESIZE_OFFSET UNITYSDK_OFFSET(0x2181C440)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_CREATEDASHBOARDOVERLAY_OFFSET UNITYSDK_OFFSET(0x2181C480)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_ISDASHBOARDVISIBLE_OFFSET UNITYSDK_OFFSET(0x2181C4D0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_ISACTIVEDASHBOARDOVERLAY_OFFSET UNITYSDK_OFFSET(0x2181C500)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETDASHBOARDOVERLAYSCENEPROCESS_OFFSET UNITYSDK_OFFSET(0x2181C530)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETDASHBOARDOVERLAYSCENEPROCESS_OFFSET UNITYSDK_OFFSET(0x2181C560)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SHOWDASHBOARD_OFFSET UNITYSDK_OFFSET(0x2181C590)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETPRIMARYDASHBOARDDEVICE_OFFSET UNITYSDK_OFFSET(0x2181C5C0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SHOWKEYBOARD_OFFSET UNITYSDK_OFFSET(0x2181C5F0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SHOWKEYBOARDFOROVERLAY_OFFSET UNITYSDK_OFFSET(0x2181C660)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETKEYBOARDTEXT_OFFSET UNITYSDK_OFFSET(0x2181C6E0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_HIDEKEYBOARD_OFFSET UNITYSDK_OFFSET(0x2181C710)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETKEYBOARDTRANSFORMABSOLUTE_OFFSET UNITYSDK_OFFSET(0x2181C740)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETKEYBOARDPOSITIONFOROVERLAY_OFFSET UNITYSDK_OFFSET(0x2181C770)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYINTERSECTIONMASK_OFFSET UNITYSDK_OFFSET(0x2181C7B0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYFLAGS_OFFSET UNITYSDK_OFFSET(0x2181C7F0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SHOWMESSAGEOVERLAY_OFFSET UNITYSDK_OFFSET(0x2181C820)
#define ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_CLOSEMESSAGEOVERLAY_OFFSET UNITYSDK_OFFSET(0x2181C880)

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct CVROverlay_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40790u;
    static constexpr ::std::size_t kSize = 0x298u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FnTable = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2181B3D0u;
    static constexpr ::std::uintptr_t kRva_FindOverlay = 0x2181B4C0u;
    static constexpr ::std::uintptr_t kRva_CreateOverlay = 0x2181B4F0u;
    static constexpr ::std::uintptr_t kRva_DestroyOverlay = 0x2181B520u;
    static constexpr ::std::uintptr_t kRva_SetHighQualityOverlay = 0x2181B550u;
    static constexpr ::std::uintptr_t kRva_GetHighQualityOverlay = 0x2181B580u;
    static constexpr ::std::uintptr_t kRva_GetOverlayKey = 0x2181B5B0u;
    static constexpr ::std::uintptr_t kRva_GetOverlayName = 0x2181B5F0u;
    static constexpr ::std::uintptr_t kRva_SetOverlayName = 0x2181B630u;
    static constexpr ::std::uintptr_t kRva_GetOverlayImageData = 0x2181B660u;
    static constexpr ::std::uintptr_t kRva_GetOverlayErrorNameFromEnum = 0x2181B6B0u;
    static constexpr ::std::uintptr_t kRva_SetOverlayRenderingPid = 0x2181B700u;
    static constexpr ::std::uintptr_t kRva_GetOverlayRenderingPid = 0x2181B730u;
    static constexpr ::std::uintptr_t kRva_SetOverlayFlag = 0x2181B760u;
    static constexpr ::std::uintptr_t kRva_GetOverlayFlag = 0x2181B790u;
    static constexpr ::std::uintptr_t kRva_SetOverlayColor = 0x2181B7C0u;
    static constexpr ::std::uintptr_t kRva_GetOverlayColor = 0x2181B800u;
    static constexpr ::std::uintptr_t kRva_SetOverlayAlpha = 0x2181B850u;
    static constexpr ::std::uintptr_t kRva_GetOverlayAlpha = 0x2181B880u;
    static constexpr ::std::uintptr_t kRva_SetOverlayTexelAspect = 0x2181B8B0u;
    static constexpr ::std::uintptr_t kRva_GetOverlayTexelAspect = 0x2181B8E0u;
    static constexpr ::std::uintptr_t kRva_SetOverlaySortOrder = 0x2181B910u;
    static constexpr ::std::uintptr_t kRva_GetOverlaySortOrder = 0x2181B940u;
    static constexpr ::std::uintptr_t kRva_SetOverlayWidthInMeters = 0x2181B970u;
    static constexpr ::std::uintptr_t kRva_GetOverlayWidthInMeters = 0x2181B9A0u;
    static constexpr ::std::uintptr_t kRva_SetOverlayAutoCurveDistanceRangeInMeters = 0x2181B9D0u;
    static constexpr ::std::uintptr_t kRva_GetOverlayAutoCurveDistanceRangeInMeters = 0x2181BA00u;
    static constexpr ::std::uintptr_t kRva_SetOverlayTextureColorSpace = 0x2181BA40u;
    static constexpr ::std::uintptr_t kRva_GetOverlayTextureColorSpace = 0x2181BA70u;
    static constexpr ::std::uintptr_t kRva_SetOverlayTextureBounds = 0x2181BAA0u;
    static constexpr ::std::uintptr_t kRva_GetOverlayTextureBounds = 0x2181BAD0u;
    static constexpr ::std::uintptr_t kRva_GetOverlayRenderModel = 0x2181BB00u;
    static constexpr ::std::uintptr_t kRva_SetOverlayRenderModel = 0x2181BB50u;
    static constexpr ::std::uintptr_t kRva_GetOverlayTransformType = 0x2181BB80u;
    static constexpr ::std::uintptr_t kRva_SetOverlayTransformAbsolute = 0x2181BBB0u;
    static constexpr ::std::uintptr_t kRva_GetOverlayTransformAbsolute = 0x2181BBE0u;
    static constexpr ::std::uintptr_t kRva_SetOverlayTransformTrackedDeviceRelative = 0x2181BC10u;
    static constexpr ::std::uintptr_t kRva_GetOverlayTransformTrackedDeviceRelative = 0x2181BC40u;
    static constexpr ::std::uintptr_t kRva_SetOverlayTransformTrackedDeviceComponent = 0x2181BC80u;
    static constexpr ::std::uintptr_t kRva_GetOverlayTransformTrackedDeviceComponent = 0x2181BCB0u;
    static constexpr ::std::uintptr_t kRva_GetOverlayTransformOverlayRelative = 0x2181BCF0u;
    static constexpr ::std::uintptr_t kRva_SetOverlayTransformOverlayRelative = 0x2181BD30u;
    static constexpr ::std::uintptr_t kRva_ShowOverlay = 0x2181BD60u;
    static constexpr ::std::uintptr_t kRva_HideOverlay = 0x2181BD90u;
    static constexpr ::std::uintptr_t kRva_IsOverlayVisible = 0x2181BDC0u;
    static constexpr ::std::uintptr_t kRva_GetTransformForOverlayCoordinates = 0x2181BDF0u;
    static constexpr ::std::uintptr_t kRva_PollNextOverlayEvent = 0x2181BE30u;
    static constexpr ::std::uintptr_t kRva_GetOverlayInputMethod = 0x2181C080u;
    static constexpr ::std::uintptr_t kRva_SetOverlayInputMethod = 0x2181C0B0u;
    static constexpr ::std::uintptr_t kRva_GetOverlayMouseScale = 0x2181C0E0u;
    static constexpr ::std::uintptr_t kRva_SetOverlayMouseScale = 0x2181C110u;
    static constexpr ::std::uintptr_t kRva_ComputeOverlayIntersection = 0x2181C140u;
    static constexpr ::std::uintptr_t kRva_HandleControllerOverlayInteractionAsMouse = 0x2181C170u;
    static constexpr ::std::uintptr_t kRva_IsHoverTargetOverlay = 0x2181C1A0u;
    static constexpr ::std::uintptr_t kRva_GetGamepadFocusOverlay = 0x2181C1D0u;
    static constexpr ::std::uintptr_t kRva_SetGamepadFocusOverlay = 0x2181C200u;
    static constexpr ::std::uintptr_t kRva_SetOverlayNeighbor = 0x2181C230u;
    static constexpr ::std::uintptr_t kRva_MoveGamepadFocusToNeighbor = 0x2181C260u;
    static constexpr ::std::uintptr_t kRva_SetOverlayTexture = 0x2181C290u;
    static constexpr ::std::uintptr_t kRva_ClearOverlayTexture = 0x2181C2C0u;
    static constexpr ::std::uintptr_t kRva_SetOverlayRaw = 0x2181C2F0u;
    static constexpr ::std::uintptr_t kRva_SetOverlayFromFile = 0x2181C340u;
    static constexpr ::std::uintptr_t kRva_GetOverlayTexture = 0x2181C370u;
    static constexpr ::std::uintptr_t kRva_ReleaseNativeOverlayHandle = 0x2181C410u;
    static constexpr ::std::uintptr_t kRva_GetOverlayTextureSize = 0x2181C440u;
    static constexpr ::std::uintptr_t kRva_CreateDashboardOverlay = 0x2181C480u;
    static constexpr ::std::uintptr_t kRva_IsDashboardVisible = 0x2181C4D0u;
    static constexpr ::std::uintptr_t kRva_IsActiveDashboardOverlay = 0x2181C500u;
    static constexpr ::std::uintptr_t kRva_SetDashboardOverlaySceneProcess = 0x2181C530u;
    static constexpr ::std::uintptr_t kRva_GetDashboardOverlaySceneProcess = 0x2181C560u;
    static constexpr ::std::uintptr_t kRva_ShowDashboard = 0x2181C590u;
    static constexpr ::std::uintptr_t kRva_GetPrimaryDashboardDevice = 0x2181C5C0u;
    static constexpr ::std::uintptr_t kRva_ShowKeyboard = 0x2181C5F0u;
    static constexpr ::std::uintptr_t kRva_ShowKeyboardForOverlay = 0x2181C660u;
    static constexpr ::std::uintptr_t kRva_GetKeyboardText = 0x2181C6E0u;
    static constexpr ::std::uintptr_t kRva_HideKeyboard = 0x2181C710u;
    static constexpr ::std::uintptr_t kRva_SetKeyboardTransformAbsolute = 0x2181C740u;
    static constexpr ::std::uintptr_t kRva_SetKeyboardPositionForOverlay = 0x2181C770u;
    static constexpr ::std::uintptr_t kRva_SetOverlayIntersectionMask = 0x2181C7B0u;
    static constexpr ::std::uintptr_t kRva_GetOverlayFlags = 0x2181C7F0u;
    static constexpr ::std::uintptr_t kRva_ShowMessageOverlay = 0x2181C820u;
    static constexpr ::std::uintptr_t kRva_CloseMessageOverlay = 0x2181C880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CVROverlay_TypeDefinitionIndex = 40790u;
#pragma pack(push, 1)
class CVROverlay : public ::Il2CppObject {
public:
    using m_PollNextOverlayEventPacked = ::ZenFulcrum::VR::OpenVRBinding::CVROverlay__m_PollNextOverlayEventPacked;
    using PollNextOverlayEventUnion = ::ZenFulcrum::VR::OpenVRBinding::CVROverlay__PollNextOverlayEventUnion;
    ::ZenFulcrum::VR::OpenVRBinding::IVROverlay FnTable; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2181B3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindOverlay = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::String*, ::System::UInt64*, const ::MethodInfo*);
    struct Hook_FindOverlay { static constexpr ::std::uintptr_t rva = 0x2181B4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindOverlay"; using Fn = Fn_FindOverlay; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError FindOverlay(::System::String* a1, ::System::UInt64* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_FINDOVERLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::String*, ::System::UInt64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_FINDOVERLAY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateOverlay = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::String*, ::System::String*, ::System::UInt64*, const ::MethodInfo*);
    struct Hook_CreateOverlay { static constexpr ::std::uintptr_t rva = 0x2181B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateOverlay"; using Fn = Fn_CreateOverlay; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError CreateOverlay(::System::String* a1, ::System::String* a2, ::System::UInt64* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_CREATEOVERLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::String*, ::System::String*, ::System::UInt64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_CREATEOVERLAY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DestroyOverlay = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_DestroyOverlay { static constexpr ::std::uintptr_t rva = 0x2181B520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyOverlay"; using Fn = Fn_DestroyOverlay; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError DestroyOverlay(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_DESTROYOVERLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_DESTROYOVERLAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetHighQualityOverlay = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_SetHighQualityOverlay { static constexpr ::std::uintptr_t rva = 0x2181B550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHighQualityOverlay"; using Fn = Fn_SetHighQualityOverlay; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError SetHighQualityOverlay(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETHIGHQUALITYOVERLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETHIGHQUALITYOVERLAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetHighQualityOverlay = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHighQualityOverlay { static constexpr ::std::uintptr_t rva = 0x2181B580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHighQualityOverlay"; using Fn = Fn_GetHighQualityOverlay; };
    ::System::UInt64 GetHighQualityOverlay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETHIGHQUALITYOVERLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETHIGHQUALITYOVERLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOverlayKey = ::System::UInt32 (*)(void*, ::System::UInt64, ::System::Text::StringBuilder*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError*, const ::MethodInfo*);
    struct Hook_GetOverlayKey { static constexpr ::std::uintptr_t rva = 0x2181B5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOverlayKey"; using Fn = Fn_GetOverlayKey; };
    ::System::UInt32 GetOverlayKey(::System::UInt64 a1, ::System::Text::StringBuilder* a2, ::System::UInt32 a3, ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt64, ::System::Text::StringBuilder*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYKEY_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetOverlayName = ::System::UInt32 (*)(void*, ::System::UInt64, ::System::Text::StringBuilder*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError*, const ::MethodInfo*);
    struct Hook_GetOverlayName { static constexpr ::std::uintptr_t rva = 0x2181B5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOverlayName"; using Fn = Fn_GetOverlayName; };
    ::System::UInt32 GetOverlayName(::System::UInt64 a1, ::System::Text::StringBuilder* a2, ::System::UInt32 a3, ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt64, ::System::Text::StringBuilder*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYNAME_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetOverlayName = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::String*, const ::MethodInfo*);
    struct Hook_SetOverlayName { static constexpr ::std::uintptr_t rva = 0x2181B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverlayName"; using Fn = Fn_SetOverlayName; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError SetOverlayName(::System::UInt64 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYNAME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetOverlayImageData = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::IntPtr, ::System::UInt32, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_GetOverlayImageData { static constexpr ::std::uintptr_t rva = 0x2181B660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOverlayImageData"; using Fn = Fn_GetOverlayImageData; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError GetOverlayImageData(::System::UInt64 a1, ::System::IntPtr a2, ::System::UInt32 a3, ::System::UInt32* a4, ::System::UInt32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYIMAGEDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::IntPtr, ::System::UInt32, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYIMAGEDATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetOverlayErrorNameFromEnum = ::System::String* (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError, const ::MethodInfo*);
    struct Hook_GetOverlayErrorNameFromEnum { static constexpr ::std::uintptr_t rva = 0x2181B6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOverlayErrorNameFromEnum"; using Fn = Fn_GetOverlayErrorNameFromEnum; };
    ::System::String* GetOverlayErrorNameFromEnum(::ZenFulcrum::VR::OpenVRBinding::EVROverlayError a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYERRORNAMEFROMENUM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYERRORNAMEFROMENUM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOverlayRenderingPid = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetOverlayRenderingPid { static constexpr ::std::uintptr_t rva = 0x2181B700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverlayRenderingPid"; using Fn = Fn_SetOverlayRenderingPid; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError SetOverlayRenderingPid(::System::UInt64 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYRENDERINGPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYRENDERINGPID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetOverlayRenderingPid = ::System::UInt32 (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_GetOverlayRenderingPid { static constexpr ::std::uintptr_t rva = 0x2181B730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOverlayRenderingPid"; using Fn = Fn_GetOverlayRenderingPid; };
    ::System::UInt32 GetOverlayRenderingPid(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYRENDERINGPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYRENDERINGPID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOverlayFlag = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::VROverlayFlags, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetOverlayFlag { static constexpr ::std::uintptr_t rva = 0x2181B760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverlayFlag"; using Fn = Fn_SetOverlayFlag; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError SetOverlayFlag(::System::UInt64 a1, ::ZenFulcrum::VR::OpenVRBinding::VROverlayFlags a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::VROverlayFlags, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYFLAG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetOverlayFlag = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::VROverlayFlags, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_GetOverlayFlag { static constexpr ::std::uintptr_t rva = 0x2181B790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOverlayFlag"; using Fn = Fn_GetOverlayFlag; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError GetOverlayFlag(::System::UInt64 a1, ::ZenFulcrum::VR::OpenVRBinding::VROverlayFlags a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYFLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::VROverlayFlags, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYFLAG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetOverlayColor = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetOverlayColor { static constexpr ::std::uintptr_t rva = 0x2181B7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverlayColor"; using Fn = Fn_SetOverlayColor; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError SetOverlayColor(::System::UInt64 a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYCOLOR_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetOverlayColor = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_GetOverlayColor { static constexpr ::std::uintptr_t rva = 0x2181B800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOverlayColor"; using Fn = Fn_GetOverlayColor; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError GetOverlayColor(::System::UInt64 a1, ::System::Single* a2, ::System::Single* a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYCOLOR_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetOverlayAlpha = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_SetOverlayAlpha { static constexpr ::std::uintptr_t rva = 0x2181B850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverlayAlpha"; using Fn = Fn_SetOverlayAlpha; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError SetOverlayAlpha(::System::UInt64 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYALPHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYALPHA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetOverlayAlpha = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::Single*, const ::MethodInfo*);
    struct Hook_GetOverlayAlpha { static constexpr ::std::uintptr_t rva = 0x2181B880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOverlayAlpha"; using Fn = Fn_GetOverlayAlpha; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError GetOverlayAlpha(::System::UInt64 a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYALPHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYALPHA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetOverlayTexelAspect = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_SetOverlayTexelAspect { static constexpr ::std::uintptr_t rva = 0x2181B8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverlayTexelAspect"; using Fn = Fn_SetOverlayTexelAspect; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError SetOverlayTexelAspect(::System::UInt64 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYTEXELASPECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYTEXELASPECT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetOverlayTexelAspect = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::Single*, const ::MethodInfo*);
    struct Hook_GetOverlayTexelAspect { static constexpr ::std::uintptr_t rva = 0x2181B8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOverlayTexelAspect"; using Fn = Fn_GetOverlayTexelAspect; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError GetOverlayTexelAspect(::System::UInt64 a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYTEXELASPECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYTEXELASPECT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetOverlaySortOrder = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetOverlaySortOrder { static constexpr ::std::uintptr_t rva = 0x2181B910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverlaySortOrder"; using Fn = Fn_SetOverlaySortOrder; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError SetOverlaySortOrder(::System::UInt64 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYSORTORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYSORTORDER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetOverlaySortOrder = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_GetOverlaySortOrder { static constexpr ::std::uintptr_t rva = 0x2181B940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOverlaySortOrder"; using Fn = Fn_GetOverlaySortOrder; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError GetOverlaySortOrder(::System::UInt64 a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYSORTORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYSORTORDER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetOverlayWidthInMeters = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_SetOverlayWidthInMeters { static constexpr ::std::uintptr_t rva = 0x2181B970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverlayWidthInMeters"; using Fn = Fn_SetOverlayWidthInMeters; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError SetOverlayWidthInMeters(::System::UInt64 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYWIDTHINMETERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYWIDTHINMETERS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetOverlayWidthInMeters = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::Single*, const ::MethodInfo*);
    struct Hook_GetOverlayWidthInMeters { static constexpr ::std::uintptr_t rva = 0x2181B9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOverlayWidthInMeters"; using Fn = Fn_GetOverlayWidthInMeters; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError GetOverlayWidthInMeters(::System::UInt64 a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYWIDTHINMETERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYWIDTHINMETERS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetOverlayAutoCurveDistanceRangeInMeters = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetOverlayAutoCurveDistanceRangeInMeters { static constexpr ::std::uintptr_t rva = 0x2181B9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverlayAutoCurveDistanceRangeInMeters"; using Fn = Fn_SetOverlayAutoCurveDistanceRangeInMeters; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError SetOverlayAutoCurveDistanceRangeInMeters(::System::UInt64 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYAUTOCURVEDISTANCERANGEINMETERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYAUTOCURVEDISTANCERANGEINMETERS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetOverlayAutoCurveDistanceRangeInMeters = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_GetOverlayAutoCurveDistanceRangeInMeters { static constexpr ::std::uintptr_t rva = 0x2181BA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOverlayAutoCurveDistanceRangeInMeters"; using Fn = Fn_GetOverlayAutoCurveDistanceRangeInMeters; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError GetOverlayAutoCurveDistanceRangeInMeters(::System::UInt64 a1, ::System::Single* a2, ::System::Single* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYAUTOCURVEDISTANCERANGEINMETERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYAUTOCURVEDISTANCERANGEINMETERS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetOverlayTextureColorSpace = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::EColorSpace, const ::MethodInfo*);
    struct Hook_SetOverlayTextureColorSpace { static constexpr ::std::uintptr_t rva = 0x2181BA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverlayTextureColorSpace"; using Fn = Fn_SetOverlayTextureColorSpace; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError SetOverlayTextureColorSpace(::System::UInt64 a1, ::ZenFulcrum::VR::OpenVRBinding::EColorSpace a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYTEXTURECOLORSPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::EColorSpace, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYTEXTURECOLORSPACE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetOverlayTextureColorSpace = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::EColorSpace*, const ::MethodInfo*);
    struct Hook_GetOverlayTextureColorSpace { static constexpr ::std::uintptr_t rva = 0x2181BA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOverlayTextureColorSpace"; using Fn = Fn_GetOverlayTextureColorSpace; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError GetOverlayTextureColorSpace(::System::UInt64 a1, ::ZenFulcrum::VR::OpenVRBinding::EColorSpace* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYTEXTURECOLORSPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::EColorSpace*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYTEXTURECOLORSPACE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetOverlayTextureBounds = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t*, const ::MethodInfo*);
    struct Hook_SetOverlayTextureBounds { static constexpr ::std::uintptr_t rva = 0x2181BAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverlayTextureBounds"; using Fn = Fn_SetOverlayTextureBounds; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError SetOverlayTextureBounds(::System::UInt64 a1, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYTEXTUREBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYTEXTUREBOUNDS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetOverlayTextureBounds = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t*, const ::MethodInfo*);
    struct Hook_GetOverlayTextureBounds { static constexpr ::std::uintptr_t rva = 0x2181BAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOverlayTextureBounds"; using Fn = Fn_GetOverlayTextureBounds; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError GetOverlayTextureBounds(::System::UInt64 a1, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYTEXTUREBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYTEXTUREBOUNDS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetOverlayRenderModel = ::System::UInt32 (*)(void*, ::System::UInt64, ::System::String*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::HmdColor_t*, ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError*, const ::MethodInfo*);
    struct Hook_GetOverlayRenderModel { static constexpr ::std::uintptr_t rva = 0x2181BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOverlayRenderModel"; using Fn = Fn_GetOverlayRenderModel; };
    ::System::UInt32 GetOverlayRenderModel(::System::UInt64 a1, ::System::String* a2, ::System::UInt32 a3, ::ZenFulcrum::VR::OpenVRBinding::HmdColor_t* a4, ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYRENDERMODEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt64, ::System::String*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::HmdColor_t*, ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYRENDERMODEL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetOverlayRenderModel = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::HmdColor_t*, const ::MethodInfo*);
    struct Hook_SetOverlayRenderModel { static constexpr ::std::uintptr_t rva = 0x2181BB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverlayRenderModel"; using Fn = Fn_SetOverlayRenderModel; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError SetOverlayRenderModel(::System::UInt64 a1, ::System::String* a2, ::ZenFulcrum::VR::OpenVRBinding::HmdColor_t* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYRENDERMODEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::String*, ::ZenFulcrum::VR::OpenVRBinding::HmdColor_t*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYRENDERMODEL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetOverlayTransformType = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::VROverlayTransformType*, const ::MethodInfo*);
    struct Hook_GetOverlayTransformType { static constexpr ::std::uintptr_t rva = 0x2181BB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOverlayTransformType"; using Fn = Fn_GetOverlayTransformType; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError GetOverlayTransformType(::System::UInt64 a1, ::ZenFulcrum::VR::OpenVRBinding::VROverlayTransformType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYTRANSFORMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::VROverlayTransformType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYTRANSFORMTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetOverlayTransformAbsolute = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::ETrackingUniverseOrigin, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t*, const ::MethodInfo*);
    struct Hook_SetOverlayTransformAbsolute { static constexpr ::std::uintptr_t rva = 0x2181BBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverlayTransformAbsolute"; using Fn = Fn_SetOverlayTransformAbsolute; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError SetOverlayTransformAbsolute(::System::UInt64 a1, ::ZenFulcrum::VR::OpenVRBinding::ETrackingUniverseOrigin a2, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYTRANSFORMABSOLUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::ETrackingUniverseOrigin, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYTRANSFORMABSOLUTE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetOverlayTransformAbsolute = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::ETrackingUniverseOrigin*, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t*, const ::MethodInfo*);
    struct Hook_GetOverlayTransformAbsolute { static constexpr ::std::uintptr_t rva = 0x2181BBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOverlayTransformAbsolute"; using Fn = Fn_GetOverlayTransformAbsolute; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError GetOverlayTransformAbsolute(::System::UInt64 a1, ::ZenFulcrum::VR::OpenVRBinding::ETrackingUniverseOrigin* a2, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYTRANSFORMABSOLUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::ETrackingUniverseOrigin*, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYTRANSFORMABSOLUTE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetOverlayTransformTrackedDeviceRelative = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t*, const ::MethodInfo*);
    struct Hook_SetOverlayTransformTrackedDeviceRelative { static constexpr ::std::uintptr_t rva = 0x2181BC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverlayTransformTrackedDeviceRelative"; using Fn = Fn_SetOverlayTransformTrackedDeviceRelative; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError SetOverlayTransformTrackedDeviceRelative(::System::UInt64 a1, ::System::UInt32 a2, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYTRANSFORMTRACKEDDEVICERELATIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYTRANSFORMTRACKEDDEVICERELATIVE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetOverlayTransformTrackedDeviceRelative = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::UInt32*, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t*, const ::MethodInfo*);
    struct Hook_GetOverlayTransformTrackedDeviceRelative { static constexpr ::std::uintptr_t rva = 0x2181BC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOverlayTransformTrackedDeviceRelative"; using Fn = Fn_GetOverlayTransformTrackedDeviceRelative; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError GetOverlayTransformTrackedDeviceRelative(::System::UInt64 a1, ::System::UInt32* a2, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYTRANSFORMTRACKEDDEVICERELATIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::UInt32*, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYTRANSFORMTRACKEDDEVICERELATIVE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetOverlayTransformTrackedDeviceComponent = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_SetOverlayTransformTrackedDeviceComponent { static constexpr ::std::uintptr_t rva = 0x2181BC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverlayTransformTrackedDeviceComponent"; using Fn = Fn_SetOverlayTransformTrackedDeviceComponent; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError SetOverlayTransformTrackedDeviceComponent(::System::UInt64 a1, ::System::UInt32 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYTRANSFORMTRACKEDDEVICECOMPONENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYTRANSFORMTRACKEDDEVICECOMPONENT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetOverlayTransformTrackedDeviceComponent = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::UInt32*, ::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetOverlayTransformTrackedDeviceComponent { static constexpr ::std::uintptr_t rva = 0x2181BCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOverlayTransformTrackedDeviceComponent"; using Fn = Fn_GetOverlayTransformTrackedDeviceComponent; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError GetOverlayTransformTrackedDeviceComponent(::System::UInt64 a1, ::System::UInt32* a2, ::System::String* a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYTRANSFORMTRACKEDDEVICECOMPONENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::UInt32*, ::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYTRANSFORMTRACKEDDEVICECOMPONENT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetOverlayTransformOverlayRelative = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::UInt64*, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t*, const ::MethodInfo*);
    struct Hook_GetOverlayTransformOverlayRelative { static constexpr ::std::uintptr_t rva = 0x2181BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOverlayTransformOverlayRelative"; using Fn = Fn_GetOverlayTransformOverlayRelative; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError GetOverlayTransformOverlayRelative(::System::UInt64 a1, ::System::UInt64* a2, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYTRANSFORMOVERLAYRELATIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::UInt64*, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYTRANSFORMOVERLAYRELATIVE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetOverlayTransformOverlayRelative = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t*, const ::MethodInfo*);
    struct Hook_SetOverlayTransformOverlayRelative { static constexpr ::std::uintptr_t rva = 0x2181BD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverlayTransformOverlayRelative"; using Fn = Fn_SetOverlayTransformOverlayRelative; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError SetOverlayTransformOverlayRelative(::System::UInt64 a1, ::System::UInt64 a2, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYTRANSFORMOVERLAYRELATIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYTRANSFORMOVERLAYRELATIVE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowOverlay = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_ShowOverlay { static constexpr ::std::uintptr_t rva = 0x2181BD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowOverlay"; using Fn = Fn_ShowOverlay; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError ShowOverlay(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SHOWOVERLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SHOWOVERLAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HideOverlay = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_HideOverlay { static constexpr ::std::uintptr_t rva = 0x2181BD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideOverlay"; using Fn = Fn_HideOverlay; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError HideOverlay(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_HIDEOVERLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_HIDEOVERLAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsOverlayVisible = ::System::Boolean (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_IsOverlayVisible { static constexpr ::std::uintptr_t rva = 0x2181BDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOverlayVisible"; using Fn = Fn_IsOverlayVisible; };
    ::System::Boolean IsOverlayVisible(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_ISOVERLAYVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_ISOVERLAYVISIBLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTransformForOverlayCoordinates = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::ETrackingUniverseOrigin, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t*, const ::MethodInfo*);
    struct Hook_GetTransformForOverlayCoordinates { static constexpr ::std::uintptr_t rva = 0x2181BDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTransformForOverlayCoordinates"; using Fn = Fn_GetTransformForOverlayCoordinates; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError GetTransformForOverlayCoordinates(::System::UInt64 a1, ::ZenFulcrum::VR::OpenVRBinding::ETrackingUniverseOrigin a2, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t a3, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETTRANSFORMFOROVERLAYCOORDINATES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::ETrackingUniverseOrigin, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETTRANSFORMFOROVERLAYCOORDINATES_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PollNextOverlayEvent = ::System::Boolean (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::VREvent_t*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PollNextOverlayEvent { static constexpr ::std::uintptr_t rva = 0x2181BE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PollNextOverlayEvent"; using Fn = Fn_PollNextOverlayEvent; };
    ::System::Boolean PollNextOverlayEvent(::System::UInt64 a1, ::ZenFulcrum::VR::OpenVRBinding::VREvent_t* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_POLLNEXTOVERLAYEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::VREvent_t*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_POLLNEXTOVERLAYEVENT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetOverlayInputMethod = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::VROverlayInputMethod*, const ::MethodInfo*);
    struct Hook_GetOverlayInputMethod { static constexpr ::std::uintptr_t rva = 0x2181C080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOverlayInputMethod"; using Fn = Fn_GetOverlayInputMethod; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError GetOverlayInputMethod(::System::UInt64 a1, ::ZenFulcrum::VR::OpenVRBinding::VROverlayInputMethod* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYINPUTMETHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::VROverlayInputMethod*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYINPUTMETHOD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetOverlayInputMethod = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::VROverlayInputMethod, const ::MethodInfo*);
    struct Hook_SetOverlayInputMethod { static constexpr ::std::uintptr_t rva = 0x2181C0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverlayInputMethod"; using Fn = Fn_SetOverlayInputMethod; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError SetOverlayInputMethod(::System::UInt64 a1, ::ZenFulcrum::VR::OpenVRBinding::VROverlayInputMethod a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYINPUTMETHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::VROverlayInputMethod, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYINPUTMETHOD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetOverlayMouseScale = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t*, const ::MethodInfo*);
    struct Hook_GetOverlayMouseScale { static constexpr ::std::uintptr_t rva = 0x2181C0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOverlayMouseScale"; using Fn = Fn_GetOverlayMouseScale; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError GetOverlayMouseScale(::System::UInt64 a1, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYMOUSESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYMOUSESCALE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetOverlayMouseScale = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t*, const ::MethodInfo*);
    struct Hook_SetOverlayMouseScale { static constexpr ::std::uintptr_t rva = 0x2181C110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverlayMouseScale"; using Fn = Fn_SetOverlayMouseScale; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError SetOverlayMouseScale(::System::UInt64 a1, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYMOUSESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYMOUSESCALE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ComputeOverlayIntersection = ::System::Boolean (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::VROverlayIntersectionParams_t*, ::ZenFulcrum::VR::OpenVRBinding::VROverlayIntersectionResults_t*, const ::MethodInfo*);
    struct Hook_ComputeOverlayIntersection { static constexpr ::std::uintptr_t rva = 0x2181C140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeOverlayIntersection"; using Fn = Fn_ComputeOverlayIntersection; };
    ::System::Boolean ComputeOverlayIntersection(::System::UInt64 a1, ::ZenFulcrum::VR::OpenVRBinding::VROverlayIntersectionParams_t* a2, ::ZenFulcrum::VR::OpenVRBinding::VROverlayIntersectionResults_t* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_COMPUTEOVERLAYINTERSECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::VROverlayIntersectionParams_t*, ::ZenFulcrum::VR::OpenVRBinding::VROverlayIntersectionResults_t*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_COMPUTEOVERLAYINTERSECTION_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HandleControllerOverlayInteractionAsMouse = ::System::Boolean (*)(void*, ::System::UInt64, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HandleControllerOverlayInteractionAsMouse { static constexpr ::std::uintptr_t rva = 0x2181C170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleControllerOverlayInteractionAsMouse"; using Fn = Fn_HandleControllerOverlayInteractionAsMouse; };
    ::System::Boolean HandleControllerOverlayInteractionAsMouse(::System::UInt64 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_HANDLECONTROLLEROVERLAYINTERACTIONASMOUSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt64, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_HANDLECONTROLLEROVERLAYINTERACTIONASMOUSE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsHoverTargetOverlay = ::System::Boolean (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_IsHoverTargetOverlay { static constexpr ::std::uintptr_t rva = 0x2181C1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHoverTargetOverlay"; using Fn = Fn_IsHoverTargetOverlay; };
    ::System::Boolean IsHoverTargetOverlay(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_ISHOVERTARGETOVERLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_ISHOVERTARGETOVERLAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGamepadFocusOverlay = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetGamepadFocusOverlay { static constexpr ::std::uintptr_t rva = 0x2181C1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGamepadFocusOverlay"; using Fn = Fn_GetGamepadFocusOverlay; };
    ::System::UInt64 GetGamepadFocusOverlay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETGAMEPADFOCUSOVERLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETGAMEPADFOCUSOVERLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetGamepadFocusOverlay = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_SetGamepadFocusOverlay { static constexpr ::std::uintptr_t rva = 0x2181C200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGamepadFocusOverlay"; using Fn = Fn_SetGamepadFocusOverlay; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError SetGamepadFocusOverlay(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETGAMEPADFOCUSOVERLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETGAMEPADFOCUSOVERLAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOverlayNeighbor = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EOverlayDirection, ::System::UInt64, ::System::UInt64, const ::MethodInfo*);
    struct Hook_SetOverlayNeighbor { static constexpr ::std::uintptr_t rva = 0x2181C230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverlayNeighbor"; using Fn = Fn_SetOverlayNeighbor; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError SetOverlayNeighbor(::ZenFulcrum::VR::OpenVRBinding::EOverlayDirection a1, ::System::UInt64 a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYNEIGHBOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EOverlayDirection, ::System::UInt64, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYNEIGHBOR_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MoveGamepadFocusToNeighbor = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EOverlayDirection, ::System::UInt64, const ::MethodInfo*);
    struct Hook_MoveGamepadFocusToNeighbor { static constexpr ::std::uintptr_t rva = 0x2181C260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveGamepadFocusToNeighbor"; using Fn = Fn_MoveGamepadFocusToNeighbor; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError MoveGamepadFocusToNeighbor(::ZenFulcrum::VR::OpenVRBinding::EOverlayDirection a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_MOVEGAMEPADFOCUSTONEIGHBOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EOverlayDirection, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_MOVEGAMEPADFOCUSTONEIGHBOR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetOverlayTexture = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::Texture_t*, const ::MethodInfo*);
    struct Hook_SetOverlayTexture { static constexpr ::std::uintptr_t rva = 0x2181C290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverlayTexture"; using Fn = Fn_SetOverlayTexture; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError SetOverlayTexture(::System::UInt64 a1, ::ZenFulcrum::VR::OpenVRBinding::Texture_t* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYTEXTURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::Texture_t*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYTEXTURE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearOverlayTexture = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_ClearOverlayTexture { static constexpr ::std::uintptr_t rva = 0x2181C2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearOverlayTexture"; using Fn = Fn_ClearOverlayTexture; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError ClearOverlayTexture(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_CLEAROVERLAYTEXTURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_CLEAROVERLAYTEXTURE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOverlayRaw = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::IntPtr, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetOverlayRaw { static constexpr ::std::uintptr_t rva = 0x2181C2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverlayRaw"; using Fn = Fn_SetOverlayRaw; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError SetOverlayRaw(::System::UInt64 a1, ::System::IntPtr a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYRAW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::IntPtr, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYRAW_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetOverlayFromFile = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::String*, const ::MethodInfo*);
    struct Hook_SetOverlayFromFile { static constexpr ::std::uintptr_t rva = 0x2181C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverlayFromFile"; using Fn = Fn_SetOverlayFromFile; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError SetOverlayFromFile(::System::UInt64 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYFROMFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYFROMFILE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetOverlayTexture = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::IntPtr*, ::System::IntPtr, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, ::ZenFulcrum::VR::OpenVRBinding::ETextureType*, ::ZenFulcrum::VR::OpenVRBinding::EColorSpace*, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t*, const ::MethodInfo*);
    struct Hook_GetOverlayTexture { static constexpr ::std::uintptr_t rva = 0x2181C370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOverlayTexture"; using Fn = Fn_GetOverlayTexture; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError GetOverlayTexture(::System::UInt64 a1, ::System::IntPtr* a2, ::System::IntPtr a3, ::System::UInt32* a4, ::System::UInt32* a5, ::System::UInt32* a6, ::ZenFulcrum::VR::OpenVRBinding::ETextureType* a7, ::ZenFulcrum::VR::OpenVRBinding::EColorSpace* a8, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYTEXTURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::IntPtr*, ::System::IntPtr, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, ::ZenFulcrum::VR::OpenVRBinding::ETextureType*, ::ZenFulcrum::VR::OpenVRBinding::EColorSpace*, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYTEXTURE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_ReleaseNativeOverlayHandle = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_ReleaseNativeOverlayHandle { static constexpr ::std::uintptr_t rva = 0x2181C410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseNativeOverlayHandle"; using Fn = Fn_ReleaseNativeOverlayHandle; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError ReleaseNativeOverlayHandle(::System::UInt64 a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_RELEASENATIVEOVERLAYHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_RELEASENATIVEOVERLAYHANDLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetOverlayTextureSize = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_GetOverlayTextureSize { static constexpr ::std::uintptr_t rva = 0x2181C440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOverlayTextureSize"; using Fn = Fn_GetOverlayTextureSize; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError GetOverlayTextureSize(::System::UInt64 a1, ::System::UInt32* a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYTEXTURESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYTEXTURESIZE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateDashboardOverlay = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::String*, ::System::String*, ::System::UInt64*, ::System::UInt64*, const ::MethodInfo*);
    struct Hook_CreateDashboardOverlay { static constexpr ::std::uintptr_t rva = 0x2181C480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDashboardOverlay"; using Fn = Fn_CreateDashboardOverlay; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError CreateDashboardOverlay(::System::String* a1, ::System::String* a2, ::System::UInt64* a3, ::System::UInt64* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_CREATEDASHBOARDOVERLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::String*, ::System::String*, ::System::UInt64*, ::System::UInt64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_CREATEDASHBOARDOVERLAY_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IsDashboardVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDashboardVisible { static constexpr ::std::uintptr_t rva = 0x2181C4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDashboardVisible"; using Fn = Fn_IsDashboardVisible; };
    ::System::Boolean IsDashboardVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_ISDASHBOARDVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_ISDASHBOARDVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsActiveDashboardOverlay = ::System::Boolean (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_IsActiveDashboardOverlay { static constexpr ::std::uintptr_t rva = 0x2181C500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsActiveDashboardOverlay"; using Fn = Fn_IsActiveDashboardOverlay; };
    ::System::Boolean IsActiveDashboardOverlay(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_ISACTIVEDASHBOARDOVERLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_ISACTIVEDASHBOARDOVERLAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDashboardOverlaySceneProcess = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetDashboardOverlaySceneProcess { static constexpr ::std::uintptr_t rva = 0x2181C530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDashboardOverlaySceneProcess"; using Fn = Fn_SetDashboardOverlaySceneProcess; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError SetDashboardOverlaySceneProcess(::System::UInt64 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETDASHBOARDOVERLAYSCENEPROCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETDASHBOARDOVERLAYSCENEPROCESS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDashboardOverlaySceneProcess = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_GetDashboardOverlaySceneProcess { static constexpr ::std::uintptr_t rva = 0x2181C560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDashboardOverlaySceneProcess"; using Fn = Fn_GetDashboardOverlaySceneProcess; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError GetDashboardOverlaySceneProcess(::System::UInt64 a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETDASHBOARDOVERLAYSCENEPROCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETDASHBOARDOVERLAYSCENEPROCESS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowDashboard = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowDashboard { static constexpr ::std::uintptr_t rva = 0x2181C590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowDashboard"; using Fn = Fn_ShowDashboard; };
    ::System::Void ShowDashboard(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SHOWDASHBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SHOWDASHBOARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPrimaryDashboardDevice = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetPrimaryDashboardDevice { static constexpr ::std::uintptr_t rva = 0x2181C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrimaryDashboardDevice"; using Fn = Fn_GetPrimaryDashboardDevice; };
    ::System::UInt32 GetPrimaryDashboardDevice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETPRIMARYDASHBOARDDEVICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETPRIMARYDASHBOARDDEVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowKeyboard = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::System::UInt32, ::System::String*, ::System::Boolean, ::System::UInt64, const ::MethodInfo*);
    struct Hook_ShowKeyboard { static constexpr ::std::uintptr_t rva = 0x2181C5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowKeyboard"; using Fn = Fn_ShowKeyboard; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError ShowKeyboard(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::System::UInt32 a4, ::System::String* a5, ::System::Boolean a6, ::System::UInt64 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SHOWKEYBOARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::System::UInt32, ::System::String*, ::System::Boolean, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SHOWKEYBOARD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_ShowKeyboardForOverlay = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::Int32, ::System::Int32, ::System::String*, ::System::UInt32, ::System::String*, ::System::Boolean, ::System::UInt64, const ::MethodInfo*);
    struct Hook_ShowKeyboardForOverlay { static constexpr ::std::uintptr_t rva = 0x2181C660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowKeyboardForOverlay"; using Fn = Fn_ShowKeyboardForOverlay; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError ShowKeyboardForOverlay(::System::UInt64 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::String* a4, ::System::UInt32 a5, ::System::String* a6, ::System::Boolean a7, ::System::UInt64 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SHOWKEYBOARDFOROVERLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::Int32, ::System::Int32, ::System::String*, ::System::UInt32, ::System::String*, ::System::Boolean, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SHOWKEYBOARDFOROVERLAY_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_GetKeyboardText = ::System::UInt32 (*)(void*, ::System::Text::StringBuilder*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetKeyboardText { static constexpr ::std::uintptr_t rva = 0x2181C6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeyboardText"; using Fn = Fn_GetKeyboardText; };
    ::System::UInt32 GetKeyboardText(::System::Text::StringBuilder* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETKEYBOARDTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Text::StringBuilder*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETKEYBOARDTEXT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HideKeyboard = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideKeyboard { static constexpr ::std::uintptr_t rva = 0x2181C710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideKeyboard"; using Fn = Fn_HideKeyboard; };
    ::System::Void HideKeyboard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_HIDEKEYBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_HIDEKEYBOARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetKeyboardTransformAbsolute = ::System::Void (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::ETrackingUniverseOrigin, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t*, const ::MethodInfo*);
    struct Hook_SetKeyboardTransformAbsolute { static constexpr ::std::uintptr_t rva = 0x2181C740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetKeyboardTransformAbsolute"; using Fn = Fn_SetKeyboardTransformAbsolute; };
    ::System::Void SetKeyboardTransformAbsolute(::ZenFulcrum::VR::OpenVRBinding::ETrackingUniverseOrigin a1, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETKEYBOARDTRANSFORMABSOLUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::ETrackingUniverseOrigin, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETKEYBOARDTRANSFORMABSOLUTE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetKeyboardPositionForOverlay = ::System::Void (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::HmdRect2_t, const ::MethodInfo*);
    struct Hook_SetKeyboardPositionForOverlay { static constexpr ::std::uintptr_t rva = 0x2181C770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetKeyboardPositionForOverlay"; using Fn = Fn_SetKeyboardPositionForOverlay; };
    ::System::Void SetKeyboardPositionForOverlay(::System::UInt64 a1, ::ZenFulcrum::VR::OpenVRBinding::HmdRect2_t a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETKEYBOARDPOSITIONFOROVERLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::HmdRect2_t, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETKEYBOARDPOSITIONFOROVERLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetOverlayIntersectionMask = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::VROverlayIntersectionMaskPrimitive_t*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetOverlayIntersectionMask { static constexpr ::std::uintptr_t rva = 0x2181C7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverlayIntersectionMask"; using Fn = Fn_SetOverlayIntersectionMask; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError SetOverlayIntersectionMask(::System::UInt64 a1, ::ZenFulcrum::VR::OpenVRBinding::VROverlayIntersectionMaskPrimitive_t* a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYINTERSECTIONMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::VROverlayIntersectionMaskPrimitive_t*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SETOVERLAYINTERSECTIONMASK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetOverlayFlags = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_GetOverlayFlags { static constexpr ::std::uintptr_t rva = 0x2181C7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOverlayFlags"; using Fn = Fn_GetOverlayFlags; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError GetOverlayFlags(::System::UInt64 a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYFLAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_GETOVERLAYFLAGS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ShowMessageOverlay = ::ZenFulcrum::VR::OpenVRBinding::VRMessageOverlayResponse (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ShowMessageOverlay { static constexpr ::std::uintptr_t rva = 0x2181C820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowMessageOverlay"; using Fn = Fn_ShowMessageOverlay; };
    ::ZenFulcrum::VR::OpenVRBinding::VRMessageOverlayResponse ShowMessageOverlay(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::System::String* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SHOWMESSAGEOVERLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::VRMessageOverlayResponse (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_SHOWMESSAGEOVERLAY_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CloseMessageOverlay = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CloseMessageOverlay { static constexpr ::std::uintptr_t rva = 0x2181C880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseMessageOverlay"; using Fn = Fn_CloseMessageOverlay; };
    ::System::Void CloseMessageOverlay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_CLOSEMESSAGEOVERLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVROVERLAY_CLOSEMESSAGEOVERLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CVROverlay) == 0x298, "CVROverlay size mismatch");
static_assert(offsetof(CVROverlay, FnTable) == 0x10, "CVROverlay.FnTable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
