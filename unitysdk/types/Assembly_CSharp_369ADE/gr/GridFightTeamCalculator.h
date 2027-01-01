#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE6564F0)
#define RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GET_STARSCORES_OFFSET UNITYSDK_OFFSET(0xE650720)
#define RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GET_COSTSCORES_OFFSET UNITYSDK_OFFSET(0xE6507F0)
#define RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GET_CARRYMARK_OFFSET UNITYSDK_OFFSET(0xE6508C0)
#define RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GET_NOCARRYMARK_OFFSET UNITYSDK_OFFSET(0xE6509D0)
#define RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GET_TRAITACTIVESCORES_OFFSET UNITYSDK_OFFSET(0xE650AE0)
#define RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GET_TRAITUNACTIVEDEFAULT_OFFSET UNITYSDK_OFFSET(0xE650BB0)
#define RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GET_TRAITTARGETSCORES_OFFSET UNITYSDK_OFFSET(0xE650CC0)
#define RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GET_TRAITTARGETDEFAULTSCORE_OFFSET UNITYSDK_OFFSET(0xE650D90)
#define RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GET_TRAITEMBLEMTARGETSCORES_OFFSET UNITYSDK_OFFSET(0xE650EA0)
#define RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GET_TRAITEMBLEMTARGETDEFAULTSCORE_OFFSET UNITYSDK_OFFSET(0xE650F70)
#define RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GET_OLDREFSCORERATIO_OFFSET UNITYSDK_OFFSET(0xE651080)
#define RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GET_OLDEXPIREDREFSCORERATIO_OFFSET UNITYSDK_OFFSET(0xE651190)
#define RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GET_ISINGAME_OFFSET UNITYSDK_OFFSET(0xE6512A0)
#define RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_CALCULATE_OFFSET UNITYSDK_OFFSET(0xE651390)
#define RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_CALCULATEROLESCORE_OFFSET UNITYSDK_OFFSET(0xE6516A0)
#define RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GETLEVELSCORE_OFFSET UNITYSDK_OFFSET(0xE656200)
#define RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GETSCOREBYINDEX_OFFSET UNITYSDK_OFFSET(0xE656410)
#define RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_CALCULATEEMBLEMSCORE_OFFSET UNITYSDK_OFFSET(0xE653910)
#define RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_CALCULATEAUGMENTPORTALSCORE_OFFSET UNITYSDK_OFFSET(0xE654990)

