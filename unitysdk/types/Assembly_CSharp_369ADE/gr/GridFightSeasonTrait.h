#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTSEASONTRAIT_CTOR_OFFSET UNITYSDK_OFFSET(0xE608CC0)
#define RPG_CLIENT_GRIDFIGHTSEASONTRAIT_GETTRAITCHALLENGES_OFFSET UNITYSDK_OFFSET(0xE60E650)
#define RPG_CLIENT_GRIDFIGHTSEASONTRAIT_CHECKHASANYTRAITQUESTFINISHEDBYTYPE_OFFSET UNITYSDK_OFFSET(0xE60E8F0)
#define RPG_CLIENT_GRIDFIGHTSEASONTRAIT_GETALLQUESTDATA_OFFSET UNITYSDK_OFFSET(0xE60EAE0)
#define RPG_CLIENT_GRIDFIGHTSEASONTRAIT_GETTRAITCONFIGS_OFFSET UNITYSDK_OFFSET(0xE60ECA0)
#define RPG_CLIENT_GRIDFIGHTSEASONTRAIT_GETTRAITCONFIGSWITHOUTCHECKCOMPLETED_OFFSET UNITYSDK_OFFSET(0xE60EEB0)
#define RPG_CLIENT_GRIDFIGHTSEASONTRAIT_TAKEALLQUESTREWARD_OFFSET UNITYSDK_OFFSET(0xE60F1F0)
#define RPG_CLIENT_GRIDFIGHTSEASONTRAIT_ANYQUESTFINISHED_OFFSET UNITYSDK_OFFSET(0xE60FA80)
#define RPG_CLIENT_GRIDFIGHTSEASONTRAIT_HASANYREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xE60FC70)
#define RPG_CLIENT_GRIDFIGHTSEASONTRAIT_GETFINISHRATIO_OFFSET UNITYSDK_OFFSET(0xE60FD90)
#define RPG_CLIENT_GRIDFIGHTSEASONTRAIT_ISALLQUESTGOT_OFFSET UNITYSDK_OFFSET(0xE60FF50)
#define RPG_CLIENT_GRIDFIGHTSEASONTRAIT_GETRELICCOUNT_OFFSET UNITYSDK_OFFSET(0xE610100)
#define RPG_CLIENT_GRIDFIGHTSEASONTRAIT_GETHAVEGOTTENRELICCOUNT_OFFSET UNITYSDK_OFFSET(0xE610280)
#define RPG_CLIENT_GRIDFIGHTSEASONTRAIT_GET_ALLRELICCOUNT_OFFSET UNITYSDK_OFFSET(0xE610400)
#define RPG_CLIENT_GRIDFIGHTSEASONTRAIT_GET_HAVEGOTTENRELICCOUNT_OFFSET UNITYSDK_OFFSET(0xE610450)

