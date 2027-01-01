#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_EVOLVEBUILDSKILL_CTOR_OFFSET UNITYSDK_OFFSET(0xE198D20)
#define RPG_CLIENT_EVOLVEBUILDSKILL_GET_ID_OFFSET UNITYSDK_OFFSET(0xE198E50)
#define RPG_CLIENT_EVOLVEBUILDSKILL_GET_MAZEBUFFID_OFFSET UNITYSDK_OFFSET(0xE198EA0)
#define RPG_CLIENT_EVOLVEBUILDSKILL_GET_PRICES_OFFSET UNITYSDK_OFFSET(0xE198EF0)
#define RPG_CLIENT_EVOLVEBUILDSKILL_GET_LEVELUPPRICE_OFFSET UNITYSDK_OFFSET(0xE198F00)
#define RPG_CLIENT_EVOLVEBUILDSKILL_GET_LEVELDOWNPRICE_OFFSET UNITYSDK_OFFSET(0xE199020)
#define RPG_CLIENT_EVOLVEBUILDSKILL_GET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xE198FD0)
#define RPG_CLIENT_EVOLVEBUILDSKILL_GET_SKILLTYPE_OFFSET UNITYSDK_OFFSET(0xE1990B0)
#define RPG_CLIENT_EVOLVEBUILDSKILL_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE199100)
#define RPG_CLIENT_EVOLVEBUILDSKILL_GET_BGPATH_OFFSET UNITYSDK_OFFSET(0xE199150)
#define RPG_CLIENT_EVOLVEBUILDSKILL_GET_CATEGORY_OFFSET UNITYSDK_OFFSET(0xE1991A0)
#define RPG_CLIENT_EVOLVEBUILDSKILL_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE199210)
#define RPG_CLIENT_EVOLVEBUILDSKILL_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE199280)
#define RPG_CLIENT_EVOLVEBUILDSKILL_GET_DESCPARAMS_OFFSET UNITYSDK_OFFSET(0xE1992F0)
#define RPG_CLIENT_EVOLVEBUILDSKILL_GET_SUMMARYTITLE_OFFSET UNITYSDK_OFFSET(0xE199340)
#define RPG_CLIENT_EVOLVEBUILDSKILL_GET_SUMMARYVALUEFORMAT_OFFSET UNITYSDK_OFFSET(0xE1993B0)
#define RPG_CLIENT_EVOLVEBUILDSKILL_GET_SEASON_OFFSET UNITYSDK_OFFSET(0xE199420)
#define RPG_CLIENT_EVOLVEBUILDSKILL_GET_SUMMARYVALUEPARAMS_OFFSET UNITYSDK_OFFSET(0xE199470)
#define RPG_CLIENT_EVOLVEBUILDSKILL_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xE199750)
#define RPG_CLIENT_EVOLVEBUILDSKILL_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xE199760)
#define RPG_CLIENT_EVOLVEBUILDSKILL_GET_ISRECOMMENDED_OFFSET UNITYSDK_OFFSET(0xE199770)
#define RPG_CLIENT_EVOLVEBUILDSKILL_SET_ISRECOMMENDED_OFFSET UNITYSDK_OFFSET(0xE199780)
#define RPG_CLIENT_EVOLVEBUILDSKILL_GET_RECOMMENDLEVEL_OFFSET UNITYSDK_OFFSET(0xE199790)
#define RPG_CLIENT_EVOLVEBUILDSKILL_SET_RECOMMENDLEVEL_OFFSET UNITYSDK_OFFSET(0xE1997A0)
#define RPG_CLIENT_EVOLVEBUILDSKILL_GET_ISLEVELRECOMMENDED_OFFSET UNITYSDK_OFFSET(0xE1997B0)
#define RPG_CLIENT_EVOLVEBUILDSKILL_GET_ISAVAILABLE_OFFSET UNITYSDK_OFFSET(0xE199810)
#define RPG_CLIENT_EVOLVEBUILDSKILL_ISRESETSKILL_OFFSET UNITYSDK_OFFSET(0xE199C20)
#define RPG_CLIENT_EVOLVEBUILDSKILL_ISREMOVESKILL_OFFSET UNITYSDK_OFFSET(0xE199D50)

