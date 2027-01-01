#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/re/REAL_NAME_DIALOG_TYPE.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_WIN_SECONDREALNAME_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD99500)
#define MIHOYO_SDK_WIN_SECONDREALNAME_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DD97B40)
#define MIHOYO_SDK_WIN_SECONDREALNAME_SHOW_OFFSET UNITYSDK_OFFSET(0x1DD98BC0)
#define MIHOYO_SDK_WIN_SECONDREALNAME_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x1DD984E0)
#define MIHOYO_SDK_WIN_SECONDREALNAME_CLICKBACKBUTTON_OFFSET UNITYSDK_OFFSET(0x1DD98D30)
#define MIHOYO_SDK_WIN_SECONDREALNAME_GETALERTCONTENT_OFFSET UNITYSDK_OFFSET(0x1DD98F20)
#define MIHOYO_SDK_WIN_SECONDREALNAME_MEETPROBLEM_OFFSET UNITYSDK_OFFSET(0x1DD99080)
#define MIHOYO_SDK_WIN_SECONDREALNAME_BACK_OFFSET UNITYSDK_OFFSET(0x1DD99150)
#define MIHOYO_SDK_WIN_SECONDREALNAME_HIDE_OFFSET UNITYSDK_OFFSET(0x1DD99170)
#define MIHOYO_SDK_WIN_SECONDREALNAME_GETNAMEINPUTTEXT_OFFSET UNITYSDK_OFFSET(0x1DD991E0)
#define MIHOYO_SDK_WIN_SECONDREALNAME_GETIDENTITYINPUTTEXT_OFFSET UNITYSDK_OFFSET(0x1DD99200)
#define MIHOYO_SDK_WIN_SECONDREALNAME_SUBMIT_OFFSET UNITYSDK_OFFSET(0x1DD99220)
#define MIHOYO_SDK_WIN_SECONDREALNAME_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DD994E0)
#define MIHOYO_SDK_WIN_SECONDREALNAME_CLICKBACKBUTTON_B_27_0_OFFSET UNITYSDK_OFFSET(0x1DD99540)
#define MIHOYO_SDK_WIN_SECONDREALNAME_CLICKBACKBUTTON_B_27_1_OFFSET UNITYSDK_OFFSET(0x1DD99570)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct SecondRealName_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9671u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_backButton = 0x58u;
    static constexpr ::std::size_t kField_questionButton = 0x60u;
    static constexpr ::std::size_t kField_nameInput = 0x68u;
    static constexpr ::std::size_t kField_idInput = 0x70u;
    static constexpr ::std::size_t kField_submitButton = 0x78u;
    static constexpr ::std::size_t kField_submitButtonText = 0x80u;
    static constexpr ::std::size_t kField_OnBack = 0x88u;
    static constexpr ::std::size_t kField_OnSubmit = 0x90u;
    static constexpr ::std::size_t kField_dialogType = 0x98u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x26640u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD99500u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DD97B40u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DD98BC0u;
    static constexpr ::std::uintptr_t kRva_updateText = 0x1DD984E0u;
    static constexpr ::std::uintptr_t kRva_ClickBackButton = 0x1DD98D30u;
    static constexpr ::std::uintptr_t kRva_GetAlertContent = 0x1DD98F20u;
    static constexpr ::std::uintptr_t kRva_MeetProblem = 0x1DD99080u;
    static constexpr ::std::uintptr_t kRva_Back = 0x1DD99150u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DD99170u;
    static constexpr ::std::uintptr_t kRva_GetNameInputText = 0x1DD991E0u;
    static constexpr ::std::uintptr_t kRva_GetIdentityInputText = 0x1DD99200u;
    static constexpr ::std::uintptr_t kRva_Submit = 0x1DD99220u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DD994E0u;
    static constexpr ::std::uintptr_t kRva_m_ClickBackButton_b_u_27_0 = 0x1DD99540u;
    static constexpr ::std::uintptr_t kRva_m_ClickBackButton_b_u_27_1 = 0x1DD99570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecondRealName_TypeDefinitionIndex = 9671u;
