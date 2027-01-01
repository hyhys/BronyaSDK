#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TEAMBUILDCALCULATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF66EA40)
#define RPG_CLIENT_TEAMBUILDCALCULATOR_GET_MAXTEAMBUILDSYNOPSISCOUNT_OFFSET UNITYSDK_OFFSET(0xF668D60)
#define RPG_CLIENT_TEAMBUILDCALCULATOR_REFRESH_OFFSET UNITYSDK_OFFSET(0xF668E60)
#define RPG_CLIENT_TEAMBUILDCALCULATOR_GETTEAMBUILDS_OFFSET UNITYSDK_OFFSET(0xF6694D0)
#define RPG_CLIENT_TEAMBUILDCALCULATOR_GETTEAMBUILDASSOCIATION_OFFSET UNITYSDK_OFFSET(0xF669870)
#define RPG_CLIENT_TEAMBUILDCALCULATOR_GETTEAMBUILDPRIORITIZEDASSOCIATION_OFFSET UNITYSDK_OFFSET(0xF66A6F0)
#define RPG_CLIENT_TEAMBUILDCALCULATOR_GETTEAMBUILDCANDIDATEPOOLASSOCIATION_OFFSET UNITYSDK_OFFSET(0xF66AAF0)
#define RPG_CLIENT_TEAMBUILDCALCULATOR_FILLWITHMAINAVATARS_OFFSET UNITYSDK_OFFSET(0xF66A800)
#define RPG_CLIENT_TEAMBUILDCALCULATOR_FILLWITHALTERNATIVEAVATARS_OFFSET UNITYSDK_OFFSET(0xF66A9C0)
#define RPG_CLIENT_TEAMBUILDCALCULATOR_FILLTEAMBUILDRESULTS_OFFSET UNITYSDK_OFFSET(0xF66ADE0)
#define RPG_CLIENT_TEAMBUILDCALCULATOR_ENSURERESULTCOUNT_OFFSET UNITYSDK_OFFSET(0xF66A620)
#define RPG_CLIENT_TEAMBUILDCALCULATOR_GETCANDIDATEPOOLS_OFFSET UNITYSDK_OFFSET(0xF66A2A0)
#define RPG_CLIENT_TEAMBUILDCALCULATOR_GETTEAMBUILDSYNOPSIS_OFFSET UNITYSDK_OFFSET(0xF66B7F0)
#define RPG_CLIENT_TEAMBUILDCALCULATOR_CHECKDATAISVALID_OFFSET UNITYSDK_OFFSET(0xF66CA30)
#define RPG_CLIENT_TEAMBUILDCALCULATOR_PREPARERECOMMENDLINEUPDATA_OFFSET UNITYSDK_OFFSET(0xF669170)
#define RPG_CLIENT_TEAMBUILDCALCULATOR_PREPAREUNRELEASEDAVATARDATA_OFFSET UNITYSDK_OFFSET(0xF669350)
#define RPG_CLIENT_TEAMBUILDCALCULATOR_CLEARDATA_OFFSET UNITYSDK_OFFSET(0xF669070)
#define RPG_CLIENT_TEAMBUILDCALCULATOR_PREPARETEAMBUILDRECIPE_OFFSET UNITYSDK_OFFSET(0xF66CB80)
#define RPG_CLIENT_TEAMBUILDCALCULATOR_BUILDTEAMBUILDRECIPES_OFFSET UNITYSDK_OFFSET(0xF66CD30)
#define RPG_CLIENT_TEAMBUILDCALCULATOR_BUILDTEAMBUILDRECIPEFROMCONFIG_OFFSET UNITYSDK_OFFSET(0xF66CFA0)
#define RPG_CLIENT_TEAMBUILDCALCULATOR_BUILDTEAMBUILDCANDIDATEPOOLFROMCONFIG_OFFSET UNITYSDK_OFFSET(0xF66D230)
#define RPG_CLIENT_TEAMBUILDCALCULATOR_CHECKHASUNRELEASEDAVATARCHANGED_OFFSET UNITYSDK_OFFSET(0xF66CE50)
#define RPG_CLIENT_TEAMBUILDCALCULATOR_UPDATEUNRELEASEDAVATARIDS_OFFSET UNITYSDK_OFFSET(0xF66CEC0)
#define RPG_CLIENT_TEAMBUILDCALCULATOR_BUILDTEAMBUILDRECIPEFROMBIGDATA_OFFSET UNITYSDK_OFFSET(0xF66D4B0)
#define RPG_CLIENT_TEAMBUILDCALCULATOR_ADDTEAMBUILDRECIPE_OFFSET UNITYSDK_OFFSET(0xF66DEF0)
#define RPG_CLIENT_TEAMBUILDCALCULATOR_GETUSINGTEAMBUILDRECIPE_OFFSET UNITYSDK_OFFSET(0xF6697B0)
#define RPG_CLIENT_TEAMBUILDCALCULATOR_TRYGETTEAMMATEAVATARID_OFFSET UNITYSDK_OFFSET(0xF66BC50)
#define RPG_CLIENT_TEAMBUILDCALCULATOR_HASAVATARCHECKER_OFFSET UNITYSDK_OFFSET(0xF66E940)
#define RPG_CLIENT_TEAMBUILDCALCULATOR_TRUECHECKER_OFFSET UNITYSDK_OFFSET(0xF66EA00)
#define RPG_CLIENT_TEAMBUILDCALCULATOR_GETTEAMBUILDCANDIDATEPOOLASSOCIATION_B_19_0_OFFSET UNITYSDK_OFFSET(0xF66ECE0)
#define RPG_CLIENT_TEAMBUILDCALCULATOR_GETTEAMBUILDSYNOPSIS_B_25_0_OFFSET UNITYSDK_OFFSET(0xF66ED10)
#define RPG_CLIENT_TEAMBUILDCALCULATOR_PREPARERECOMMENDLINEUPDATA_B_27_0_OFFSET UNITYSDK_OFFSET(0xF66ED90)
#define RPG_CLIENT_TEAMBUILDCALCULATOR_PREPARERECOMMENDLINEUPDATA_B_27_1_OFFSET UNITYSDK_OFFSET(0xF66F0D0)
#define RPG_CLIENT_TEAMBUILDCALCULATOR_PREPAREUNRELEASEDAVATARDATA_B_28_0_OFFSET UNITYSDK_OFFSET(0xF66F140)
#define RPG_CLIENT_TEAMBUILDCALCULATOR_PREPARETEAMBUILDRECIPE_B_30_0_OFFSET UNITYSDK_OFFSET(0xF66F150)

