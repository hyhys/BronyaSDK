#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMRESULTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBF23E0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMRESULTCONTROL_BIHHPNJGMEC_OFFSET UNITYSDK_OFFSET(0xDBF23A0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMRESULTCONTROL_BEDJDJIMNPA_OFFSET UNITYSDK_OFFSET(0xDBF1D70)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceSettleConfirmResultControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86999u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TextLabel = 0x18u;
    static constexpr ::std::size_t kField_m_TextIDUsedRounds = 0x20u;
    static constexpr ::std::size_t kField_m_TextIDObtainedScore = 0x30u;
    static constexpr ::std::size_t kField_m_TextNumber = 0x40u;
    static constexpr ::std::size_t kField_m_NodeAnyMemberDead = 0x48u;
    static constexpr ::std::size_t kField_GNOEGILFEMD = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBF23E0u;
    static constexpr ::std::uintptr_t kRva_BIHHPNJGMEC = 0xDBF23A0u;
    static constexpr ::std::uintptr_t kRva_BEDJDJIMNPA = 0xDBF1D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceSettleConfirmResultControl_TypeDefinitionIndex = 86999u;
#pragma pack(push, 1)
class ChallengeTierceSettleConfirmResultControl : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::LocalizedText* m_TextLabel; // 0x18
    ::RPG::Client::TextID m_TextIDUsedRounds; // 0x20
    ::RPG::Client::TextID m_TextIDObtainedScore; // 0x30
    ::RPG::Client::LocalizedText* m_TextNumber; // 0x40
    ::UnityEngine::RectTransform* m_NodeAnyMemberDead; // 0x48
    ::OCJKANPGMBA* GNOEGILFEMD; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBF23E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMRESULTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMRESULTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BIHHPNJGMEC = ::OCJKANPGMBA* (*)(void*, const ::MethodInfo*);
    struct Hook_BIHHPNJGMEC { static constexpr ::std::uintptr_t rva = 0xDBF23A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIHHPNJGMEC"; using Fn = Fn_BIHHPNJGMEC; };
    ::OCJKANPGMBA* BIHHPNJGMEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMRESULTCONTROL_BIHHPNJGMEC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OCJKANPGMBA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMRESULTCONTROL_BIHHPNJGMEC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BEDJDJIMNPA = ::System::Void (*)(void*, ::OCJKANPGMBA*, const ::MethodInfo*);
    struct Hook_BEDJDJIMNPA { static constexpr ::std::uintptr_t rva = 0xDBF1D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEDJDJIMNPA"; using Fn = Fn_BEDJDJIMNPA; };
    ::System::Void BEDJDJIMNPA(::OCJKANPGMBA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMRESULTCONTROL_BEDJDJIMNPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OCJKANPGMBA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESETTLECONFIRMRESULTCONTROL_BEDJDJIMNPA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceSettleConfirmResultControl) == 0x58, "ChallengeTierceSettleConfirmResultControl size mismatch");
static_assert(offsetof(ChallengeTierceSettleConfirmResultControl, m_TextLabel) == 0x18, "ChallengeTierceSettleConfirmResultControl.m_TextLabel offset mismatch");
static_assert(offsetof(ChallengeTierceSettleConfirmResultControl, m_TextIDUsedRounds) == 0x20, "ChallengeTierceSettleConfirmResultControl.m_TextIDUsedRounds offset mismatch");
static_assert(offsetof(ChallengeTierceSettleConfirmResultControl, m_TextIDObtainedScore) == 0x30, "ChallengeTierceSettleConfirmResultControl.m_TextIDObtainedScore offset mismatch");
static_assert(offsetof(ChallengeTierceSettleConfirmResultControl, m_TextNumber) == 0x40, "ChallengeTierceSettleConfirmResultControl.m_TextNumber offset mismatch");
static_assert(offsetof(ChallengeTierceSettleConfirmResultControl, m_NodeAnyMemberDead) == 0x48, "ChallengeTierceSettleConfirmResultControl.m_NodeAnyMemberDead offset mismatch");
static_assert(offsetof(ChallengeTierceSettleConfirmResultControl, GNOEGILFEMD) == 0x50, "ChallengeTierceSettleConfirmResultControl.GNOEGILFEMD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
