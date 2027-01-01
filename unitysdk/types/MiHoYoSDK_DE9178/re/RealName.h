#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/re/REAL_NAME_DIALOG_TYPE.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_WIN_REALNAME_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD874C0)
#define MIHOYO_SDK_WIN_REALNAME_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DD85E60)
#define MIHOYO_SDK_WIN_REALNAME_SHOW_OFFSET UNITYSDK_OFFSET(0x1DD86C20)
#define MIHOYO_SDK_WIN_REALNAME_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x1DD86800)
#define MIHOYO_SDK_WIN_REALNAME_CLICKBACKBUTTON_OFFSET UNITYSDK_OFFSET(0x1DD86D20)
#define MIHOYO_SDK_WIN_REALNAME_GETALERTCONTENT_OFFSET UNITYSDK_OFFSET(0x1DD86EE0)
#define MIHOYO_SDK_WIN_REALNAME_MEETPROBLEM_OFFSET UNITYSDK_OFFSET(0x1DD87040)
#define MIHOYO_SDK_WIN_REALNAME_BACK_OFFSET UNITYSDK_OFFSET(0x1DD87110)
#define MIHOYO_SDK_WIN_REALNAME_HIDE_OFFSET UNITYSDK_OFFSET(0x1DD87130)
#define MIHOYO_SDK_WIN_REALNAME_GETNAMEINPUTTEXT_OFFSET UNITYSDK_OFFSET(0x1DD871A0)
#define MIHOYO_SDK_WIN_REALNAME_GETIDENTITYINPUTTEXT_OFFSET UNITYSDK_OFFSET(0x1DD871C0)
#define MIHOYO_SDK_WIN_REALNAME_SUBMIT_OFFSET UNITYSDK_OFFSET(0x1DD871E0)
#define MIHOYO_SDK_WIN_REALNAME_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DD874A0)
#define MIHOYO_SDK_WIN_REALNAME_CLICKBACKBUTTON_B_27_0_OFFSET UNITYSDK_OFFSET(0x1DD87500)
#define MIHOYO_SDK_WIN_REALNAME_CLICKBACKBUTTON_B_27_1_OFFSET UNITYSDK_OFFSET(0x1DD87530)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct RealName_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9669u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_backButton = 0x58u;
    static constexpr ::std::size_t kField_questionButton = 0x60u;
    static constexpr ::std::size_t kField_nameInput = 0x68u;
    static constexpr ::std::size_t kField_idInput = 0x70u;
    static constexpr ::std::size_t kField_submitButton = 0x78u;
    static constexpr ::std::size_t kField_submitButtonText = 0x80u;
    static constexpr ::std::size_t kField_OnBack = 0x88u;
    static constexpr ::std::size_t kField_OnSubmit = 0x90u;
    static constexpr ::std::size_t kField_OnBackWithoutConfirm = 0x98u;
    static constexpr ::std::size_t kField_dialogType = 0xA0u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x8090u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD874C0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DD85E60u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DD86C20u;
    static constexpr ::std::uintptr_t kRva_updateText = 0x1DD86800u;
    static constexpr ::std::uintptr_t kRva_ClickBackButton = 0x1DD86D20u;
    static constexpr ::std::uintptr_t kRva_GetAlertContent = 0x1DD86EE0u;
    static constexpr ::std::uintptr_t kRva_MeetProblem = 0x1DD87040u;
    static constexpr ::std::uintptr_t kRva_Back = 0x1DD87110u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DD87130u;
    static constexpr ::std::uintptr_t kRva_GetNameInputText = 0x1DD871A0u;
    static constexpr ::std::uintptr_t kRva_GetIdentityInputText = 0x1DD871C0u;
    static constexpr ::std::uintptr_t kRva_Submit = 0x1DD871E0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DD874A0u;
    static constexpr ::std::uintptr_t kRva_m_ClickBackButton_b_u_27_0 = 0x1DD87500u;
    static constexpr ::std::uintptr_t kRva_m_ClickBackButton_b_u_27_1 = 0x1DD87530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RealName_TypeDefinitionIndex = 9669u;