namespace RPG::Client {
namespace offsets {
struct GridFightSeasonTrait_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68506u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TraitChallenges = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE608CC0u;
    static constexpr ::std::uintptr_t kRva_GetTraitChallenges = 0xE60E650u;
    static constexpr ::std::uintptr_t kRva_CheckHasAnyTraitQuestFinishedByType = 0xE60E8F0u;
    static constexpr ::std::uintptr_t kRva_GetAllQuestData = 0xE60EAE0u;
    static constexpr ::std::uintptr_t kRva_GetTraitConfigs = 0xE60ECA0u;
    static constexpr ::std::uintptr_t kRva_GetTraitConfigsWithoutCheckCompleted = 0xE60EEB0u;
    static constexpr ::std::uintptr_t kRva_TakeAllQuestReward = 0xE60F1F0u;
    static constexpr ::std::uintptr_t kRva_AnyQuestFinished = 0xE60FA80u;
    static constexpr ::std::uintptr_t kRva_HasAnyRewardCanTake = 0xE60FC70u;
    static constexpr ::std::uintptr_t kRva_GetFinishRatio = 0xE60FD90u;
    static constexpr ::std::uintptr_t kRva_IsAllQuestGot = 0xE60FF50u;
    static constexpr ::std::uintptr_t kRva_m_GetRelicCount = 0xE610100u;
    static constexpr ::std::uintptr_t kRva_m_GetHaveGottenRelicCount = 0xE610280u;
    static constexpr ::std::uintptr_t kRva_get_AllRelicCount = 0xE610400u;
    static constexpr ::std::uintptr_t kRva_get_HaveGottenRelicCount = 0xE610450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSeasonTrait_TypeDefinitionIndex = 68506u;
#pragma pack(push, 1)
class GridFightSeasonTrait : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightSeasonTrait__u_u_c;
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::GridFightSeasonTrait__u_u_c_u_DisplayClass1_0;
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::GridFightSeasonTrait__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::GridFightSeasonTrait__u_u_c_u_DisplayClass5_0;
    ::Il2CppList<::RPG::Client::GridFightTraitChallenge*>* m_TraitChallenges; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE608CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONTRAIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONTRAIT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTraitChallenges = ::Il2CppList<::RPG::Client::GridFightTraitChallenge*>* (*)(void*, ::RPG::GameCore::GridFightTraitType, const ::MethodInfo*);
    struct Hook_GetTraitChallenges { static constexpr ::std::uintptr_t rva = 0xE60E650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTraitChallenges"; using Fn = Fn_GetTraitChallenges; };
    ::Il2CppList<::RPG::Client::GridFightTraitChallenge*>* GetTraitChallenges(::RPG::GameCore::GridFightTraitType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONTRAIT_GETTRAITCHALLENGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTraitChallenge*>* (*)(void*, ::RPG::GameCore::GridFightTraitType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONTRAIT_GETTRAITCHALLENGES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckHasAnyTraitQuestFinishedByType = ::System::Boolean (*)(void*, ::RPG::GameCore::GridFightTraitType, const ::MethodInfo*);
    struct Hook_CheckHasAnyTraitQuestFinishedByType { static constexpr ::std::uintptr_t rva = 0xE60E8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckHasAnyTraitQuestFinishedByType"; using Fn = Fn_CheckHasAnyTraitQuestFinishedByType; };
    ::System::Boolean CheckHasAnyTraitQuestFinishedByType(::RPG::GameCore::GridFightTraitType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONTRAIT_CHECKHASANYTRAITQUESTFINISHEDBYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GridFightTraitType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONTRAIT_CHECKHASANYTRAITQUESTFINISHEDBYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllQuestData = ::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllQuestData { static constexpr ::std::uintptr_t rva = 0xE60EAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllQuestData"; using Fn = Fn_GetAllQuestData; };
    ::Il2CppList<::RPG::Client::QuestData*>* GetAllQuestData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONTRAIT_GETALLQUESTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONTRAIT_GETALLQUESTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTraitConfigs = ::Il2CppList<::RPG::Client::GridFightTraitConfig*>* (*)(void*, ::RPG::GameCore::GridFightTraitType, const ::MethodInfo*);
    struct Hook_GetTraitConfigs { static constexpr ::std::uintptr_t rva = 0xE60ECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTraitConfigs"; using Fn = Fn_GetTraitConfigs; };
    ::Il2CppList<::RPG::Client::GridFightTraitConfig*>* GetTraitConfigs(::RPG::GameCore::GridFightTraitType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONTRAIT_GETTRAITCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTraitConfig*>* (*)(void*, ::RPG::GameCore::GridFightTraitType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONTRAIT_GETTRAITCONFIGS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTraitConfigsWithoutCheckCompleted = ::Il2CppList<::RPG::Client::GridFightTraitConfig*>* (*)(void*, ::RPG::GameCore::GridFightTraitType, const ::MethodInfo*);
    struct Hook_GetTraitConfigsWithoutCheckCompleted { static constexpr ::std::uintptr_t rva = 0xE60EEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTraitConfigsWithoutCheckCompleted"; using Fn = Fn_GetTraitConfigsWithoutCheckCompleted; };
    ::Il2CppList<::RPG::Client::GridFightTraitConfig*>* GetTraitConfigsWithoutCheckCompleted(::RPG::GameCore::GridFightTraitType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONTRAIT_GETTRAITCONFIGSWITHOUTCHECKCOMPLETED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTraitConfig*>* (*)(void*, ::RPG::GameCore::GridFightTraitType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONTRAIT_GETTRAITCONFIGSWITHOUTCHECKCOMPLETED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TakeAllQuestReward = ::System::Void (*)(void*, ::RPG::GameCore::GridFightTraitType, const ::MethodInfo*);
    struct Hook_TakeAllQuestReward { static constexpr ::std::uintptr_t rva = 0xE60F1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakeAllQuestReward"; using Fn = Fn_TakeAllQuestReward; };
    ::System::Void TakeAllQuestReward(::RPG::GameCore::GridFightTraitType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONTRAIT_TAKEALLQUESTREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightTraitType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONTRAIT_TAKEALLQUESTREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AnyQuestFinished = ::System::Boolean (*)(void*, ::RPG::GameCore::GridFightTraitType, const ::MethodInfo*);
    struct Hook_AnyQuestFinished { static constexpr ::std::uintptr_t rva = 0xE60FA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AnyQuestFinished"; using Fn = Fn_AnyQuestFinished; };
    ::System::Boolean AnyQuestFinished(::RPG::GameCore::GridFightTraitType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONTRAIT_ANYQUESTFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GridFightTraitType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONTRAIT_ANYQUESTFINISHED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasAnyRewardCanTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAnyRewardCanTake { static constexpr ::std::uintptr_t rva = 0xE60FC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAnyRewardCanTake"; using Fn = Fn_HasAnyRewardCanTake; };
    ::System::Boolean HasAnyRewardCanTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONTRAIT_HASANYREWARDCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONTRAIT_HASANYREWARDCANTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFinishRatio = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFinishRatio { static constexpr ::std::uintptr_t rva = 0xE60FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFinishRatio"; using Fn = Fn_GetFinishRatio; };
    ::System::Int32 GetFinishRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONTRAIT_GETFINISHRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONTRAIT_GETFINISHRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAllQuestGot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllQuestGot { static constexpr ::std::uintptr_t rva = 0xE60FF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllQuestGot"; using Fn = Fn_IsAllQuestGot; };
    ::System::Boolean IsAllQuestGot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONTRAIT_ISALLQUESTGOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONTRAIT_ISALLQUESTGOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRelicCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetRelicCount { static constexpr ::std::uintptr_t rva = 0xE610100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRelicCount"; using Fn = Fn_m_GetRelicCount; };
    ::System::Int32 m_GetRelicCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONTRAIT_GETRELICCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONTRAIT_GETRELICCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetHaveGottenRelicCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetHaveGottenRelicCount { static constexpr ::std::uintptr_t rva = 0xE610280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetHaveGottenRelicCount"; using Fn = Fn_m_GetHaveGottenRelicCount; };
    ::System::Int32 m_GetHaveGottenRelicCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONTRAIT_GETHAVEGOTTENRELICCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONTRAIT_GETHAVEGOTTENRELICCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllRelicCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllRelicCount { static constexpr ::std::uintptr_t rva = 0xE610400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllRelicCount"; using Fn = Fn_get_AllRelicCount; };
    ::System::Int32 get_AllRelicCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONTRAIT_GET_ALLRELICCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONTRAIT_GET_ALLRELICCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HaveGottenRelicCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HaveGottenRelicCount { static constexpr ::std::uintptr_t rva = 0xE610450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HaveGottenRelicCount"; using Fn = Fn_get_HaveGottenRelicCount; };
    ::System::Int32 get_HaveGottenRelicCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONTRAIT_GET_HAVEGOTTENRELICCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONTRAIT_GET_HAVEGOTTENRELICCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSeasonTrait) == 0x18, "GridFightSeasonTrait size mismatch");
static_assert(offsetof(GridFightSeasonTrait, m_TraitChallenges) == 0x10, "GridFightSeasonTrait.m_TraitChallenges offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
