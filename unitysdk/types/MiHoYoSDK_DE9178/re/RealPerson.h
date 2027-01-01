#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_WIN_REALPERSON_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD90BD0)
#define MIHOYO_SDK_WIN_REALPERSON_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DD8F5E0)
#define MIHOYO_SDK_WIN_REALPERSON_SHOW_OFFSET UNITYSDK_OFFSET(0x1DD90710)
#define MIHOYO_SDK_WIN_REALPERSON_UPDATETEXT_OFFSET UNITYSDK_OFFSET(0x1DD8FE70)
#define MIHOYO_SDK_WIN_REALPERSON_MEETPROBLEM_OFFSET UNITYSDK_OFFSET(0x1DD90810)
#define MIHOYO_SDK_WIN_REALPERSON_MEETRULE_OFFSET UNITYSDK_OFFSET(0x1DD90830)
#define MIHOYO_SDK_WIN_REALPERSON_BACK_OFFSET UNITYSDK_OFFSET(0x1DD90850)
#define MIHOYO_SDK_WIN_REALPERSON_HIDE_OFFSET UNITYSDK_OFFSET(0x1DD90870)
#define MIHOYO_SDK_WIN_REALPERSON_NOTVERIFY_OFFSET UNITYSDK_OFFSET(0x1DD908E0)
#define MIHOYO_SDK_WIN_REALPERSON_SETREALNAMEINFO_OFFSET UNITYSDK_OFFSET(0x1DD90A90)
#define MIHOYO_SDK_WIN_REALPERSON_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DD90BB0)
#define MIHOYO_SDK_WIN_REALPERSON_NOTVERIFY_B_31_0_OFFSET UNITYSDK_OFFSET(0x1DD90C10)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct RealPerson_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9611u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_backButton = 0x58u;
    static constexpr ::std::size_t kField_questionButton = 0x60u;
    static constexpr ::std::size_t kField_ruleButton = 0x68u;
    static constexpr ::std::size_t kField_nameText = 0x70u;
    static constexpr ::std::size_t kField_idText = 0x78u;
    static constexpr ::std::size_t kField_submitButton = 0x80u;
    static constexpr ::std::size_t kField_OnBack = 0x88u;
    static constexpr ::std::size_t kField_OnLogin = 0x90u;
    static constexpr ::std::size_t kField_OnLoginWithoutConfirm = 0x98u;
    static constexpr ::std::size_t kField_OnRequestRule = 0xA0u;
    static constexpr ::std::size_t kField_OnMeetProblem = 0xA8u;
    static constexpr ::std::size_t kField_account = 0xB0u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x8220u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD90BD0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DD8F5E0u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DD90710u;
    static constexpr ::std::uintptr_t kRva_updateText = 0x1DD8FE70u;
    static constexpr ::std::uintptr_t kRva_MeetProblem = 0x1DD90810u;
    static constexpr ::std::uintptr_t kRva_MeetRule = 0x1DD90830u;
    static constexpr ::std::uintptr_t kRva_Back = 0x1DD90850u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DD90870u;
    static constexpr ::std::uintptr_t kRva_NotVerify = 0x1DD908E0u;
    static constexpr ::std::uintptr_t kRva_SetRealnameInfo = 0x1DD90A90u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DD90BB0u;
    static constexpr ::std::uintptr_t kRva_m_NotVerify_b_u_31_0 = 0x1DD90C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RealPerson_TypeDefinitionIndex = 9611u;
