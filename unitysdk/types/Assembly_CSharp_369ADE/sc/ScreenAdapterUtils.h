#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ra/Ray.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_SCREENADAPTERUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0xF4CABD0)
#define RPG_CLIENT_SCREENADAPTERUTILS_GET_TRUEINPUTMOUSEPOSITION_OFFSET UNITYSDK_OFFSET(0xF4C91E0)
#define RPG_CLIENT_SCREENADAPTERUTILS_GET_CLAMPEDINPUTMOUSEPOSITION_OFFSET UNITYSDK_OFFSET(0xF4C9230)
#define RPG_CLIENT_SCREENADAPTERUTILS_ISSCREENPOINTINADJUSTEDSCREENRECT_OFFSET UNITYSDK_OFFSET(0xF4C93E0)
#define RPG_CLIENT_SCREENADAPTERUTILS_GETCLAMPEDSCREENPOINTTORAY_OFFSET UNITYSDK_OFFSET(0xF4C9490)
#define RPG_CLIENT_SCREENADAPTERUTILS_GET_ADJUSTEDVIEWPORTRECT_OFFSET UNITYSDK_OFFSET(0xF4C9620)
#define RPG_CLIENT_SCREENADAPTERUTILS_GETCLAMPEDSCREENPOINTPOSITION_OFFSET UNITYSDK_OFFSET(0xF4C92F0)
#define RPG_CLIENT_SCREENADAPTERUTILS_GETADJUSTEDSCREENRECT_OFFSET UNITYSDK_OFFSET(0xF4AD910)
#define RPG_CLIENT_SCREENADAPTERUTILS_ONSCREENSIZECHANGED_OFFSET UNITYSDK_OFFSET(0xF4C9E90)
#define RPG_CLIENT_SCREENADAPTERUTILS_GETSCREENPOINTBORDERPOSITION_OFFSET UNITYSDK_OFFSET(0xF4C9C70)
#define RPG_CLIENT_SCREENADAPTERUTILS_GET_ORIGINSCREENWIDTH_OFFSET UNITYSDK_OFFSET(0xF4C9EF0)
#define RPG_CLIENT_SCREENADAPTERUTILS_GET_ORIGINSCREENHEIGHT_OFFSET UNITYSDK_OFFSET(0xF4CA040)
#define RPG_CLIENT_SCREENADAPTERUTILS_GET_ORIGINSCREENSAFEAREA_OFFSET UNITYSDK_OFFSET(0xF4CA240)
#define RPG_CLIENT_SCREENADAPTERUTILS_GET_ORIGINSCREENASPECT_OFFSET UNITYSDK_OFFSET(0xF4C9B30)
#define RPG_CLIENT_SCREENADAPTERUTILS_RESETSCREENADAPTER_OFFSET UNITYSDK_OFFSET(0xF4CA3B0)
#define RPG_CLIENT_SCREENADAPTERUTILS_GET_SCREENADAPTER_OFFSET UNITYSDK_OFFSET(0xF4CA190)
#define RPG_CLIENT_SCREENADAPTERUTILS_GET_SCREENCENTERPOS_OFFSET UNITYSDK_OFFSET(0xF4CA410)
#define RPG_CLIENT_SCREENADAPTERUTILS_GET_ISSCREENWIDTHADJUSTED_OFFSET UNITYSDK_OFFSET(0xF4C9A60)
#define RPG_CLIENT_SCREENADAPTERUTILS_GET_ISSCREENHEIGHTADJUSTED_OFFSET UNITYSDK_OFFSET(0xF4C9BA0)
#define RPG_CLIENT_SCREENADAPTERUTILS_GET_INSCREENASPECTADJUSTED_OFFSET UNITYSDK_OFFSET(0xF4CA4B0)
#define RPG_CLIENT_SCREENADAPTERUTILS_GET_ADJUSTEDSCREENASPECT_OFFSET UNITYSDK_OFFSET(0xF4CA6D0)
#define RPG_CLIENT_SCREENADAPTERUTILS_GET_ADJUSTEDSCREENWIDTH_OFFSET UNITYSDK_OFFSET(0xF4CA830)
#define RPG_CLIENT_SCREENADAPTERUTILS_GET_ADJUSTEDSCREENHEIGHT_OFFSET UNITYSDK_OFFSET(0xF4CA9C0)
#define RPG_CLIENT_SCREENADAPTERUTILS_GET_MINASPECTRATIO_OFFSET UNITYSDK_OFFSET(0xF4CAB50)
#define RPG_CLIENT_SCREENADAPTERUTILS_GET_MAXASPECTRATIO_OFFSET UNITYSDK_OFFSET(0xF4CAB90)

