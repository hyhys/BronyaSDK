#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ALBNIGBDDKI_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x16D41C90)
#define ALBNIGBDDKI_MOOECCLBNJM_OFFSET UNITYSDK_OFFSET(0x16D42450)
#define ALBNIGBDDKI_DJNKECFKIJC_OFFSET UNITYSDK_OFFSET(0x16D41DC0)
#define ALBNIGBDDKI_PBMLOCMBHPI_OFFSET UNITYSDK_OFFSET(0x16D42090)
#define ALBNIGBDDKI_CREATEFORMEMORY_G_CREATESTAGERESULTS_2_0_OFFSET UNITYSDK_OFFSET(0x16D42880)
#define ALBNIGBDDKI_CREATEFORSTORY_G_GETREALTIMETOTALSCORE_3_0_OFFSET UNITYSDK_OFFSET(0x16D42C80)
#define ALBNIGBDDKI_CREATEFORSTORY_G_GETREALTIMECURRENTSTAGESCORE_3_1_OFFSET UNITYSDK_OFFSET(0x16D42EC0)
#define ALBNIGBDDKI_CREATEFORSTORY_G_CHECKISPASSED_3_2_OFFSET UNITYSDK_OFFSET(0x16D43110)
#define ALBNIGBDDKI_CREATEFORSTORY_G_CREATESTAGERESULTS_3_3_OFFSET UNITYSDK_OFFSET(0x16D431B0)
#define ALBNIGBDDKI_CREATEFORSTORY_G_CREATETARGETS_3_4_OFFSET UNITYSDK_OFFSET(0x16D43500)
#define ALBNIGBDDKI_CREATEFORSTORY_G_DETERMINESTATE_3_8_OFFSET UNITYSDK_OFFSET(0x16D43AC0)

