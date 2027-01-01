#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTSTAGECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBEBE90)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTSTAGECONTROL_GET_STAGE_OFFSET UNITYSDK_OFFSET(0xDBEB690)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTSTAGECONTROL_SET_STAGE_OFFSET UNITYSDK_OFFSET(0xDBEB6D0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTSTAGECONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xDBEB730)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTSTAGECONTROL_NNLDJLFIOEJ_OFFSET UNITYSDK_OFFSET(0xDBEB7E0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTSTAGECONTROL_CNLPMIJKBOG_OFFSET UNITYSDK_OFFSET(0xDBEBC80)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTSTAGECONTROL_GETANIMLENGTH_OFFSET UNITYSDK_OFFSET(0xDBEBD70)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTSTAGECONTROL_PLAYANIM_OFFSET UNITYSDK_OFFSET(0xDBEBE30)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceResultStageControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86992u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PMCOAFPCDFM = 0x18u;
    static constexpr ::std::size_t kField_m_TextName = 0x20u;
    static constexpr ::std::size_t kField_m_Switcher = 0x28u;
    static constexpr ::std::size_t kField_m_StateUsedRoundCount = 0x30u;
    static constexpr ::std::size_t kField_m_StateObtainedScore = 0x38u;
    static constexpr ::std::size_t kField_m_StateObtainedScoreDetailed = 0x40u;
    static constexpr ::std::size_t kField_m_StateNotPassed = 0x48u;
    static constexpr ::std::size_t kField_m_SwitcherScoreDetail = 0x50u;
    static constexpr ::std::size_t kField_m_StateHasActionScore = 0x58u;
    static constexpr ::std::size_t kField_m_StateNoActionScore = 0x60u;
    static constexpr ::std::size_t kField_m_TextResultContent = 0x68u;
    static constexpr ::std::size_t kField_m_StringNotPassed = 0x70u;
    static constexpr ::std::size_t kField_m_TextIDUsedRoundCount = 0x78u;
    static constexpr ::std::size_t kField_m_TextDamagedHpPercent = 0x88u;
    static constexpr ::std::size_t kField_m_TextDamageScore = 0x90u;
    static constexpr ::std::size_t kField_m_TextActionScore = 0x98u;
    static constexpr ::std::size_t kField_m_Anim = 0xA0u;
    static constexpr ::std::size_t kField_m_AnimNameSuccessNotFinal = 0xA8u;
    static constexpr ::std::size_t kField_m_AnimNameSuccessFinal = 0xB0u;
    static constexpr ::std::size_t kField_m_AnimNameFailureInactive = 0xB8u;
    static constexpr ::std::size_t kField_m_AnimNameFailureActive = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBEBE90u;
    static constexpr ::std::uintptr_t kRva_get_Stage = 0xDBEB690u;
    static constexpr ::std::uintptr_t kRva_set_Stage = 0xDBEB6D0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xDBEB730u;
    static constexpr ::std::uintptr_t kRva_NNLDJLFIOEJ = 0xDBEB7E0u;
    static constexpr ::std::uintptr_t kRva_CNLPMIJKBOG = 0xDBEBC80u;
    static constexpr ::std::uintptr_t kRva_GetAnimLength = 0xDBEBD70u;
    static constexpr ::std::uintptr_t kRva_PlayAnim = 0xDBEBE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceResultStageControl_TypeDefinitionIndex = 86992u;
#pragma pack(push, 1)
class ChallengeTierceResultStageControl : public ::UnityEngine::MonoBehaviour {
public:
    ::CFPNIJINMJA* PMCOAFPCDFM; // 0x18
    ::RPG::Client::LocalizedText* m_TextName; // 0x20
    ::RPG::Client::MonoPrefabSwitcher* m_Switcher; // 0x28
    ::System::String* m_StateUsedRoundCount; // 0x30
    ::System::String* m_StateObtainedScore; // 0x38
    ::System::String* m_StateObtainedScoreDetailed; // 0x40
    ::System::String* m_StateNotPassed; // 0x48
    ::RPG::Client::MonoPrefabSwitcher* m_SwitcherScoreDetail; // 0x50
    ::System::String* m_StateHasActionScore; // 0x58
    ::System::String* m_StateNoActionScore; // 0x60
    ::RPG::Client::LocalizedText* m_TextResultContent; // 0x68
    ::System::String* m_StringNotPassed; // 0x70
    ::RPG::Client::TextID m_TextIDUsedRoundCount; // 0x78
    ::RPG::Client::LocalizedText* m_TextDamagedHpPercent; // 0x88
    ::RPG::Client::LocalizedText* m_TextDamageScore; // 0x90
    ::RPG::Client::LocalizedText* m_TextActionScore; // 0x98
    ::UnityEngine::Animation* m_Anim; // 0xA0
    ::System::String* m_AnimNameSuccessNotFinal; // 0xA8
    ::System::String* m_AnimNameSuccessFinal; // 0xB0
    ::System::String* m_AnimNameFailureInactive; // 0xB8
    ::System::String* m_AnimNameFailureActive; // 0xC0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBEBE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTSTAGECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTSTAGECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Stage = ::CFPNIJINMJA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Stage { static constexpr ::std::uintptr_t rva = 0xDBEB690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Stage"; using Fn = Fn_get_Stage; };
    ::CFPNIJINMJA* get_Stage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTSTAGECONTROL_GET_STAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CFPNIJINMJA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTSTAGECONTROL_GET_STAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Stage = ::System::Void (*)(void*, ::CFPNIJINMJA*, const ::MethodInfo*);
    struct Hook_set_Stage { static constexpr ::std::uintptr_t rva = 0xDBEB6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Stage"; using Fn = Fn_set_Stage; };
    ::System::Void set_Stage(::CFPNIJINMJA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTSTAGECONTROL_SET_STAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CFPNIJINMJA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTSTAGECONTROL_SET_STAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::CFPNIJINMJA*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xDBEB730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::CFPNIJINMJA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTSTAGECONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CFPNIJINMJA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTSTAGECONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NNLDJLFIOEJ = ::System::Void (*)(void*, ::CFPNIJINMJA*, const ::MethodInfo*);
    struct Hook_NNLDJLFIOEJ { static constexpr ::std::uintptr_t rva = 0xDBEB7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNLDJLFIOEJ"; using Fn = Fn_NNLDJLFIOEJ; };
    ::System::Void NNLDJLFIOEJ(::CFPNIJINMJA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTSTAGECONTROL_NNLDJLFIOEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CFPNIJINMJA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTSTAGECONTROL_NNLDJLFIOEJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CNLPMIJKBOG = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CNLPMIJKBOG { static constexpr ::std::uintptr_t rva = 0xDBEBC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNLPMIJKBOG"; using Fn = Fn_CNLPMIJKBOG; };
    ::System::String* CNLPMIJKBOG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTSTAGECONTROL_CNLPMIJKBOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTSTAGECONTROL_CNLPMIJKBOG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAnimLength = ::System::Single (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetAnimLength { static constexpr ::std::uintptr_t rva = 0xDBEBD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAnimLength"; using Fn = Fn_GetAnimLength; };
    ::System::Single GetAnimLength(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTSTAGECONTROL_GETANIMLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTSTAGECONTROL_GETANIMLENGTH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayAnim = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PlayAnim { static constexpr ::std::uintptr_t rva = 0xDBEBE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayAnim"; using Fn = Fn_PlayAnim; };
    ::System::Void PlayAnim(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTSTAGECONTROL_PLAYANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCERESULTSTAGECONTROL_PLAYANIM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceResultStageControl) == 0xC8, "ChallengeTierceResultStageControl size mismatch");
static_assert(offsetof(ChallengeTierceResultStageControl, PMCOAFPCDFM) == 0x18, "ChallengeTierceResultStageControl.PMCOAFPCDFM offset mismatch");
static_assert(offsetof(ChallengeTierceResultStageControl, m_TextName) == 0x20, "ChallengeTierceResultStageControl.m_TextName offset mismatch");
static_assert(offsetof(ChallengeTierceResultStageControl, m_Switcher) == 0x28, "ChallengeTierceResultStageControl.m_Switcher offset mismatch");
static_assert(offsetof(ChallengeTierceResultStageControl, m_StateUsedRoundCount) == 0x30, "ChallengeTierceResultStageControl.m_StateUsedRoundCount offset mismatch");
static_assert(offsetof(ChallengeTierceResultStageControl, m_StateObtainedScore) == 0x38, "ChallengeTierceResultStageControl.m_StateObtainedScore offset mismatch");
static_assert(offsetof(ChallengeTierceResultStageControl, m_StateObtainedScoreDetailed) == 0x40, "ChallengeTierceResultStageControl.m_StateObtainedScoreDetailed offset mismatch");
static_assert(offsetof(ChallengeTierceResultStageControl, m_StateNotPassed) == 0x48, "ChallengeTierceResultStageControl.m_StateNotPassed offset mismatch");
static_assert(offsetof(ChallengeTierceResultStageControl, m_SwitcherScoreDetail) == 0x50, "ChallengeTierceResultStageControl.m_SwitcherScoreDetail offset mismatch");
static_assert(offsetof(ChallengeTierceResultStageControl, m_StateHasActionScore) == 0x58, "ChallengeTierceResultStageControl.m_StateHasActionScore offset mismatch");
static_assert(offsetof(ChallengeTierceResultStageControl, m_StateNoActionScore) == 0x60, "ChallengeTierceResultStageControl.m_StateNoActionScore offset mismatch");
static_assert(offsetof(ChallengeTierceResultStageControl, m_TextResultContent) == 0x68, "ChallengeTierceResultStageControl.m_TextResultContent offset mismatch");
static_assert(offsetof(ChallengeTierceResultStageControl, m_StringNotPassed) == 0x70, "ChallengeTierceResultStageControl.m_StringNotPassed offset mismatch");
static_assert(offsetof(ChallengeTierceResultStageControl, m_TextIDUsedRoundCount) == 0x78, "ChallengeTierceResultStageControl.m_TextIDUsedRoundCount offset mismatch");
static_assert(offsetof(ChallengeTierceResultStageControl, m_TextDamagedHpPercent) == 0x88, "ChallengeTierceResultStageControl.m_TextDamagedHpPercent offset mismatch");
static_assert(offsetof(ChallengeTierceResultStageControl, m_TextDamageScore) == 0x90, "ChallengeTierceResultStageControl.m_TextDamageScore offset mismatch");
static_assert(offsetof(ChallengeTierceResultStageControl, m_TextActionScore) == 0x98, "ChallengeTierceResultStageControl.m_TextActionScore offset mismatch");
static_assert(offsetof(ChallengeTierceResultStageControl, m_Anim) == 0xA0, "ChallengeTierceResultStageControl.m_Anim offset mismatch");
static_assert(offsetof(ChallengeTierceResultStageControl, m_AnimNameSuccessNotFinal) == 0xA8, "ChallengeTierceResultStageControl.m_AnimNameSuccessNotFinal offset mismatch");
static_assert(offsetof(ChallengeTierceResultStageControl, m_AnimNameSuccessFinal) == 0xB0, "ChallengeTierceResultStageControl.m_AnimNameSuccessFinal offset mismatch");
static_assert(offsetof(ChallengeTierceResultStageControl, m_AnimNameFailureInactive) == 0xB8, "ChallengeTierceResultStageControl.m_AnimNameFailureInactive offset mismatch");
static_assert(offsetof(ChallengeTierceResultStageControl, m_AnimNameFailureActive) == 0xC0, "ChallengeTierceResultStageControl.m_AnimNameFailureActive offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
