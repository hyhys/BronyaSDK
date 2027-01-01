#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBADGENOTICECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBDFED0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBADGENOTICECONTROL_NLIOEBODLDJ_OFFSET UNITYSDK_OFFSET(0xDBDF960)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBADGENOTICECONTROL_LLEGHDEJJLK_OFFSET UNITYSDK_OFFSET(0xDBDF9A0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBADGENOTICECONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xDBDFA00)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceBadgeNoticeControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86971u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GPDIDCGEEEC = 0x18u;
    static constexpr ::std::size_t kField_m_BtnClose = 0x20u;
    static constexpr ::std::size_t kField_m_TextGroupName = 0x28u;
    static constexpr ::std::size_t kField_m_BadgePrefabLoadMeta = 0x30u;
    static constexpr ::std::size_t kField_m_BadgeMemoryPrefabIndex = 0x38u;
    static constexpr ::std::size_t kField_m_BadgeStoryPrefabIndex = 0x3Cu;
    static constexpr ::std::size_t kField_m_BadgeBossPrefabIndex = 0x40u;
    static constexpr ::std::size_t kField_m_TextNormalStarAchievedCount = 0x48u;
    static constexpr ::std::size_t kField_m_TextNormalStarTotalCount = 0x50u;
    static constexpr ::std::size_t kField_m_TextSpecialStarAchievedCount = 0x58u;
    static constexpr ::std::size_t kField_m_TextSpecialStarTotalCount = 0x60u;
    static constexpr ::std::size_t kField_m_TextExpireDate = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBDFED0u;
    static constexpr ::std::uintptr_t kRva_NLIOEBODLDJ = 0xDBDF960u;
    static constexpr ::std::uintptr_t kRva_LLEGHDEJJLK = 0xDBDF9A0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xDBDFA00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceBadgeNoticeControl_TypeDefinitionIndex = 86971u;
#pragma pack(push, 1)
class ChallengeTierceBadgeNoticeControl : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass15_0 = ::RPG::Client::Challenge::Tierce::ChallengeTierceBadgeNoticeControl__u_u_c_u_DisplayClass15_0;
    ::KELDADFDNPO* GPDIDCGEEEC; // 0x18
    ::RPG::Client::AnimatorButton* m_BtnClose; // 0x20
    ::RPG::Client::LocalizedText* m_TextGroupName; // 0x28
    ::RPG::Client::PrefabLoadMeta* m_BadgePrefabLoadMeta; // 0x30
    ::System::Int32 m_BadgeMemoryPrefabIndex; // 0x38
    ::System::Int32 m_BadgeStoryPrefabIndex; // 0x3C
    ::System::Int32 m_BadgeBossPrefabIndex; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::Client::LocalizedText* m_TextNormalStarAchievedCount; // 0x48
    ::RPG::Client::LocalizedText* m_TextNormalStarTotalCount; // 0x50
    ::RPG::Client::LocalizedText* m_TextSpecialStarAchievedCount; // 0x58
    ::RPG::Client::LocalizedText* m_TextSpecialStarTotalCount; // 0x60
    ::RPG::Client::LocalizedText* m_TextExpireDate; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBDFED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBADGENOTICECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBADGENOTICECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NLIOEBODLDJ = ::KELDADFDNPO* (*)(void*, const ::MethodInfo*);
    struct Hook_NLIOEBODLDJ { static constexpr ::std::uintptr_t rva = 0xDBDF960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLIOEBODLDJ"; using Fn = Fn_NLIOEBODLDJ; };
    ::KELDADFDNPO* NLIOEBODLDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBADGENOTICECONTROL_NLIOEBODLDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KELDADFDNPO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBADGENOTICECONTROL_NLIOEBODLDJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LLEGHDEJJLK = ::System::Void (*)(void*, ::KELDADFDNPO*, const ::MethodInfo*);
    struct Hook_LLEGHDEJJLK { static constexpr ::std::uintptr_t rva = 0xDBDF9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLEGHDEJJLK"; using Fn = Fn_LLEGHDEJJLK; };
    ::System::Void LLEGHDEJJLK(::KELDADFDNPO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBADGENOTICECONTROL_LLEGHDEJJLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KELDADFDNPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBADGENOTICECONTROL_LLEGHDEJJLK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::KELDADFDNPO*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xDBDFA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::KELDADFDNPO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBADGENOTICECONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KELDADFDNPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCEBADGENOTICECONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceBadgeNoticeControl) == 0x70, "ChallengeTierceBadgeNoticeControl size mismatch");
static_assert(offsetof(ChallengeTierceBadgeNoticeControl, GPDIDCGEEEC) == 0x18, "ChallengeTierceBadgeNoticeControl.GPDIDCGEEEC offset mismatch");
static_assert(offsetof(ChallengeTierceBadgeNoticeControl, m_BtnClose) == 0x20, "ChallengeTierceBadgeNoticeControl.m_BtnClose offset mismatch");
static_assert(offsetof(ChallengeTierceBadgeNoticeControl, m_TextGroupName) == 0x28, "ChallengeTierceBadgeNoticeControl.m_TextGroupName offset mismatch");
static_assert(offsetof(ChallengeTierceBadgeNoticeControl, m_BadgePrefabLoadMeta) == 0x30, "ChallengeTierceBadgeNoticeControl.m_BadgePrefabLoadMeta offset mismatch");
static_assert(offsetof(ChallengeTierceBadgeNoticeControl, m_BadgeMemoryPrefabIndex) == 0x38, "ChallengeTierceBadgeNoticeControl.m_BadgeMemoryPrefabIndex offset mismatch");
static_assert(offsetof(ChallengeTierceBadgeNoticeControl, m_BadgeStoryPrefabIndex) == 0x3C, "ChallengeTierceBadgeNoticeControl.m_BadgeStoryPrefabIndex offset mismatch");
static_assert(offsetof(ChallengeTierceBadgeNoticeControl, m_BadgeBossPrefabIndex) == 0x40, "ChallengeTierceBadgeNoticeControl.m_BadgeBossPrefabIndex offset mismatch");
static_assert(offsetof(ChallengeTierceBadgeNoticeControl, m_TextNormalStarAchievedCount) == 0x48, "ChallengeTierceBadgeNoticeControl.m_TextNormalStarAchievedCount offset mismatch");
static_assert(offsetof(ChallengeTierceBadgeNoticeControl, m_TextNormalStarTotalCount) == 0x50, "ChallengeTierceBadgeNoticeControl.m_TextNormalStarTotalCount offset mismatch");
static_assert(offsetof(ChallengeTierceBadgeNoticeControl, m_TextSpecialStarAchievedCount) == 0x58, "ChallengeTierceBadgeNoticeControl.m_TextSpecialStarAchievedCount offset mismatch");
static_assert(offsetof(ChallengeTierceBadgeNoticeControl, m_TextSpecialStarTotalCount) == 0x60, "ChallengeTierceBadgeNoticeControl.m_TextSpecialStarTotalCount offset mismatch");
static_assert(offsetof(ChallengeTierceBadgeNoticeControl, m_TextExpireDate) == 0x68, "ChallengeTierceBadgeNoticeControl.m_TextExpireDate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