namespace RPG::Client {
namespace offsets {
struct TeamBuildCalculator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71234u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RecommendAvatarIDs = 0x10u;
    static constexpr ::std::size_t kField_m_TeamBuildBuilder = 0x18u;
    static constexpr ::std::size_t kField_m_UnreleasedAvatarIDs = 0x20u;
    static constexpr ::std::size_t kField_m_TeamBuildSynopsisBuilder = 0x28u;
    static constexpr ::std::size_t kField_m_TeamBuildCandidatePoolDict = 0x30u;
    static constexpr ::std::size_t kField_m_TeamBuildCandidateRecipeDict = 0x38u;
    static constexpr ::std::size_t kField_m_BigDataTeamBuildRecipeDict = 0x40u;
    static constexpr ::std::size_t kField_m_UnreleasedAvatarData = 0x48u;
    static constexpr ::std::size_t kField_m_ConfigTeamBuildRecipeDict = 0x50u;
    static constexpr ::std::size_t kField_m_RecommendLineups = 0x58u;
    static constexpr ::std::size_t kField_m_HasData = 0x60u;
    static constexpr ::std::size_t kField_m_MaxTeamBuildSynopsisCount = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF66EA40u;
    static constexpr ::std::uintptr_t kRva_get_MaxTeamBuildSynopsisCount = 0xF668D60u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xF668E60u;
    static constexpr int kSlot_Refresh = 4;
    static constexpr ::std::uintptr_t kRva_GetTeamBuilds = 0xF6694D0u;
    static constexpr int kSlot_GetTeamBuilds = 5;
    static constexpr ::std::uintptr_t kRva_GetTeamBuildAssociation = 0xF669870u;
    static constexpr int kSlot_GetTeamBuildAssociation = 6;
    static constexpr ::std::uintptr_t kRva_GetTeamBuildPrioritizedAssociation = 0xF66A6F0u;
    static constexpr int kSlot_GetTeamBuildPrioritizedAssociation = 7;
    static constexpr ::std::uintptr_t kRva_GetTeamBuildCandidatePoolAssociation = 0xF66AAF0u;
    static constexpr int kSlot_GetTeamBuildCandidatePoolAssociation = 8;
    static constexpr ::std::uintptr_t kRva_m_FillWithMainAvatars = 0xF66A800u;
    static constexpr ::std::uintptr_t kRva_m_FillWithAlternativeAvatars = 0xF66A9C0u;
    static constexpr ::std::uintptr_t kRva_m_FillTeamBuildResults = 0xF66ADE0u;
    static constexpr ::std::uintptr_t kRva_m_EnsureResultCount = 0xF66A620u;
    static constexpr ::std::uintptr_t kRva_m_GetCandidatePools = 0xF66A2A0u;
    static constexpr ::std::uintptr_t kRva_GetTeamBuildSynopsis = 0xF66B7F0u;
    static constexpr ::std::uintptr_t kRva_CheckDataIsValid = 0xF66CA30u;
    static constexpr ::std::uintptr_t kRva_m_PrepareRecommendLineupData = 0xF669170u;
    static constexpr ::std::uintptr_t kRva_m_PrepareUnreleasedAvatarData = 0xF669350u;
    static constexpr ::std::uintptr_t kRva_m_ClearData = 0xF669070u;
    static constexpr ::std::uintptr_t kRva_m_PrepareTeamBuildRecipe = 0xF66CB80u;
    static constexpr ::std::uintptr_t kRva_m_BuildTeamBuildRecipes = 0xF66CD30u;
    static constexpr ::std::uintptr_t kRva_m_BuildTeamBuildRecipeFromConfig = 0xF66CFA0u;
    static constexpr ::std::uintptr_t kRva_m_BuildTeamBuildCandidatePoolFromConfig = 0xF66D230u;
    static constexpr ::std::uintptr_t kRva_m_CheckHasUnreleasedAvatarChanged = 0xF66CE50u;
    static constexpr ::std::uintptr_t kRva_m_UpdateUnreleasedAvatarIDs = 0xF66CEC0u;
    static constexpr ::std::uintptr_t kRva_m_BuildTeamBuildRecipeFromBigData = 0xF66D4B0u;
    static constexpr ::std::uintptr_t kRva_m_AddTeamBuildRecipe = 0xF66DEF0u;
    static constexpr ::std::uintptr_t kRva_m_GetUsingTeamBuildRecipe = 0xF6697B0u;
    static constexpr ::std::uintptr_t kRva_m_TryGetTeammateAvatarID = 0xF66BC50u;
    static constexpr ::std::uintptr_t kRva_m_HasAvatarChecker = 0xF66E940u;
    static constexpr ::std::uintptr_t kRva_m_TrueChecker = 0xF66EA00u;
    static constexpr ::std::uintptr_t kRva_m_GetTeamBuildCandidatePoolAssociation_b_u_19_0 = 0xF66ECE0u;
    static constexpr ::std::uintptr_t kRva_m_GetTeamBuildSynopsis_b_u_25_0 = 0xF66ED10u;
    static constexpr ::std::uintptr_t kRva_u_u_PrepareRecommendLineupData_b_u_27_0 = 0xF66ED90u;
    static constexpr ::std::uintptr_t kRva_u_u_PrepareRecommendLineupData_b_u_27_1 = 0xF66F0D0u;
    static constexpr ::std::uintptr_t kRva_u_u_PrepareUnreleasedAvatarData_b_u_28_0 = 0xF66F140u;
    static constexpr ::std::uintptr_t kRva_u_u_PrepareTeamBuildRecipe_b_u_30_0 = 0xF66F150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamBuildCalculator_TypeDefinitionIndex = 71234u;
#pragma pack(push, 1)
class TeamBuildCalculator : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::TeamBuildCalculator__u_u_O;
    using u_u_c = ::RPG::Client::TeamBuildCalculator__u_u_c;
    using u_u_c_u_DisplayClass21_0 = ::RPG::Client::TeamBuildCalculator__u_u_c_u_DisplayClass21_0;
    ::Il2CppObject* m_RecommendAvatarIDs; // 0x10
    ::AMMDOPEDNJF* m_TeamBuildBuilder; // 0x18
    ::Il2CppObject* m_UnreleasedAvatarIDs; // 0x20
    ::MDNBBCOBGPH* m_TeamBuildSynopsisBuilder; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::LLCICCEMLIO*>* m_TeamBuildCandidatePoolDict; // 0x30
    ::Il2CppDictionary<::LICGOGNGGID, ::LPFCCHDGOFB*>* m_TeamBuildCandidateRecipeDict; // 0x38
    ::Il2CppDictionary<::LICGOGNGGID, ::RPG::Client::TeamBuildRecipe*>* m_BigDataTeamBuildRecipeDict; // 0x40
    ::IFCDCCJEJKD* m_UnreleasedAvatarData; // 0x48
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::TeamBuildRecipe*>*>* m_ConfigTeamBuildRecipeDict; // 0x50
    ::Il2CppList<::KOBGMGHMCLF*>* m_RecommendLineups; // 0x58
    ::System::Boolean m_HasData; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::std::uint8_t m_MaxTeamBuildSynopsisCount[0x8]; // 0x64 (opaque: System.Nullable<System.Int32>)
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF66EA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDCALCULATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDCALCULATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxTeamBuildSynopsisCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxTeamBuildSynopsisCount { static constexpr ::std::uintptr_t rva = 0xF668D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxTeamBuildSynopsisCount"; using Fn = Fn_get_MaxTeamBuildSynopsisCount; };
    ::System::Int32 get_MaxTeamBuildSynopsisCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDCALCULATOR_GET_MAXTEAMBUILDSYNOPSISCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDCALCULATOR_GET_MAXTEAMBUILDSYNOPSISCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Refresh = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xF668E60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::RPG::Client::Promises::IPromise* Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDCALCULATOR_REFRESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDCALCULATOR_REFRESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_Refresh() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetTeamBuilds = ::Il2CppList<::RPG::Client::TeamBuild*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTeamBuilds { static constexpr ::std::uintptr_t rva = 0xF6694D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetTeamBuilds"; using Fn = Fn_GetTeamBuilds; };
    ::Il2CppList<::RPG::Client::TeamBuild*>* GetTeamBuilds(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDCALCULATOR_GETTEAMBUILDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TeamBuild*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDCALCULATOR_GETTEAMBUILDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::TeamBuild*>* CallVirtual_GetTeamBuilds(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::TeamBuild*>*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetTeamBuildAssociation = ::Il2CppList<::RPG::Client::TeamBuildSynopsis*>* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetTeamBuildAssociation { static constexpr ::std::uintptr_t rva = 0xF669870u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetTeamBuildAssociation"; using Fn = Fn_GetTeamBuildAssociation; };
    ::Il2CppList<::RPG::Client::TeamBuildSynopsis*>* GetTeamBuildAssociation(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDCALCULATOR_GETTEAMBUILDASSOCIATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TeamBuildSynopsis*>* (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDCALCULATOR_GETTEAMBUILDASSOCIATION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::TeamBuildSynopsis*>* CallVirtual_GetTeamBuildAssociation(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Boolean a3, ::System::Boolean a4) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::TeamBuildSynopsis*>*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3, a4);
    }
    using Fn_GetTeamBuildPrioritizedAssociation = ::Il2CppList<::RPG::Client::TeamBuildSynopsis*>* (*)(void*, ::System::Int32, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetTeamBuildPrioritizedAssociation { static constexpr ::std::uintptr_t rva = 0xF66A6F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetTeamBuildPrioritizedAssociation"; using Fn = Fn_GetTeamBuildPrioritizedAssociation; };
    ::Il2CppList<::RPG::Client::TeamBuildSynopsis*>* GetTeamBuildPrioritizedAssociation(::System::Int32 a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDCALCULATOR_GETTEAMBUILDPRIORITIZEDASSOCIATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TeamBuildSynopsis*>* (*)(void*, ::System::Int32, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDCALCULATOR_GETTEAMBUILDPRIORITIZEDASSOCIATION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::TeamBuildSynopsis*>* CallVirtual_GetTeamBuildPrioritizedAssociation(::System::Int32 a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::System::Boolean a4) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::TeamBuildSynopsis*>*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3, a4);
    }
    using Fn_GetTeamBuildCandidatePoolAssociation = ::Il2CppList<::RPG::Client::TeamBuildSynopsis*>* (*)(void*, ::System::Int32, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetTeamBuildCandidatePoolAssociation { static constexpr ::std::uintptr_t rva = 0xF66AAF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetTeamBuildCandidatePoolAssociation"; using Fn = Fn_GetTeamBuildCandidatePoolAssociation; };
    ::Il2CppList<::RPG::Client::TeamBuildSynopsis*>* GetTeamBuildCandidatePoolAssociation(::System::Int32 a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::System::Boolean a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDCALCULATOR_GETTEAMBUILDCANDIDATEPOOLASSOCIATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TeamBuildSynopsis*>* (*)(void*, ::System::Int32, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDCALCULATOR_GETTEAMBUILDCANDIDATEPOOLASSOCIATION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::TeamBuildSynopsis*>* CallVirtual_GetTeamBuildCandidatePoolAssociation(::System::Int32 a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::System::Boolean a4, ::Il2CppObject* a5) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::TeamBuildSynopsis*>*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3, a4, a5);
    }
    using Fn_m_FillWithMainAvatars = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TeamBuildSynopsis*>*, ::System::Int32, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_FillWithMainAvatars { static constexpr ::std::uintptr_t rva = 0xF66A800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FillWithMainAvatars"; using Fn = Fn_m_FillWithMainAvatars; };
    ::System::Void m_FillWithMainAvatars(::Il2CppList<::RPG::Client::TeamBuildSynopsis*>* a1, ::System::Int32 a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDCALCULATOR_FILLWITHMAINAVATARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TeamBuildSynopsis*>*, ::System::Int32, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDCALCULATOR_FILLWITHMAINAVATARS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_m_FillWithAlternativeAvatars = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TeamBuildSynopsis*>*, ::System::Int32, ::System::Int32, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_FillWithAlternativeAvatars { static constexpr ::std::uintptr_t rva = 0xF66A9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FillWithAlternativeAvatars"; using Fn = Fn_m_FillWithAlternativeAvatars; };
    ::System::Void m_FillWithAlternativeAvatars(::Il2CppList<::RPG::Client::TeamBuildSynopsis*>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppObject* a4, ::Il2CppObject* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDCALCULATOR_FILLWITHALTERNATIVEAVATARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TeamBuildSynopsis*>*, ::System::Int32, ::System::Int32, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDCALCULATOR_FILLWITHALTERNATIVEAVATARS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_m_FillTeamBuildResults = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TeamBuildSynopsis*>*, ::System::Int32, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_FillTeamBuildResults { static constexpr ::std::uintptr_t rva = 0xF66ADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FillTeamBuildResults"; using Fn = Fn_m_FillTeamBuildResults; };
    ::System::Void m_FillTeamBuildResults(::Il2CppList<::RPG::Client::TeamBuildSynopsis*>* a1, ::System::Int32 a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::System::Boolean a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDCALCULATOR_FILLTEAMBUILDRESULTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TeamBuildSynopsis*>*, ::System::Int32, ::Il2CppObject*, ::Il2CppObject*, ::System::Boolean, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDCALCULATOR_FILLTEAMBUILDRESULTS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_m_EnsureResultCount = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TeamBuildSynopsis*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_EnsureResultCount { static constexpr ::std::uintptr_t rva = 0xF66A620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnsureResultCount"; using Fn = Fn_m_EnsureResultCount; };
    ::System::Void m_EnsureResultCount(::Il2CppList<::RPG::Client::TeamBuildSynopsis*>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDCALCULATOR_ENSURERESULTCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TeamBuildSynopsis*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDCALCULATOR_ENSURERESULTCOUNT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetCandidatePools = ::Il2CppList<::Il2CppList<::LLCICCEMLIO*>*>* (*)(void*, ::RPG::Client::TeamBuildRecipe*, const ::MethodInfo*);
    struct Hook_m_GetCandidatePools { static constexpr ::std::uintptr_t rva = 0xF66A2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCandidatePools"; using Fn = Fn_m_GetCandidatePools; };
    ::Il2CppList<::Il2CppList<::LLCICCEMLIO*>*>* m_GetCandidatePools(::RPG::Client::TeamBuildRecipe* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDCALCULATOR_GETCANDIDATEPOOLS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppList<::LLCICCEMLIO*>*>* (*)(void*, ::RPG::Client::TeamBuildRecipe*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDCALCULATOR_GETCANDIDATEPOOLS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTeamBuildSynopsis = ::RPG::Client::TeamBuildSynopsis* (*)(void*, ::RPG::Client::TeamBuild*, const ::MethodInfo*);
    struct Hook_GetTeamBuildSynopsis { static constexpr ::std::uintptr_t rva = 0xF66B7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTeamBuildSynopsis"; using Fn = Fn_GetTeamBuildSynopsis; };
    ::RPG::Client::TeamBuildSynopsis* GetTeamBuildSynopsis(::RPG::Client::TeamBuild* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDCALCULATOR_GETTEAMBUILDSYNOPSIS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamBuildSynopsis* (*)(void*, ::RPG::Client::TeamBuild*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDCALCULATOR_GETTEAMBUILDSYNOPSIS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckDataIsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckDataIsValid { static constexpr ::std::uintptr_t rva = 0xF66CA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckDataIsValid"; using Fn = Fn_CheckDataIsValid; };
    ::System::Boolean CheckDataIsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDCALCULATOR_CHECKDATAISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDCALCULATOR_CHECKDATAISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PrepareRecommendLineupData = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareRecommendLineupData { static constexpr ::std::uintptr_t rva = 0xF669170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrepareRecommendLineupData"; using Fn = Fn_m_PrepareRecommendLineupData; };
    ::RPG::Client::Promises::IPromise* m_PrepareRecommendLineupData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDCALCULATOR_PREPARERECOMMENDLINEUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDCALCULATOR_PREPARERECOMMENDLINEUPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PrepareUnreleasedAvatarData = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareUnreleasedAvatarData { static constexpr ::std::uintptr_t rva = 0xF669350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrepareUnreleasedAvatarData"; using Fn = Fn_m_PrepareUnreleasedAvatarData; };
    ::RPG::Client::Promises::IPromise* m_PrepareUnreleasedAvatarData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDCALCULATOR_PREPAREUNRELEASEDAVATARDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDCALCULATOR_PREPAREUNRELEASEDAVATARDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearData { static constexpr ::std::uintptr_t rva = 0xF669070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearData"; using Fn = Fn_m_ClearData; };
    ::System::Void m_ClearData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDCALCULATOR_CLEARDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDCALCULATOR_CLEARDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PrepareTeamBuildRecipe = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareTeamBuildRecipe { static constexpr ::std::uintptr_t rva = 0xF66CB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrepareTeamBuildRecipe"; using Fn = Fn_m_PrepareTeamBuildRecipe; };
    ::RPG::Client::Promises::IPromise* m_PrepareTeamBuildRecipe(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDCALCULATOR_PREPARETEAMBUILDRECIPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDCALCULATOR_PREPARETEAMBUILDRECIPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildTeamBuildRecipes = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildTeamBuildRecipes { static constexpr ::std::uintptr_t rva = 0xF66CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildTeamBuildRecipes"; using Fn = Fn_m_BuildTeamBuildRecipes; };
    ::RPG::Client::Promises::IPromise* m_BuildTeamBuildRecipes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDCALCULATOR_BUILDTEAMBUILDRECIPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDCALCULATOR_BUILDTEAMBUILDRECIPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildTeamBuildRecipeFromConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildTeamBuildRecipeFromConfig { static constexpr ::std::uintptr_t rva = 0xF66CFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildTeamBuildRecipeFromConfig"; using Fn = Fn_m_BuildTeamBuildRecipeFromConfig; };
    ::System::Void m_BuildTeamBuildRecipeFromConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDCALCULATOR_BUILDTEAMBUILDRECIPEFROMCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDCALCULATOR_BUILDTEAMBUILDRECIPEFROMCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildTeamBuildCandidatePoolFromConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildTeamBuildCandidatePoolFromConfig { static constexpr ::std::uintptr_t rva = 0xF66D230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildTeamBuildCandidatePoolFromConfig"; using Fn = Fn_m_BuildTeamBuildCandidatePoolFromConfig; };
    ::System::Void m_BuildTeamBuildCandidatePoolFromConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDCALCULATOR_BUILDTEAMBUILDCANDIDATEPOOLFROMCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDCALCULATOR_BUILDTEAMBUILDCANDIDATEPOOLFROMCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckHasUnreleasedAvatarChanged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckHasUnreleasedAvatarChanged { static constexpr ::std::uintptr_t rva = 0xF66CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckHasUnreleasedAvatarChanged"; using Fn = Fn_m_CheckHasUnreleasedAvatarChanged; };
    ::System::Boolean m_CheckHasUnreleasedAvatarChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDCALCULATOR_CHECKHASUNRELEASEDAVATARCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDCALCULATOR_CHECKHASUNRELEASEDAVATARCHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateUnreleasedAvatarIDs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateUnreleasedAvatarIDs { static constexpr ::std::uintptr_t rva = 0xF66CEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateUnreleasedAvatarIDs"; using Fn = Fn_m_UpdateUnreleasedAvatarIDs; };
    ::System::Void m_UpdateUnreleasedAvatarIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDCALCULATOR_UPDATEUNRELEASEDAVATARIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDCALCULATOR_UPDATEUNRELEASEDAVATARIDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildTeamBuildRecipeFromBigData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildTeamBuildRecipeFromBigData { static constexpr ::std::uintptr_t rva = 0xF66D4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildTeamBuildRecipeFromBigData"; using Fn = Fn_m_BuildTeamBuildRecipeFromBigData; };
    ::System::Void m_BuildTeamBuildRecipeFromBigData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDCALCULATOR_BUILDTEAMBUILDRECIPEFROMBIGDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDCALCULATOR_BUILDTEAMBUILDRECIPEFROMBIGDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddTeamBuildRecipe = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::TeamBuildRecipe*>*>*, ::RPG::Client::TeamBuildRecipe*, const ::MethodInfo*);
    struct Hook_m_AddTeamBuildRecipe { static constexpr ::std::uintptr_t rva = 0xF66DEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddTeamBuildRecipe"; using Fn = Fn_m_AddTeamBuildRecipe; };
    ::System::Void m_AddTeamBuildRecipe(::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::TeamBuildRecipe*>*>* a1, ::RPG::Client::TeamBuildRecipe* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDCALCULATOR_ADDTEAMBUILDRECIPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::TeamBuildRecipe*>*>*, ::RPG::Client::TeamBuildRecipe*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDCALCULATOR_ADDTEAMBUILDRECIPE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetUsingTeamBuildRecipe = ::RPG::Client::TeamBuildRecipe* (*)(void*, ::RPG::Client::TeamBuildRecipe*, const ::MethodInfo*);
    struct Hook_m_GetUsingTeamBuildRecipe { static constexpr ::std::uintptr_t rva = 0xF6697B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetUsingTeamBuildRecipe"; using Fn = Fn_m_GetUsingTeamBuildRecipe; };
    ::RPG::Client::TeamBuildRecipe* m_GetUsingTeamBuildRecipe(::RPG::Client::TeamBuildRecipe* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDCALCULATOR_GETUSINGTEAMBUILDRECIPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TeamBuildRecipe* (*)(void*, ::RPG::Client::TeamBuildRecipe*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDCALCULATOR_GETUSINGTEAMBUILDRECIPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryGetTeammateAvatarID = ::System::Boolean (*)(::RPG::Client::TeamBuildUnit*, ::Il2CppObject*, ::Il2CppList<::LLCICCEMLIO*>*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_m_TryGetTeammateAvatarID { static constexpr ::std::uintptr_t rva = 0xF66BC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetTeammateAvatarID"; using Fn = Fn_m_TryGetTeammateAvatarID; };
    static ::System::Boolean m_TryGetTeammateAvatarID(::RPG::Client::TeamBuildUnit* a1, ::Il2CppObject* a2, ::Il2CppList<::LLCICCEMLIO*>* a3, ::System::UInt32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDCALCULATOR_TRYGETTEAMMATEAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::TeamBuildUnit*, ::Il2CppObject*, ::Il2CppList<::LLCICCEMLIO*>*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDCALCULATOR_TRYGETTEAMMATEAVATARID_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_HasAvatarChecker = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_HasAvatarChecker { static constexpr ::std::uintptr_t rva = 0xF66E940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasAvatarChecker"; using Fn = Fn_m_HasAvatarChecker; };
    static ::System::Boolean m_HasAvatarChecker(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDCALCULATOR_HASAVATARCHECKER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDCALCULATOR_HASAVATARCHECKER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_TrueChecker = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TrueChecker { static constexpr ::std::uintptr_t rva = 0xF66EA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TrueChecker"; using Fn = Fn_m_TrueChecker; };
    static ::System::Boolean m_TrueChecker(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDCALCULATOR_TRUECHECKER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDCALCULATOR_TRUECHECKER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetTeamBuildCandidatePoolAssociation_b_u_19_0 = ::System::Void (*)(void*, ::MDNBBCOBGPH*, const ::MethodInfo*);
    struct Hook_m_GetTeamBuildCandidatePoolAssociation_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0xF66ECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetTeamBuildCandidatePoolAssociation>b__19_0"; using Fn = Fn_m_GetTeamBuildCandidatePoolAssociation_b_u_19_0; };
    ::System::Void m_GetTeamBuildCandidatePoolAssociation_b_u_19_0(::MDNBBCOBGPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDCALCULATOR_GETTEAMBUILDCANDIDATEPOOLASSOCIATION_B_19_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MDNBBCOBGPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDCALCULATOR_GETTEAMBUILDCANDIDATEPOOLASSOCIATION_B_19_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTeamBuildSynopsis_b_u_25_0 = ::LLCICCEMLIO* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetTeamBuildSynopsis_b_u_25_0 { static constexpr ::std::uintptr_t rva = 0xF66ED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetTeamBuildSynopsis>b__25_0"; using Fn = Fn_m_GetTeamBuildSynopsis_b_u_25_0; };
    ::LLCICCEMLIO* m_GetTeamBuildSynopsis_b_u_25_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDCALCULATOR_GETTEAMBUILDSYNOPSIS_B_25_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LLCICCEMLIO* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDCALCULATOR_GETTEAMBUILDSYNOPSIS_B_25_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_PrepareRecommendLineupData_b_u_27_0 = ::System::Void (*)(void*, ::EJEDKALMMNP*, const ::MethodInfo*);
    struct Hook_u_u_PrepareRecommendLineupData_b_u_27_0 { static constexpr ::std::uintptr_t rva = 0xF66ED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PrepareRecommendLineupData>b__27_0"; using Fn = Fn_u_u_PrepareRecommendLineupData_b_u_27_0; };
    ::System::Void u_u_PrepareRecommendLineupData_b_u_27_0(::EJEDKALMMNP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDCALCULATOR_PREPARERECOMMENDLINEUPDATA_B_27_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EJEDKALMMNP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDCALCULATOR_PREPARERECOMMENDLINEUPDATA_B_27_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_PrepareRecommendLineupData_b_u_27_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_u_u_PrepareRecommendLineupData_b_u_27_1 { static constexpr ::std::uintptr_t rva = 0xF66F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PrepareRecommendLineupData>b__27_1"; using Fn = Fn_u_u_PrepareRecommendLineupData_b_u_27_1; };
    ::System::Void u_u_PrepareRecommendLineupData_b_u_27_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDCALCULATOR_PREPARERECOMMENDLINEUPDATA_B_27_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDCALCULATOR_PREPARERECOMMENDLINEUPDATA_B_27_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_PrepareUnreleasedAvatarData_b_u_28_0 = ::System::Void (*)(void*, ::IFCDCCJEJKD*, const ::MethodInfo*);
    struct Hook_u_u_PrepareUnreleasedAvatarData_b_u_28_0 { static constexpr ::std::uintptr_t rva = 0xF66F140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PrepareUnreleasedAvatarData>b__28_0"; using Fn = Fn_u_u_PrepareUnreleasedAvatarData_b_u_28_0; };
    ::System::Void u_u_PrepareUnreleasedAvatarData_b_u_28_0(::IFCDCCJEJKD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDCALCULATOR_PREPAREUNRELEASEDAVATARDATA_B_28_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFCDCCJEJKD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDCALCULATOR_PREPAREUNRELEASEDAVATARDATA_B_28_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_PrepareTeamBuildRecipe_b_u_30_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_PrepareTeamBuildRecipe_b_u_30_0 { static constexpr ::std::uintptr_t rva = 0xF66F150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_PrepareTeamBuildRecipe>b__30_0"; using Fn = Fn_u_u_PrepareTeamBuildRecipe_b_u_30_0; };
    ::System::Void u_u_PrepareTeamBuildRecipe_b_u_30_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMBUILDCALCULATOR_PREPARETEAMBUILDRECIPE_B_30_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMBUILDCALCULATOR_PREPARETEAMBUILDRECIPE_B_30_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamBuildCalculator) == 0x70, "TeamBuildCalculator size mismatch");
static_assert(offsetof(TeamBuildCalculator, m_RecommendAvatarIDs) == 0x10, "TeamBuildCalculator.m_RecommendAvatarIDs offset mismatch");
static_assert(offsetof(TeamBuildCalculator, m_TeamBuildBuilder) == 0x18, "TeamBuildCalculator.m_TeamBuildBuilder offset mismatch");
static_assert(offsetof(TeamBuildCalculator, m_UnreleasedAvatarIDs) == 0x20, "TeamBuildCalculator.m_UnreleasedAvatarIDs offset mismatch");
static_assert(offsetof(TeamBuildCalculator, m_TeamBuildSynopsisBuilder) == 0x28, "TeamBuildCalculator.m_TeamBuildSynopsisBuilder offset mismatch");
static_assert(offsetof(TeamBuildCalculator, m_TeamBuildCandidatePoolDict) == 0x30, "TeamBuildCalculator.m_TeamBuildCandidatePoolDict offset mismatch");
static_assert(offsetof(TeamBuildCalculator, m_TeamBuildCandidateRecipeDict) == 0x38, "TeamBuildCalculator.m_TeamBuildCandidateRecipeDict offset mismatch");
static_assert(offsetof(TeamBuildCalculator, m_BigDataTeamBuildRecipeDict) == 0x40, "TeamBuildCalculator.m_BigDataTeamBuildRecipeDict offset mismatch");
static_assert(offsetof(TeamBuildCalculator, m_UnreleasedAvatarData) == 0x48, "TeamBuildCalculator.m_UnreleasedAvatarData offset mismatch");
static_assert(offsetof(TeamBuildCalculator, m_ConfigTeamBuildRecipeDict) == 0x50, "TeamBuildCalculator.m_ConfigTeamBuildRecipeDict offset mismatch");
static_assert(offsetof(TeamBuildCalculator, m_RecommendLineups) == 0x58, "TeamBuildCalculator.m_RecommendLineups offset mismatch");
static_assert(offsetof(TeamBuildCalculator, m_HasData) == 0x60, "TeamBuildCalculator.m_HasData offset mismatch");
static_assert(offsetof(TeamBuildCalculator, m_MaxTeamBuildSynopsisCount) == 0x64, "TeamBuildCalculator.m_MaxTeamBuildSynopsisCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