namespace offsets {
struct ALBNIGBDDKI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87018u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x16D41C90u;
    static constexpr ::std::uintptr_t kRva_MOOECCLBNJM = 0x16D42450u;
    static constexpr ::std::uintptr_t kRva_DJNKECFKIJC = 0x16D41DC0u;
    static constexpr ::std::uintptr_t kRva_PBMLOCMBHPI = 0x16D42090u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateForMemory_g_u_CreateStageResults_2_0 = 0x16D42880u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateForStory_g_u_GetRealTimeTotalScore_3_0 = 0x16D42C80u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateForStory_g_u_GetRealTimeCurrentStageScore_3_1 = 0x16D42EC0u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateForStory_g_u_CheckIsPassed_3_2 = 0x16D43110u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateForStory_g_u_CreateStageResults_3_3 = 0x16D431B0u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateForStory_g_u_CreateTargets_3_4 = 0x16D43500u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateForStory_g_u_DetermineState_3_8 = 0x16D43AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALBNIGBDDKI_TypeDefinitionIndex = 87018u;
#pragma pack(push, 1)
class ALBNIGBDDKI : public ::Il2CppObject {
public:
    using u_u_c = ::ALBNIGBDDKI__u_u_c;
    using u_u_c_u_DisplayClass3_0 = ::ALBNIGBDDKI__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass3_1 = ::ALBNIGBDDKI__u_u_c_u_DisplayClass3_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BPLPBPMEODA = ::RPG::Client::Challenge::Tierce::ChallengeTierceBattlePauseViewModel* (*)(::RPG::Client::ChallengeGroupData*, ::ILDNJGBJGPF*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x16D41C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceBattlePauseViewModel* BPLPBPMEODA(::RPG::Client::ChallengeGroupData* a1, ::ILDNJGBJGPF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALBNIGBDDKI_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceBattlePauseViewModel* (*)(::RPG::Client::ChallengeGroupData*, ::ILDNJGBJGPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALBNIGBDDKI_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MOOECCLBNJM = ::RPG::Client::Challenge::Tierce::ChallengeTierceBattlePauseViewModel* (*)(::RPG::Client::ChallengeGroupData*, ::ILDNJGBJGPF*, const ::MethodInfo*);
    struct Hook_MOOECCLBNJM { static constexpr ::std::uintptr_t rva = 0x16D42450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOOECCLBNJM"; using Fn = Fn_MOOECCLBNJM; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceBattlePauseViewModel* MOOECCLBNJM(::RPG::Client::ChallengeGroupData* a1, ::ILDNJGBJGPF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALBNIGBDDKI_MOOECCLBNJM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceBattlePauseViewModel* (*)(::RPG::Client::ChallengeGroupData*, ::ILDNJGBJGPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALBNIGBDDKI_MOOECCLBNJM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DJNKECFKIJC = ::RPG::Client::Challenge::Tierce::ChallengeTierceBattlePauseViewModel* (*)(::RPG::Client::ChallengeGroupData*, ::ILDNJGBJGPF*, const ::MethodInfo*);
    struct Hook_DJNKECFKIJC { static constexpr ::std::uintptr_t rva = 0x16D41DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJNKECFKIJC"; using Fn = Fn_DJNKECFKIJC; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceBattlePauseViewModel* DJNKECFKIJC(::RPG::Client::ChallengeGroupData* a1, ::ILDNJGBJGPF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALBNIGBDDKI_DJNKECFKIJC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceBattlePauseViewModel* (*)(::RPG::Client::ChallengeGroupData*, ::ILDNJGBJGPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALBNIGBDDKI_DJNKECFKIJC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PBMLOCMBHPI = ::RPG::Client::Challenge::Tierce::ChallengeTierceBattlePauseViewModel* (*)(::RPG::Client::ChallengeGroupData*, ::ILDNJGBJGPF*, const ::MethodInfo*);
    struct Hook_PBMLOCMBHPI { static constexpr ::std::uintptr_t rva = 0x16D42090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBMLOCMBHPI"; using Fn = Fn_PBMLOCMBHPI; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceBattlePauseViewModel* PBMLOCMBHPI(::RPG::Client::ChallengeGroupData* a1, ::ILDNJGBJGPF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALBNIGBDDKI_PBMLOCMBHPI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceBattlePauseViewModel* (*)(::RPG::Client::ChallengeGroupData*, ::ILDNJGBJGPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALBNIGBDDKI_PBMLOCMBHPI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_u_u_CreateForMemory_g_u_CreateStageResults_2_0 = ::Il2CppList<::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase*>* (*)(::ILDNJGBJGPF*, const ::MethodInfo*);
    struct Hook_u_u_CreateForMemory_g_u_CreateStageResults_2_0 { static constexpr ::std::uintptr_t rva = 0x16D42880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateForMemory>g__CreateStageResults|2_0"; using Fn = Fn_u_u_CreateForMemory_g_u_CreateStageResults_2_0; };
    static ::Il2CppList<::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase*>* u_u_CreateForMemory_g_u_CreateStageResults_2_0(::ILDNJGBJGPF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALBNIGBDDKI_CREATEFORMEMORY_G_CREATESTAGERESULTS_2_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase*>* (*)(::ILDNJGBJGPF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALBNIGBDDKI_CREATEFORMEMORY_G_CREATESTAGERESULTS_2_0_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_u_u_CreateForStory_g_u_GetRealTimeTotalScore_3_0 = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_u_u_CreateForStory_g_u_GetRealTimeTotalScore_3_0 { static constexpr ::std::uintptr_t rva = 0x16D42C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateForStory>g__GetRealTimeTotalScore|3_0"; using Fn = Fn_u_u_CreateForStory_g_u_GetRealTimeTotalScore_3_0; };
    static ::System::Int32 u_u_CreateForStory_g_u_GetRealTimeTotalScore_3_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALBNIGBDDKI_CREATEFORSTORY_G_GETREALTIMETOTALSCORE_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALBNIGBDDKI_CREATEFORSTORY_G_GETREALTIMETOTALSCORE_3_0_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_u_u_CreateForStory_g_u_GetRealTimeCurrentStageScore_3_1 = ::System::Int32 (*)(::ILDNJGBJGPF*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_CreateForStory_g_u_GetRealTimeCurrentStageScore_3_1 { static constexpr ::std::uintptr_t rva = 0x16D42EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateForStory>g__GetRealTimeCurrentStageScore|3_1"; using Fn = Fn_u_u_CreateForStory_g_u_GetRealTimeCurrentStageScore_3_1; };
    static ::System::Int32 u_u_CreateForStory_g_u_GetRealTimeCurrentStageScore_3_1(::ILDNJGBJGPF* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALBNIGBDDKI_CREATEFORSTORY_G_GETREALTIMECURRENTSTAGESCORE_3_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::ILDNJGBJGPF*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALBNIGBDDKI_CREATEFORSTORY_G_GETREALTIMECURRENTSTAGESCORE_3_1_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_u_u_CreateForStory_g_u_CheckIsPassed_3_2 = ::System::Boolean (*)(::CKCJOCJGHKC*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_CreateForStory_g_u_CheckIsPassed_3_2 { static constexpr ::std::uintptr_t rva = 0x16D43110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateForStory>g__CheckIsPassed|3_2"; using Fn = Fn_u_u_CreateForStory_g_u_CheckIsPassed_3_2; };
    static ::System::Boolean u_u_CreateForStory_g_u_CheckIsPassed_3_2(::CKCJOCJGHKC* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALBNIGBDDKI_CREATEFORSTORY_G_CHECKISPASSED_3_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CKCJOCJGHKC*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALBNIGBDDKI_CREATEFORSTORY_G_CHECKISPASSED_3_2_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_u_u_CreateForStory_g_u_CreateStageResults_3_3 = ::Il2CppList<::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase*>* (*)(::ILDNJGBJGPF*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_CreateForStory_g_u_CreateStageResults_3_3 { static constexpr ::std::uintptr_t rva = 0x16D431B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateForStory>g__CreateStageResults|3_3"; using Fn = Fn_u_u_CreateForStory_g_u_CreateStageResults_3_3; };
    static ::Il2CppList<::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase*>* u_u_CreateForStory_g_u_CreateStageResults_3_3(::ILDNJGBJGPF* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALBNIGBDDKI_CREATEFORSTORY_G_CREATESTAGERESULTS_3_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::Challenge::Tierce::ChallengeTierceSessionStageResultBase*>* (*)(::ILDNJGBJGPF*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALBNIGBDDKI_CREATEFORSTORY_G_CREATESTAGERESULTS_3_3_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_u_u_CreateForStory_g_u_CreateTargets_3_4 = ::RPG::Client::Challenge::Tierce::ChallengeTierceTargetsViewModel* (*)(::CKCJOCJGHKC*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_CreateForStory_g_u_CreateTargets_3_4 { static constexpr ::std::uintptr_t rva = 0x16D43500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateForStory>g__CreateTargets|3_4"; using Fn = Fn_u_u_CreateForStory_g_u_CreateTargets_3_4; };
    static ::RPG::Client::Challenge::Tierce::ChallengeTierceTargetsViewModel* u_u_CreateForStory_g_u_CreateTargets_3_4(::CKCJOCJGHKC* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALBNIGBDDKI_CREATEFORSTORY_G_CREATETARGETS_3_4_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Challenge::Tierce::ChallengeTierceTargetsViewModel* (*)(::CKCJOCJGHKC*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALBNIGBDDKI_CREATEFORSTORY_G_CREATETARGETS_3_4_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_u_u_CreateForStory_g_u_DetermineState_3_8 = ::RPG::Client::ChallengeTargetState (*)(::RPG::Client::BaseChallengeTargetData*, ::ALBNIGBDDKI__u_u_c_u_DisplayClass3_1*, const ::MethodInfo*);
    struct Hook_u_u_CreateForStory_g_u_DetermineState_3_8 { static constexpr ::std::uintptr_t rva = 0x16D43AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateForStory>g__DetermineState|3_8"; using Fn = Fn_u_u_CreateForStory_g_u_DetermineState_3_8; };
    static ::RPG::Client::ChallengeTargetState u_u_CreateForStory_g_u_DetermineState_3_8(::RPG::Client::BaseChallengeTargetData* a1, ::ALBNIGBDDKI__u_u_c_u_DisplayClass3_1* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALBNIGBDDKI_CREATEFORSTORY_G_DETERMINESTATE_3_8_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChallengeTargetState (*)(::RPG::Client::BaseChallengeTargetData*, ::ALBNIGBDDKI__u_u_c_u_DisplayClass3_1*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALBNIGBDDKI_CREATEFORSTORY_G_DETERMINESTATE_3_8_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALBNIGBDDKI) == 0x10, "ALBNIGBDDKI size mismatch");
UNITYSDK_DIAG_POP