#pragma pack(push, 1)
class RealName : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c_u_DisplayClass25_0 = ::MiHoYo::SDK::Win::RealName__u_u_c_u_DisplayClass25_0;
    ::UnityEngine::UI::Button* backButton; // 0x58
    ::UnityEngine::UI::Button* questionButton; // 0x60
    ::UnityEngine::UI::InputField* nameInput; // 0x68
    ::UnityEngine::UI::InputField* idInput; // 0x70
    ::UnityEngine::UI::Button* submitButton; // 0x78
    ::UnityEngine::UI::Text* submitButtonText; // 0x80
    ::System::Action* OnBack; // 0x88
    ::System::Action* OnSubmit; // 0x90
    ::System::Action* OnBackWithoutConfirm; // 0x98
    ::MiHoYo::SDK::REAL_NAME_DIALOG_TYPE dialogType; // 0xA0
    ::std::uint8_t _tail_pad_0xA4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::RealName** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::RealName**>(::Il2CppClass::GetStaticFieldFromIndex(RealName_TypeDefinitionIndex, 0x8090u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD874C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DD85E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAME_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAME_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::MiHoYo::SDK::REAL_NAME_DIALOG_TYPE, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DD86C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::MiHoYo::SDK::REAL_NAME_DIALOG_TYPE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAME_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::REAL_NAME_DIALOG_TYPE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAME_SHOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_updateText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_updateText { static constexpr ::std::uintptr_t rva = 0x1DD86800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "updateText"; using Fn = Fn_updateText; };
    ::System::Void updateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAME_UPDATETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAME_UPDATETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickBackButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickBackButton { static constexpr ::std::uintptr_t rva = 0x1DD86D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickBackButton"; using Fn = Fn_ClickBackButton; };
    ::System::Void ClickBackButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAME_CLICKBACKBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAME_CLICKBACKBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAlertContent = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAlertContent { static constexpr ::std::uintptr_t rva = 0x1DD86EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAlertContent"; using Fn = Fn_GetAlertContent; };
    ::System::String* GetAlertContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAME_GETALERTCONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAME_GETALERTCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MeetProblem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MeetProblem { static constexpr ::std::uintptr_t rva = 0x1DD87040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MeetProblem"; using Fn = Fn_MeetProblem; };
    ::System::Void MeetProblem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAME_MEETPROBLEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAME_MEETPROBLEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Back = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Back { static constexpr ::std::uintptr_t rva = 0x1DD87110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Back"; using Fn = Fn_Back; };
    ::System::Void Back(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAME_BACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAME_BACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DD87130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAME_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAME_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetNameInputText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNameInputText { static constexpr ::std::uintptr_t rva = 0x1DD871A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNameInputText"; using Fn = Fn_GetNameInputText; };
    ::System::String* GetNameInputText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAME_GETNAMEINPUTTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAME_GETNAMEINPUTTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIdentityInputText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetIdentityInputText { static constexpr ::std::uintptr_t rva = 0x1DD871C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIdentityInputText"; using Fn = Fn_GetIdentityInputText; };
    ::System::String* GetIdentityInputText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAME_GETIDENTITYINPUTTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAME_GETIDENTITYINPUTTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Submit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Submit { static constexpr ::std::uintptr_t rva = 0x1DD871E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Submit"; using Fn = Fn_Submit; };
    ::System::Void Submit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAME_SUBMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAME_SUBMIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DD874A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAME_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAME_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClickBackButton_b_u_27_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Confirm__ConfirmResult, const ::MethodInfo*);
    struct Hook_m_ClickBackButton_b_u_27_0 { static constexpr ::std::uintptr_t rva = 0x1DD87500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ClickBackButton>b__27_0"; using Fn = Fn_m_ClickBackButton_b_u_27_0; };
    ::System::Void m_ClickBackButton_b_u_27_0(::MiHoYo::SDK::Confirm__ConfirmResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAME_CLICKBACKBUTTON_B_27_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Confirm__ConfirmResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAME_CLICKBACKBUTTON_B_27_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClickBackButton_b_u_27_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::Confirm__ConfirmResult, const ::MethodInfo*);
    struct Hook_m_ClickBackButton_b_u_27_1 { static constexpr ::std::uintptr_t rva = 0x1DD87530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ClickBackButton>b__27_1"; using Fn = Fn_m_ClickBackButton_b_u_27_1; };
    ::System::Void m_ClickBackButton_b_u_27_1(::MiHoYo::SDK::Confirm__ConfirmResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAME_CLICKBACKBUTTON_B_27_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Confirm__ConfirmResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAME_CLICKBACKBUTTON_B_27_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RealName) == 0xA8, "RealName size mismatch");
static_assert(offsetof(RealName, backButton) == 0x58, "RealName.backButton offset mismatch");
static_assert(offsetof(RealName, questionButton) == 0x60, "RealName.questionButton offset mismatch");
static_assert(offsetof(RealName, nameInput) == 0x68, "RealName.nameInput offset mismatch");
static_assert(offsetof(RealName, idInput) == 0x70, "RealName.idInput offset mismatch");
static_assert(offsetof(RealName, submitButton) == 0x78, "RealName.submitButton offset mismatch");
static_assert(offsetof(RealName, submitButtonText) == 0x80, "RealName.submitButtonText offset mismatch");
static_assert(offsetof(RealName, OnBack) == 0x88, "RealName.OnBack offset mismatch");
static_assert(offsetof(RealName, OnSubmit) == 0x90, "RealName.OnSubmit offset mismatch");
static_assert(offsetof(RealName, OnBackWithoutConfirm) == 0x98, "RealName.OnBackWithoutConfirm offset mismatch");
static_assert(offsetof(RealName, dialogType) == 0xA0, "RealName.dialogType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
