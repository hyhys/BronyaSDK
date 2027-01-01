#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_WIN_BINDTAPTAP_CTOR_OFFSET UNITYSDK_OFFSET(0x1DCAAC40)
#define MIHOYO_SDK_WIN_BINDTAPTAP_SHOW_OFFSET UNITYSDK_OFFSET(0x1DCAA110)
#define MIHOYO_SDK_WIN_BINDTAPTAP_HIDE_OFFSET UNITYSDK_OFFSET(0x1DCAA270)
#define MIHOYO_SDK_WIN_BINDTAPTAP_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DCAA2E0)
#define MIHOYO_SDK_WIN_BINDTAPTAP_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x1DCAA990)
#define MIHOYO_SDK_WIN_BINDTAPTAP_BIND_OFFSET UNITYSDK_OFFSET(0x1DCAABE0)
#define MIHOYO_SDK_WIN_BINDTAPTAP_REGISTER_OFFSET UNITYSDK_OFFSET(0x1DCAAC00)
#define MIHOYO_SDK_WIN_BINDTAPTAP_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DCAAC20)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct BindTapTap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9629u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bindButton = 0x58u;
    static constexpr ::std::size_t kField_registerButton = 0x60u;
    static constexpr ::std::size_t kField_tipsText = 0x68u;
    static constexpr ::std::size_t kField_bindButtonText = 0x70u;
    static constexpr ::std::size_t kField_registerButtonText = 0x78u;
    static constexpr ::std::size_t kField_OnBind = 0x80u;
    static constexpr ::std::size_t kField_OnRegister = 0x88u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x1A1D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DCAAC40u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DCAA110u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DCAA270u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DCAA2E0u;
    static constexpr ::std::uintptr_t kRva_UpdateText = 0x1DCAA990u;
    static constexpr ::std::uintptr_t kRva_Bind = 0x1DCAABE0u;
    static constexpr ::std::uintptr_t kRva_Register = 0x1DCAAC00u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DCAAC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindTapTap_TypeDefinitionIndex = 9629u;
#pragma pack(push, 1)
class BindTapTap : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c = ::MiHoYo::SDK::Win::BindTapTap__u_u_c;
    ::UnityEngine::UI::Button* bindButton; // 0x58
    ::UnityEngine::UI::Button* registerButton; // 0x60
    ::UnityEngine::UI::Text* tipsText; // 0x68
    ::UnityEngine::UI::Text* bindButtonText; // 0x70
    ::UnityEngine::UI::Text* registerButtonText; // 0x78
    ::System::Action* OnBind; // 0x80
    ::System::Action* OnRegister; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::BindTapTap** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::BindTapTap**>(::Il2CppClass::GetStaticFieldFromIndex(BindTapTap_TypeDefinitionIndex, 0x1A1D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DCAAC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDTAPTAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDTAPTAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DCAA110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDTAPTAP_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDTAPTAP_SHOW_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DCAA270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDTAPTAP_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDTAPTAP_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DCAA2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDTAPTAP_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDTAPTAP_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateText { static constexpr ::std::uintptr_t rva = 0x1DCAA990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateText"; using Fn = Fn_UpdateText; };
    ::System::Void UpdateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDTAPTAP_UPDATETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDTAPTAP_UPDATETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Bind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Bind { static constexpr ::std::uintptr_t rva = 0x1DCAABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Bind"; using Fn = Fn_Bind; };
    ::System::Void Bind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDTAPTAP_BIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDTAPTAP_BIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Register = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Register { static constexpr ::std::uintptr_t rva = 0x1DCAAC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Register"; using Fn = Fn_Register; };
    ::System::Void Register(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDTAPTAP_REGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDTAPTAP_REGISTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DCAAC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_BINDTAPTAP_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_BINDTAPTAP_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindTapTap) == 0x90, "BindTapTap size mismatch");
static_assert(offsetof(BindTapTap, bindButton) == 0x58, "BindTapTap.bindButton offset mismatch");
static_assert(offsetof(BindTapTap, registerButton) == 0x60, "BindTapTap.registerButton offset mismatch");
static_assert(offsetof(BindTapTap, tipsText) == 0x68, "BindTapTap.tipsText offset mismatch");
static_assert(offsetof(BindTapTap, bindButtonText) == 0x70, "BindTapTap.bindButtonText offset mismatch");
static_assert(offsetof(BindTapTap, registerButtonText) == 0x78, "BindTapTap.registerButtonText offset mismatch");
static_assert(offsetof(BindTapTap, OnBind) == 0x80, "BindTapTap.OnBind offset mismatch");
static_assert(offsetof(BindTapTap, OnRegister) == 0x88, "BindTapTap.OnRegister offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
