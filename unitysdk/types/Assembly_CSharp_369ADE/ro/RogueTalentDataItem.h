#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUETALENTDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xF3E0780)
#define RPG_CLIENT_ROGUETALENTDATAITEM_CREATE_OFFSET UNITYSDK_OFFSET(0xF3E0320)
#define RPG_CLIENT_ROGUETALENTDATAITEM_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xF3E0980)
#define RPG_CLIENT_ROGUETALENTDATAITEM_CREATE_OFFSET_3 UNITYSDK_OFFSET(0xF3E0A10)
#define RPG_CLIENT_ROGUETALENTDATAITEM_GET_TALENTID_OFFSET UNITYSDK_OFFSET(0xF3E06F0)
#define RPG_CLIENT_ROGUETALENTDATAITEM_UPDATESRVDATA_OFFSET UNITYSDK_OFFSET(0xF3E0500)
#define RPG_CLIENT_ROGUETALENTDATAITEM_ISLOCKED_OFFSET UNITYSDK_OFFSET(0xF3E0B00)
#define RPG_CLIENT_ROGUETALENTDATAITEM_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF3E0B60)
#define RPG_CLIENT_ROGUETALENTDATAITEM_ISACTIVATED_OFFSET UNITYSDK_OFFSET(0xF3E0BC0)
#define RPG_CLIENT_ROGUETALENTDATAITEM_CANACTIVE_OFFSET UNITYSDK_OFFSET(0xF3E0C20)
#define RPG_CLIENT_ROGUETALENTDATAITEM_GETICONPATH_OFFSET UNITYSDK_OFFSET(0xF3E0E60)
#define RPG_CLIENT_ROGUETALENTDATAITEM_NEXTTALENTIDS_OFFSET UNITYSDK_OFFSET(0xF3E0EC0)
#define RPG_CLIENT_ROGUETALENTDATAITEM_GETACTIVECOST_OFFSET UNITYSDK_OFFSET(0xF3E0E00)
#define RPG_CLIENT_ROGUETALENTDATAITEM_GETEFFECTTAG_OFFSET UNITYSDK_OFFSET(0xF3E0F20)
#define RPG_CLIENT_ROGUETALENTDATAITEM_GETEFFECTTITLE_OFFSET UNITYSDK_OFFSET(0xF3E0FA0)
#define RPG_CLIENT_ROGUETALENTDATAITEM_GETEFFECTDESC_OFFSET UNITYSDK_OFFSET(0xF3E1020)
#define RPG_CLIENT_ROGUETALENTDATAITEM_GETEFFECTDESCPARAMLIST_OFFSET UNITYSDK_OFFSET(0xF3E10A0)
#define RPG_CLIENT_ROGUETALENTDATAITEM_ACTIVETALENT_OFFSET UNITYSDK_OFFSET(0xF3E1100)
#define RPG_CLIENT_ROGUETALENTDATAITEM_GETUNLOCKDATALIST_OFFSET UNITYSDK_OFFSET(0xF3E1310)
#define RPG_CLIENT_ROGUETALENTDATAITEM_INITUNLOCKDATALIST_OFFSET UNITYSDK_OFFSET(0xF3E07C0)