namespace RPG::Client {
namespace offsets {
struct ScreenAdapterUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62493u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_IScreenAdapter = 0x9500u;
    static constexpr ::std::uint32_t kStatic_m_IsCachedScreenPointBorderDirty = 0x4210u;
    static constexpr ::std::uint32_t kStatic_m_DefaultViewPortRect = 0x4214u;
    static constexpr ::std::uint32_t kStatic_m_CachedScreenPointBorderPosition = 0x4224u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF4CABD0u;
    static constexpr ::std::uintptr_t kRva_get_TrueInputMousePosition = 0xF4C91E0u;
    static constexpr ::std::uintptr_t kRva_get_ClampedInputMousePosition = 0xF4C9230u;
    static constexpr ::std::uintptr_t kRva_IsScreenPointInAdjustedScreenRect = 0xF4C93E0u;
    static constexpr ::std::uintptr_t kRva_GetClampedScreenPointToRay = 0xF4C9490u;
    static constexpr ::std::uintptr_t kRva_get_AdjustedViewPortRect = 0xF4C9620u;
    static constexpr ::std::uintptr_t kRva_GetClampedScreenPointPosition = 0xF4C92F0u;
    static constexpr ::std::uintptr_t kRva_GetAdjustedScreenRect = 0xF4AD910u;
    static constexpr ::std::uintptr_t kRva_OnScreenSizeChanged = 0xF4C9E90u;
    static constexpr ::std::uintptr_t kRva_m_GetScreenPointBorderPosition = 0xF4C9C70u;
    static constexpr ::std::uintptr_t kRva_get_OriginScreenWidth = 0xF4C9EF0u;
    static constexpr ::std::uintptr_t kRva_get_OriginScreenHeight = 0xF4CA040u;
    static constexpr ::std::uintptr_t kRva_get_OriginScreenSafeArea = 0xF4CA240u;
    static constexpr ::std::uintptr_t kRva_get_OriginScreenAspect = 0xF4C9B30u;
    static constexpr ::std::uintptr_t kRva_ResetScreenAdapter = 0xF4CA3B0u;
    static constexpr ::std::uintptr_t kRva_get_ScreenAdapter = 0xF4CA190u;
    static constexpr ::std::uintptr_t kRva_get_ScreenCenterPos = 0xF4CA410u;
    static constexpr ::std::uintptr_t kRva_get_IsScreenWidthAdjusted = 0xF4C9A60u;
    static constexpr ::std::uintptr_t kRva_get_IsScreenHeightAdjusted = 0xF4C9BA0u;
    static constexpr ::std::uintptr_t kRva_get_InScreenAspectAdjusted = 0xF4CA4B0u;
    static constexpr ::std::uintptr_t kRva_get_AdjustedScreenAspect = 0xF4CA6D0u;
    static constexpr ::std::uintptr_t kRva_get_AdjustedScreenWidth = 0xF4CA830u;
    static constexpr ::std::uintptr_t kRva_get_AdjustedScreenHeight = 0xF4CA9C0u;
    static constexpr ::std::uintptr_t kRva_get_u_MinAspectRatio = 0xF4CAB50u;
    static constexpr ::std::uintptr_t kRva_get_u_MaxAspectRatio = 0xF4CAB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScreenAdapterUtils_TypeDefinitionIndex = 62493u;
#pragma pack(push, 1)
class ScreenAdapterUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::IJKJDMEMJND** StaticGet_m_IScreenAdapter() noexcept {
        return reinterpret_cast<::IJKJDMEMJND**>(::Il2CppClass::GetStaticFieldFromIndex(ScreenAdapterUtils_TypeDefinitionIndex, 0x9500u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_IsCachedScreenPointBorderDirty() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(ScreenAdapterUtils_TypeDefinitionIndex, 0x4210u));
    }
    [[nodiscard]] static ::UnityEngine::Rect* StaticGet_m_DefaultViewPortRect() noexcept {
        return reinterpret_cast<::UnityEngine::Rect*>(::Il2CppClass::GetStaticFieldFromIndex(ScreenAdapterUtils_TypeDefinitionIndex, 0x4214u));
    }
    [[nodiscard]] static ::UnityEngine::Vector4* StaticGet_m_CachedScreenPointBorderPosition() noexcept {
        return reinterpret_cast<::UnityEngine::Vector4*>(::Il2CppClass::GetStaticFieldFromIndex(ScreenAdapterUtils_TypeDefinitionIndex, 0x4224u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF4CABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENADAPTERUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENADAPTERUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_TrueInputMousePosition = ::UnityEngine::Vector3 (*)(const ::MethodInfo*);
    struct Hook_get_TrueInputMousePosition { static constexpr ::std::uintptr_t rva = 0xF4C91E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrueInputMousePosition"; using Fn = Fn_get_TrueInputMousePosition; };
    static ::UnityEngine::Vector3 get_TrueInputMousePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENADAPTERUTILS_GET_TRUEINPUTMOUSEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENADAPTERUTILS_GET_TRUEINPUTMOUSEPOSITION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ClampedInputMousePosition = ::UnityEngine::Vector3 (*)(const ::MethodInfo*);
    struct Hook_get_ClampedInputMousePosition { static constexpr ::std::uintptr_t rva = 0xF4C9230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClampedInputMousePosition"; using Fn = Fn_get_ClampedInputMousePosition; };
    static ::UnityEngine::Vector3 get_ClampedInputMousePosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENADAPTERUTILS_GET_CLAMPEDINPUTMOUSEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENADAPTERUTILS_GET_CLAMPEDINPUTMOUSEPOSITION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsScreenPointInAdjustedScreenRect = ::System::Boolean (*)(::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_IsScreenPointInAdjustedScreenRect { static constexpr ::std::uintptr_t rva = 0xF4C93E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsScreenPointInAdjustedScreenRect"; using Fn = Fn_IsScreenPointInAdjustedScreenRect; };
    static ::System::Boolean IsScreenPointInAdjustedScreenRect(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENADAPTERUTILS_ISSCREENPOINTINADJUSTEDSCREENRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENADAPTERUTILS_ISSCREENPOINTINADJUSTEDSCREENRECT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetClampedScreenPointToRay = ::UnityEngine::Ray (*)(::UnityEngine::Vector3, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_GetClampedScreenPointToRay { static constexpr ::std::uintptr_t rva = 0xF4C9490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClampedScreenPointToRay"; using Fn = Fn_GetClampedScreenPointToRay; };
    static ::UnityEngine::Ray GetClampedScreenPointToRay(::UnityEngine::Vector3 a1, ::UnityEngine::Camera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENADAPTERUTILS_GETCLAMPEDSCREENPOINTTORAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Ray (*)(::UnityEngine::Vector3, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENADAPTERUTILS_GETCLAMPEDSCREENPOINTTORAY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_AdjustedViewPortRect = ::UnityEngine::Rect (*)(const ::MethodInfo*);
    struct Hook_get_AdjustedViewPortRect { static constexpr ::std::uintptr_t rva = 0xF4C9620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdjustedViewPortRect"; using Fn = Fn_get_AdjustedViewPortRect; };
    static ::UnityEngine::Rect get_AdjustedViewPortRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENADAPTERUTILS_GET_ADJUSTEDVIEWPORTRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENADAPTERUTILS_GET_ADJUSTEDVIEWPORTRECT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetClampedScreenPointPosition = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetClampedScreenPointPosition { static constexpr ::std::uintptr_t rva = 0xF4C92F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClampedScreenPointPosition"; using Fn = Fn_GetClampedScreenPointPosition; };
    static ::UnityEngine::Vector3 GetClampedScreenPointPosition(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENADAPTERUTILS_GETCLAMPEDSCREENPOINTPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENADAPTERUTILS_GETCLAMPEDSCREENPOINTPOSITION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAdjustedScreenRect = ::UnityEngine::Rect (*)(const ::MethodInfo*);
    struct Hook_GetAdjustedScreenRect { static constexpr ::std::uintptr_t rva = 0xF4AD910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAdjustedScreenRect"; using Fn = Fn_GetAdjustedScreenRect; };
    static ::UnityEngine::Rect GetAdjustedScreenRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENADAPTERUTILS_GETADJUSTEDSCREENRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENADAPTERUTILS_GETADJUSTEDSCREENRECT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OnScreenSizeChanged = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_OnScreenSizeChanged { static constexpr ::std::uintptr_t rva = 0xF4C9E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnScreenSizeChanged"; using Fn = Fn_OnScreenSizeChanged; };
    static ::System::Void OnScreenSizeChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENADAPTERUTILS_ONSCREENSIZECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENADAPTERUTILS_ONSCREENSIZECHANGED_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_GetScreenPointBorderPosition = ::UnityEngine::Vector4 (*)(const ::MethodInfo*);
    struct Hook_m_GetScreenPointBorderPosition { static constexpr ::std::uintptr_t rva = 0xF4C9C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetScreenPointBorderPosition"; using Fn = Fn_m_GetScreenPointBorderPosition; };
    static ::UnityEngine::Vector4 m_GetScreenPointBorderPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENADAPTERUTILS_GETSCREENPOINTBORDERPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENADAPTERUTILS_GETSCREENPOINTBORDERPOSITION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_OriginScreenWidth = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_OriginScreenWidth { static constexpr ::std::uintptr_t rva = 0xF4C9EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OriginScreenWidth"; using Fn = Fn_get_OriginScreenWidth; };
    static ::System::Int32 get_OriginScreenWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENADAPTERUTILS_GET_ORIGINSCREENWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENADAPTERUTILS_GET_ORIGINSCREENWIDTH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_OriginScreenHeight = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_OriginScreenHeight { static constexpr ::std::uintptr_t rva = 0xF4CA040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OriginScreenHeight"; using Fn = Fn_get_OriginScreenHeight; };
    static ::System::Int32 get_OriginScreenHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENADAPTERUTILS_GET_ORIGINSCREENHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENADAPTERUTILS_GET_ORIGINSCREENHEIGHT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_OriginScreenSafeArea = ::UnityEngine::Rect (*)(const ::MethodInfo*);
    struct Hook_get_OriginScreenSafeArea { static constexpr ::std::uintptr_t rva = 0xF4CA240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OriginScreenSafeArea"; using Fn = Fn_get_OriginScreenSafeArea; };
    static ::UnityEngine::Rect get_OriginScreenSafeArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENADAPTERUTILS_GET_ORIGINSCREENSAFEAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENADAPTERUTILS_GET_ORIGINSCREENSAFEAREA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_OriginScreenAspect = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_OriginScreenAspect { static constexpr ::std::uintptr_t rva = 0xF4C9B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OriginScreenAspect"; using Fn = Fn_get_OriginScreenAspect; };
    static ::System::Single get_OriginScreenAspect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENADAPTERUTILS_GET_ORIGINSCREENASPECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENADAPTERUTILS_GET_ORIGINSCREENASPECT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ResetScreenAdapter = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ResetScreenAdapter { static constexpr ::std::uintptr_t rva = 0xF4CA3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetScreenAdapter"; using Fn = Fn_ResetScreenAdapter; };
    static ::System::Void ResetScreenAdapter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENADAPTERUTILS_RESETSCREENADAPTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENADAPTERUTILS_RESETSCREENADAPTER_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_ScreenAdapter = ::IJKJDMEMJND* (*)(const ::MethodInfo*);
    struct Hook_get_ScreenAdapter { static constexpr ::std::uintptr_t rva = 0xF4CA190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScreenAdapter"; using Fn = Fn_get_ScreenAdapter; };
    static ::IJKJDMEMJND* get_ScreenAdapter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENADAPTERUTILS_GET_SCREENADAPTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IJKJDMEMJND* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENADAPTERUTILS_GET_SCREENADAPTER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ScreenCenterPos = ::UnityEngine::Vector3 (*)(const ::MethodInfo*);
    struct Hook_get_ScreenCenterPos { static constexpr ::std::uintptr_t rva = 0xF4CA410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScreenCenterPos"; using Fn = Fn_get_ScreenCenterPos; };
    static ::UnityEngine::Vector3 get_ScreenCenterPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENADAPTERUTILS_GET_SCREENCENTERPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENADAPTERUTILS_GET_SCREENCENTERPOS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsScreenWidthAdjusted = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsScreenWidthAdjusted { static constexpr ::std::uintptr_t rva = 0xF4C9A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsScreenWidthAdjusted"; using Fn = Fn_get_IsScreenWidthAdjusted; };
    static ::System::Boolean get_IsScreenWidthAdjusted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENADAPTERUTILS_GET_ISSCREENWIDTHADJUSTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENADAPTERUTILS_GET_ISSCREENWIDTHADJUSTED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsScreenHeightAdjusted = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsScreenHeightAdjusted { static constexpr ::std::uintptr_t rva = 0xF4C9BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsScreenHeightAdjusted"; using Fn = Fn_get_IsScreenHeightAdjusted; };
    static ::System::Boolean get_IsScreenHeightAdjusted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENADAPTERUTILS_GET_ISSCREENHEIGHTADJUSTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENADAPTERUTILS_GET_ISSCREENHEIGHTADJUSTED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_InScreenAspectAdjusted = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_InScreenAspectAdjusted { static constexpr ::std::uintptr_t rva = 0xF4CA4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InScreenAspectAdjusted"; using Fn = Fn_get_InScreenAspectAdjusted; };
    static ::System::Boolean get_InScreenAspectAdjusted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENADAPTERUTILS_GET_INSCREENASPECTADJUSTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENADAPTERUTILS_GET_INSCREENASPECTADJUSTED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_AdjustedScreenAspect = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_AdjustedScreenAspect { static constexpr ::std::uintptr_t rva = 0xF4CA6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdjustedScreenAspect"; using Fn = Fn_get_AdjustedScreenAspect; };
    static ::System::Single get_AdjustedScreenAspect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENADAPTERUTILS_GET_ADJUSTEDSCREENASPECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENADAPTERUTILS_GET_ADJUSTEDSCREENASPECT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_AdjustedScreenWidth = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_AdjustedScreenWidth { static constexpr ::std::uintptr_t rva = 0xF4CA830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdjustedScreenWidth"; using Fn = Fn_get_AdjustedScreenWidth; };
    static ::System::Int32 get_AdjustedScreenWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENADAPTERUTILS_GET_ADJUSTEDSCREENWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENADAPTERUTILS_GET_ADJUSTEDSCREENWIDTH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_AdjustedScreenHeight = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_AdjustedScreenHeight { static constexpr ::std::uintptr_t rva = 0xF4CA9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdjustedScreenHeight"; using Fn = Fn_get_AdjustedScreenHeight; };
    static ::System::Int32 get_AdjustedScreenHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENADAPTERUTILS_GET_ADJUSTEDSCREENHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENADAPTERUTILS_GET_ADJUSTEDSCREENHEIGHT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_MinAspectRatio = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_u_MinAspectRatio { static constexpr ::std::uintptr_t rva = 0xF4CAB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__MinAspectRatio"; using Fn = Fn_get_u_MinAspectRatio; };
    static ::System::Single get_u_MinAspectRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENADAPTERUTILS_GET_MINASPECTRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENADAPTERUTILS_GET_MINASPECTRATIO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_MaxAspectRatio = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_u_MaxAspectRatio { static constexpr ::std::uintptr_t rva = 0xF4CAB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__MaxAspectRatio"; using Fn = Fn_get_u_MaxAspectRatio; };
    static ::System::Single get_u_MaxAspectRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENADAPTERUTILS_GET_MAXASPECTRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENADAPTERUTILS_GET_MAXASPECTRATIO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScreenAdapterUtils) == 0x10, "ScreenAdapterUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