#pragma pack(push, 1)
class RealPerson : public ::MiHoYo::SDK::UIElement {
public:
    using u_u_c_u_DisplayClass25_0 = ::MiHoYo::SDK::Win::RealPerson__u_u_c_u_DisplayClass25_0;
    ::UnityEngine::UI::Button* backButton; // 0x58
    ::UnityEngine::UI::Button* questionButton; // 0x60
    ::UnityEngine::UI::Button* ruleButton; // 0x68
    ::UnityEngine::UI::Text* nameText; // 0x70
    ::UnityEngine::UI::Text* idText; // 0x78
    ::UnityEngine::UI::Button* submitButton; // 0x80
    ::System::Action* OnBack; // 0x88
    ::System::Action* OnLogin; // 0x90
    ::System::Action* OnLoginWithoutConfirm; // 0x98
    ::System::Action* OnRequestRule; // 0xA0
    ::System::Action* OnMeetProblem; // 0xA8
    ::MiHoYo::SDK::AccountModel* account; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::RealPerson** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::RealPerson**>(::Il2CppClass::GetStaticFieldFromIndex(RealPerson_TypeDefinitionIndex, 0x8220u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD90BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALPERSON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALPERSON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DD8F5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALPERSON_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALPERSON_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::MiHoYo::SDK::AccountModel*, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DD90710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::MiHoYo::SDK::AccountModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALPERSON_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MiHoYo::SDK::AccountModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALPERSON_SHOW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_updateText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_updateText { static constexpr ::std::uintptr_t rva = 0x1DD8FE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "updateText"; using Fn = Fn_updateText; };
    ::System::Void updateText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALPERSON_UPDATETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALPERSON_UPDATETEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MeetProblem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MeetProblem { static constexpr ::std::uintptr_t rva = 0x1DD90810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MeetProblem"; using Fn = Fn_MeetProblem; };
    ::System::Void MeetProblem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALPERSON_MEETPROBLEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALPERSON_MEETPROBLEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MeetRule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MeetRule { static constexpr ::std::uintptr_t rva = 0x1DD90830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MeetRule"; using Fn = Fn_MeetRule; };
    ::System::Void MeetRule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALPERSON_MEETRULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALPERSON_MEETRULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Back = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Back { static constexpr ::std::uintptr_t rva = 0x1DD90850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Back"; using Fn = Fn_Back; };
    ::System::Void Back(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALPERSON_BACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALPERSON_BACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DD90870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALPERSON_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALPERSON_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_NotVerify = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NotVerify { static constexpr ::std::uintptr_t rva = 0x1DD908E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotVerify"; using Fn = Fn_NotVerify; };
    ::System::Void NotVerify(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALPERSON_NOTVERIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALPERSON_NOTVERIFY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetRealnameInfo = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetRealnameInfo { static constexpr ::std::uintptr_t rva = 0x1DD90A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRealnameInfo"; using Fn = Fn_SetRealnameInfo; };
    ::System::Void SetRealnameInfo(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALPERSON_SETREALNAMEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALPERSON_SETREALNAMEINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DD90BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALPERSON_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALPERSON_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_NotVerify_b_u_31_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::Confirm__ConfirmResult, const ::MethodInfo*);
    struct Hook_m_NotVerify_b_u_31_0 { static constexpr ::std::uintptr_t rva = 0x1DD90C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<NotVerify>b__31_0"; using Fn = Fn_m_NotVerify_b_u_31_0; };
    ::System::Void m_NotVerify_b_u_31_0(::MiHoYo::SDK::Confirm__ConfirmResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALPERSON_NOTVERIFY_B_31_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::Confirm__ConfirmResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALPERSON_NOTVERIFY_B_31_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RealPerson) == 0xB8, "RealPerson size mismatch");
static_assert(offsetof(RealPerson, backButton) == 0x58, "RealPerson.backButton offset mismatch");
static_assert(offsetof(RealPerson, questionButton) == 0x60, "RealPerson.questionButton offset mismatch");
static_assert(offsetof(RealPerson, ruleButton) == 0x68, "RealPerson.ruleButton offset mismatch");
static_assert(offsetof(RealPerson, nameText) == 0x70, "RealPerson.nameText offset mismatch");
static_assert(offsetof(RealPerson, idText) == 0x78, "RealPerson.idText offset mismatch");
static_assert(offsetof(RealPerson, submitButton) == 0x80, "RealPerson.submitButton offset mismatch");
static_assert(offsetof(RealPerson, OnBack) == 0x88, "RealPerson.OnBack offset mismatch");
static_assert(offsetof(RealPerson, OnLogin) == 0x90, "RealPerson.OnLogin offset mismatch");
static_assert(offsetof(RealPerson, OnLoginWithoutConfirm) == 0x98, "RealPerson.OnLoginWithoutConfirm offset mismatch");
static_assert(offsetof(RealPerson, OnRequestRule) == 0xA0, "RealPerson.OnRequestRule offset mismatch");
static_assert(offsetof(RealPerson, OnMeetProblem) == 0xA8, "RealPerson.OnMeetProblem offset mismatch");
static_assert(offsetof(RealPerson, account) == 0xB0, "RealPerson.account offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
