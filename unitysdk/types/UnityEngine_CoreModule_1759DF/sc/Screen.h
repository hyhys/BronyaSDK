#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Resolution.h"

#define UNITYENGINE_SCREEN_CTOR_OFFSET UNITYSDK_OFFSET(0x215D2AD0)
#define UNITYENGINE_SCREEN_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0x215D26C0)
#define UNITYENGINE_SCREEN_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x215D26D0)
#define UNITYENGINE_SCREEN_GET_DPI_OFFSET UNITYSDK_OFFSET(0x215D26E0)
#define UNITYENGINE_SCREEN_REQUESTORIENTATION_OFFSET UNITYSDK_OFFSET(0x215D26F0)
#define UNITYENGINE_SCREEN_GETSCREENORIENTATION_OFFSET UNITYSDK_OFFSET(0x215D2700)
#define UNITYENGINE_SCREEN_GETVKPRETRANSFORM_OFFSET UNITYSDK_OFFSET(0x215D2710)
#define UNITYENGINE_SCREEN_GET_ORIENTATION_OFFSET UNITYSDK_OFFSET(0x215D2720)
#define UNITYENGINE_SCREEN_SET_ORIENTATION_OFFSET UNITYSDK_OFFSET(0x215D2730)
#define UNITYENGINE_SCREEN_GET_VKPRETRANSFORM_OFFSET UNITYSDK_OFFSET(0x215D27F0)
#define UNITYENGINE_SCREEN_GET_SLEEPTIMEOUT_OFFSET UNITYSDK_OFFSET(0x215D2800)
#define UNITYENGINE_SCREEN_SET_SLEEPTIMEOUT_OFFSET UNITYSDK_OFFSET(0x215D2810)
#define UNITYENGINE_SCREEN_ISORIENTATIONENABLED_OFFSET UNITYSDK_OFFSET(0x215D2820)
#define UNITYENGINE_SCREEN_SETORIENTATIONENABLED_OFFSET UNITYSDK_OFFSET(0x215D2830)
#define UNITYENGINE_SCREEN_GET_AUTOROTATETOPORTRAIT_OFFSET UNITYSDK_OFFSET(0x215D2840)
#define UNITYENGINE_SCREEN_SET_AUTOROTATETOPORTRAIT_OFFSET UNITYSDK_OFFSET(0x215D2850)
#define UNITYENGINE_SCREEN_GET_AUTOROTATETOPORTRAITUPSIDEDOWN_OFFSET UNITYSDK_OFFSET(0x215D2870)
#define UNITYENGINE_SCREEN_SET_AUTOROTATETOPORTRAITUPSIDEDOWN_OFFSET UNITYSDK_OFFSET(0x215D2880)
#define UNITYENGINE_SCREEN_GET_AUTOROTATETOLANDSCAPELEFT_OFFSET UNITYSDK_OFFSET(0x215D28A0)
#define UNITYENGINE_SCREEN_SET_AUTOROTATETOLANDSCAPELEFT_OFFSET UNITYSDK_OFFSET(0x215D28B0)
#define UNITYENGINE_SCREEN_GET_AUTOROTATETOLANDSCAPERIGHT_OFFSET UNITYSDK_OFFSET(0x215D28D0)
#define UNITYENGINE_SCREEN_SET_AUTOROTATETOLANDSCAPERIGHT_OFFSET UNITYSDK_OFFSET(0x215D28E0)
#define UNITYENGINE_SCREEN_GET_CURRENTRESOLUTION_OFFSET UNITYSDK_OFFSET(0x215D2900)
#define UNITYENGINE_SCREEN_GET_FULLSCREEN_OFFSET UNITYSDK_OFFSET(0x215D2950)
#define UNITYENGINE_SCREEN_SET_FULLSCREEN_OFFSET UNITYSDK_OFFSET(0x215D2960)
#define UNITYENGINE_SCREEN_GET_FULLSCREENMODE_OFFSET UNITYSDK_OFFSET(0x215D2970)
#define UNITYENGINE_SCREEN_SET_FULLSCREENMODE_OFFSET UNITYSDK_OFFSET(0x215D2980)
#define UNITYENGINE_SCREEN_GET_SAFEAREA_OFFSET UNITYSDK_OFFSET(0x215D2990)
#define UNITYENGINE_SCREEN_GET_CUTOUTS_OFFSET UNITYSDK_OFFSET(0x215D29D0)
#define UNITYENGINE_SCREEN_SETRESOLUTION_OFFSET UNITYSDK_OFFSET(0x215D29E0)
#define UNITYENGINE_SCREEN_SETRESOLUTION_OFFSET_2 UNITYSDK_OFFSET(0x215D29F0)
#define UNITYENGINE_SCREEN_SETRESOLUTION_OFFSET_3 UNITYSDK_OFFSET(0x215D2A00)
#define UNITYENGINE_SCREEN_SETRESOLUTION_OFFSET_4 UNITYSDK_OFFSET(0x215D2A20)
#define UNITYENGINE_SCREEN_GET_RESOLUTIONS_OFFSET UNITYSDK_OFFSET(0x215D2A40)
#define UNITYENGINE_SCREEN_GET_BRIGHTNESS_OFFSET UNITYSDK_OFFSET(0x215D2A50)
#define UNITYENGINE_SCREEN_SET_BRIGHTNESS_OFFSET UNITYSDK_OFFSET(0x215D2A60)
#define UNITYENGINE_SCREEN_GET_LOCKCURSOR_OFFSET UNITYSDK_OFFSET(0x215D2A70)
#define UNITYENGINE_SCREEN_SET_LOCKCURSOR_OFFSET UNITYSDK_OFFSET(0x215D2A90)
#define UNITYENGINE_SCREEN_GET_CURRENTRESOLUTION_INJECTED_OFFSET UNITYSDK_OFFSET(0x215D2940)
#define UNITYENGINE_SCREEN_GET_SAFEAREA_INJECTED_OFFSET UNITYSDK_OFFSET(0x215D29C0)

namespace UnityEngine {
namespace offsets {
struct Screen_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4119u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215D2AD0u;
    static constexpr ::std::uintptr_t kRva_get_width = 0x215D26C0u;
    static constexpr ::std::uintptr_t kRva_get_height = 0x215D26D0u;
    static constexpr ::std::uintptr_t kRva_get_dpi = 0x215D26E0u;
    static constexpr ::std::uintptr_t kRva_RequestOrientation = 0x215D26F0u;
    static constexpr ::std::uintptr_t kRva_GetScreenOrientation = 0x215D2700u;
    static constexpr ::std::uintptr_t kRva_GetVKPreTransform = 0x215D2710u;
    static constexpr ::std::uintptr_t kRva_get_orientation = 0x215D2720u;
    static constexpr ::std::uintptr_t kRva_set_orientation = 0x215D2730u;
    static constexpr ::std::uintptr_t kRva_get_vkPreTransform = 0x215D27F0u;
    static constexpr ::std::uintptr_t kRva_get_sleepTimeout = 0x215D2800u;
    static constexpr ::std::uintptr_t kRva_set_sleepTimeout = 0x215D2810u;
    static constexpr ::std::uintptr_t kRva_IsOrientationEnabled = 0x215D2820u;
    static constexpr ::std::uintptr_t kRva_SetOrientationEnabled = 0x215D2830u;
    static constexpr ::std::uintptr_t kRva_get_autorotateToPortrait = 0x215D2840u;
    static constexpr ::std::uintptr_t kRva_set_autorotateToPortrait = 0x215D2850u;
    static constexpr ::std::uintptr_t kRva_get_autorotateToPortraitUpsideDown = 0x215D2870u;
    static constexpr ::std::uintptr_t kRva_set_autorotateToPortraitUpsideDown = 0x215D2880u;
    static constexpr ::std::uintptr_t kRva_get_autorotateToLandscapeLeft = 0x215D28A0u;
    static constexpr ::std::uintptr_t kRva_set_autorotateToLandscapeLeft = 0x215D28B0u;
    static constexpr ::std::uintptr_t kRva_get_autorotateToLandscapeRight = 0x215D28D0u;
    static constexpr ::std::uintptr_t kRva_set_autorotateToLandscapeRight = 0x215D28E0u;
    static constexpr ::std::uintptr_t kRva_get_currentResolution = 0x215D2900u;
    static constexpr ::std::uintptr_t kRva_get_fullScreen = 0x215D2950u;
    static constexpr ::std::uintptr_t kRva_set_fullScreen = 0x215D2960u;
    static constexpr ::std::uintptr_t kRva_get_fullScreenMode = 0x215D2970u;
    static constexpr ::std::uintptr_t kRva_set_fullScreenMode = 0x215D2980u;
    static constexpr ::std::uintptr_t kRva_get_safeArea = 0x215D2990u;
    static constexpr ::std::uintptr_t kRva_get_cutouts = 0x215D29D0u;
    static constexpr ::std::uintptr_t kRva_SetResolution = 0x215D29E0u;
    static constexpr ::std::uintptr_t kRva_SetResolution_2 = 0x215D29F0u;
    static constexpr ::std::uintptr_t kRva_SetResolution_3 = 0x215D2A00u;
    static constexpr ::std::uintptr_t kRva_SetResolution_4 = 0x215D2A20u;
    static constexpr ::std::uintptr_t kRva_get_resolutions = 0x215D2A40u;
    static constexpr ::std::uintptr_t kRva_get_brightness = 0x215D2A50u;
    static constexpr ::std::uintptr_t kRva_set_brightness = 0x215D2A60u;
    static constexpr ::std::uintptr_t kRva_get_lockCursor = 0x215D2A70u;
    static constexpr ::std::uintptr_t kRva_set_lockCursor = 0x215D2A90u;
    static constexpr ::std::uintptr_t kRva_get_currentResolution_Injected = 0x215D2940u;
    static constexpr ::std::uintptr_t kRva_get_safeArea_Injected = 0x215D29C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Screen_TypeDefinitionIndex = 4119u;
#pragma pack(push, 1)
class Screen : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215D2AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCREEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCREEN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_width = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_width { static constexpr ::std::uintptr_t rva = 0x215D26C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_width"; using Fn = Fn_get_width; };
    static ::System::Int32 get_width(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCREEN_GET_WIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCREEN_GET_WIDTH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_height = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_height { static constexpr ::std::uintptr_t rva = 0x215D26D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_height"; using Fn = Fn_get_height; };
    static ::System::Int32 get_height(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCREEN_GET_HEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCREEN_GET_HEIGHT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_dpi = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_dpi { static constexpr ::std::uintptr_t rva = 0x215D26E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_dpi"; using Fn = Fn_get_dpi; };
    static ::System::Single get_dpi(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCREEN_GET_DPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCREEN_GET_DPI_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_RequestOrientation = ::System::Void (*)(::UnityEngine::ScreenOrientation, const ::MethodInfo*);
    struct Hook_RequestOrientation { static constexpr ::std::uintptr_t rva = 0x215D26F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestOrientation"; using Fn = Fn_RequestOrientation; };
    static ::System::Void RequestOrientation(::UnityEngine::ScreenOrientation a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCREEN_REQUESTORIENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ScreenOrientation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCREEN_REQUESTORIENTATION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetScreenOrientation = ::UnityEngine::ScreenOrientation (*)(const ::MethodInfo*);
    struct Hook_GetScreenOrientation { static constexpr ::std::uintptr_t rva = 0x215D2700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScreenOrientation"; using Fn = Fn_GetScreenOrientation; };
    static ::UnityEngine::ScreenOrientation GetScreenOrientation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCREEN_GETSCREENORIENTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ScreenOrientation (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCREEN_GETSCREENORIENTATION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetVKPreTransform = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetVKPreTransform { static constexpr ::std::uintptr_t rva = 0x215D2710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVKPreTransform"; using Fn = Fn_GetVKPreTransform; };
    static ::System::Int32 GetVKPreTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCREEN_GETVKPRETRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCREEN_GETVKPRETRANSFORM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_orientation = ::UnityEngine::ScreenOrientation (*)(const ::MethodInfo*);
    struct Hook_get_orientation { static constexpr ::std::uintptr_t rva = 0x215D2720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_orientation"; using Fn = Fn_get_orientation; };
    static ::UnityEngine::ScreenOrientation get_orientation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCREEN_GET_ORIENTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ScreenOrientation (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCREEN_GET_ORIENTATION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_orientation = ::System::Void (*)(::UnityEngine::ScreenOrientation, const ::MethodInfo*);
    struct Hook_set_orientation { static constexpr ::std::uintptr_t rva = 0x215D2730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_orientation"; using Fn = Fn_set_orientation; };
    static ::System::Void set_orientation(::UnityEngine::ScreenOrientation a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCREEN_SET_ORIENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ScreenOrientation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCREEN_SET_ORIENTATION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_vkPreTransform = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_vkPreTransform { static constexpr ::std::uintptr_t rva = 0x215D27F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_vkPreTransform"; using Fn = Fn_get_vkPreTransform; };
    static ::System::Int32 get_vkPreTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCREEN_GET_VKPRETRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCREEN_GET_VKPRETRANSFORM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_sleepTimeout = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_sleepTimeout { static constexpr ::std::uintptr_t rva = 0x215D2800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sleepTimeout"; using Fn = Fn_get_sleepTimeout; };
    static ::System::Int32 get_sleepTimeout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCREEN_GET_SLEEPTIMEOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCREEN_GET_SLEEPTIMEOUT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_sleepTimeout = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_set_sleepTimeout { static constexpr ::std::uintptr_t rva = 0x215D2810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sleepTimeout"; using Fn = Fn_set_sleepTimeout; };
    static ::System::Void set_sleepTimeout(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCREEN_SET_SLEEPTIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCREEN_SET_SLEEPTIMEOUT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsOrientationEnabled = ::System::Boolean (*)(::UnityEngine::EnabledOrientation, const ::MethodInfo*);
    struct Hook_IsOrientationEnabled { static constexpr ::std::uintptr_t rva = 0x215D2820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOrientationEnabled"; using Fn = Fn_IsOrientationEnabled; };
    static ::System::Boolean IsOrientationEnabled(::UnityEngine::EnabledOrientation a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCREEN_ISORIENTATIONENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::EnabledOrientation, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCREEN_ISORIENTATIONENABLED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetOrientationEnabled = ::System::Void (*)(::UnityEngine::EnabledOrientation, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetOrientationEnabled { static constexpr ::std::uintptr_t rva = 0x215D2830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOrientationEnabled"; using Fn = Fn_SetOrientationEnabled; };
    static ::System::Void SetOrientationEnabled(::UnityEngine::EnabledOrientation a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCREEN_SETORIENTATIONENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::EnabledOrientation, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCREEN_SETORIENTATIONENABLED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_autorotateToPortrait = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_autorotateToPortrait { static constexpr ::std::uintptr_t rva = 0x215D2840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_autorotateToPortrait"; using Fn = Fn_get_autorotateToPortrait; };
    static ::System::Boolean get_autorotateToPortrait(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCREEN_GET_AUTOROTATETOPORTRAIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCREEN_GET_AUTOROTATETOPORTRAIT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_autorotateToPortrait = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_autorotateToPortrait { static constexpr ::std::uintptr_t rva = 0x215D2850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_autorotateToPortrait"; using Fn = Fn_set_autorotateToPortrait; };
    static ::System::Void set_autorotateToPortrait(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCREEN_SET_AUTOROTATETOPORTRAIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCREEN_SET_AUTOROTATETOPORTRAIT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_autorotateToPortraitUpsideDown = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_autorotateToPortraitUpsideDown { static constexpr ::std::uintptr_t rva = 0x215D2870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_autorotateToPortraitUpsideDown"; using Fn = Fn_get_autorotateToPortraitUpsideDown; };
    static ::System::Boolean get_autorotateToPortraitUpsideDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCREEN_GET_AUTOROTATETOPORTRAITUPSIDEDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCREEN_GET_AUTOROTATETOPORTRAITUPSIDEDOWN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_autorotateToPortraitUpsideDown = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_autorotateToPortraitUpsideDown { static constexpr ::std::uintptr_t rva = 0x215D2880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_autorotateToPortraitUpsideDown"; using Fn = Fn_set_autorotateToPortraitUpsideDown; };
    static ::System::Void set_autorotateToPortraitUpsideDown(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCREEN_SET_AUTOROTATETOPORTRAITUPSIDEDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCREEN_SET_AUTOROTATETOPORTRAITUPSIDEDOWN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_autorotateToLandscapeLeft = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_autorotateToLandscapeLeft { static constexpr ::std::uintptr_t rva = 0x215D28A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_autorotateToLandscapeLeft"; using Fn = Fn_get_autorotateToLandscapeLeft; };
    static ::System::Boolean get_autorotateToLandscapeLeft(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCREEN_GET_AUTOROTATETOLANDSCAPELEFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCREEN_GET_AUTOROTATETOLANDSCAPELEFT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_autorotateToLandscapeLeft = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_autorotateToLandscapeLeft { static constexpr ::std::uintptr_t rva = 0x215D28B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_autorotateToLandscapeLeft"; using Fn = Fn_set_autorotateToLandscapeLeft; };
    static ::System::Void set_autorotateToLandscapeLeft(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCREEN_SET_AUTOROTATETOLANDSCAPELEFT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCREEN_SET_AUTOROTATETOLANDSCAPELEFT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_autorotateToLandscapeRight = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_autorotateToLandscapeRight { static constexpr ::std::uintptr_t rva = 0x215D28D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_autorotateToLandscapeRight"; using Fn = Fn_get_autorotateToLandscapeRight; };
    static ::System::Boolean get_autorotateToLandscapeRight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCREEN_GET_AUTOROTATETOLANDSCAPERIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCREEN_GET_AUTOROTATETOLANDSCAPERIGHT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_autorotateToLandscapeRight = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_autorotateToLandscapeRight { static constexpr ::std::uintptr_t rva = 0x215D28E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_autorotateToLandscapeRight"; using Fn = Fn_set_autorotateToLandscapeRight; };
    static ::System::Void set_autorotateToLandscapeRight(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCREEN_SET_AUTOROTATETOLANDSCAPERIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCREEN_SET_AUTOROTATETOLANDSCAPERIGHT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_currentResolution = ::UnityEngine::Resolution (*)(const ::MethodInfo*);
    struct Hook_get_currentResolution { static constexpr ::std::uintptr_t rva = 0x215D2900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_currentResolution"; using Fn = Fn_get_currentResolution; };
    static ::UnityEngine::Resolution get_currentResolution(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCREEN_GET_CURRENTRESOLUTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Resolution (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCREEN_GET_CURRENTRESOLUTION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_fullScreen = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_fullScreen { static constexpr ::std::uintptr_t rva = 0x215D2950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fullScreen"; using Fn = Fn_get_fullScreen; };
    static ::System::Boolean get_fullScreen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCREEN_GET_FULLSCREEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCREEN_GET_FULLSCREEN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_fullScreen = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_fullScreen { static constexpr ::std::uintptr_t rva = 0x215D2960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fullScreen"; using Fn = Fn_set_fullScreen; };
    static ::System::Void set_fullScreen(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCREEN_SET_FULLSCREEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCREEN_SET_FULLSCREEN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_fullScreenMode = ::UnityEngine::FullScreenMode (*)(const ::MethodInfo*);
    struct Hook_get_fullScreenMode { static constexpr ::std::uintptr_t rva = 0x215D2970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fullScreenMode"; using Fn = Fn_get_fullScreenMode; };
    static ::UnityEngine::FullScreenMode get_fullScreenMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCREEN_GET_FULLSCREENMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::FullScreenMode (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCREEN_GET_FULLSCREENMODE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_fullScreenMode = ::System::Void (*)(::UnityEngine::FullScreenMode, const ::MethodInfo*);
    struct Hook_set_fullScreenMode { static constexpr ::std::uintptr_t rva = 0x215D2980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fullScreenMode"; using Fn = Fn_set_fullScreenMode; };
    static ::System::Void set_fullScreenMode(::UnityEngine::FullScreenMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCREEN_SET_FULLSCREENMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::FullScreenMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCREEN_SET_FULLSCREENMODE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_safeArea = ::UnityEngine::Rect (*)(const ::MethodInfo*);
    struct Hook_get_safeArea { static constexpr ::std::uintptr_t rva = 0x215D2990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_safeArea"; using Fn = Fn_get_safeArea; };
    static ::UnityEngine::Rect get_safeArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCREEN_GET_SAFEAREA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCREEN_GET_SAFEAREA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_cutouts = ::Il2CppArray<::UnityEngine::Rect>* (*)(const ::MethodInfo*);
    struct Hook_get_cutouts { static constexpr ::std::uintptr_t rva = 0x215D29D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cutouts"; using Fn = Fn_get_cutouts; };
    static ::Il2CppArray<::UnityEngine::Rect>* get_cutouts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCREEN_GET_CUTOUTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Rect>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCREEN_GET_CUTOUTS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetResolution = ::System::Void (*)(::System::Int32, ::System::Int32, ::UnityEngine::FullScreenMode, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetResolution { static constexpr ::std::uintptr_t rva = 0x215D29E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetResolution"; using Fn = Fn_SetResolution; };
    static ::System::Void SetResolution(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::FullScreenMode a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCREEN_SETRESOLUTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::UnityEngine::FullScreenMode, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCREEN_SETRESOLUTION_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetResolution_2 = ::System::Void (*)(::System::Int32, ::System::Int32, ::UnityEngine::FullScreenMode, const ::MethodInfo*);
    struct Hook_SetResolution_2 { static constexpr ::std::uintptr_t rva = 0x215D29F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetResolution"; using Fn = Fn_SetResolution_2; };
    static ::System::Void SetResolution_2(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::FullScreenMode a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCREEN_SETRESOLUTION_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::UnityEngine::FullScreenMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCREEN_SETRESOLUTION_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetResolution_3 = ::System::Void (*)(::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetResolution_3 { static constexpr ::std::uintptr_t rva = 0x215D2A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetResolution"; using Fn = Fn_SetResolution_3; };
    static ::System::Void SetResolution_3(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCREEN_SETRESOLUTION_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCREEN_SETRESOLUTION_OFFSET_3);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetResolution_4 = ::System::Void (*)(::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetResolution_4 { static constexpr ::std::uintptr_t rva = 0x215D2A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetResolution"; using Fn = Fn_SetResolution_4; };
    static ::System::Void SetResolution_4(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCREEN_SETRESOLUTION_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCREEN_SETRESOLUTION_OFFSET_4);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_resolutions = ::Il2CppArray<::UnityEngine::Resolution>* (*)(const ::MethodInfo*);
    struct Hook_get_resolutions { static constexpr ::std::uintptr_t rva = 0x215D2A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_resolutions"; using Fn = Fn_get_resolutions; };
    static ::Il2CppArray<::UnityEngine::Resolution>* get_resolutions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCREEN_GET_RESOLUTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Resolution>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCREEN_GET_RESOLUTIONS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_brightness = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_brightness { static constexpr ::std::uintptr_t rva = 0x215D2A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_brightness"; using Fn = Fn_get_brightness; };
    static ::System::Single get_brightness(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCREEN_GET_BRIGHTNESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCREEN_GET_BRIGHTNESS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_brightness = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_set_brightness { static constexpr ::std::uintptr_t rva = 0x215D2A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_brightness"; using Fn = Fn_set_brightness; };
    static ::System::Void set_brightness(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCREEN_SET_BRIGHTNESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCREEN_SET_BRIGHTNESS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_lockCursor = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_lockCursor { static constexpr ::std::uintptr_t rva = 0x215D2A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lockCursor"; using Fn = Fn_get_lockCursor; };
    static ::System::Boolean get_lockCursor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCREEN_GET_LOCKCURSOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCREEN_GET_LOCKCURSOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_lockCursor = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_lockCursor { static constexpr ::std::uintptr_t rva = 0x215D2A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_lockCursor"; using Fn = Fn_set_lockCursor; };
    static ::System::Void set_lockCursor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCREEN_SET_LOCKCURSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCREEN_SET_LOCKCURSOR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_currentResolution_Injected = ::System::Void (*)(::UnityEngine::Resolution*, const ::MethodInfo*);
    struct Hook_get_currentResolution_Injected { static constexpr ::std::uintptr_t rva = 0x215D2940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_currentResolution_Injected"; using Fn = Fn_get_currentResolution_Injected; };
    static ::System::Void get_currentResolution_Injected(::UnityEngine::Resolution* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCREEN_GET_CURRENTRESOLUTION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Resolution*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCREEN_GET_CURRENTRESOLUTION_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_safeArea_Injected = ::System::Void (*)(::UnityEngine::Rect*, const ::MethodInfo*);
    struct Hook_get_safeArea_Injected { static constexpr ::std::uintptr_t rva = 0x215D29C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_safeArea_Injected"; using Fn = Fn_get_safeArea_Injected; };
    static ::System::Void get_safeArea_Injected(::UnityEngine::Rect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SCREEN_GET_SAFEAREA_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Rect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SCREEN_GET_SAFEAREA_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Screen) == 0x10, "Screen size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