namespace RPG::Client {
namespace offsets {
struct GridFightTeamCalculator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67556u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6564F0u;
    static constexpr ::std::uintptr_t kRva_get_u_StarScores = 0xE650720u;
    static constexpr ::std::uintptr_t kRva_get_u_CostScores = 0xE6507F0u;
    static constexpr ::std::uintptr_t kRva_get_u_CarryMark = 0xE6508C0u;
    static constexpr ::std::uintptr_t kRva_get_u_NoCarryMark = 0xE6509D0u;
    static constexpr ::std::uintptr_t kRva_get_u_TraitActiveScores = 0xE650AE0u;
    static constexpr ::std::uintptr_t kRva_get_u_TraitUnactiveDefault = 0xE650BB0u;
    static constexpr ::std::uintptr_t kRva_get_u_TraitTargetScores = 0xE650CC0u;
    static constexpr ::std::uintptr_t kRva_get_u_TraitTargetDefaultScore = 0xE650D90u;
    static constexpr ::std::uintptr_t kRva_get_u_TraitEmblemTargetScores = 0xE650EA0u;
    static constexpr ::std::uintptr_t kRva_get_u_TraitEmblemTargetDefaultScore = 0xE650F70u;
    static constexpr ::std::uintptr_t kRva_get_u_OldRefScoreRatio = 0xE651080u;
    static constexpr ::std::uintptr_t kRva_get_u_OldExpiredRefScoreRatio = 0xE651190u;
    static constexpr ::std::uintptr_t kRva_get_u_IsInGame = 0xE6512A0u;
    static constexpr ::std::uintptr_t kRva_Calculate = 0xE651390u;
    static constexpr ::std::uintptr_t kRva_m_CalculateRoleScore = 0xE6516A0u;
    static constexpr ::std::uintptr_t kRva_m_GetLevelScore = 0xE656200u;
    static constexpr ::std::uintptr_t kRva_m_GetScoreByIndex = 0xE656410u;
    static constexpr ::std::uintptr_t kRva_m_CalculateEmblemScore = 0xE653910u;
    static constexpr ::std::uintptr_t kRva_m_CalculateAugmentPortalScore = 0xE654990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTeamCalculator_TypeDefinitionIndex = 67556u;
#pragma pack(push, 1)
class GridFightTeamCalculator : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightTeamCalculator__u_u_c;
    using u_u_c_u_DisplayClass27_0 = ::RPG::Client::GridFightTeamCalculator__u_u_c_u_DisplayClass27_0;
    using u_u_c_u_DisplayClass30_0 = ::RPG::Client::GridFightTeamCalculator__u_u_c_u_DisplayClass30_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6564F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_StarScores = ::Il2CppArray<::RPG::GameCore::DynamicValue*>* (*)(const ::MethodInfo*);
    struct Hook_get_u_StarScores { static constexpr ::std::uintptr_t rva = 0xE650720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__StarScores"; using Fn = Fn_get_u_StarScores; };
    static ::Il2CppArray<::RPG::GameCore::DynamicValue*>* get_u_StarScores(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GET_STARSCORES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::DynamicValue*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GET_STARSCORES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_CostScores = ::Il2CppArray<::RPG::GameCore::DynamicValue*>* (*)(const ::MethodInfo*);
    struct Hook_get_u_CostScores { static constexpr ::std::uintptr_t rva = 0xE6507F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CostScores"; using Fn = Fn_get_u_CostScores; };
    static ::Il2CppArray<::RPG::GameCore::DynamicValue*>* get_u_CostScores(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GET_COSTSCORES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::DynamicValue*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GET_COSTSCORES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_CarryMark = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_u_CarryMark { static constexpr ::std::uintptr_t rva = 0xE6508C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CarryMark"; using Fn = Fn_get_u_CarryMark; };
    static ::System::Single get_u_CarryMark(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GET_CARRYMARK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GET_CARRYMARK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_NoCarryMark = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_u_NoCarryMark { static constexpr ::std::uintptr_t rva = 0xE6509D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__NoCarryMark"; using Fn = Fn_get_u_NoCarryMark; };
    static ::System::Single get_u_NoCarryMark(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GET_NOCARRYMARK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GET_NOCARRYMARK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_TraitActiveScores = ::Il2CppArray<::RPG::GameCore::DynamicValue*>* (*)(const ::MethodInfo*);
    struct Hook_get_u_TraitActiveScores { static constexpr ::std::uintptr_t rva = 0xE650AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__TraitActiveScores"; using Fn = Fn_get_u_TraitActiveScores; };
    static ::Il2CppArray<::RPG::GameCore::DynamicValue*>* get_u_TraitActiveScores(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GET_TRAITACTIVESCORES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::DynamicValue*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GET_TRAITACTIVESCORES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_TraitUnactiveDefault = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_u_TraitUnactiveDefault { static constexpr ::std::uintptr_t rva = 0xE650BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__TraitUnactiveDefault"; using Fn = Fn_get_u_TraitUnactiveDefault; };
    static ::System::Single get_u_TraitUnactiveDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GET_TRAITUNACTIVEDEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GET_TRAITUNACTIVEDEFAULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_TraitTargetScores = ::Il2CppArray<::RPG::GameCore::DynamicValue*>* (*)(const ::MethodInfo*);
    struct Hook_get_u_TraitTargetScores { static constexpr ::std::uintptr_t rva = 0xE650CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__TraitTargetScores"; using Fn = Fn_get_u_TraitTargetScores; };
    static ::Il2CppArray<::RPG::GameCore::DynamicValue*>* get_u_TraitTargetScores(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GET_TRAITTARGETSCORES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::DynamicValue*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GET_TRAITTARGETSCORES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_TraitTargetDefaultScore = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_u_TraitTargetDefaultScore { static constexpr ::std::uintptr_t rva = 0xE650D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__TraitTargetDefaultScore"; using Fn = Fn_get_u_TraitTargetDefaultScore; };
    static ::System::Single get_u_TraitTargetDefaultScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GET_TRAITTARGETDEFAULTSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GET_TRAITTARGETDEFAULTSCORE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_TraitEmblemTargetScores = ::Il2CppArray<::RPG::GameCore::DynamicValue*>* (*)(const ::MethodInfo*);
    struct Hook_get_u_TraitEmblemTargetScores { static constexpr ::std::uintptr_t rva = 0xE650EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__TraitEmblemTargetScores"; using Fn = Fn_get_u_TraitEmblemTargetScores; };
    static ::Il2CppArray<::RPG::GameCore::DynamicValue*>* get_u_TraitEmblemTargetScores(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GET_TRAITEMBLEMTARGETSCORES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::DynamicValue*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GET_TRAITEMBLEMTARGETSCORES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_TraitEmblemTargetDefaultScore = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_u_TraitEmblemTargetDefaultScore { static constexpr ::std::uintptr_t rva = 0xE650F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__TraitEmblemTargetDefaultScore"; using Fn = Fn_get_u_TraitEmblemTargetDefaultScore; };
    static ::System::Single get_u_TraitEmblemTargetDefaultScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GET_TRAITEMBLEMTARGETDEFAULTSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GET_TRAITEMBLEMTARGETDEFAULTSCORE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_OldRefScoreRatio = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_u_OldRefScoreRatio { static constexpr ::std::uintptr_t rva = 0xE651080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OldRefScoreRatio"; using Fn = Fn_get_u_OldRefScoreRatio; };
    static ::System::Single get_u_OldRefScoreRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GET_OLDREFSCORERATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GET_OLDREFSCORERATIO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_OldExpiredRefScoreRatio = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_u_OldExpiredRefScoreRatio { static constexpr ::std::uintptr_t rva = 0xE651190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OldExpiredRefScoreRatio"; using Fn = Fn_get_u_OldExpiredRefScoreRatio; };
    static ::System::Single get_u_OldExpiredRefScoreRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GET_OLDEXPIREDREFSCORERATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GET_OLDEXPIREDREFSCORERATIO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_u_IsInGame = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsInGame { static constexpr ::std::uintptr_t rva = 0xE6512A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsInGame"; using Fn = Fn_get_u_IsInGame; };
    ::System::Boolean get_u_IsInGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GET_ISINGAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GET_ISINGAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Calculate = ::System::Single (*)(void*, ::RPG::Client::GridFightGameRefData*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_Calculate { static constexpr ::std::uintptr_t rva = 0xE651390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Calculate"; using Fn = Fn_Calculate; };
    ::System::Single Calculate(::RPG::Client::GridFightGameRefData* a1, ::System::Text::StringBuilder* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_CALCULATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::Client::GridFightGameRefData*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_CALCULATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CalculateRoleScore = ::System::Single (*)(void*, ::RPG::Client::GridFightGameRefData*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_m_CalculateRoleScore { static constexpr ::std::uintptr_t rva = 0xE6516A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateRoleScore"; using Fn = Fn_m_CalculateRoleScore; };
    ::System::Single m_CalculateRoleScore(::RPG::Client::GridFightGameRefData* a1, ::System::Text::StringBuilder* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_CALCULATEROLESCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::Client::GridFightGameRefData*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_CALCULATEROLESCORE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetLevelScore = ::System::Single (*)(::Il2CppArray<::RPG::GameCore::DynamicValue*>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetLevelScore { static constexpr ::std::uintptr_t rva = 0xE656200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLevelScore"; using Fn = Fn_m_GetLevelScore; };
    static ::System::Single m_GetLevelScore(::Il2CppArray<::RPG::GameCore::DynamicValue*>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GETLEVELSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::Il2CppArray<::RPG::GameCore::DynamicValue*>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GETLEVELSCORE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_GetScoreByIndex = ::System::Single (*)(::Il2CppArray<::RPG::GameCore::DynamicValue*>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetScoreByIndex { static constexpr ::std::uintptr_t rva = 0xE656410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetScoreByIndex"; using Fn = Fn_m_GetScoreByIndex; };
    static ::System::Single m_GetScoreByIndex(::Il2CppArray<::RPG::GameCore::DynamicValue*>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GETSCOREBYINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::Il2CppArray<::RPG::GameCore::DynamicValue*>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_GETSCOREBYINDEX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CalculateEmblemScore = ::System::Single (*)(void*, ::RPG::Client::GridFightGameRefData*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_m_CalculateEmblemScore { static constexpr ::std::uintptr_t rva = 0xE653910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateEmblemScore"; using Fn = Fn_m_CalculateEmblemScore; };
    ::System::Single m_CalculateEmblemScore(::RPG::Client::GridFightGameRefData* a1, ::System::Text::StringBuilder* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_CALCULATEEMBLEMSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::Client::GridFightGameRefData*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_CALCULATEEMBLEMSCORE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CalculateAugmentPortalScore = ::System::Single (*)(void*, ::RPG::Client::GridFightGameRefData*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_m_CalculateAugmentPortalScore { static constexpr ::std::uintptr_t rva = 0xE654990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalculateAugmentPortalScore"; using Fn = Fn_m_CalculateAugmentPortalScore; };
    ::System::Single m_CalculateAugmentPortalScore(::RPG::Client::GridFightGameRefData* a1, ::System::Text::StringBuilder* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_CALCULATEAUGMENTPORTALSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::Client::GridFightGameRefData*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTEAMCALCULATOR_CALCULATEAUGMENTPORTALSCORE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTeamCalculator) == 0x10, "GridFightTeamCalculator size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
