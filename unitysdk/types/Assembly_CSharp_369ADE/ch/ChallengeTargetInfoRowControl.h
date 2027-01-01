#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBDD840)
#define RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_GET_TYPEDDATACONTEXT_OFFSET UNITYSDK_OFFSET(0xDBDC800)
#define RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_SET_TYPEDDATACONTEXT_OFFSET UNITYSDK_OFFSET(0xDBDC8B0)
#define RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDBDC900)
#define RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_GETSUCCESSHINTANIMLENGTH_OFFSET UNITYSDK_OFFSET(0xDBDD290)
#define RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_PLAYSUCCESSHINTANIM_OFFSET UNITYSDK_OFFSET(0xDBDD2E0)
#define RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_REFRESHNAME_OFFSET UNITYSDK_OFFSET(0xDBDD220)
#define RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_REFRESHNAMEPARAMS_OFFSET UNITYSDK_OFFSET(0xDBDD3E0)
#define RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_GET_PRIVATECOMPLETESTATUS_OFFSET UNITYSDK_OFFSET(0xDBDD460)
#define RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_SET_PRIVATECOMPLETESTATUS_OFFSET UNITYSDK_OFFSET(0xDBDD4E0)
#define RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_REFRESHCOMPLETESTATUS_OFFSET UNITYSDK_OFFSET(0xDBDD560)
#define RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_GET_PRIVATEPROGRESS_OFFSET UNITYSDK_OFFSET(0xDBDD6E0)
#define RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_SET_PRIVATEPROGRESS_OFFSET UNITYSDK_OFFSET(0xDBDD760)
#define RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_REFRESHPROGRESS_OFFSET UNITYSDK_OFFSET(0xDBDD7B0)
#define RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_CONVERTSTATETOTRIGGERNAME_OFFSET UNITYSDK_OFFSET(0xDBDD5C0)
#define RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_SETTRIGGER_OFFSET UNITYSDK_OFFSET(0xDBDD330)

