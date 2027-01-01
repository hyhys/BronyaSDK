#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_LOADINGTIPS_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE58120)
#define MIHOYO_SDK_LOADINGTIPS_SET_SHOWTEXT_OFFSET UNITYSDK_OFFSET(0x1DE577D0)
#define MIHOYO_SDK_LOADINGTIPS_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DE57870)
#define MIHOYO_SDK_LOADINGTIPS_START_OFFSET UNITYSDK_OFFSET(0x1DE579E0)
#define MIHOYO_SDK_LOADINGTIPS_HIDEPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DE57BC0)
#define MIHOYO_SDK_LOADINGTIPS_SHOWPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DE57CC0)
#define MIHOYO_SDK_LOADINGTIPS_SHOW_OFFSET UNITYSDK_OFFSET(0x1DE57E80)
#define MIHOYO_SDK_LOADINGTIPS_HIDE_OFFSET UNITYSDK_OFFSET(0x1DE58000)
#define MIHOYO_SDK_LOADINGTIPS_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1DE58040)
#define MIHOYO_SDK_LOADINGTIPS_DELAYHIDE_OFFSET UNITYSDK_OFFSET(0x1DE58050)

namespace MiHoYo::SDK {
namespace offsets {
struct LoadingTips_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8301u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_tips = 0x58u;
    static constexpr ::std::size_t kField_textLabel = 0x60u;
    static constexpr ::std::uint32_t kStatic_manager = 0x4AAC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE58120u;
    static constexpr ::std::uintptr_t kRva_set_showText = 0x1DE577D0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DE57870u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DE579E0u;
    static constexpr ::std::uintptr_t kRva_HidePluginUI = 0x1DE57BC0u;
    static constexpr ::std::uintptr_t kRva_ShowPluginUI = 0x1DE57CC0u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DE57E80u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DE58000u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1DE58040u;
    static constexpr ::std::uintptr_t kRva_DelayHide = 0x1DE58050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoadingTips_TypeDefinitionIndex = 8301u;
#pragma pack(push, 1)
class LoadingTips : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c_u_DisplayClass10_0 = ::MiHoYo::SDK::LoadingTips__u_u_c_u_DisplayClass10_0;
    ::System::String* tips; // 0x58
    ::UnityEngine::UI::Text* textLabel; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::UIManager** StaticGet_manager() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::UIManager**>(::Il2CppClass::GetStaticFieldFromIndex(LoadingTips_TypeDefinitionIndex, 0x4AAC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE58120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LOADINGTIPS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LOADINGTIPS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_showText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_showText { static constexpr ::std::uintptr_t rva = 0x1DE577D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_showText"; using Fn = Fn_set_showText; };
    ::System::Void set_showText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LOADINGTIPS_SET_SHOWTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LOADINGTIPS_SET_SHOWTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DE57870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LOADINGTIPS_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LOADINGTIPS_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DE579E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LOADINGTIPS_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LOADINGTIPS_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HidePluginUI = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HidePluginUI { static constexpr ::std::uintptr_t rva = 0x1DE57BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HidePluginUI"; using Fn = Fn_HidePluginUI; };
    static ::System::Boolean HidePluginUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LOADINGTIPS_HIDEPLUGINUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LOADINGTIPS_HIDEPLUGINUI_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ShowPluginUI = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ShowPluginUI { static constexpr ::std::uintptr_t rva = 0x1DE57CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPluginUI"; using Fn = Fn_ShowPluginUI; };
    static ::System::Boolean ShowPluginUI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LOADINGTIPS_SHOWPLUGINUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LOADINGTIPS_SHOWPLUGINUI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DE57E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LOADINGTIPS_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LOADINGTIPS_SHOW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DE58000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LOADINGTIPS_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LOADINGTIPS_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1DE58040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LOADINGTIPS_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LOADINGTIPS_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DelayHide = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DelayHide { static constexpr ::std::uintptr_t rva = 0x1DE58050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DelayHide"; using Fn = Fn_DelayHide; };
    ::System::Void DelayHide(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_LOADINGTIPS_DELAYHIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_LOADINGTIPS_DELAYHIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoadingTips) == 0x68, "LoadingTips size mismatch");
static_assert(offsetof(LoadingTips, tips) == 0x58, "LoadingTips.tips offset mismatch");
static_assert(offsetof(LoadingTips, textLabel) == 0x60, "LoadingTips.textLabel offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
