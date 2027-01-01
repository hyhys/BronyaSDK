#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_TOAST_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFB7AA0)
#define MIHOYO_SDK_TOAST_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DFB7AE0)
#define MIHOYO_SDK_TOAST_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DFB6910)
#define MIHOYO_SDK_TOAST_START_OFFSET UNITYSDK_OFFSET(0x1DFB6A80)
#define MIHOYO_SDK_TOAST_SHOWPLUGINUI_OFFSET UNITYSDK_OFFSET(0x1DFB6B20)
#define MIHOYO_SDK_TOAST_SHOW_OFFSET UNITYSDK_OFFSET(0x1DFB7040)
#define MIHOYO_SDK_TOAST_HIDE_OFFSET UNITYSDK_OFFSET(0x1DFB76A0)
#define MIHOYO_SDK_TOAST_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1DFB7910)
#define MIHOYO_SDK_TOAST_DELAYHIDE_OFFSET UNITYSDK_OFFSET(0x1DFB79D0)

namespace MiHoYo::SDK {
namespace offsets {
struct Toast_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8284u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_content = 0x58u;
    static constexpr ::std::size_t kField_contentText = 0x60u;
    static constexpr ::std::uint32_t kStatic_sm_autoHideTask = 0x12290u;
    static constexpr ::std::uint32_t kStatic_manager = 0x12298u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFB7AA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DFB7AE0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DFB6910u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DFB6A80u;
    static constexpr ::std::uintptr_t kRva_ShowPluginUI = 0x1DFB6B20u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DFB7040u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DFB76A0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1DFB7910u;
    static constexpr ::std::uintptr_t kRva_DelayHide = 0x1DFB79D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Toast_TypeDefinitionIndex = 8284u;
#pragma pack(push, 1)
class Toast : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c = ::MiHoYo::SDK::Toast__u_u_c;
    using u_u_c_u_DisplayClass8_0 = ::MiHoYo::SDK::Toast__u_u_c_u_DisplayClass8_0;
    ::System::String* content; // 0x58
    ::UnityEngine::UI::Text* contentText; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::System::Action*>** StaticGet_sm_autoHideTask() noexcept {
        return reinterpret_cast<::Il2CppList<::System::Action*>**>(::Il2CppClass::GetStaticFieldFromIndex(Toast_TypeDefinitionIndex, 0x12290u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::UIManager** StaticGet_manager() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::UIManager**>(::Il2CppClass::GetStaticFieldFromIndex(Toast_TypeDefinitionIndex, 0x12298u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFB7AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TOAST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TOAST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DFB7AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TOAST_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TOAST_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DFB6910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TOAST_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TOAST_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DFB6A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TOAST_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TOAST_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowPluginUI = ::System::Boolean (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowPluginUI { static constexpr ::std::uintptr_t rva = 0x1DFB6B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPluginUI"; using Fn = Fn_ShowPluginUI; };
    static ::System::Boolean ShowPluginUI(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TOAST_SHOWPLUGINUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TOAST_SHOWPLUGINUI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DFB7040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TOAST_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TOAST_SHOW_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DFB76A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TOAST_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TOAST_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1DFB7910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TOAST_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TOAST_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DelayHide = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DelayHide { static constexpr ::std::uintptr_t rva = 0x1DFB79D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DelayHide"; using Fn = Fn_DelayHide; };
    ::System::Void DelayHide(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_TOAST_DELAYHIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_TOAST_DELAYHIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Toast) == 0x68, "Toast size mismatch");
static_assert(offsetof(Toast, content) == 0x58, "Toast.content offset mismatch");
static_assert(offsetof(Toast, contentText) == 0x60, "Toast.contentText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
