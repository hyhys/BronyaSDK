#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CAKERACECATDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDBA6080)
#define RPG_CLIENT_CAKERACECATDATAITEM_GET_ROW_OFFSET UNITYSDK_OFFSET(0xDBA54A0)
#define RPG_CLIENT_CAKERACECATDATAITEM_GET_CATID_OFFSET UNITYSDK_OFFSET(0xDBA5500)
#define RPG_CLIENT_CAKERACECATDATAITEM_GET_CATNAME_OFFSET UNITYSDK_OFFSET(0xDBA5510)
#define RPG_CLIENT_CAKERACECATDATAITEM_GET_CATICONPATH_OFFSET UNITYSDK_OFFSET(0xDBA55F0)
#define RPG_CLIENT_CAKERACECATDATAITEM_GET_CATMIDDLEICONPATH_OFFSET UNITYSDK_OFFSET(0xDBA56A0)
#define RPG_CLIENT_CAKERACECATDATAITEM_GET_CATMINIICONPATH_OFFSET UNITYSDK_OFFSET(0xDBA5750)
#define RPG_CLIENT_CAKERACECATDATAITEM_GET_MATERIALPATH_OFFSET UNITYSDK_OFFSET(0xDBA5800)
#define RPG_CLIENT_CAKERACECATDATAITEM_GET_CATPERSONALITYTITLE_OFFSET UNITYSDK_OFFSET(0xDBA58B0)
#define RPG_CLIENT_CAKERACECATDATAITEM_GET_CATPERSONALITYDESC_OFFSET UNITYSDK_OFFSET(0xDBA5990)
#define RPG_CLIENT_CAKERACECATDATAITEM_GET_CATSKILLTITLE_OFFSET UNITYSDK_OFFSET(0xDBA5A70)
#define RPG_CLIENT_CAKERACECATDATAITEM_GET_CATSKILLDESC_OFFSET UNITYSDK_OFFSET(0xDBA5B50)
#define RPG_CLIENT_CAKERACECATDATAITEM_GET_CATTIPS_OFFSET UNITYSDK_OFFSET(0xDBA5C30)
#define RPG_CLIENT_CAKERACECATDATAITEM_GET_STARTPERFORMANCEIDLIST_OFFSET UNITYSDK_OFFSET(0xDBA5D10)
#define RPG_CLIENT_CAKERACECATDATAITEM_GET_BETPERFORMANCEIDLIST_OFFSET UNITYSDK_OFFSET(0xDBA5DC0)
#define RPG_CLIENT_CAKERACECATDATAITEM_GET_CHAMPIONPERFORMANCEIDLIST_OFFSET UNITYSDK_OFFSET(0xDBA5E70)
#define RPG_CLIENT_CAKERACECATDATAITEM_GET_RUNNERUPPERFORMANCEIDLIST_OFFSET UNITYSDK_OFFSET(0xDBA5F20)
#define RPG_CLIENT_CAKERACECATDATAITEM_GET_TITLEPERFORMANCEIDLIST_OFFSET UNITYSDK_OFFSET(0xDBA5FD0)
#define RPG_CLIENT_CAKERACECATDATAITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xDB8D5E0)
#define RPG_CLIENT_CAKERACECATDATAITEM_INIT_OFFSET UNITYSDK_OFFSET(0xDBA6090)
#define RPG_CLIENT_CAKERACECATDATAITEM_INITPERFORMANCELIST_OFFSET UNITYSDK_OFFSET(0xDBA60E0)
#define RPG_CLIENT_CAKERACECATDATAITEM_GETSTARTPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xDBA6760)
#define RPG_CLIENT_CAKERACECATDATAITEM_GETBETPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xDB940E0)
#define RPG_CLIENT_CAKERACECATDATAITEM_GETCHAMPIONPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xDB94670)
#define RPG_CLIENT_CAKERACECATDATAITEM_GETRUNNERUPPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xDB945F0)
#define RPG_CLIENT_CAKERACECATDATAITEM_GETTITLEPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xDB94740)
#define RPG_CLIENT_CAKERACECATDATAITEM_GETABILITYJSONCONFIG_OFFSET UNITYSDK_OFFSET(0xDBA67E0)