namespace RPG::Client {
namespace offsets {
struct RogueTalentDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70617u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UnlockDataList = 0x10u;
    static constexpr ::std::size_t kField_m_Meta = 0x18u;
    static constexpr ::std::size_t kField_m_Proto = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3E0780u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF3E0320u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xF3E0980u;
    static constexpr ::std::uintptr_t kRva_Create_3 = 0xF3E0A10u;
    static constexpr ::std::uintptr_t kRva_get_TalentID = 0xF3E06F0u;
    static constexpr ::std::uintptr_t kRva_UpdateSrvData = 0xF3E0500u;
    static constexpr ::std::uintptr_t kRva_IsLocked = 0xF3E0B00u;
    static constexpr ::std::uintptr_t kRva_IsUnlocked = 0xF3E0B60u;
    static constexpr ::std::uintptr_t kRva_IsActivated = 0xF3E0BC0u;
    static constexpr ::std::uintptr_t kRva_CanActive = 0xF3E0C20u;
    static constexpr ::std::uintptr_t kRva_GetIconPath = 0xF3E0E60u;
    static constexpr ::std::uintptr_t kRva_NextTalentIDs = 0xF3E0EC0u;
    static constexpr ::std::uintptr_t kRva_GetActiveCost = 0xF3E0E00u;
    static constexpr ::std::uintptr_t kRva_GetEffectTag = 0xF3E0F20u;
    static constexpr ::std::uintptr_t kRva_GetEffectTitle = 0xF3E0FA0u;
    static constexpr ::std::uintptr_t kRva_GetEffectDesc = 0xF3E1020u;
    static constexpr ::std::uintptr_t kRva_GetEffectDescParamList = 0xF3E10A0u;
    static constexpr ::std::uintptr_t kRva_ActiveTalent = 0xF3E1100u;
    static constexpr ::std::uintptr_t kRva_GetUnlockDataList = 0xF3E1310u;
    static constexpr ::std::uintptr_t kRva_m_InitUnlockDataList = 0xF3E07C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTalentDataItem_TypeDefinitionIndex = 70617u;
#pragma pack(push, 1)
class RogueTalentDataItem : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::RogueTalentDataItem__u_u_c_u_DisplayClass5_0;
    ::Il2CppList<::RPG::Client::RogueTalentUnlockData*>* m_UnlockDataList; // 0x10
    ::FKDLIONEFCI* m_Meta; // 0x18
    ::OKPIPFKONMG* m_Proto; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3E0780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETALENTDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETALENTDATAITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueTalentDataItem* (*)(::RPG::GameCore::RogueTalentRow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF3E0320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueTalentDataItem* Create(::RPG::GameCore::RogueTalentRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETALENTDATAITEM_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTalentDataItem* (*)(::RPG::GameCore::RogueTalentRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETALENTDATAITEM_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::RogueTalentDataItem* (*)(::RPG::GameCore::RogueNousTalentRow*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xF3E0980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::RogueTalentDataItem* Create_2(::RPG::GameCore::RogueNousTalentRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETALENTDATAITEM_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTalentDataItem* (*)(::RPG::GameCore::RogueNousTalentRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETALENTDATAITEM_CREATE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_3 = ::RPG::Client::RogueTalentDataItem* (*)(::RPG::GameCore::RogueTournPermanentTalentRow*, const ::MethodInfo*);
    struct Hook_Create_3 { static constexpr ::std::uintptr_t rva = 0xF3E0A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_3; };
    static ::RPG::Client::RogueTalentDataItem* Create_3(::RPG::GameCore::RogueTournPermanentTalentRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETALENTDATAITEM_CREATE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTalentDataItem* (*)(::RPG::GameCore::RogueTournPermanentTalentRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETALENTDATAITEM_CREATE_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_TalentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalentID { static constexpr ::std::uintptr_t rva = 0xF3E06F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalentID"; using Fn = Fn_get_TalentID; };
    ::System::UInt32 get_TalentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETALENTDATAITEM_GET_TALENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETALENTDATAITEM_GET_TALENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateSrvData = ::System::Void (*)(void*, ::OKPIPFKONMG*, const ::MethodInfo*);
    struct Hook_UpdateSrvData { static constexpr ::std::uintptr_t rva = 0xF3E0500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSrvData"; using Fn = Fn_UpdateSrvData; };
    ::System::Void UpdateSrvData(::OKPIPFKONMG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETALENTDATAITEM_UPDATESRVDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OKPIPFKONMG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETALENTDATAITEM_UPDATESRVDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsLocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLocked { static constexpr ::std::uintptr_t rva = 0xF3E0B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLocked"; using Fn = Fn_IsLocked; };
    ::System::Boolean IsLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETALENTDATAITEM_ISLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETALENTDATAITEM_ISLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF3E0B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUnlocked"; using Fn = Fn_IsUnlocked; };
    ::System::Boolean IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETALENTDATAITEM_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETALENTDATAITEM_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsActivated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsActivated { static constexpr ::std::uintptr_t rva = 0xF3E0BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsActivated"; using Fn = Fn_IsActivated; };
    ::System::Boolean IsActivated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETALENTDATAITEM_ISACTIVATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETALENTDATAITEM_ISACTIVATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CanActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanActive { static constexpr ::std::uintptr_t rva = 0xF3E0C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanActive"; using Fn = Fn_CanActive; };
    ::System::Boolean CanActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETALENTDATAITEM_CANACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETALENTDATAITEM_CANACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetIconPath { static constexpr ::std::uintptr_t rva = 0xF3E0E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIconPath"; using Fn = Fn_GetIconPath; };
    ::System::String* GetIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETALENTDATAITEM_GETICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETALENTDATAITEM_GETICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NextTalentIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_NextTalentIDs { static constexpr ::std::uintptr_t rva = 0xF3E0EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NextTalentIDs"; using Fn = Fn_NextTalentIDs; };
    ::Il2CppArray<::System::UInt32>* NextTalentIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETALENTDATAITEM_NEXTTALENTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETALENTDATAITEM_NEXTTALENTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetActiveCost = ::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActiveCost { static constexpr ::std::uintptr_t rva = 0xF3E0E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveCost"; using Fn = Fn_GetActiveCost; };
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* GetActiveCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETALENTDATAITEM_GETACTIVECOST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETALENTDATAITEM_GETACTIVECOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEffectTag = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetEffectTag { static constexpr ::std::uintptr_t rva = 0xF3E0F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEffectTag"; using Fn = Fn_GetEffectTag; };
    ::RPG::Client::TextID GetEffectTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETALENTDATAITEM_GETEFFECTTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETALENTDATAITEM_GETEFFECTTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEffectTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetEffectTitle { static constexpr ::std::uintptr_t rva = 0xF3E0FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEffectTitle"; using Fn = Fn_GetEffectTitle; };
    ::RPG::Client::TextID GetEffectTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETALENTDATAITEM_GETEFFECTTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETALENTDATAITEM_GETEFFECTTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEffectDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetEffectDesc { static constexpr ::std::uintptr_t rva = 0xF3E1020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEffectDesc"; using Fn = Fn_GetEffectDesc; };
    ::RPG::Client::TextID GetEffectDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETALENTDATAITEM_GETEFFECTDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETALENTDATAITEM_GETEFFECTDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEffectDescParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEffectDescParamList { static constexpr ::std::uintptr_t rva = 0xF3E10A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEffectDescParamList"; using Fn = Fn_GetEffectDescParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* GetEffectDescParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETALENTDATAITEM_GETEFFECTDESCPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETALENTDATAITEM_GETEFFECTDESCPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ActiveTalent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ActiveTalent { static constexpr ::std::uintptr_t rva = 0xF3E1100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActiveTalent"; using Fn = Fn_ActiveTalent; };
    ::System::Void ActiveTalent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETALENTDATAITEM_ACTIVETALENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETALENTDATAITEM_ACTIVETALENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUnlockDataList = ::Il2CppList<::RPG::Client::RogueTalentUnlockData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnlockDataList { static constexpr ::std::uintptr_t rva = 0xF3E1310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlockDataList"; using Fn = Fn_GetUnlockDataList; };
    ::Il2CppList<::RPG::Client::RogueTalentUnlockData*>* GetUnlockDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETALENTDATAITEM_GETUNLOCKDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RogueTalentUnlockData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETALENTDATAITEM_GETUNLOCKDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitUnlockDataList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitUnlockDataList { static constexpr ::std::uintptr_t rva = 0xF3E07C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitUnlockDataList"; using Fn = Fn_m_InitUnlockDataList; };
    ::System::Void m_InitUnlockDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETALENTDATAITEM_INITUNLOCKDATALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETALENTDATAITEM_INITUNLOCKDATALIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTalentDataItem) == 0x28, "RogueTalentDataItem size mismatch");
static_assert(offsetof(RogueTalentDataItem, m_UnlockDataList) == 0x10, "RogueTalentDataItem.m_UnlockDataList offset mismatch");
static_assert(offsetof(RogueTalentDataItem, m_Meta) == 0x18, "RogueTalentDataItem.m_Meta offset mismatch");
static_assert(offsetof(RogueTalentDataItem, m_Proto) == 0x20, "RogueTalentDataItem.m_Proto offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
