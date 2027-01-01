#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/be/Behaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_CTOR_OFFSET UNITYSDK_OFFSET(0x215C5270)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_NEAR_OFFSET UNITYSDK_OFFSET(0x215C4D00)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SET_NEAR_OFFSET UNITYSDK_OFFSET(0x215C4D10)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_FAR_OFFSET UNITYSDK_OFFSET(0x215C4D20)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SET_FAR_OFFSET UNITYSDK_OFFSET(0x215C4D30)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_RECT_OFFSET UNITYSDK_OFFSET(0x215C4D40)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SET_RECT_OFFSET UNITYSDK_OFFSET(0x215C4D90)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_OVERRIDEVIEWPORT_OFFSET UNITYSDK_OFFSET(0x215C4DB0)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SET_OVERRIDEVIEWPORT_OFFSET UNITYSDK_OFFSET(0x215C4DC0)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_OVERRIDERECT_OFFSET UNITYSDK_OFFSET(0x215C4DD0)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SET_OVERRIDERECT_OFFSET UNITYSDK_OFFSET(0x215C4E20)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_FIELDOFVIEW_OFFSET UNITYSDK_OFFSET(0x215C4E40)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SET_FIELDOFVIEW_OFFSET UNITYSDK_OFFSET(0x215C4E50)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_ENABLESHAREDVCSHADOW_OFFSET UNITYSDK_OFFSET(0x215C4E60)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SET_ENABLESHAREDVCSHADOW_OFFSET UNITYSDK_OFFSET(0x215C4E70)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SETCUSTOMHAIRPASS_INTERNAL_OFFSET UNITYSDK_OFFSET(0x215C4E80)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SETCUSTOMHAIRPASS_OFFSET UNITYSDK_OFFSET(0x215C4E90)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_MASKRENDER_OFFSET UNITYSDK_OFFSET(0x215C4F00)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SET_MASKRENDER_OFFSET UNITYSDK_OFFSET(0x215C4F10)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_MASKRENDERVIEWRECT_OFFSET UNITYSDK_OFFSET(0x215C4F20)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_MASKRENDEROBBVIEWRECT_OFFSET UNITYSDK_OFFSET(0x215C4F70)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SET_MASKRENDEROBBVIEWRECT_OFFSET UNITYSDK_OFFSET(0x215C4F80)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_CAMERATOWORLDMATRIX_OFFSET UNITYSDK_OFFSET(0x215C4F90)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GETFRUSTUMPLANESIZEAT_OFFSET UNITYSDK_OFFSET(0x215C5000)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GETCUSTOMSPLITPOINT_OFFSET UNITYSDK_OFFSET(0x215C5040)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SETCUSTOMSPLITPOINT_OFFSET UNITYSDK_OFFSET(0x215C5080)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SETVIRTUALCAMERADATA_OFFSET UNITYSDK_OFFSET(0x215C50B0)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GETPROJECTMATRIX_OFFSET UNITYSDK_OFFSET(0x215C50C0)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GETDEVICEPROJECTMATRIX_OFFSET UNITYSDK_OFFSET(0x215C5130)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_CALCCUSTOMRENDERERRECT_OFFSET UNITYSDK_OFFSET(0x215C51A0)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_APPLYHOMOGRAPHMATRIX_OFFSET UNITYSDK_OFFSET(0x215C51F0)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SETVIRTUALCAMERACOUNT_OFFSET UNITYSDK_OFFSET(0x215C5200)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SETVIRTUALCAMERAMODE_OFFSET UNITYSDK_OFFSET(0x215C5210)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GETVIRTUALCAMERAMODE_OFFSET UNITYSDK_OFFSET(0x215C5220)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SETVIRTUALCAMERAREINDEX_OFFSET UNITYSDK_OFFSET(0x215C5230)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SETCMD_OFFSET UNITYSDK_OFFSET(0x215C5240)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_USEVCMASK_OFFSET UNITYSDK_OFFSET(0x215C5250)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SET_USEVCMASK_OFFSET UNITYSDK_OFFSET(0x215C5260)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_RECT_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C4D80)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SET_RECT_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C4DA0)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_OVERRIDERECT_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C4E10)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SET_OVERRIDERECT_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C4E30)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_MASKRENDERVIEWRECT_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C4F60)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_CAMERATOWORLDMATRIX_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C4FF0)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GETFRUSTUMPLANESIZEAT_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C5030)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GETCUSTOMSPLITPOINT_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C5070)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SETCUSTOMSPLITPOINT_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C50A0)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GETPROJECTMATRIX_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C5120)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GETDEVICEPROJECTMATRIX_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C5190)
#define UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_CALCCUSTOMRENDERERRECT_INJECTED_OFFSET UNITYSDK_OFFSET(0x215C51E0)

