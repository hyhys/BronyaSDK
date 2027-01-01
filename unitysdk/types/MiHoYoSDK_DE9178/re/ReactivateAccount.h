#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_WIN_REACTIVATEACCOUNT_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD85770)
#define MIHOYO_SDK_WIN_REACTIVATEACCOUNT_SHOW_OFFSET UNITYSDK_OFFSET(0x1DD84BF0)
#define MIHOYO_SDK_WIN_REACTIVATEACCOUNT_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DD84D50)
#define MIHOYO_SDK_WIN_REACTIVATEACCOUNT_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x1DD85350)
#define MIHOYO_SDK_WIN_REACTIVATEACCOUNT_HIDE_OFFSET UNITYSDK_OFFSET(0x1DD856A0)
#define MIHOYO_SDK_WIN_REACTIVATEACCOUNT_CLOSE_OFFSET UNITYSDK_OFFSET(0x1DD85710)
#define MIHOYO_SDK_WIN_REACTIVATEACCOUNT_SUBMIT_OFFSET UNITYSDK_OFFSET(0x1DD85730)
#define MIHOYO_SDK_WIN_REACTIVATEACCOUNT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DD85750)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct ReactivateAccount_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9667u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_closeButton = 0x58u;
    static constexpr ::std::size_t kField_contentText = 0x60u;
    static constexpr ::std::size_t kField_submitButton = 0x68u;
    static constexpr ::std::size_t kField_buttonText = 0x70u;
    static constexpr ::std::size_t kField_OnSubmit = 0x78u;
    static constexpr ::std::size_t kField_OnClose = 0x80u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x7F80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD85770u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DD84BF0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DD84D50u;
    static constexpr ::std::uintptr_t kRva_UpdateText = 0x1DD85350u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DD856A0u;
    static constexpr ::std::uintptr_t kRva_Close = 0x1DD85710u;
    static constexpr ::std::uintptr_t kRva_Submit = 0x1DD85730u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DD85750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReactivateAccount_TypeDefinitionIndex = 9667u;
#pragma pack(push, 1)
class ReactivateAccount : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c = ::MiHoYo::SDK::Win::ReactivateAccount__u_u_c;
    ::UnityEngine::UI::Button* closeButton; // 0x58
    ::UnityEngine::UI::Text* contentText; // 0x60
    ::UnityEngine::UI::Button* submitButton; // 0x68
    ::UnityEngine::UI::Text* buttonText; // 0x70
    ::System::Action* OnSubmit; // 0x78
    ::System::Action* OnClose; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::ReactivateAccount** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::ReactivateAccount**>(::Il2CppClass::GetStaticFieldFromIndex(ReactivateAccount_TypeDefinitionIndex, 0x7F80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD85770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REACTIVATEACCOUNT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REACTIVATEACCOUNT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DD84BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REACTIVATEACCOUNT_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REACTIVATEACCOUNT_SHOW_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DD84D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REACTIVATEACCOUNT_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REACTIVATEACCOUNT_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateText { static constexpr ::std::uintptr_t rva = 0x1DD85350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateText"; using Fn = Fn_UpdateText; };
    ::System::Void UpdateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REACTIVATEACCOUNT_UPDATETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REACTIVATEACCOUNT_UPDATETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DD856A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REACTIVATEACCOUNT_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REACTIVATEACCOUNT_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1DD85710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REACTIVATEACCOUNT_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REACTIVATEACCOUNT_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Submit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Submit { static constexpr ::std::uintptr_t rva = 0x1DD85730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Submit"; using Fn = Fn_Submit; };
    ::System::Void Submit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REACTIVATEACCOUNT_SUBMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REACTIVATEACCOUNT_SUBMIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DD85750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REACTIVATEACCOUNT_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REACTIVATEACCOUNT_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReactivateAccount) == 0x88, "ReactivateAccount size mismatch");
static_assert(offsetof(ReactivateAccount, closeButton) == 0x58, "ReactivateAccount.closeButton offset mismatch");
static_assert(offsetof(ReactivateAccount, contentText) == 0x60, "ReactivateAccount.contentText offset mismatch");
static_assert(offsetof(ReactivateAccount, submitButton) == 0x68, "ReactivateAccount.submitButton offset mismatch");
static_assert(offsetof(ReactivateAccount, buttonText) == 0x70, "ReactivateAccount.buttonText offset mismatch");
static_assert(offsetof(ReactivateAccount, OnSubmit) == 0x78, "ReactivateAccount.OnSubmit offset mismatch");
static_assert(offsetof(ReactivateAccount, OnClose) == 0x80, "ReactivateAccount.OnClose offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
