#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define INCONTROL_UTILITY_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DB018C0)
#define INCONTROL_UTILITY_DRAWCIRCLEGIZMO_OFFSET UNITYSDK_OFFSET(0x1DB00030)
#define INCONTROL_UTILITY_DRAWCIRCLEGIZMO_OFFSET_2 UNITYSDK_OFFSET(0x1DB001A0)
#define INCONTROL_UTILITY_DRAWOVALGIZMO_OFFSET UNITYSDK_OFFSET(0x1DB001E0)
#define INCONTROL_UTILITY_DRAWOVALGIZMO_OFFSET_2 UNITYSDK_OFFSET(0x1DB00380)
#define INCONTROL_UTILITY_DRAWRECTGIZMO_OFFSET UNITYSDK_OFFSET(0x1DB003C0)
#define INCONTROL_UTILITY_DRAWRECTGIZMO_OFFSET_2 UNITYSDK_OFFSET(0x1DB004F0)
#define INCONTROL_UTILITY_DRAWRECTGIZMO_OFFSET_3 UNITYSDK_OFFSET(0x1DB00640)
#define INCONTROL_UTILITY_DRAWRECTGIZMO_OFFSET_4 UNITYSDK_OFFSET(0x1DB007E0)
#define INCONTROL_UTILITY_GAMEOBJECTISCULLEDONCURRENTCAMERA_OFFSET UNITYSDK_OFFSET(0x1DB009A0)
#define INCONTROL_UTILITY_MOVECOLORTOWARDS_OFFSET UNITYSDK_OFFSET(0x1DB009F0)
#define INCONTROL_UTILITY_APPLYDEADZONE_OFFSET UNITYSDK_OFFSET(0x1DB00A40)
#define INCONTROL_UTILITY_APPLYSMOOTHING_OFFSET UNITYSDK_OFFSET(0x1DB00AA0)
#define INCONTROL_UTILITY_APPLYSNAPPING_OFFSET UNITYSDK_OFFSET(0x1DB00B80)
#define INCONTROL_UTILITY_TARGETISBUTTON_OFFSET UNITYSDK_OFFSET(0x1DB00BC0)
#define INCONTROL_UTILITY_TARGETISSTANDARD_OFFSET UNITYSDK_OFFSET(0x1DB00BE0)
#define INCONTROL_UTILITY_TARGETISALIAS_OFFSET UNITYSDK_OFFSET(0x1DB00C00)
#define INCONTROL_UTILITY_READFROMFILE_OFFSET UNITYSDK_OFFSET(0x1DB00C10)
#define INCONTROL_UTILITY_WRITETOFILE_OFFSET UNITYSDK_OFFSET(0x1DB00D60)
#define INCONTROL_UTILITY_ABS_OFFSET UNITYSDK_OFFSET(0x1DB00F80)
#define INCONTROL_UTILITY_APPROXIMATELY_OFFSET UNITYSDK_OFFSET(0x1DB00FA0)
#define INCONTROL_UTILITY_APPROXIMATELY_OFFSET_2 UNITYSDK_OFFSET(0x1DB00FD0)
#define INCONTROL_UTILITY_ISNOTZERO_OFFSET UNITYSDK_OFFSET(0x1DB01030)
#define INCONTROL_UTILITY_ISZERO_OFFSET UNITYSDK_OFFSET(0x1DB01060)
#define INCONTROL_UTILITY_SIGN_OFFSET UNITYSDK_OFFSET(0x1DB01090)
#define INCONTROL_UTILITY_ABSOLUTEISOVERTHRESHOLD_OFFSET UNITYSDK_OFFSET(0x1DB010A0)
#define INCONTROL_UTILITY_NORMALIZEANGLE_OFFSET UNITYSDK_OFFSET(0x1DB010C0)
#define INCONTROL_UTILITY_VECTORTOANGLE_OFFSET UNITYSDK_OFFSET(0x1DB01110)
#define INCONTROL_UTILITY_MIN_OFFSET UNITYSDK_OFFSET(0x1DB011B0)
#define INCONTROL_UTILITY_MAX_OFFSET UNITYSDK_OFFSET(0x1DB011D0)
#define INCONTROL_UTILITY_MIN_OFFSET_2 UNITYSDK_OFFSET(0x1DB011F0)
#define INCONTROL_UTILITY_MAX_OFFSET_2 UNITYSDK_OFFSET(0x1DB01230)
#define INCONTROL_UTILITY_VALUEFROMSIDES_OFFSET UNITYSDK_OFFSET(0x1DB01270)
#define INCONTROL_UTILITY_VALUEFROMSIDES_OFFSET_2 UNITYSDK_OFFSET(0x1DB012C0)
#define INCONTROL_UTILITY_NEXTPOWEROFTWO_OFFSET UNITYSDK_OFFSET(0x1DB01360)
#define INCONTROL_UTILITY_GET_IS32BIT_OFFSET UNITYSDK_OFFSET(0x1DB01390)
#define INCONTROL_UTILITY_GET_IS64BIT_OFFSET UNITYSDK_OFFSET(0x1DB013A0)
#define INCONTROL_UTILITY_GETPLATFORMNAME_OFFSET UNITYSDK_OFFSET(0x1DB013B0)
#define INCONTROL_UTILITY_GETHUMANUNDERSTANDABLEWINDOWSVERSION_OFFSET UNITYSDK_OFFSET(0x1DB013F0)
#define INCONTROL_UTILITY_GETWINDOWSVERSION_OFFSET UNITYSDK_OFFSET(0x1DB01520)
#define INCONTROL_UTILITY_GETSYSTEMBUILDNUMBER_OFFSET UNITYSDK_OFFSET(0x1DB017A0)
#define INCONTROL_UTILITY_LOADSCENE_OFFSET UNITYSDK_OFFSET(0x1DB01850)
#define INCONTROL_UTILITY_PLUGINFILEEXTENSION_OFFSET UNITYSDK_OFFSET(0x1DB01880)