namespace UnityEngine::Rendering {
namespace offsets {
struct CRPVirtualCamera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4812u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215C5270u;
    static constexpr ::std::uintptr_t kRva_get_near = 0x215C4D00u;
    static constexpr ::std::uintptr_t kRva_set_near = 0x215C4D10u;
    static constexpr ::std::uintptr_t kRva_get_far = 0x215C4D20u;
    static constexpr ::std::uintptr_t kRva_set_far = 0x215C4D30u;
    static constexpr ::std::uintptr_t kRva_get_rect = 0x215C4D40u;
    static constexpr ::std::uintptr_t kRva_set_rect = 0x215C4D90u;
    static constexpr ::std::uintptr_t kRva_get_overrideViewPort = 0x215C4DB0u;
    static constexpr ::std::uintptr_t kRva_set_overrideViewPort = 0x215C4DC0u;
    static constexpr ::std::uintptr_t kRva_get_overrideRect = 0x215C4DD0u;
    static constexpr ::std::uintptr_t kRva_set_overrideRect = 0x215C4E20u;
    static constexpr ::std::uintptr_t kRva_get_fieldOfView = 0x215C4E40u;
    static constexpr ::std::uintptr_t kRva_set_fieldOfView = 0x215C4E50u;
    static constexpr ::std::uintptr_t kRva_get_enableSharedVCShadow = 0x215C4E60u;
    static constexpr ::std::uintptr_t kRva_set_enableSharedVCShadow = 0x215C4E70u;
    static constexpr ::std::uintptr_t kRva_SetCustomHairPass_Internal = 0x215C4E80u;
    static constexpr ::std::uintptr_t kRva_SetCustomHairPass = 0x215C4E90u;
    static constexpr ::std::uintptr_t kRva_get_maskRender = 0x215C4F00u;
    static constexpr ::std::uintptr_t kRva_set_maskRender = 0x215C4F10u;
    static constexpr ::std::uintptr_t kRva_get_maskRenderViewRect = 0x215C4F20u;
    static constexpr ::std::uintptr_t kRva_get_maskRenderObbViewRect = 0x215C4F70u;
    static constexpr ::std::uintptr_t kRva_set_maskRenderObbViewRect = 0x215C4F80u;
    static constexpr ::std::uintptr_t kRva_get_cameraToWorldMatrix = 0x215C4F90u;
    static constexpr ::std::uintptr_t kRva_GetFrustumPlaneSizeAt = 0x215C5000u;
    static constexpr ::std::uintptr_t kRva_GetCustomSplitPoint = 0x215C5040u;
    static constexpr ::std::uintptr_t kRva_SetCustomSplitPoint = 0x215C5080u;
    static constexpr ::std::uintptr_t kRva_SetVirtualCameraData = 0x215C50B0u;
    static constexpr ::std::uintptr_t kRva_GetProjectMatrix = 0x215C50C0u;
    static constexpr ::std::uintptr_t kRva_GetDeviceProjectMatrix = 0x215C5130u;
    static constexpr ::std::uintptr_t kRva_CalcCustomRendererRect = 0x215C51A0u;
    static constexpr ::std::uintptr_t kRva_ApplyHomographMatrix = 0x215C51F0u;
    static constexpr ::std::uintptr_t kRva_SetVirtualCameraCount = 0x215C5200u;
    static constexpr ::std::uintptr_t kRva_SetVirtualCameraMode = 0x215C5210u;
    static constexpr ::std::uintptr_t kRva_GetVirtualCameraMode = 0x215C5220u;
    static constexpr ::std::uintptr_t kRva_SetVirtualCameraReIndex = 0x215C5230u;
    static constexpr ::std::uintptr_t kRva_SetCmd = 0x215C5240u;
    static constexpr ::std::uintptr_t kRva_get_useVCMask = 0x215C5250u;
    static constexpr ::std::uintptr_t kRva_set_useVCMask = 0x215C5260u;
    static constexpr ::std::uintptr_t kRva_get_rect_Injected = 0x215C4D80u;
    static constexpr ::std::uintptr_t kRva_set_rect_Injected = 0x215C4DA0u;
    static constexpr ::std::uintptr_t kRva_get_overrideRect_Injected = 0x215C4E10u;
    static constexpr ::std::uintptr_t kRva_set_overrideRect_Injected = 0x215C4E30u;
    static constexpr ::std::uintptr_t kRva_get_maskRenderViewRect_Injected = 0x215C4F60u;
    static constexpr ::std::uintptr_t kRva_get_cameraToWorldMatrix_Injected = 0x215C4FF0u;
    static constexpr ::std::uintptr_t kRva_GetFrustumPlaneSizeAt_Injected = 0x215C5030u;
    static constexpr ::std::uintptr_t kRva_GetCustomSplitPoint_Injected = 0x215C5070u;
    static constexpr ::std::uintptr_t kRva_SetCustomSplitPoint_Injected = 0x215C50A0u;
    static constexpr ::std::uintptr_t kRva_GetProjectMatrix_Injected = 0x215C5120u;
    static constexpr ::std::uintptr_t kRva_GetDeviceProjectMatrix_Injected = 0x215C5190u;
    static constexpr ::std::uintptr_t kRva_CalcCustomRendererRect_Injected = 0x215C51E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPVirtualCamera_TypeDefinitionIndex = 4812u;
#pragma pack(push, 1)
class CRPVirtualCamera : public ::UnityEngine::Behaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215C5270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_near = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_near { static constexpr ::std::uintptr_t rva = 0x215C4D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_near"; using Fn = Fn_get_near; };
    ::System::Single get_near(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_NEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_NEAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_near = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_near { static constexpr ::std::uintptr_t rva = 0x215C4D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_near"; using Fn = Fn_set_near; };
    ::System::Void set_near(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SET_NEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SET_NEAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_far = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_far { static constexpr ::std::uintptr_t rva = 0x215C4D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_far"; using Fn = Fn_get_far; };
    ::System::Single get_far(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_FAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_FAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_far = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_far { static constexpr ::std::uintptr_t rva = 0x215C4D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_far"; using Fn = Fn_set_far; };
    ::System::Void set_far(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SET_FAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SET_FAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_get_rect { static constexpr ::std::uintptr_t rva = 0x215C4D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rect"; using Fn = Fn_get_rect; };
    ::UnityEngine::Rect get_rect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_RECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_RECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rect = ::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_set_rect { static constexpr ::std::uintptr_t rva = 0x215C4D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rect"; using Fn = Fn_set_rect; };
    ::System::Void set_rect(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SET_RECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SET_RECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_overrideViewPort = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_overrideViewPort { static constexpr ::std::uintptr_t rva = 0x215C4DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_overrideViewPort"; using Fn = Fn_get_overrideViewPort; };
    ::System::Boolean get_overrideViewPort(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_OVERRIDEVIEWPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_OVERRIDEVIEWPORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_overrideViewPort = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_overrideViewPort { static constexpr ::std::uintptr_t rva = 0x215C4DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_overrideViewPort"; using Fn = Fn_set_overrideViewPort; };
    ::System::Void set_overrideViewPort(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SET_OVERRIDEVIEWPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SET_OVERRIDEVIEWPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_overrideRect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_get_overrideRect { static constexpr ::std::uintptr_t rva = 0x215C4DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_overrideRect"; using Fn = Fn_get_overrideRect; };
    ::UnityEngine::Rect get_overrideRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_OVERRIDERECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_OVERRIDERECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_overrideRect = ::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_set_overrideRect { static constexpr ::std::uintptr_t rva = 0x215C4E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_overrideRect"; using Fn = Fn_set_overrideRect; };
    ::System::Void set_overrideRect(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SET_OVERRIDERECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SET_OVERRIDERECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fieldOfView = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fieldOfView { static constexpr ::std::uintptr_t rva = 0x215C4E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fieldOfView"; using Fn = Fn_get_fieldOfView; };
    ::System::Single get_fieldOfView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_FIELDOFVIEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_FIELDOFVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fieldOfView = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_fieldOfView { static constexpr ::std::uintptr_t rva = 0x215C4E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fieldOfView"; using Fn = Fn_set_fieldOfView; };
    ::System::Void set_fieldOfView(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SET_FIELDOFVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SET_FIELDOFVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enableSharedVCShadow = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_enableSharedVCShadow { static constexpr ::std::uintptr_t rva = 0x215C4E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enableSharedVCShadow"; using Fn = Fn_get_enableSharedVCShadow; };
    static ::System::Boolean get_enableSharedVCShadow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_ENABLESHAREDVCSHADOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_ENABLESHAREDVCSHADOW_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_enableSharedVCShadow = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enableSharedVCShadow { static constexpr ::std::uintptr_t rva = 0x215C4E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enableSharedVCShadow"; using Fn = Fn_set_enableSharedVCShadow; };
    static ::System::Void set_enableSharedVCShadow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SET_ENABLESHAREDVCSHADOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SET_ENABLESHAREDVCSHADOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetCustomHairPass_Internal = ::System::Void (*)(::System::Boolean, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetCustomHairPass_Internal { static constexpr ::std::uintptr_t rva = 0x215C4E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCustomHairPass_Internal"; using Fn = Fn_SetCustomHairPass_Internal; };
    static ::System::Void SetCustomHairPass_Internal(::System::Boolean a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SETCUSTOMHAIRPASS_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SETCUSTOMHAIRPASS_INTERNAL_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetCustomHairPass = ::System::Void (*)(::System::Boolean, ::UnityEngine::PassTagID*, ::UnityEngine::PassTagID*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetCustomHairPass { static constexpr ::std::uintptr_t rva = 0x215C4E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCustomHairPass"; using Fn = Fn_SetCustomHairPass; };
    static ::System::Void SetCustomHairPass(::System::Boolean a1, ::UnityEngine::PassTagID* a2, ::UnityEngine::PassTagID* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SETCUSTOMHAIRPASS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::UnityEngine::PassTagID*, ::UnityEngine::PassTagID*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SETCUSTOMHAIRPASS_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_maskRender = ::UnityEngine::Renderer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_maskRender { static constexpr ::std::uintptr_t rva = 0x215C4F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maskRender"; using Fn = Fn_get_maskRender; };
    ::UnityEngine::Renderer* get_maskRender(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_MASKRENDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Renderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_MASKRENDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_maskRender = ::System::Void (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_set_maskRender { static constexpr ::std::uintptr_t rva = 0x215C4F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_maskRender"; using Fn = Fn_set_maskRender; };
    ::System::Void set_maskRender(::UnityEngine::Renderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SET_MASKRENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SET_MASKRENDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_maskRenderViewRect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_get_maskRenderViewRect { static constexpr ::std::uintptr_t rva = 0x215C4F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maskRenderViewRect"; using Fn = Fn_get_maskRenderViewRect; };
    ::UnityEngine::Rect get_maskRenderViewRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_MASKRENDERVIEWRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_MASKRENDERVIEWRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_maskRenderObbViewRect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_maskRenderObbViewRect { static constexpr ::std::uintptr_t rva = 0x215C4F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maskRenderObbViewRect"; using Fn = Fn_get_maskRenderObbViewRect; };
    ::System::Boolean get_maskRenderObbViewRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_MASKRENDEROBBVIEWRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_MASKRENDEROBBVIEWRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_maskRenderObbViewRect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_maskRenderObbViewRect { static constexpr ::std::uintptr_t rva = 0x215C4F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_maskRenderObbViewRect"; using Fn = Fn_set_maskRenderObbViewRect; };
    ::System::Void set_maskRenderObbViewRect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SET_MASKRENDEROBBVIEWRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SET_MASKRENDEROBBVIEWRECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_cameraToWorldMatrix = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_cameraToWorldMatrix { static constexpr ::std::uintptr_t rva = 0x215C4F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cameraToWorldMatrix"; using Fn = Fn_get_cameraToWorldMatrix; };
    ::UnityEngine::Matrix4x4 get_cameraToWorldMatrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_CAMERATOWORLDMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_CAMERATOWORLDMATRIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFrustumPlaneSizeAt = ::UnityEngine::Vector2 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetFrustumPlaneSizeAt { static constexpr ::std::uintptr_t rva = 0x215C5000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFrustumPlaneSizeAt"; using Fn = Fn_GetFrustumPlaneSizeAt; };
    ::UnityEngine::Vector2 GetFrustumPlaneSizeAt(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GETFRUSTUMPLANESIZEAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GETFRUSTUMPLANESIZEAT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCustomSplitPoint = ::UnityEngine::Vector2 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCustomSplitPoint { static constexpr ::std::uintptr_t rva = 0x215C5040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomSplitPoint"; using Fn = Fn_GetCustomSplitPoint; };
    ::UnityEngine::Vector2 GetCustomSplitPoint(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GETCUSTOMSPLITPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GETCUSTOMSPLITPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCustomSplitPoint = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SetCustomSplitPoint { static constexpr ::std::uintptr_t rva = 0x215C5080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCustomSplitPoint"; using Fn = Fn_SetCustomSplitPoint; };
    ::System::Void SetCustomSplitPoint(::System::Int32 a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SETCUSTOMSPLITPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SETCUSTOMSPLITPOINT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetVirtualCameraData = ::System::Void (*)(::UnityEngine::Rendering::CRPVirtualCamera*, ::System::Int32, ::UnityEngine::Camera*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVirtualCameraData { static constexpr ::std::uintptr_t rva = 0x215C50B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVirtualCameraData"; using Fn = Fn_SetVirtualCameraData; };
    static ::System::Void SetVirtualCameraData(::UnityEngine::Rendering::CRPVirtualCamera* a1, ::System::Int32 a2, ::UnityEngine::Camera* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SETVIRTUALCAMERADATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CRPVirtualCamera*, ::System::Int32, ::UnityEngine::Camera*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SETVIRTUALCAMERADATA_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetProjectMatrix = ::UnityEngine::Matrix4x4 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetProjectMatrix { static constexpr ::std::uintptr_t rva = 0x215C50C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProjectMatrix"; using Fn = Fn_GetProjectMatrix; };
    static ::UnityEngine::Matrix4x4 GetProjectMatrix(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GETPROJECTMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GETPROJECTMATRIX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDeviceProjectMatrix = ::UnityEngine::Matrix4x4 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetDeviceProjectMatrix { static constexpr ::std::uintptr_t rva = 0x215C5130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeviceProjectMatrix"; using Fn = Fn_GetDeviceProjectMatrix; };
    static ::UnityEngine::Matrix4x4 GetDeviceProjectMatrix(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GETDEVICEPROJECTMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GETDEVICEPROJECTMATRIX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CalcCustomRendererRect = ::UnityEngine::Rect (*)(::UnityEngine::Renderer*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_CalcCustomRendererRect { static constexpr ::std::uintptr_t rva = 0x215C51A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalcCustomRendererRect"; using Fn = Fn_CalcCustomRendererRect; };
    static ::UnityEngine::Rect CalcCustomRendererRect(::UnityEngine::Renderer* a1, ::UnityEngine::Camera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_CALCCUSTOMRENDERERRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(::UnityEngine::Renderer*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_CALCCUSTOMRENDERERRECT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ApplyHomographMatrix = ::System::Void (*)(::UnityEngine::Rendering::CRPVirtualCamera*, ::System::Int32, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_ApplyHomographMatrix { static constexpr ::std::uintptr_t rva = 0x215C51F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyHomographMatrix"; using Fn = Fn_ApplyHomographMatrix; };
    static ::System::Void ApplyHomographMatrix(::UnityEngine::Rendering::CRPVirtualCamera* a1, ::System::Int32 a2, ::UnityEngine::Matrix4x4* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_APPLYHOMOGRAPHMATRIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rendering::CRPVirtualCamera*, ::System::Int32, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_APPLYHOMOGRAPHMATRIX_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetVirtualCameraCount = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_SetVirtualCameraCount { static constexpr ::std::uintptr_t rva = 0x215C5200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVirtualCameraCount"; using Fn = Fn_SetVirtualCameraCount; };
    static ::System::Void SetVirtualCameraCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SETVIRTUALCAMERACOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SETVIRTUALCAMERACOUNT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetVirtualCameraMode = ::System::Void (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVirtualCameraMode { static constexpr ::std::uintptr_t rva = 0x215C5210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVirtualCameraMode"; using Fn = Fn_SetVirtualCameraMode; };
    static ::System::Void SetVirtualCameraMode(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SETVIRTUALCAMERAMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SETVIRTUALCAMERAMODE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetVirtualCameraMode = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetVirtualCameraMode { static constexpr ::std::uintptr_t rva = 0x215C5220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVirtualCameraMode"; using Fn = Fn_GetVirtualCameraMode; };
    static ::System::Int32 GetVirtualCameraMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GETVIRTUALCAMERAMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GETVIRTUALCAMERAMODE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetVirtualCameraReIndex = ::System::Void (*)(::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_SetVirtualCameraReIndex { static constexpr ::std::uintptr_t rva = 0x215C5230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVirtualCameraReIndex"; using Fn = Fn_SetVirtualCameraReIndex; };
    static ::System::Void SetVirtualCameraReIndex(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SETVIRTUALCAMERAREINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SETVIRTUALCAMERAREINDEX_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetCmd = ::System::Void (*)(::System::Int32, ::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetCmd { static constexpr ::std::uintptr_t rva = 0x215C5240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCmd"; using Fn = Fn_SetCmd; };
    static ::System::Void SetCmd(::System::Int32 a1, ::UnityEngine::Rendering::CommandBuffer* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SETCMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::Rendering::CommandBuffer*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SETCMD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_useVCMask = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useVCMask { static constexpr ::std::uintptr_t rva = 0x215C5250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useVCMask"; using Fn = Fn_get_useVCMask; };
    ::System::Boolean get_useVCMask(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_USEVCMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_USEVCMASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_useVCMask = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useVCMask { static constexpr ::std::uintptr_t rva = 0x215C5260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useVCMask"; using Fn = Fn_set_useVCMask; };
    ::System::Void set_useVCMask(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SET_USEVCMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SET_USEVCMASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rect_Injected = ::System::Void (*)(void*, ::UnityEngine::Rect*, const ::MethodInfo*);
    struct Hook_get_rect_Injected { static constexpr ::std::uintptr_t rva = 0x215C4D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rect_Injected"; using Fn = Fn_get_rect_Injected; };
    ::System::Void get_rect_Injected(::UnityEngine::Rect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_RECT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_RECT_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_rect_Injected = ::System::Void (*)(void*, ::UnityEngine::Rect*, const ::MethodInfo*);
    struct Hook_set_rect_Injected { static constexpr ::std::uintptr_t rva = 0x215C4DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rect_Injected"; using Fn = Fn_set_rect_Injected; };
    ::System::Void set_rect_Injected(::UnityEngine::Rect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SET_RECT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SET_RECT_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_overrideRect_Injected = ::System::Void (*)(void*, ::UnityEngine::Rect*, const ::MethodInfo*);
    struct Hook_get_overrideRect_Injected { static constexpr ::std::uintptr_t rva = 0x215C4E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_overrideRect_Injected"; using Fn = Fn_get_overrideRect_Injected; };
    ::System::Void get_overrideRect_Injected(::UnityEngine::Rect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_OVERRIDERECT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_OVERRIDERECT_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_overrideRect_Injected = ::System::Void (*)(void*, ::UnityEngine::Rect*, const ::MethodInfo*);
    struct Hook_set_overrideRect_Injected { static constexpr ::std::uintptr_t rva = 0x215C4E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_overrideRect_Injected"; using Fn = Fn_set_overrideRect_Injected; };
    ::System::Void set_overrideRect_Injected(::UnityEngine::Rect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SET_OVERRIDERECT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SET_OVERRIDERECT_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_maskRenderViewRect_Injected = ::System::Void (*)(void*, ::UnityEngine::Rect*, const ::MethodInfo*);
    struct Hook_get_maskRenderViewRect_Injected { static constexpr ::std::uintptr_t rva = 0x215C4F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maskRenderViewRect_Injected"; using Fn = Fn_get_maskRenderViewRect_Injected; };
    ::System::Void get_maskRenderViewRect_Injected(::UnityEngine::Rect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_MASKRENDERVIEWRECT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_MASKRENDERVIEWRECT_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_cameraToWorldMatrix_Injected = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_get_cameraToWorldMatrix_Injected { static constexpr ::std::uintptr_t rva = 0x215C4FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cameraToWorldMatrix_Injected"; using Fn = Fn_get_cameraToWorldMatrix_Injected; };
    ::System::Void get_cameraToWorldMatrix_Injected(::UnityEngine::Matrix4x4* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_CAMERATOWORLDMATRIX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GET_CAMERATOWORLDMATRIX_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFrustumPlaneSizeAt_Injected = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_GetFrustumPlaneSizeAt_Injected { static constexpr ::std::uintptr_t rva = 0x215C5030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFrustumPlaneSizeAt_Injected"; using Fn = Fn_GetFrustumPlaneSizeAt_Injected; };
    ::System::Void GetFrustumPlaneSizeAt_Injected(::System::Single a1, ::UnityEngine::Vector2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GETFRUSTUMPLANESIZEAT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GETFRUSTUMPLANESIZEAT_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCustomSplitPoint_Injected = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_GetCustomSplitPoint_Injected { static constexpr ::std::uintptr_t rva = 0x215C5070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomSplitPoint_Injected"; using Fn = Fn_GetCustomSplitPoint_Injected; };
    ::System::Void GetCustomSplitPoint_Injected(::System::Int32 a1, ::UnityEngine::Vector2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GETCUSTOMSPLITPOINT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GETCUSTOMSPLITPOINT_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetCustomSplitPoint_Injected = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_SetCustomSplitPoint_Injected { static constexpr ::std::uintptr_t rva = 0x215C50A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCustomSplitPoint_Injected"; using Fn = Fn_SetCustomSplitPoint_Injected; };
    ::System::Void SetCustomSplitPoint_Injected(::System::Int32 a1, ::UnityEngine::Vector2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SETCUSTOMSPLITPOINT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_SETCUSTOMSPLITPOINT_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetProjectMatrix_Injected = ::System::Void (*)(::System::Int32, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_GetProjectMatrix_Injected { static constexpr ::std::uintptr_t rva = 0x215C5120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProjectMatrix_Injected"; using Fn = Fn_GetProjectMatrix_Injected; };
    static ::System::Void GetProjectMatrix_Injected(::System::Int32 a1, ::UnityEngine::Matrix4x4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GETPROJECTMATRIX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GETPROJECTMATRIX_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetDeviceProjectMatrix_Injected = ::System::Void (*)(::System::Int32, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_GetDeviceProjectMatrix_Injected { static constexpr ::std::uintptr_t rva = 0x215C5190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeviceProjectMatrix_Injected"; using Fn = Fn_GetDeviceProjectMatrix_Injected; };
    static ::System::Void GetDeviceProjectMatrix_Injected(::System::Int32 a1, ::UnityEngine::Matrix4x4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GETDEVICEPROJECTMATRIX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_GETDEVICEPROJECTMATRIX_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CalcCustomRendererRect_Injected = ::System::Void (*)(::UnityEngine::Renderer*, ::UnityEngine::Camera*, ::UnityEngine::Rect*, const ::MethodInfo*);
    struct Hook_CalcCustomRendererRect_Injected { static constexpr ::std::uintptr_t rva = 0x215C51E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalcCustomRendererRect_Injected"; using Fn = Fn_CalcCustomRendererRect_Injected; };
    static ::System::Void CalcCustomRendererRect_Injected(::UnityEngine::Renderer* a1, ::UnityEngine::Camera* a2, ::UnityEngine::Rect* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_CALCCUSTOMRENDERERRECT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Renderer*, ::UnityEngine::Camera*, ::UnityEngine::Rect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_CRPVIRTUALCAMERA_CALCCUSTOMRENDERERRECT_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPVirtualCamera) == 0x18, "CRPVirtualCamera size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
