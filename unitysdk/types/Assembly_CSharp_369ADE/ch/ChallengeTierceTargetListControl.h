#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETLISTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDC08570)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETLISTCONTROL_GET_TARGETS_OFFSET UNITYSDK_OFFSET(0xDC08410)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETLISTCONTROL_SET_TARGETS_OFFSET UNITYSDK_OFFSET(0xDBEF540)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETLISTCONTROL_GETTARGETCONTROL_OFFSET UNITYSDK_OFFSET(0xDBF0840)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETLISTCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xDC08450)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETLISTCONTROL_REFRESH_B_9_0_OFFSET UNITYSDK_OFFSET(0xDC08580)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceTargetListControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86988u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetList = 0x18u;
    static constexpr ::std::size_t kField_m_TargetPrefabLoadMeta = 0x20u;
    static constexpr ::std::size_t kField_m_NormalTargetPrefabIndex = 0x28u;
    static constexpr ::std::size_t kField_m_TierceTargetPrefabIndex = 0x2Cu;
    static constexpr ::std::size_t kField_HGCNLFIMDKL = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC08570u;
    static constexpr ::std::uintptr_t kRva_get_Targets = 0xDC08410u;
    static constexpr ::std::uintptr_t kRva_set_Targets = 0xDBEF540u;
    static constexpr ::std::uintptr_t kRva_GetTargetControl = 0xDBF0840u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xDC08450u;
    static constexpr ::std::uintptr_t kRva_u_u_Refresh_b_u_9_0 = 0xDC08580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceTargetListControl_TypeDefinitionIndex = 86988u;
#pragma pack(push, 1)
class ChallengeTierceTargetListControl : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass9_0 = ::RPG::Client::Challenge::Tierce::ChallengeTierceTargetListControl__u_u_c_u_DisplayClass9_0;
    ::RPG::Client::Challenge::Tierce::ChallengeTierceNodeVariantListControl* m_TargetList; // 0x18
    ::RPG::Client::PrefabLoadMeta* m_TargetPrefabLoadMeta; // 0x20
    ::System::Int32 m_NormalTargetPrefabIndex; // 0x28
    ::System::Int32 m_TierceTargetPrefabIndex; // 0x2C
    ::Il2CppObject* HGCNLFIMDKL; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC08570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETLISTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETLISTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Targets = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Targets { static constexpr ::std::uintptr_t rva = 0xDC08410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Targets"; using Fn = Fn_get_Targets; };
    ::Il2CppObject* get_Targets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETLISTCONTROL_GET_TARGETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETLISTCONTROL_GET_TARGETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Targets = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Targets { static constexpr ::std::uintptr_t rva = 0xDBEF540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Targets"; using Fn = Fn_set_Targets; };
    ::System::Void set_Targets(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETLISTCONTROL_SET_TARGETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETLISTCONTROL_SET_TARGETS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTargetControl = ::RPG::Client::Challenge::ChallengeTargetInfoRowControl* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTargetControl { static constexpr ::std::uintptr_t rva = 0xDBF0840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTargetControl"; using Fn = Fn_GetTargetControl; };
    ::RPG::Client::Challenge::ChallengeTargetInfoRowControl* GetTargetControl(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETLISTCONTROL_GETTARGETCONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::ChallengeTargetInfoRowControl* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETLISTCONTROL_GETTARGETCONTROL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xDC08450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETLISTCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETLISTCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Refresh_b_u_9_0 = ::RPG::Client::Challenge::Tierce::ChallengeTierceNodeVariantListControl__HFPNHKBKHDM* (*)(void*, ::RPG::Client::Challenge::ChallengeTargetViewModel*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_Refresh_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xDC08580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Refresh>b__9_0"; using Fn = Fn_u_u_Refresh_b_u_9_0; };
    ::RPG::Client::Challenge::Tierce::ChallengeTierceNodeVariantListControl__HFPNHKBKHDM* u_u_Refresh_b_u_9_0(::RPG::Client::Challenge::ChallengeTargetViewModel* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETLISTCONTROL_REFRESH_B_9_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceNodeVariantListControl__HFPNHKBKHDM* (*)(void*, ::RPG::Client::Challenge::ChallengeTargetViewModel*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCETARGETLISTCONTROL_REFRESH_B_9_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceTargetListControl) == 0x38, "ChallengeTierceTargetListControl size mismatch");
static_assert(offsetof(ChallengeTierceTargetListControl, m_TargetList) == 0x18, "ChallengeTierceTargetListControl.m_TargetList offset mismatch");
static_assert(offsetof(ChallengeTierceTargetListControl, m_TargetPrefabLoadMeta) == 0x20, "ChallengeTierceTargetListControl.m_TargetPrefabLoadMeta offset mismatch");
static_assert(offsetof(ChallengeTierceTargetListControl, m_NormalTargetPrefabIndex) == 0x28, "ChallengeTierceTargetListControl.m_NormalTargetPrefabIndex offset mismatch");
static_assert(offsetof(ChallengeTierceTargetListControl, m_TierceTargetPrefabIndex) == 0x2C, "ChallengeTierceTargetListControl.m_TierceTargetPrefabIndex offset mismatch");
static_assert(offsetof(ChallengeTierceTargetListControl, HGCNLFIMDKL) == 0x30, "ChallengeTierceTargetListControl.HGCNLFIMDKL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