namespace RPG::Client {
namespace offsets {
struct EvolveBuildSkill_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66432u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Prices_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Row = 0x18u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsRecommended_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_RecommendLevel_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE198D20u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE198E50u;
    static constexpr ::std::uintptr_t kRva_get_MazeBuffID = 0xE198EA0u;
    static constexpr ::std::uintptr_t kRva_get_Prices = 0xE198EF0u;
    static constexpr ::std::uintptr_t kRva_get_LevelUpPrice = 0xE198F00u;
    static constexpr ::std::uintptr_t kRva_get_LevelDownPrice = 0xE199020u;
    static constexpr ::std::uintptr_t kRva_get_MaxLevel = 0xE198FD0u;
    static constexpr ::std::uintptr_t kRva_get_SkillType = 0xE1990B0u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE199100u;
    static constexpr ::std::uintptr_t kRva_get_BgPath = 0xE199150u;
    static constexpr ::std::uintptr_t kRva_get_Category = 0xE1991A0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE199210u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE199280u;
    static constexpr ::std::uintptr_t kRva_get_DescParams = 0xE1992F0u;
    static constexpr ::std::uintptr_t kRva_get_SummaryTitle = 0xE199340u;
    static constexpr ::std::uintptr_t kRva_get_SummaryValueFormat = 0xE1993B0u;
    static constexpr ::std::uintptr_t kRva_get_Season = 0xE199420u;
    static constexpr ::std::uintptr_t kRva_get_SummaryValueParams = 0xE199470u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xE199750u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xE199760u;
    static constexpr ::std::uintptr_t kRva_get_IsRecommended = 0xE199770u;
    static constexpr ::std::uintptr_t kRva_set_IsRecommended = 0xE199780u;
    static constexpr ::std::uintptr_t kRva_get_RecommendLevel = 0xE199790u;
    static constexpr ::std::uintptr_t kRva_set_RecommendLevel = 0xE1997A0u;
    static constexpr ::std::uintptr_t kRva_get_IsLevelRecommended = 0xE1997B0u;
    static constexpr ::std::uintptr_t kRva_get_IsAvailable = 0xE199810u;
    static constexpr ::std::uintptr_t kRva_m_IsResetSkill = 0xE199C20u;
    static constexpr ::std::uintptr_t kRva_m_IsRemoveSkill = 0xE199D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildSkill_TypeDefinitionIndex = 66432u;
#pragma pack(push, 1)
class EvolveBuildSkill : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_Prices_k_u_BackingField; // 0x10
    ::RPG::GameCore::EvolveBuildShopRow* m_Row; // 0x18
    ::System::UInt32 m_Level_k_u_BackingField; // 0x20
    ::System::Boolean m_IsRecommended_k_u_BackingField; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::UInt32 m_RecommendLevel_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildShopRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE198D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::EvolveBuildShopRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSKILL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildShopRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSKILL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE198E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSKILL_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSKILL_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MazeBuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MazeBuffID { static constexpr ::std::uintptr_t rva = 0xE198EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MazeBuffID"; using Fn = Fn_get_MazeBuffID; };
    ::System::UInt32 get_MazeBuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSKILL_GET_MAZEBUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSKILL_GET_MAZEBUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Prices = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Prices { static constexpr ::std::uintptr_t rva = 0xE198EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Prices"; using Fn = Fn_get_Prices; };
    ::Il2CppList<::System::UInt32>* get_Prices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSKILL_GET_PRICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSKILL_GET_PRICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelUpPrice = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelUpPrice { static constexpr ::std::uintptr_t rva = 0xE198F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelUpPrice"; using Fn = Fn_get_LevelUpPrice; };
    ::System::UInt32 get_LevelUpPrice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSKILL_GET_LEVELUPPRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSKILL_GET_LEVELUPPRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelDownPrice = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelDownPrice { static constexpr ::std::uintptr_t rva = 0xE199020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelDownPrice"; using Fn = Fn_get_LevelDownPrice; };
    ::System::UInt32 get_LevelDownPrice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSKILL_GET_LEVELDOWNPRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSKILL_GET_LEVELDOWNPRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxLevel { static constexpr ::std::uintptr_t rva = 0xE198FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxLevel"; using Fn = Fn_get_MaxLevel; };
    ::System::UInt32 get_MaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSKILL_GET_MAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSKILL_GET_MAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillType = ::RPG::GameCore::EvolveBuildProtductType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillType { static constexpr ::std::uintptr_t rva = 0xE1990B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillType"; using Fn = Fn_get_SkillType; };
    ::RPG::GameCore::EvolveBuildProtductType get_SkillType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSKILL_GET_SKILLTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildProtductType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSKILL_GET_SKILLTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE199100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSKILL_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSKILL_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BgPath { static constexpr ::std::uintptr_t rva = 0xE199150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BgPath"; using Fn = Fn_get_BgPath; };
    ::System::String* get_BgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSKILL_GET_BGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSKILL_GET_BGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Category = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Category { static constexpr ::std::uintptr_t rva = 0xE1991A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Category"; using Fn = Fn_get_Category; };
    ::RPG::Client::TextID get_Category(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSKILL_GET_CATEGORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSKILL_GET_CATEGORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE199210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSKILL_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSKILL_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE199280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSKILL_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSKILL_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DescParams = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescParams { static constexpr ::std::uintptr_t rva = 0xE1992F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescParams"; using Fn = Fn_get_DescParams; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_DescParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSKILL_GET_DESCPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSKILL_GET_DESCPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SummaryTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SummaryTitle { static constexpr ::std::uintptr_t rva = 0xE199340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SummaryTitle"; using Fn = Fn_get_SummaryTitle; };
    ::RPG::Client::TextID get_SummaryTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSKILL_GET_SUMMARYTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSKILL_GET_SUMMARYTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SummaryValueFormat = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SummaryValueFormat { static constexpr ::std::uintptr_t rva = 0xE1993B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SummaryValueFormat"; using Fn = Fn_get_SummaryValueFormat; };
    ::RPG::Client::TextID get_SummaryValueFormat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSKILL_GET_SUMMARYVALUEFORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSKILL_GET_SUMMARYVALUEFORMAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Season = ::RPG::GameCore::EvolveBuildSeason (*)(void*, const ::MethodInfo*);
    struct Hook_get_Season { static constexpr ::std::uintptr_t rva = 0xE199420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Season"; using Fn = Fn_get_Season; };
    ::RPG::GameCore::EvolveBuildSeason get_Season(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSKILL_GET_SEASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildSeason (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSKILL_GET_SEASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SummaryValueParams = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SummaryValueParams { static constexpr ::std::uintptr_t rva = 0xE199470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SummaryValueParams"; using Fn = Fn_get_SummaryValueParams; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_SummaryValueParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSKILL_GET_SUMMARYVALUEPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSKILL_GET_SUMMARYVALUEPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xE199750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSKILL_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSKILL_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xE199760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSKILL_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSKILL_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsRecommended = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRecommended { static constexpr ::std::uintptr_t rva = 0xE199770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRecommended"; using Fn = Fn_get_IsRecommended; };
    ::System::Boolean get_IsRecommended(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSKILL_GET_ISRECOMMENDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSKILL_GET_ISRECOMMENDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRecommended = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRecommended { static constexpr ::std::uintptr_t rva = 0xE199780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRecommended"; using Fn = Fn_set_IsRecommended; };
    ::System::Void set_IsRecommended(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSKILL_SET_ISRECOMMENDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSKILL_SET_ISRECOMMENDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecommendLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendLevel { static constexpr ::std::uintptr_t rva = 0xE199790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendLevel"; using Fn = Fn_get_RecommendLevel; };
    ::System::UInt32 get_RecommendLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSKILL_GET_RECOMMENDLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSKILL_GET_RECOMMENDLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecommendLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RecommendLevel { static constexpr ::std::uintptr_t rva = 0xE1997A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecommendLevel"; using Fn = Fn_set_RecommendLevel; };
    ::System::Void set_RecommendLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSKILL_SET_RECOMMENDLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSKILL_SET_RECOMMENDLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLevelRecommended = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLevelRecommended { static constexpr ::std::uintptr_t rva = 0xE1997B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLevelRecommended"; using Fn = Fn_get_IsLevelRecommended; };
    ::System::Boolean get_IsLevelRecommended(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSKILL_GET_ISLEVELRECOMMENDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSKILL_GET_ISLEVELRECOMMENDED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAvailable { static constexpr ::std::uintptr_t rva = 0xE199810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAvailable"; using Fn = Fn_get_IsAvailable; };
    ::System::Boolean get_IsAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSKILL_GET_ISAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSKILL_GET_ISAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsResetSkill = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsResetSkill { static constexpr ::std::uintptr_t rva = 0xE199C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsResetSkill"; using Fn = Fn_m_IsResetSkill; };
    ::System::Boolean m_IsResetSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSKILL_ISRESETSKILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSKILL_ISRESETSKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsRemoveSkill = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsRemoveSkill { static constexpr ::std::uintptr_t rva = 0xE199D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsRemoveSkill"; using Fn = Fn_m_IsRemoveSkill; };
    ::System::Boolean m_IsRemoveSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDSKILL_ISREMOVESKILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDSKILL_ISREMOVESKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildSkill) == 0x30, "EvolveBuildSkill size mismatch");
static_assert(offsetof(EvolveBuildSkill, m_Prices_k_u_BackingField) == 0x10, "EvolveBuildSkill.m_Prices_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildSkill, m_Row) == 0x18, "EvolveBuildSkill.m_Row offset mismatch");
static_assert(offsetof(EvolveBuildSkill, m_Level_k_u_BackingField) == 0x20, "EvolveBuildSkill.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildSkill, m_IsRecommended_k_u_BackingField) == 0x24, "EvolveBuildSkill.m_IsRecommended_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildSkill, m_RecommendLevel_k_u_BackingField) == 0x28, "EvolveBuildSkill.m_RecommendLevel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