namespace RPG::Client {
namespace offsets {
struct CakeRaceCatDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65635u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BetPerformances = 0x10u;
    static constexpr ::std::size_t kField_m_RunnerupPerformances = 0x18u;
    static constexpr ::std::size_t kField_m_TitlePerformances = 0x20u;
    static constexpr ::std::size_t kField_m_ChampionPerformances = 0x28u;
    static constexpr ::std::size_t kField_m_StartPerformances = 0x30u;
    static constexpr ::std::size_t kField_m_CatID_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBA6080u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xDBA54A0u;
    static constexpr ::std::uintptr_t kRva_get_CatID = 0xDBA5500u;
    static constexpr ::std::uintptr_t kRva_get_CatName = 0xDBA5510u;
    static constexpr ::std::uintptr_t kRva_get_CatIconPath = 0xDBA55F0u;
    static constexpr ::std::uintptr_t kRva_get_CatMiddleIconPath = 0xDBA56A0u;
    static constexpr ::std::uintptr_t kRva_get_CatMiniIconPath = 0xDBA5750u;
    static constexpr ::std::uintptr_t kRva_get_MaterialPath = 0xDBA5800u;
    static constexpr ::std::uintptr_t kRva_get_CatPersonalityTitle = 0xDBA58B0u;
    static constexpr ::std::uintptr_t kRva_get_CatPersonalityDesc = 0xDBA5990u;
    static constexpr ::std::uintptr_t kRva_get_CatSkillTitle = 0xDBA5A70u;
    static constexpr ::std::uintptr_t kRva_get_CatSkillDesc = 0xDBA5B50u;
    static constexpr ::std::uintptr_t kRva_get_CatTips = 0xDBA5C30u;
    static constexpr ::std::uintptr_t kRva_get_StartPerformanceIDList = 0xDBA5D10u;
    static constexpr ::std::uintptr_t kRva_get_BetPerformanceIDList = 0xDBA5DC0u;
    static constexpr ::std::uintptr_t kRva_get_ChampionPerformanceIDList = 0xDBA5E70u;
    static constexpr ::std::uintptr_t kRva_get_RunnerupPerformanceIDList = 0xDBA5F20u;
    static constexpr ::std::uintptr_t kRva_get_TitlePerformanceIDList = 0xDBA5FD0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDB8D5E0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDBA6090u;
    static constexpr ::std::uintptr_t kRva_m_InitPerformanceList = 0xDBA60E0u;
    static constexpr ::std::uintptr_t kRva_GetStartPerformance = 0xDBA6760u;
    static constexpr ::std::uintptr_t kRva_GetBetPerformance = 0xDB940E0u;
    static constexpr ::std::uintptr_t kRva_GetChampionPerformance = 0xDB94670u;
    static constexpr ::std::uintptr_t kRva_GetRunnerupPerformance = 0xDB945F0u;
    static constexpr ::std::uintptr_t kRva_GetTitlePerformance = 0xDB94740u;
    static constexpr ::std::uintptr_t kRva_GetAbilityJsonConfig = 0xDBA67E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceCatDataItem_TypeDefinitionIndex = 65635u;
#pragma pack(push, 1)
class CakeRaceCatDataItem : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::CakeRaceCatDataItem__u_u_O;
    ::Il2CppArray<::JIPBOGKHKBE*>* m_BetPerformances; // 0x10
    ::Il2CppArray<::JIPBOGKHKBE*>* m_RunnerupPerformances; // 0x18
    ::Il2CppArray<::JIPBOGKHKBE*>* m_TitlePerformances; // 0x20
    ::Il2CppArray<::JIPBOGKHKBE*>* m_ChampionPerformances; // 0x28
    ::Il2CppArray<::JIPBOGKHKBE*>* m_StartPerformances; // 0x30
    ::System::UInt32 m_CatID_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBA6080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECATDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECATDATAITEM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::CakeRaceCatRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xDBA54A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::CakeRaceCatRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECATDATAITEM_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakeRaceCatRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECATDATAITEM_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CatID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CatID { static constexpr ::std::uintptr_t rva = 0xDBA5500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CatID"; using Fn = Fn_get_CatID; };
    ::System::UInt32 get_CatID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECATDATAITEM_GET_CATID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECATDATAITEM_GET_CATID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CatName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CatName { static constexpr ::std::uintptr_t rva = 0xDBA5510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CatName"; using Fn = Fn_get_CatName; };
    ::RPG::Client::TextID get_CatName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECATDATAITEM_GET_CATNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECATDATAITEM_GET_CATNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CatIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CatIconPath { static constexpr ::std::uintptr_t rva = 0xDBA55F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CatIconPath"; using Fn = Fn_get_CatIconPath; };
    ::System::String* get_CatIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECATDATAITEM_GET_CATICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECATDATAITEM_GET_CATICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CatMiddleIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CatMiddleIconPath { static constexpr ::std::uintptr_t rva = 0xDBA56A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CatMiddleIconPath"; using Fn = Fn_get_CatMiddleIconPath; };
    ::System::String* get_CatMiddleIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECATDATAITEM_GET_CATMIDDLEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECATDATAITEM_GET_CATMIDDLEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CatMiniIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CatMiniIconPath { static constexpr ::std::uintptr_t rva = 0xDBA5750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CatMiniIconPath"; using Fn = Fn_get_CatMiniIconPath; };
    ::System::String* get_CatMiniIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECATDATAITEM_GET_CATMINIICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECATDATAITEM_GET_CATMINIICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaterialPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaterialPath { static constexpr ::std::uintptr_t rva = 0xDBA5800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaterialPath"; using Fn = Fn_get_MaterialPath; };
    ::System::String* get_MaterialPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECATDATAITEM_GET_MATERIALPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECATDATAITEM_GET_MATERIALPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CatPersonalityTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CatPersonalityTitle { static constexpr ::std::uintptr_t rva = 0xDBA58B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CatPersonalityTitle"; using Fn = Fn_get_CatPersonalityTitle; };
    ::RPG::Client::TextID get_CatPersonalityTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECATDATAITEM_GET_CATPERSONALITYTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECATDATAITEM_GET_CATPERSONALITYTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CatPersonalityDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CatPersonalityDesc { static constexpr ::std::uintptr_t rva = 0xDBA5990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CatPersonalityDesc"; using Fn = Fn_get_CatPersonalityDesc; };
    ::RPG::Client::TextID get_CatPersonalityDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECATDATAITEM_GET_CATPERSONALITYDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECATDATAITEM_GET_CATPERSONALITYDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CatSkillTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CatSkillTitle { static constexpr ::std::uintptr_t rva = 0xDBA5A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CatSkillTitle"; using Fn = Fn_get_CatSkillTitle; };
    ::RPG::Client::TextID get_CatSkillTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECATDATAITEM_GET_CATSKILLTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECATDATAITEM_GET_CATSKILLTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CatSkillDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CatSkillDesc { static constexpr ::std::uintptr_t rva = 0xDBA5B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CatSkillDesc"; using Fn = Fn_get_CatSkillDesc; };
    ::RPG::Client::TextID get_CatSkillDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECATDATAITEM_GET_CATSKILLDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECATDATAITEM_GET_CATSKILLDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CatTips = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CatTips { static constexpr ::std::uintptr_t rva = 0xDBA5C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CatTips"; using Fn = Fn_get_CatTips; };
    ::RPG::Client::TextID get_CatTips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECATDATAITEM_GET_CATTIPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECATDATAITEM_GET_CATTIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StartPerformanceIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartPerformanceIDList { static constexpr ::std::uintptr_t rva = 0xDBA5D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartPerformanceIDList"; using Fn = Fn_get_StartPerformanceIDList; };
    ::Il2CppArray<::System::UInt32>* get_StartPerformanceIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECATDATAITEM_GET_STARTPERFORMANCEIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECATDATAITEM_GET_STARTPERFORMANCEIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BetPerformanceIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BetPerformanceIDList { static constexpr ::std::uintptr_t rva = 0xDBA5DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BetPerformanceIDList"; using Fn = Fn_get_BetPerformanceIDList; };
    ::Il2CppArray<::System::UInt32>* get_BetPerformanceIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECATDATAITEM_GET_BETPERFORMANCEIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECATDATAITEM_GET_BETPERFORMANCEIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChampionPerformanceIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChampionPerformanceIDList { static constexpr ::std::uintptr_t rva = 0xDBA5E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChampionPerformanceIDList"; using Fn = Fn_get_ChampionPerformanceIDList; };
    ::Il2CppArray<::System::UInt32>* get_ChampionPerformanceIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECATDATAITEM_GET_CHAMPIONPERFORMANCEIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECATDATAITEM_GET_CHAMPIONPERFORMANCEIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RunnerupPerformanceIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RunnerupPerformanceIDList { static constexpr ::std::uintptr_t rva = 0xDBA5F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RunnerupPerformanceIDList"; using Fn = Fn_get_RunnerupPerformanceIDList; };
    ::Il2CppArray<::System::UInt32>* get_RunnerupPerformanceIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECATDATAITEM_GET_RUNNERUPPERFORMANCEIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECATDATAITEM_GET_RUNNERUPPERFORMANCEIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TitlePerformanceIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TitlePerformanceIDList { static constexpr ::std::uintptr_t rva = 0xDBA5FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TitlePerformanceIDList"; using Fn = Fn_get_TitlePerformanceIDList; };
    ::Il2CppArray<::System::UInt32>* get_TitlePerformanceIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECATDATAITEM_GET_TITLEPERFORMANCEIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECATDATAITEM_GET_TITLEPERFORMANCEIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::CakeRaceCatDataItem* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDB8D5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::CakeRaceCatDataItem* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECATDATAITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRaceCatDataItem* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECATDATAITEM_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDBA6090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECATDATAITEM_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECATDATAITEM_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitPerformanceList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPerformanceList { static constexpr ::std::uintptr_t rva = 0xDBA60E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPerformanceList"; using Fn = Fn_m_InitPerformanceList; };
    ::System::Void m_InitPerformanceList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECATDATAITEM_INITPERFORMANCELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECATDATAITEM_INITPERFORMANCELIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStartPerformance = ::JIPBOGKHKBE* (*)(void*, const ::MethodInfo*);
    struct Hook_GetStartPerformance { static constexpr ::std::uintptr_t rva = 0xDBA6760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStartPerformance"; using Fn = Fn_GetStartPerformance; };
    ::JIPBOGKHKBE* GetStartPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECATDATAITEM_GETSTARTPERFORMANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JIPBOGKHKBE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECATDATAITEM_GETSTARTPERFORMANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBetPerformance = ::BCNLMOHFCGH* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBetPerformance { static constexpr ::std::uintptr_t rva = 0xDB940E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBetPerformance"; using Fn = Fn_GetBetPerformance; };
    ::BCNLMOHFCGH* GetBetPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECATDATAITEM_GETBETPERFORMANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCNLMOHFCGH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECATDATAITEM_GETBETPERFORMANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChampionPerformance = ::JIPBOGKHKBE* (*)(void*, const ::MethodInfo*);
    struct Hook_GetChampionPerformance { static constexpr ::std::uintptr_t rva = 0xDB94670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChampionPerformance"; using Fn = Fn_GetChampionPerformance; };
    ::JIPBOGKHKBE* GetChampionPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECATDATAITEM_GETCHAMPIONPERFORMANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JIPBOGKHKBE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECATDATAITEM_GETCHAMPIONPERFORMANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRunnerupPerformance = ::JIPBOGKHKBE* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRunnerupPerformance { static constexpr ::std::uintptr_t rva = 0xDB945F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRunnerupPerformance"; using Fn = Fn_GetRunnerupPerformance; };
    ::JIPBOGKHKBE* GetRunnerupPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECATDATAITEM_GETRUNNERUPPERFORMANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JIPBOGKHKBE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECATDATAITEM_GETRUNNERUPPERFORMANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTitlePerformance = ::JIPBOGKHKBE* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTitlePerformance { static constexpr ::std::uintptr_t rva = 0xDB94740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTitlePerformance"; using Fn = Fn_GetTitlePerformance; };
    ::JIPBOGKHKBE* GetTitlePerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECATDATAITEM_GETTITLEPERFORMANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JIPBOGKHKBE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECATDATAITEM_GETTITLEPERFORMANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAbilityJsonConfig = ::RPG::GameCore::CakeRaceAbilityConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAbilityJsonConfig { static constexpr ::std::uintptr_t rva = 0xDBA67E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAbilityJsonConfig"; using Fn = Fn_GetAbilityJsonConfig; };
    ::RPG::GameCore::CakeRaceAbilityConfig* GetAbilityJsonConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKERACECATDATAITEM_GETABILITYJSONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::CakeRaceAbilityConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKERACECATDATAITEM_GETABILITYJSONCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceCatDataItem) == 0x40, "CakeRaceCatDataItem size mismatch");
static_assert(offsetof(CakeRaceCatDataItem, m_BetPerformances) == 0x10, "CakeRaceCatDataItem.m_BetPerformances offset mismatch");
static_assert(offsetof(CakeRaceCatDataItem, m_RunnerupPerformances) == 0x18, "CakeRaceCatDataItem.m_RunnerupPerformances offset mismatch");
static_assert(offsetof(CakeRaceCatDataItem, m_TitlePerformances) == 0x20, "CakeRaceCatDataItem.m_TitlePerformances offset mismatch");
static_assert(offsetof(CakeRaceCatDataItem, m_ChampionPerformances) == 0x28, "CakeRaceCatDataItem.m_ChampionPerformances offset mismatch");
static_assert(offsetof(CakeRaceCatDataItem, m_StartPerformances) == 0x30, "CakeRaceCatDataItem.m_StartPerformances offset mismatch");
static_assert(offsetof(CakeRaceCatDataItem, m_CatID_k_u_BackingField) == 0x38, "CakeRaceCatDataItem.m_CatID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