namespace InControl {
namespace offsets {
struct Utility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42550u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_circleVertexList = 0x400F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DB018C0u;
    static constexpr ::std::uintptr_t kRva_DrawCircleGizmo = 0x1DB00030u;
    static constexpr ::std::uintptr_t kRva_DrawCircleGizmo_2 = 0x1DB001A0u;
    static constexpr ::std::uintptr_t kRva_DrawOvalGizmo = 0x1DB001E0u;
    static constexpr ::std::uintptr_t kRva_DrawOvalGizmo_2 = 0x1DB00380u;
    static constexpr ::std::uintptr_t kRva_DrawRectGizmo = 0x1DB003C0u;
    static constexpr ::std::uintptr_t kRva_DrawRectGizmo_2 = 0x1DB004F0u;
    static constexpr ::std::uintptr_t kRva_DrawRectGizmo_3 = 0x1DB00640u;
    static constexpr ::std::uintptr_t kRva_DrawRectGizmo_4 = 0x1DB007E0u;
    static constexpr ::std::uintptr_t kRva_GameObjectIsCulledOnCurrentCamera = 0x1DB009A0u;
    static constexpr ::std::uintptr_t kRva_MoveColorTowards = 0x1DB009F0u;
    static constexpr ::std::uintptr_t kRva_ApplyDeadZone = 0x1DB00A40u;
    static constexpr ::std::uintptr_t kRva_ApplySmoothing = 0x1DB00AA0u;
    static constexpr ::std::uintptr_t kRva_ApplySnapping = 0x1DB00B80u;
    static constexpr ::std::uintptr_t kRva_TargetIsButton = 0x1DB00BC0u;
    static constexpr ::std::uintptr_t kRva_TargetIsStandard = 0x1DB00BE0u;
    static constexpr ::std::uintptr_t kRva_TargetIsAlias = 0x1DB00C00u;
    static constexpr ::std::uintptr_t kRva_ReadFromFile = 0x1DB00C10u;
    static constexpr ::std::uintptr_t kRva_WriteToFile = 0x1DB00D60u;
    static constexpr ::std::uintptr_t kRva_Abs = 0x1DB00F80u;
    static constexpr ::std::uintptr_t kRva_Approximately = 0x1DB00FA0u;
    static constexpr ::std::uintptr_t kRva_Approximately_2 = 0x1DB00FD0u;
    static constexpr ::std::uintptr_t kRva_IsNotZero = 0x1DB01030u;
    static constexpr ::std::uintptr_t kRva_IsZero = 0x1DB01060u;
    static constexpr ::std::uintptr_t kRva_Sign = 0x1DB01090u;
    static constexpr ::std::uintptr_t kRva_AbsoluteIsOverThreshold = 0x1DB010A0u;
    static constexpr ::std::uintptr_t kRva_NormalizeAngle = 0x1DB010C0u;
    static constexpr ::std::uintptr_t kRva_VectorToAngle = 0x1DB01110u;
    static constexpr ::std::uintptr_t kRva_Min = 0x1DB011B0u;
    static constexpr ::std::uintptr_t kRva_Max = 0x1DB011D0u;
    static constexpr ::std::uintptr_t kRva_Min_2 = 0x1DB011F0u;
    static constexpr ::std::uintptr_t kRva_Max_2 = 0x1DB01230u;
    static constexpr ::std::uintptr_t kRva_ValueFromSides = 0x1DB01270u;
    static constexpr ::std::uintptr_t kRva_ValueFromSides_2 = 0x1DB012C0u;
    static constexpr ::std::uintptr_t kRva_NextPowerOfTwo = 0x1DB01360u;
    static constexpr ::std::uintptr_t kRva_get_Is32Bit = 0x1DB01390u;
    static constexpr ::std::uintptr_t kRva_get_Is64Bit = 0x1DB013A0u;
    static constexpr ::std::uintptr_t kRva_GetPlatformName = 0x1DB013B0u;
    static constexpr ::std::uintptr_t kRva_GetHumanUnderstandableWindowsVersion = 0x1DB013F0u;
    static constexpr ::std::uintptr_t kRva_GetWindowsVersion = 0x1DB01520u;
    static constexpr ::std::uintptr_t kRva_GetSystemBuildNumber = 0x1DB017A0u;
    static constexpr ::std::uintptr_t kRva_LoadScene = 0x1DB01850u;
    static constexpr ::std::uintptr_t kRva_PluginFileExtension = 0x1DB01880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Utility_TypeDefinitionIndex = 42550u;
#pragma pack(push, 1)
class Utility : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector2>** StaticGet_circleVertexList() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector2>**>(::Il2CppClass::GetStaticFieldFromIndex(Utility_TypeDefinitionIndex, 0x400F0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DB018C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DrawCircleGizmo = ::System::Void (*)(::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_DrawCircleGizmo { static constexpr ::std::uintptr_t rva = 0x1DB00030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawCircleGizmo"; using Fn = Fn_DrawCircleGizmo; };
    static ::System::Void DrawCircleGizmo(::UnityEngine::Vector2 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_DRAWCIRCLEGIZMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_DRAWCIRCLEGIZMO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DrawCircleGizmo_2 = ::System::Void (*)(::UnityEngine::Vector2, ::System::Single, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_DrawCircleGizmo_2 { static constexpr ::std::uintptr_t rva = 0x1DB001A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawCircleGizmo"; using Fn = Fn_DrawCircleGizmo_2; };
    static ::System::Void DrawCircleGizmo_2(::UnityEngine::Vector2 a1, ::System::Single a2, ::UnityEngine::Color a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_DRAWCIRCLEGIZMO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector2, ::System::Single, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_DRAWCIRCLEGIZMO_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DrawOvalGizmo = ::System::Void (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_DrawOvalGizmo { static constexpr ::std::uintptr_t rva = 0x1DB001E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawOvalGizmo"; using Fn = Fn_DrawOvalGizmo; };
    static ::System::Void DrawOvalGizmo(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_DRAWOVALGIZMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_DRAWOVALGIZMO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DrawOvalGizmo_2 = ::System::Void (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_DrawOvalGizmo_2 { static constexpr ::std::uintptr_t rva = 0x1DB00380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawOvalGizmo"; using Fn = Fn_DrawOvalGizmo_2; };
    static ::System::Void DrawOvalGizmo_2(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Color a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_DRAWOVALGIZMO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_DRAWOVALGIZMO_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DrawRectGizmo = ::System::Void (*)(::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_DrawRectGizmo { static constexpr ::std::uintptr_t rva = 0x1DB003C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawRectGizmo"; using Fn = Fn_DrawRectGizmo; };
    static ::System::Void DrawRectGizmo(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_DRAWRECTGIZMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_DRAWRECTGIZMO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DrawRectGizmo_2 = ::System::Void (*)(::UnityEngine::Rect, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_DrawRectGizmo_2 { static constexpr ::std::uintptr_t rva = 0x1DB004F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawRectGizmo"; using Fn = Fn_DrawRectGizmo_2; };
    static ::System::Void DrawRectGizmo_2(::UnityEngine::Rect a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_DRAWRECTGIZMO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rect, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_DRAWRECTGIZMO_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DrawRectGizmo_3 = ::System::Void (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_DrawRectGizmo_3 { static constexpr ::std::uintptr_t rva = 0x1DB00640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawRectGizmo"; using Fn = Fn_DrawRectGizmo_3; };
    static ::System::Void DrawRectGizmo_3(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_DRAWRECTGIZMO_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_DRAWRECTGIZMO_OFFSET_3);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DrawRectGizmo_4 = ::System::Void (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_DrawRectGizmo_4 { static constexpr ::std::uintptr_t rva = 0x1DB007E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawRectGizmo"; using Fn = Fn_DrawRectGizmo_4; };
    static ::System::Void DrawRectGizmo_4(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Color a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_DRAWRECTGIZMO_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_DRAWRECTGIZMO_OFFSET_4);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GameObjectIsCulledOnCurrentCamera = ::System::Boolean (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_GameObjectIsCulledOnCurrentCamera { static constexpr ::std::uintptr_t rva = 0x1DB009A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GameObjectIsCulledOnCurrentCamera"; using Fn = Fn_GameObjectIsCulledOnCurrentCamera; };
    static ::System::Boolean GameObjectIsCulledOnCurrentCamera(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_GAMEOBJECTISCULLEDONCURRENTCAMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_GAMEOBJECTISCULLEDONCURRENTCAMERA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MoveColorTowards = ::UnityEngine::Color (*)(::UnityEngine::Color, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*);
    struct Hook_MoveColorTowards { static constexpr ::std::uintptr_t rva = 0x1DB009F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveColorTowards"; using Fn = Fn_MoveColorTowards; };
    static ::UnityEngine::Color MoveColorTowards(::UnityEngine::Color a1, ::UnityEngine::Color a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_MOVECOLORTOWARDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::UnityEngine::Color, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_MOVECOLORTOWARDS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ApplyDeadZone = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ApplyDeadZone { static constexpr ::std::uintptr_t rva = 0x1DB00A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyDeadZone"; using Fn = Fn_ApplyDeadZone; };
    static ::System::Single ApplyDeadZone(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_APPLYDEADZONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_APPLYDEADZONE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ApplySmoothing = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ApplySmoothing { static constexpr ::std::uintptr_t rva = 0x1DB00AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplySmoothing"; using Fn = Fn_ApplySmoothing; };
    static ::System::Single ApplySmoothing(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_APPLYSMOOTHING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_APPLYSMOOTHING_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ApplySnapping = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ApplySnapping { static constexpr ::std::uintptr_t rva = 0x1DB00B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplySnapping"; using Fn = Fn_ApplySnapping; };
    static ::System::Single ApplySnapping(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_APPLYSNAPPING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_APPLYSNAPPING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TargetIsButton = ::System::Boolean (*)(::InControl::InputControlType, const ::MethodInfo*);
    struct Hook_TargetIsButton { static constexpr ::std::uintptr_t rva = 0x1DB00BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TargetIsButton"; using Fn = Fn_TargetIsButton; };
    static ::System::Boolean TargetIsButton(::InControl::InputControlType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_TARGETISBUTTON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::InControl::InputControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_TARGETISBUTTON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TargetIsStandard = ::System::Boolean (*)(::InControl::InputControlType, const ::MethodInfo*);
    struct Hook_TargetIsStandard { static constexpr ::std::uintptr_t rva = 0x1DB00BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TargetIsStandard"; using Fn = Fn_TargetIsStandard; };
    static ::System::Boolean TargetIsStandard(::InControl::InputControlType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_TARGETISSTANDARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::InControl::InputControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_TARGETISSTANDARD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TargetIsAlias = ::System::Boolean (*)(::InControl::InputControlType, const ::MethodInfo*);
    struct Hook_TargetIsAlias { static constexpr ::std::uintptr_t rva = 0x1DB00C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TargetIsAlias"; using Fn = Fn_TargetIsAlias; };
    static ::System::Boolean TargetIsAlias(::InControl::InputControlType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_TARGETISALIAS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::InControl::InputControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_TARGETISALIAS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReadFromFile = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ReadFromFile { static constexpr ::std::uintptr_t rva = 0x1DB00C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadFromFile"; using Fn = Fn_ReadFromFile; };
    static ::System::String* ReadFromFile(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_READFROMFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_READFROMFILE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_WriteToFile = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteToFile { static constexpr ::std::uintptr_t rva = 0x1DB00D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteToFile"; using Fn = Fn_WriteToFile; };
    static ::System::Void WriteToFile(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_WRITETOFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_WRITETOFILE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Abs = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_Abs { static constexpr ::std::uintptr_t rva = 0x1DB00F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Abs"; using Fn = Fn_Abs; };
    static ::System::Single Abs(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_ABS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_ABS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Approximately = ::System::Boolean (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Approximately { static constexpr ::std::uintptr_t rva = 0x1DB00FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Approximately"; using Fn = Fn_Approximately; };
    static ::System::Boolean Approximately(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_APPROXIMATELY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_APPROXIMATELY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Approximately_2 = ::System::Boolean (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_Approximately_2 { static constexpr ::std::uintptr_t rva = 0x1DB00FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Approximately"; using Fn = Fn_Approximately_2; };
    static ::System::Boolean Approximately_2(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_APPROXIMATELY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_APPROXIMATELY_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsNotZero = ::System::Boolean (*)(::System::Single, const ::MethodInfo*);
    struct Hook_IsNotZero { static constexpr ::std::uintptr_t rva = 0x1DB01030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNotZero"; using Fn = Fn_IsNotZero; };
    static ::System::Boolean IsNotZero(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_ISNOTZERO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_ISNOTZERO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsZero = ::System::Boolean (*)(::System::Single, const ::MethodInfo*);
    struct Hook_IsZero { static constexpr ::std::uintptr_t rva = 0x1DB01060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsZero"; using Fn = Fn_IsZero; };
    static ::System::Boolean IsZero(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_ISZERO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_ISZERO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sign = ::System::Int32 (*)(::System::Single, const ::MethodInfo*);
    struct Hook_Sign { static constexpr ::std::uintptr_t rva = 0x1DB01090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sign"; using Fn = Fn_Sign; };
    static ::System::Int32 Sign(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_SIGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_SIGN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AbsoluteIsOverThreshold = ::System::Boolean (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_AbsoluteIsOverThreshold { static constexpr ::std::uintptr_t rva = 0x1DB010A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AbsoluteIsOverThreshold"; using Fn = Fn_AbsoluteIsOverThreshold; };
    static ::System::Boolean AbsoluteIsOverThreshold(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_ABSOLUTEISOVERTHRESHOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_ABSOLUTEISOVERTHRESHOLD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NormalizeAngle = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_NormalizeAngle { static constexpr ::std::uintptr_t rva = 0x1DB010C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NormalizeAngle"; using Fn = Fn_NormalizeAngle; };
    static ::System::Single NormalizeAngle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_NORMALIZEANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_NORMALIZEANGLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_VectorToAngle = ::System::Single (*)(::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_VectorToAngle { static constexpr ::std::uintptr_t rva = 0x1DB01110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VectorToAngle"; using Fn = Fn_VectorToAngle; };
    static ::System::Single VectorToAngle(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_VECTORTOANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_VECTORTOANGLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Min = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Min { static constexpr ::std::uintptr_t rva = 0x1DB011B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Min"; using Fn = Fn_Min; };
    static ::System::Single Min(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_MIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_MIN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Max = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Max { static constexpr ::std::uintptr_t rva = 0x1DB011D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Max"; using Fn = Fn_Max; };
    static ::System::Single Max(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_MAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_MAX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Min_2 = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Min_2 { static constexpr ::std::uintptr_t rva = 0x1DB011F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Min"; using Fn = Fn_Min_2; };
    static ::System::Single Min_2(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_MIN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_MIN_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Max_2 = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Max_2 { static constexpr ::std::uintptr_t rva = 0x1DB01230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Max"; using Fn = Fn_Max_2; };
    static ::System::Single Max_2(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_MAX_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_MAX_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ValueFromSides = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_ValueFromSides { static constexpr ::std::uintptr_t rva = 0x1DB01270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValueFromSides"; using Fn = Fn_ValueFromSides; };
    static ::System::Single ValueFromSides(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_VALUEFROMSIDES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_VALUEFROMSIDES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ValueFromSides_2 = ::System::Single (*)(::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ValueFromSides_2 { static constexpr ::std::uintptr_t rva = 0x1DB012C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValueFromSides"; using Fn = Fn_ValueFromSides_2; };
    static ::System::Single ValueFromSides_2(::System::Single a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_VALUEFROMSIDES_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_VALUEFROMSIDES_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NextPowerOfTwo = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_NextPowerOfTwo { static constexpr ::std::uintptr_t rva = 0x1DB01360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NextPowerOfTwo"; using Fn = Fn_NextPowerOfTwo; };
    static ::System::Int32 NextPowerOfTwo(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_NEXTPOWEROFTWO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_NEXTPOWEROFTWO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Is32Bit = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_Is32Bit { static constexpr ::std::uintptr_t rva = 0x1DB01390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Is32Bit"; using Fn = Fn_get_Is32Bit; };
    static ::System::Boolean get_Is32Bit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_GET_IS32BIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_GET_IS32BIT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_Is64Bit = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_Is64Bit { static constexpr ::std::uintptr_t rva = 0x1DB013A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Is64Bit"; using Fn = Fn_get_Is64Bit; };
    static ::System::Boolean get_Is64Bit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_GET_IS64BIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_GET_IS64BIT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetPlatformName = ::System::String* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_GetPlatformName { static constexpr ::std::uintptr_t rva = 0x1DB013B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlatformName"; using Fn = Fn_GetPlatformName; };
    static ::System::String* GetPlatformName(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_GETPLATFORMNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_GETPLATFORMNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetHumanUnderstandableWindowsVersion = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetHumanUnderstandableWindowsVersion { static constexpr ::std::uintptr_t rva = 0x1DB013F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHumanUnderstandableWindowsVersion"; using Fn = Fn_GetHumanUnderstandableWindowsVersion; };
    static ::System::String* GetHumanUnderstandableWindowsVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_GETHUMANUNDERSTANDABLEWINDOWSVERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_GETHUMANUNDERSTANDABLEWINDOWSVERSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetWindowsVersion = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetWindowsVersion { static constexpr ::std::uintptr_t rva = 0x1DB01520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWindowsVersion"; using Fn = Fn_GetWindowsVersion; };
    static ::System::String* GetWindowsVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_GETWINDOWSVERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_GETWINDOWSVERSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetSystemBuildNumber = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetSystemBuildNumber { static constexpr ::std::uintptr_t rva = 0x1DB017A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSystemBuildNumber"; using Fn = Fn_GetSystemBuildNumber; };
    static ::System::Int32 GetSystemBuildNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_GETSYSTEMBUILDNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_GETSYSTEMBUILDNUMBER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LoadScene = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LoadScene { static constexpr ::std::uintptr_t rva = 0x1DB01850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadScene"; using Fn = Fn_LoadScene; };
    static ::System::Void LoadScene(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_LOADSCENE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_LOADSCENE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_PluginFileExtension = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_PluginFileExtension { static constexpr ::std::uintptr_t rva = 0x1DB01880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PluginFileExtension"; using Fn = Fn_PluginFileExtension; };
    static ::System::String* PluginFileExtension(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_UTILITY_PLUGINFILEEXTENSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_UTILITY_PLUGINFILEEXTENSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Utility) == 0x10, "Utility size mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