#pragma pack(push, 1)
class SecondRealName : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c_u_DisplayClass25_0 = ::MiHoYo::SDK::Win::SecondRealName__u_u_c_u_DisplayClass25_0;
    ::UnityEngine::UI::Button* backButton; // 0x58
    ::UnityEngine::UI::Button* questionButton; // 0x60
    ::UnityEngine::UI::InputField* nameInput; // 0x68
    ::UnityEngine::UI::InputField* idInput; // 0x70
    ::UnityEngine::UI::Button* submitButton; // 0x78
    ::UnityEngine::UI::Text* submitButtonText; // 0x80
    ::System::Action* OnBack; // 0x88
    ::System::Action* OnSubmit; // 0x90
    ::MiHoYo::SDK::REAL_NAME_DIALOG_TYPE dialogType; // 0x98
    ::std::uint8_t _tail_pad_0x9C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::SecondRealName** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::SecondRealName**>(::Il2CppClass::GetStaticFieldFromIndex(SecondRealName_TypeDefinitionIndex, 0x26640u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD99500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SECONDREALNAME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SECONDREALNAME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DD97B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SECONDREALNAME_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SECONDREALNAME_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::MiHoYo::SDK::REAL_NAME_DIALOG_TYPE, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DD98BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::MiHoYo::SDK::REAL_NAME_DIALOG_TYPE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SECONDREALNAME_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::REAL_NAME_DIALOG_TYPE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SECONDREALNAME_SHOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_updateText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_updateText { static constexpr ::std::uintptr_t rva = 0x1DD984E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "updateText"; using Fn = Fn_updateText; };
    ::System::Void updateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SECONDREALNAME_UPDATETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SECONDREALNAME_UPDATETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClickBackButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClickBackButton { static constexpr ::std::uintptr_t rva = 0x1DD98D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClickBackButton"; using Fn = Fn_ClickBackButton; };
    ::System::Void ClickBackButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SECONDREALNAME_CLICKBACKBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SECONDREALNAME_CLICKBACKBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAlertContent = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAlertContent { static constexpr ::std::uintptr_t rva = 0x1DD98F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAlertContent"; using Fn = Fn_GetAlertContent; };
    ::System::String* GetAlertContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SECONDREALNAME_GETALERTCONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SECONDREALNAME_GETALERTCONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MeetProblem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MeetProblem { static constexpr ::std::uintptr_t rva = 0x1DD99080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MeetProblem"; using Fn = Fn_MeetProblem; };
    ::System::Void MeetProblem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SECONDREALNAME_MEETPROBLEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SECONDREALNAME_MEETPROBLEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Back = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Back { static constexpr ::std::uintptr_t rva = 0x1DD99150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Back"; using Fn = Fn_Back; };
    ::System::Void Back(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SECONDREALNAME_BACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SECONDREALNAME_BACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DD99170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SECONDREALNAME_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SECONDREALNAME_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetNameInputText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNameInputText { static constexpr ::std::uintptr_t rva = 0x1DD991E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNameInputText"; using Fn = Fn_GetNameInputText; };
    ::System::String* GetNameInputText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SECONDREALNAME_GETNAMEINPUTTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SECONDREALNAME_GETNAMEINPUTTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIdentityInputText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetIdentityInputText { static constexpr ::std::uintptr_t rva = 0x1DD99200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIdentityInputText"; using Fn = Fn_GetIdentityInputText; };
    ::System::String* GetIdentityInputText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SECONDREALNAME_GETIDENTITYINPUTTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SECONDREALNAME_GETIDENTITYINPUTTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Submit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Submit { static constexpr ::std::uintptr_t rva = 0x1DD99220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Submit"; using Fn = Fn_Submit; };
    ::System::Void Submit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SECONDREALNAME_SUBMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SECONDREALNAME_SUBMIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DD994E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SECONDREALNAME_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SECONDREALNAME_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClickBackButton_b_u_27_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Confirm__ConfirmResult, const ::MethodInfo*);
    struct Hook_m_ClickBackButton_b_u_27_0 { static constexpr ::std::uintptr_t rva = 0x1DD99540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ClickBackButton>b__27_0"; using Fn = Fn_m_ClickBackButton_b_u_27_0; };
    ::System::Void m_ClickBackButton_b_u_27_0(::MiHoYo::SDK::Confirm__ConfirmResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SECONDREALNAME_CLICKBACKBUTTON_B_27_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Confirm__ConfirmResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SECONDREALNAME_CLICKBACKBUTTON_B_27_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClickBackButton_b_u_27_1 = ::System::Void (*)(void*, ::MiHoYo::SDK::Confirm__ConfirmResult, const ::MethodInfo*);
    struct Hook_m_ClickBackButton_b_u_27_1 { static constexpr ::std::uintptr_t rva = 0x1DD99570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ClickBackButton>b__27_1"; using Fn = Fn_m_ClickBackButton_b_u_27_1; };
    ::System::Void m_ClickBackButton_b_u_27_1(::MiHoYo::SDK::Confirm__ConfirmResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_SECONDREALNAME_CLICKBACKBUTTON_B_27_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Confirm__ConfirmResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_SECONDREALNAME_CLICKBACKBUTTON_B_27_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecondRealName) == 0xA0, "SecondRealName size mismatch");
static_assert(offsetof(SecondRealName, backButton) == 0x58, "SecondRealName.backButton offset mismatch");
static_assert(offsetof(SecondRealName, questionButton) == 0x60, "SecondRealName.questionButton offset mismatch");
static_assert(offsetof(SecondRealName, nameInput) == 0x68, "SecondRealName.nameInput offset mismatch");
static_assert(offsetof(SecondRealName, idInput) == 0x70, "SecondRealName.idInput offset mismatch");
static_assert(offsetof(SecondRealName, submitButton) == 0x78, "SecondRealName.submitButton offset mismatch");
static_assert(offsetof(SecondRealName, submitButtonText) == 0x80, "SecondRealName.submitButtonText offset mismatch");
static_assert(offsetof(SecondRealName, OnBack) == 0x88, "SecondRealName.OnBack offset mismatch");
static_assert(offsetof(SecondRealName, OnSubmit) == 0x90, "SecondRealName.OnSubmit offset mismatch");
static_assert(offsetof(SecondRealName, dialogType) == 0x98, "SecondRealName.dialogType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
