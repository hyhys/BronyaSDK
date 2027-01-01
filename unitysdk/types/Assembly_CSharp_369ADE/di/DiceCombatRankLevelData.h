#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATRANKLEVELDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDEEAA80)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATRANKLEVELDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDEEAA90)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATRANKLEVELDATA_GET_DICERANKID_OFFSET UNITYSDK_OFFSET(0xDEEACB0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATRANKLEVELDATA_GET_RANKMAXSCORE_OFFSET UNITYSDK_OFFSET(0xDEEAF40)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATRANKLEVELDATA_GET_RANKMINSCORE_OFFSET UNITYSDK_OFFSET(0xDEEAF90)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATRANKLEVELDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xDEEAFD0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATRANKLEVELDATA_GET_ICONSMALLPATH_OFFSET UNITYSDK_OFFSET(0xDEDCBC0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATRANKLEVELDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xDEEB020)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATRANKLEVELDATA_GET_SPECIALRULEGROUPDATAS_OFFSET UNITYSDK_OFFSET(0xDEEB090)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATRANKLEVELDATA_GET_HASSPECIALRULE_OFFSET UNITYSDK_OFFSET(0xDEEB0D0)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatRankLevelData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79654u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SpecialRuleGroupDatas = 0x10u;
    static constexpr ::std::size_t kField_m_Row = 0x18u;
    static constexpr ::std::size_t kField_m_RankMinScore = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEEAA80u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDEEAA90u;
    static constexpr ::std::uintptr_t kRva_get_DiceRankID = 0xDEEACB0u;
    static constexpr ::std::uintptr_t kRva_get_RankMaxScore = 0xDEEAF40u;
    static constexpr ::std::uintptr_t kRva_get_RankMinScore = 0xDEEAF90u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xDEEAFD0u;
    static constexpr ::std::uintptr_t kRva_get_IconSmallPath = 0xDEDCBC0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xDEEB020u;
    static constexpr ::std::uintptr_t kRva_get_SpecialRuleGroupDatas = 0xDEEB090u;
    static constexpr ::std::uintptr_t kRva_get_HasSpecialRule = 0xDEEB0D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatRankLevelData_TypeDefinitionIndex = 79654u;
#pragma pack(push, 1)
class DiceCombatRankLevelData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatSpecialRuleGroupData*>* m_SpecialRuleGroupDatas; // 0x10
    ::RPG::GameCore::ActivityDiceCombatRankConfigRow* m_Row; // 0x18
    ::System::UInt32 m_RankMinScore; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEEAA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATRANKLEVELDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATRANKLEVELDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DiceCombat::DiceCombatRankLevelData* (*)(::RPG::GameCore::ActivityDiceCombatRankConfigRow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDEEAA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DiceCombat::DiceCombatRankLevelData* Create(::RPG::GameCore::ActivityDiceCombatRankConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATRANKLEVELDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatRankLevelData* (*)(::RPG::GameCore::ActivityDiceCombatRankConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATRANKLEVELDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_DiceRankID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceRankID { static constexpr ::std::uintptr_t rva = 0xDEEACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceRankID"; using Fn = Fn_get_DiceRankID; };
    ::System::UInt32 get_DiceRankID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATRANKLEVELDATA_GET_DICERANKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATRANKLEVELDATA_GET_DICERANKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RankMaxScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankMaxScore { static constexpr ::std::uintptr_t rva = 0xDEEAF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankMaxScore"; using Fn = Fn_get_RankMaxScore; };
    ::System::UInt32 get_RankMaxScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATRANKLEVELDATA_GET_RANKMAXSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATRANKLEVELDATA_GET_RANKMAXSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RankMinScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankMinScore { static constexpr ::std::uintptr_t rva = 0xDEEAF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankMinScore"; using Fn = Fn_get_RankMinScore; };
    ::System::UInt32 get_RankMinScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATRANKLEVELDATA_GET_RANKMINSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATRANKLEVELDATA_GET_RANKMINSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xDEEAFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATRANKLEVELDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATRANKLEVELDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconSmallPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconSmallPath { static constexpr ::std::uintptr_t rva = 0xDEDCBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconSmallPath"; using Fn = Fn_get_IconSmallPath; };
    ::System::String* get_IconSmallPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATRANKLEVELDATA_GET_ICONSMALLPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATRANKLEVELDATA_GET_ICONSMALLPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xDEEB020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATRANKLEVELDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATRANKLEVELDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialRuleGroupDatas = ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatSpecialRuleGroupData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialRuleGroupDatas { static constexpr ::std::uintptr_t rva = 0xDEEB090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialRuleGroupDatas"; using Fn = Fn_get_SpecialRuleGroupDatas; };
    ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatSpecialRuleGroupData*>* get_SpecialRuleGroupDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATRANKLEVELDATA_GET_SPECIALRULEGROUPDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::DiceCombat::DiceCombatSpecialRuleGroupData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATRANKLEVELDATA_GET_SPECIALRULEGROUPDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasSpecialRule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasSpecialRule { static constexpr ::std::uintptr_t rva = 0xDEEB0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasSpecialRule"; using Fn = Fn_get_HasSpecialRule; };
    ::System::Boolean get_HasSpecialRule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATRANKLEVELDATA_GET_HASSPECIALRULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATRANKLEVELDATA_GET_HASSPECIALRULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatRankLevelData) == 0x28, "DiceCombatRankLevelData size mismatch");
static_assert(offsetof(DiceCombatRankLevelData, m_SpecialRuleGroupDatas) == 0x10, "DiceCombatRankLevelData.m_SpecialRuleGroupDatas offset mismatch");
static_assert(offsetof(DiceCombatRankLevelData, m_Row) == 0x18, "DiceCombatRankLevelData.m_Row offset mismatch");
static_assert(offsetof(DiceCombatRankLevelData, m_RankMinScore) == 0x20, "DiceCombatRankLevelData.m_RankMinScore offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