namespace RPG::Client::Challenge {
namespace offsets {
struct ChallengeTargetInfoRowControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86860u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TextName = 0x40u;
    static constexpr ::std::size_t kField_m_AnimatorRoot = 0x48u;
    static constexpr ::std::size_t kField_m_TriggerNameOfSucceeded = 0x50u;
    static constexpr ::std::size_t kField_m_TriggerNameOfFailed = 0x58u;
    static constexpr ::std::size_t kField_m_TriggerNameOfPending = 0x60u;
    static constexpr ::std::size_t kField_m_TriggerNameOfSuccessHint = 0x68u;
    static constexpr ::std::size_t kField_m_FakeAnimSuccessHintDuration = 0x70u;
    static constexpr ::std::size_t kField_m_NodeProgress = 0x78u;
    static constexpr ::std::size_t kField_m_TextProgressCurrent = 0x80u;
    static constexpr ::std::size_t kField_m_TextProgressTotal = 0x88u;
    static constexpr ::std::size_t kField_m_LastTriggerName = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBDD840u;
    static constexpr ::std::uintptr_t kRva_get_TypedDataContext = 0xDBDC800u;
    static constexpr ::std::uintptr_t kRva_set_TypedDataContext = 0xDBDC8B0u;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDBDC900u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_GetSuccessHintAnimLength = 0xDBDD290u;
    static constexpr ::std::uintptr_t kRva_PlaySuccessHintAnim = 0xDBDD2E0u;
    static constexpr ::std::uintptr_t kRva_RefreshName = 0xDBDD220u;
    static constexpr ::std::uintptr_t kRva_RefreshNameParams = 0xDBDD3E0u;
    static constexpr ::std::uintptr_t kRva_get_PrivateCompleteStatus = 0xDBDD460u;
    static constexpr ::std::uintptr_t kRva_set_PrivateCompleteStatus = 0xDBDD4E0u;
    static constexpr ::std::uintptr_t kRva_RefreshCompleteStatus = 0xDBDD560u;
    static constexpr ::std::uintptr_t kRva_get_PrivateProgress = 0xDBDD6E0u;
    static constexpr ::std::uintptr_t kRva_set_PrivateProgress = 0xDBDD760u;
    static constexpr ::std::uintptr_t kRva_m_RefreshProgress = 0xDBDD7B0u;
    static constexpr ::std::uintptr_t kRva_m_ConvertStateToTriggerName = 0xDBDD5C0u;
    static constexpr ::std::uintptr_t kRva_m_SetTrigger = 0xDBDD330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTargetInfoRowControl_TypeDefinitionIndex = 86860u;
#pragma pack(push, 1)
class ChallengeTargetInfoRowControl : public ::Sofa::BaseSofaControl {
public:
    using u_u_c = ::RPG::Client::Challenge::ChallengeTargetInfoRowControl__u_u_c;
    ::RPG::Client::LocalizedText* m_TextName; // 0x40
    ::UnityEngine::Animator* m_AnimatorRoot; // 0x48
    ::System::String* m_TriggerNameOfSucceeded; // 0x50
    ::System::String* m_TriggerNameOfFailed; // 0x58
    ::System::String* m_TriggerNameOfPending; // 0x60
    ::System::String* m_TriggerNameOfSuccessHint; // 0x68
    ::System::Single m_FakeAnimSuccessHintDuration; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::UnityEngine::RectTransform* m_NodeProgress; // 0x78
    ::RPG::Client::LocalizedText* m_TextProgressCurrent; // 0x80
    ::RPG::Client::LocalizedText* m_TextProgressTotal; // 0x88
    ::System::String* m_LastTriggerName; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBDD840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TypedDataContext = ::RPG::Client::Challenge::ChallengeTargetViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypedDataContext { static constexpr ::std::uintptr_t rva = 0xDBDC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypedDataContext"; using Fn = Fn_get_TypedDataContext; };
    ::RPG::Client::Challenge::ChallengeTargetViewModel* get_TypedDataContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_GET_TYPEDDATACONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::ChallengeTargetViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_GET_TYPEDDATACONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TypedDataContext = ::System::Void (*)(void*, ::RPG::Client::Challenge::ChallengeTargetViewModel*, const ::MethodInfo*);
    struct Hook_set_TypedDataContext { static constexpr ::std::uintptr_t rva = 0xDBDC8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TypedDataContext"; using Fn = Fn_set_TypedDataContext; };
    ::System::Void set_TypedDataContext(::RPG::Client::Challenge::ChallengeTargetViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_SET_TYPEDDATACONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Challenge::ChallengeTargetViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_SET_TYPEDDATACONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDBDC900u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_GetSuccessHintAnimLength = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetSuccessHintAnimLength { static constexpr ::std::uintptr_t rva = 0xDBDD290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSuccessHintAnimLength"; using Fn = Fn_GetSuccessHintAnimLength; };
    ::System::Single GetSuccessHintAnimLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_GETSUCCESSHINTANIMLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_GETSUCCESSHINTANIMLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PlaySuccessHintAnim = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlaySuccessHintAnim { static constexpr ::std::uintptr_t rva = 0xDBDD2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlaySuccessHintAnim"; using Fn = Fn_PlaySuccessHintAnim; };
    ::System::Void PlaySuccessHintAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_PLAYSUCCESSHINTANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_PLAYSUCCESSHINTANIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshName = ::System::Void (*)(void*, ::RPG::Client::TextID, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_RefreshName { static constexpr ::std::uintptr_t rva = 0xDBDD220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshName"; using Fn = Fn_RefreshName; };
    ::System::Void RefreshName(::RPG::Client::TextID a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_REFRESHNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_REFRESHNAME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RefreshNameParams = ::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_RefreshNameParams { static constexpr ::std::uintptr_t rva = 0xDBDD3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshNameParams"; using Fn = Fn_RefreshNameParams; };
    ::System::Void RefreshNameParams(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_REFRESHNAMEPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_REFRESHNAMEPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrivateCompleteStatus = ::RPG::Client::ChallengeTargetState (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrivateCompleteStatus { static constexpr ::std::uintptr_t rva = 0xDBDD460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrivateCompleteStatus"; using Fn = Fn_get_PrivateCompleteStatus; };
    ::RPG::Client::ChallengeTargetState get_PrivateCompleteStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_GET_PRIVATECOMPLETESTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeTargetState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_GET_PRIVATECOMPLETESTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrivateCompleteStatus = ::System::Void (*)(void*, ::RPG::Client::ChallengeTargetState, const ::MethodInfo*);
    struct Hook_set_PrivateCompleteStatus { static constexpr ::std::uintptr_t rva = 0xDBDD4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrivateCompleteStatus"; using Fn = Fn_set_PrivateCompleteStatus; };
    ::System::Void set_PrivateCompleteStatus(::RPG::Client::ChallengeTargetState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_SET_PRIVATECOMPLETESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengeTargetState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_SET_PRIVATECOMPLETESTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshCompleteStatus = ::System::Void (*)(void*, ::RPG::Client::ChallengeTargetState, const ::MethodInfo*);
    struct Hook_RefreshCompleteStatus { static constexpr ::std::uintptr_t rva = 0xDBDD560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshCompleteStatus"; using Fn = Fn_RefreshCompleteStatus; };
    ::System::Void RefreshCompleteStatus(::RPG::Client::ChallengeTargetState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_REFRESHCOMPLETESTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChallengeTargetState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_REFRESHCOMPLETESTATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PrivateProgress = ::RPG::Client::Challenge::ChallengeTargetViewModel__ProgressViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrivateProgress { static constexpr ::std::uintptr_t rva = 0xDBDD6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrivateProgress"; using Fn = Fn_get_PrivateProgress; };
    ::RPG::Client::Challenge::ChallengeTargetViewModel__ProgressViewModel* get_PrivateProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_GET_PRIVATEPROGRESS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::ChallengeTargetViewModel__ProgressViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_GET_PRIVATEPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PrivateProgress = ::System::Void (*)(void*, ::RPG::Client::Challenge::ChallengeTargetViewModel__ProgressViewModel*, const ::MethodInfo*);
    struct Hook_set_PrivateProgress { static constexpr ::std::uintptr_t rva = 0xDBDD760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PrivateProgress"; using Fn = Fn_set_PrivateProgress; };
    ::System::Void set_PrivateProgress(::RPG::Client::Challenge::ChallengeTargetViewModel__ProgressViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_SET_PRIVATEPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Challenge::ChallengeTargetViewModel__ProgressViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_SET_PRIVATEPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshProgress = ::System::Void (*)(void*, ::RPG::Client::Challenge::ChallengeTargetViewModel__ProgressViewModel*, const ::MethodInfo*);
    struct Hook_m_RefreshProgress { static constexpr ::std::uintptr_t rva = 0xDBDD7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshProgress"; using Fn = Fn_m_RefreshProgress; };
    ::System::Void m_RefreshProgress(::RPG::Client::Challenge::ChallengeTargetViewModel__ProgressViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_REFRESHPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Challenge::ChallengeTargetViewModel__ProgressViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_REFRESHPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ConvertStateToTriggerName = ::System::String* (*)(void*, ::RPG::Client::ChallengeTargetState, const ::MethodInfo*);
    struct Hook_m_ConvertStateToTriggerName { static constexpr ::std::uintptr_t rva = 0xDBDD5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertStateToTriggerName"; using Fn = Fn_m_ConvertStateToTriggerName; };
    ::System::String* m_ConvertStateToTriggerName(::RPG::Client::ChallengeTargetState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_CONVERTSTATETOTRIGGERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::ChallengeTargetState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_CONVERTSTATETOTRIGGERNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetTrigger = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_SetTrigger { static constexpr ::std::uintptr_t rva = 0xDBDD330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetTrigger"; using Fn = Fn_m_SetTrigger; };
    ::System::Void m_SetTrigger(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_SETTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_CHALLENGETARGETINFOROWCONTROL_SETTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTargetInfoRowControl) == 0x98, "ChallengeTargetInfoRowControl size mismatch");
static_assert(offsetof(ChallengeTargetInfoRowControl, m_TextName) == 0x40, "ChallengeTargetInfoRowControl.m_TextName offset mismatch");
static_assert(offsetof(ChallengeTargetInfoRowControl, m_AnimatorRoot) == 0x48, "ChallengeTargetInfoRowControl.m_AnimatorRoot offset mismatch");
static_assert(offsetof(ChallengeTargetInfoRowControl, m_TriggerNameOfSucceeded) == 0x50, "ChallengeTargetInfoRowControl.m_TriggerNameOfSucceeded offset mismatch");
static_assert(offsetof(ChallengeTargetInfoRowControl, m_TriggerNameOfFailed) == 0x58, "ChallengeTargetInfoRowControl.m_TriggerNameOfFailed offset mismatch");
static_assert(offsetof(ChallengeTargetInfoRowControl, m_TriggerNameOfPending) == 0x60, "ChallengeTargetInfoRowControl.m_TriggerNameOfPending offset mismatch");
static_assert(offsetof(ChallengeTargetInfoRowControl, m_TriggerNameOfSuccessHint) == 0x68, "ChallengeTargetInfoRowControl.m_TriggerNameOfSuccessHint offset mismatch");
static_assert(offsetof(ChallengeTargetInfoRowControl, m_FakeAnimSuccessHintDuration) == 0x70, "ChallengeTargetInfoRowControl.m_FakeAnimSuccessHintDuration offset mismatch");
static_assert(offsetof(ChallengeTargetInfoRowControl, m_NodeProgress) == 0x78, "ChallengeTargetInfoRowControl.m_NodeProgress offset mismatch");
static_assert(offsetof(ChallengeTargetInfoRowControl, m_TextProgressCurrent) == 0x80, "ChallengeTargetInfoRowControl.m_TextProgressCurrent offset mismatch");
static_assert(offsetof(ChallengeTargetInfoRowControl, m_TextProgressTotal) == 0x88, "ChallengeTargetInfoRowControl.m_TextProgressTotal offset mismatch");
static_assert(offsetof(ChallengeTargetInfoRowControl, m_LastTriggerName) == 0x90, "ChallengeTargetInfoRowControl.m_LastTriggerName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge
