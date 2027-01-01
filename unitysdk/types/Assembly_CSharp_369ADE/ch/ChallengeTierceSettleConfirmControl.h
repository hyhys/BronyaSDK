#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBF1F70)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xDBF1B00)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xDBF1B40)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMCONTROL_REFRESH_OFFSET UNITYSDK_OFFSET(0xDBF1BA0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMCONTROL_PLAYANIMATION_OFFSET UNITYSDK_OFFSET(0xDBF1F00)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceSettleConfirmControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86997u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Content = 0x18u;
    static constexpr ::std::size_t kField_m_BtnConfirm = 0x20u;
    static constexpr ::std::size_t kField_m_BtnCancel = 0x28u;
    static constexpr ::std::size_t kField_m_OldResult = 0x30u;
    static constexpr ::std::size_t kField_m_NewResult = 0x38u;
    static constexpr ::std::size_t kField_m_Animation = 0x40u;
    static constexpr ::std::size_t kField_m_FadeAnimation = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBF1F70u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xDBF1B00u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xDBF1B40u;
    static constexpr ::std::uintptr_t kRva_m_Refresh = 0xDBF1BA0u;
    static constexpr ::std::uintptr_t kRva_PlayAnimation = 0xDBF1F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceSettleConfirmControl_TypeDefinitionIndex = 86997u;
#pragma pack(push, 1)
class ChallengeTierceSettleConfirmControl : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass10_0 = ::RPG::Client::Challenge::Tierce::ChallengeTierceSettleConfirmControl__u_u_c_u_DisplayClass10_0;
    ::RPG::Client::Challenge::Tierce::ChallengeTierceSettleConfirmViewModel* m_Content; // 0x18
    ::RPG::Client::AnimatorButton* m_BtnConfirm; // 0x20
    ::RPG::Client::AnimatorButton* m_BtnCancel; // 0x28
    ::RPG::Client::Challenge::Tierce::ChallengeTierceSettleConfirmResultControl* m_OldResult; // 0x30
    ::RPG::Client::Challenge::Tierce::ChallengeTierceSettleConfirmResultControl* m_NewResult; // 0x38
    ::UnityEngine::Animation* m_Animation; // 0x40
    ::RPG::Client::RPGFadeAnimation* m_FadeAnimation; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBF1F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::RPG::Client::Challenge::Tierce::ChallengeTierceSettleConfirmViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xDBF1B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceSettleConfirmViewModel* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMCONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceSettleConfirmViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMCONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceSettleConfirmViewModel*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xDBF1B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::RPG::Client::Challenge::Tierce::ChallengeTierceSettleConfirmViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMCONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceSettleConfirmViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMCONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Refresh = ::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceSettleConfirmViewModel*, const ::MethodInfo*);
    struct Hook_m_Refresh { static constexpr ::std::uintptr_t rva = 0xDBF1BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Refresh"; using Fn = Fn_m_Refresh; };
    ::System::Void m_Refresh(::RPG::Client::Challenge::Tierce::ChallengeTierceSettleConfirmViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMCONTROL_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Challenge::Tierce::ChallengeTierceSettleConfirmViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMCONTROL_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayAnimation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayAnimation { static constexpr ::std::uintptr_t rva = 0xDBF1F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayAnimation"; using Fn = Fn_PlayAnimation; };
    ::System::Void PlayAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMCONTROL_PLAYANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMCONTROL_PLAYANIMATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceSettleConfirmControl) == 0x50, "ChallengeTierceSettleConfirmControl size mismatch");
static_assert(offsetof(ChallengeTierceSettleConfirmControl, m_Content) == 0x18, "ChallengeTierceSettleConfirmControl.m_Content offset mismatch");
static_assert(offsetof(ChallengeTierceSettleConfirmControl, m_BtnConfirm) == 0x20, "ChallengeTierceSettleConfirmControl.m_BtnConfirm offset mismatch");
static_assert(offsetof(ChallengeTierceSettleConfirmControl, m_BtnCancel) == 0x28, "ChallengeTierceSettleConfirmControl.m_BtnCancel offset mismatch");
static_assert(offsetof(ChallengeTierceSettleConfirmControl, m_OldResult) == 0x30, "ChallengeTierceSettleConfirmControl.m_OldResult offset mismatch");
static_assert(offsetof(ChallengeTierceSettleConfirmControl, m_NewResult) == 0x38, "ChallengeTierceSettleConfirmControl.m_NewResult offset mismatch");
static_assert(offsetof(ChallengeTierceSettleConfirmControl, m_Animation) == 0x40, "ChallengeTierceSettleConfirmControl.m_Animation offset mismatch");
static_assert(offsetof(ChallengeTierceSettleConfirmControl, m_FadeAnimation) == 0x48, "ChallengeTierceSettleConfirmControl.m_FadeAnimation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
