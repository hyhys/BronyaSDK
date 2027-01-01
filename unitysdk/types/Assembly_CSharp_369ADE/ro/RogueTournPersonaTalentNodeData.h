#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/po/PONHNPLLKAB.h"

#define RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF45EFD0)
#define RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_CREATEDATA_OFFSET UNITYSDK_OFFSET(0xF45DB00)
#define RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF45E810)
#define RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xF45F050)
#define RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xF45F060)
#define RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF45F070)
#define RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF45F080)
#define RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xF45F090)
#define RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0xF45F0A0)
#define RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_GET_PREID_OFFSET UNITYSDK_OFFSET(0xF45F0B0)
#define RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_SET_PREID_OFFSET UNITYSDK_OFFSET(0xF45F0C0)
#define RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_GET_COSTITEM_OFFSET UNITYSDK_OFFSET(0xF45F0D0)
#define RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_SET_COSTITEM_OFFSET UNITYSDK_OFFSET(0xF45F0E0)
#define RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF45F0F0)
#define RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_SET_NAME_OFFSET UNITYSDK_OFFSET(0xF45F100)
#define RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF45F110)
#define RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF45F120)
#define RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xF45F130)
#define RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_GET_HASSTORY_OFFSET UNITYSDK_OFFSET(0xF45F1E0)
#define RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_GET_STORYTITLE_OFFSET UNITYSDK_OFFSET(0xF45F240)
#define RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_SET_STORYTITLE_OFFSET UNITYSDK_OFFSET(0xF45F250)
#define RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_GET_STORYJSONPATH_OFFSET UNITYSDK_OFFSET(0xF45F260)
#define RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_SET_STORYJSONPATH_OFFSET UNITYSDK_OFFSET(0xF45F270)
#define RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_GET_UNLOCKHINT_OFFSET UNITYSDK_OFFSET(0xF45F280)
#define RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_SET_UNLOCKHINT_OFFSET UNITYSDK_OFFSET(0xF45F290)
#define RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xF45F2A0)
#define RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xF45F2B0)
#define RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_GET_ISENABLED_OFFSET UNITYSDK_OFFSET(0xF45F2C0)

namespace RPG::Client {
namespace offsets {
struct RogueTournPersonaTalentNodeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70910u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DescParams = 0x10u;
    static constexpr ::std::size_t kField_m_CostItem_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_StoryJsonPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_DescTextID = 0x40u;
    static constexpr ::std::size_t kField_m_UnlockHint_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_Status_k_u_BackingField = 0x64u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_GroupID_k_u_BackingField = 0x6Cu;
    static constexpr ::std::size_t kField_m_PreID_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_StoryTitle_k_u_BackingField = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF45EFD0u;
    static constexpr ::std::uintptr_t kRva_CreateData = 0xF45DB00u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF45E810u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xF45F050u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xF45F060u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xF45F070u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xF45F080u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xF45F090u;
    static constexpr ::std::uintptr_t kRva_set_GroupID = 0xF45F0A0u;
    static constexpr ::std::uintptr_t kRva_get_PreID = 0xF45F0B0u;
    static constexpr ::std::uintptr_t kRva_set_PreID = 0xF45F0C0u;
    static constexpr ::std::uintptr_t kRva_get_CostItem = 0xF45F0D0u;
    static constexpr ::std::uintptr_t kRva_set_CostItem = 0xF45F0E0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF45F0F0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xF45F100u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xF45F110u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xF45F120u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xF45F130u;
    static constexpr ::std::uintptr_t kRva_get_HasStory = 0xF45F1E0u;
    static constexpr ::std::uintptr_t kRva_get_StoryTitle = 0xF45F240u;
    static constexpr ::std::uintptr_t kRva_set_StoryTitle = 0xF45F250u;
    static constexpr ::std::uintptr_t kRva_get_StoryJsonPath = 0xF45F260u;
    static constexpr ::std::uintptr_t kRva_set_StoryJsonPath = 0xF45F270u;
    static constexpr ::std::uintptr_t kRva_get_UnlockHint = 0xF45F280u;
    static constexpr ::std::uintptr_t kRva_set_UnlockHint = 0xF45F290u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0xF45F2A0u;
    static constexpr ::std::uintptr_t kRva_set_Status = 0xF45F2B0u;
    static constexpr ::std::uintptr_t kRva_get_IsEnabled = 0xF45F2C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournPersonaTalentNodeData_TypeDefinitionIndex = 70910u;
#pragma pack(push, 1)
class RogueTournPersonaTalentNodeData : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_DescParams; // 0x10
    ::RPG::GameCore::ItemConfig* m_CostItem_k_u_BackingField; // 0x18
    ::System::String* m_IconPath_k_u_BackingField; // 0x20
    ::System::String* m_StoryJsonPath_k_u_BackingField; // 0x28
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x30
    ::RPG::Client::TextID m_DescTextID; // 0x40
    ::RPG::Client::TextID m_UnlockHint_k_u_BackingField; // 0x50
    ::System::UInt32 m_ID_k_u_BackingField; // 0x60
    ::PONHNPLLKAB m_Status_k_u_BackingField; // 0x64
    ::System::UInt32 m_Level_k_u_BackingField; // 0x68
    ::System::UInt32 m_GroupID_k_u_BackingField; // 0x6C
    ::System::UInt32 m_PreID_k_u_BackingField; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::RPG::Client::TextID m_StoryTitle_k_u_BackingField; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NAEPPBHCFII*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF45EFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NAEPPBHCFII* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NAEPPBHCFII*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateData = ::RPG::Client::RogueTournPersonaTalentNodeData* (*)(::NAEPPBHCFII*, const ::MethodInfo*);
    struct Hook_CreateData { static constexpr ::std::uintptr_t rva = 0xF45DB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateData"; using Fn = Fn_CreateData; };
    static ::RPG::Client::RogueTournPersonaTalentNodeData* CreateData(::NAEPPBHCFII* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_CREATEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaTalentNodeData* (*)(::NAEPPBHCFII*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_CREATEDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::OKPIPFKONMG*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF45E810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::OKPIPFKONMG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OKPIPFKONMG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xF45F050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xF45F060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xF45F070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xF45F080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xF45F090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupID { static constexpr ::std::uintptr_t rva = 0xF45F0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupID"; using Fn = Fn_set_GroupID; };
    ::System::Void set_GroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_SET_GROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_SET_GROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PreID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreID { static constexpr ::std::uintptr_t rva = 0xF45F0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreID"; using Fn = Fn_get_PreID; };
    ::System::UInt32 get_PreID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_GET_PREID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_GET_PREID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PreID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PreID { static constexpr ::std::uintptr_t rva = 0xF45F0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PreID"; using Fn = Fn_set_PreID; };
    ::System::Void set_PreID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_SET_PREID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_SET_PREID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CostItem = ::RPG::GameCore::ItemConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostItem { static constexpr ::std::uintptr_t rva = 0xF45F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostItem"; using Fn = Fn_get_CostItem; };
    ::RPG::GameCore::ItemConfig* get_CostItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_GET_COSTITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ItemConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_GET_COSTITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CostItem = ::System::Void (*)(void*, ::RPG::GameCore::ItemConfig*, const ::MethodInfo*);
    struct Hook_set_CostItem { static constexpr ::std::uintptr_t rva = 0xF45F0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CostItem"; using Fn = Fn_set_CostItem; };
    ::System::Void set_CostItem(::RPG::GameCore::ItemConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_SET_COSTITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ItemConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_SET_COSTITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF45F0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xF45F100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xF45F110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xF45F120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xF45F130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasStory = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasStory { static constexpr ::std::uintptr_t rva = 0xF45F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasStory"; using Fn = Fn_get_HasStory; };
    ::System::Boolean get_HasStory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_GET_HASSTORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_GET_HASSTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryTitle { static constexpr ::std::uintptr_t rva = 0xF45F240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryTitle"; using Fn = Fn_get_StoryTitle; };
    ::RPG::Client::TextID get_StoryTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_GET_STORYTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_GET_STORYTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StoryTitle = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_StoryTitle { static constexpr ::std::uintptr_t rva = 0xF45F250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StoryTitle"; using Fn = Fn_set_StoryTitle; };
    ::System::Void set_StoryTitle(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_SET_STORYTITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_SET_STORYTITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StoryJsonPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryJsonPath { static constexpr ::std::uintptr_t rva = 0xF45F260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryJsonPath"; using Fn = Fn_get_StoryJsonPath; };
    ::System::String* get_StoryJsonPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_GET_STORYJSONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_GET_STORYJSONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StoryJsonPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_StoryJsonPath { static constexpr ::std::uintptr_t rva = 0xF45F270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StoryJsonPath"; using Fn = Fn_set_StoryJsonPath; };
    ::System::Void set_StoryJsonPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_SET_STORYJSONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_SET_STORYJSONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockHint = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockHint { static constexpr ::std::uintptr_t rva = 0xF45F280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockHint"; using Fn = Fn_get_UnlockHint; };
    ::RPG::Client::TextID get_UnlockHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_GET_UNLOCKHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_GET_UNLOCKHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UnlockHint = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_UnlockHint { static constexpr ::std::uintptr_t rva = 0xF45F290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnlockHint"; using Fn = Fn_set_UnlockHint; };
    ::System::Void set_UnlockHint(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_SET_UNLOCKHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_SET_UNLOCKHINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Status = ::PONHNPLLKAB (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0xF45F2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::PONHNPLLKAB get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PONHNPLLKAB (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Status = ::System::Void (*)(void*, ::PONHNPLLKAB, const ::MethodInfo*);
    struct Hook_set_Status { static constexpr ::std::uintptr_t rva = 0xF45F2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Status"; using Fn = Fn_set_Status; };
    ::System::Void set_Status(::PONHNPLLKAB a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_SET_STATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PONHNPLLKAB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_SET_STATUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnabled { static constexpr ::std::uintptr_t rva = 0xF45F2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEnabled"; using Fn = Fn_get_IsEnabled; };
    ::System::Boolean get_IsEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_GET_ISENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNPERSONATALENTNODEDATA_GET_ISENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournPersonaTalentNodeData) == 0x88, "RogueTournPersonaTalentNodeData size mismatch");
static_assert(offsetof(RogueTournPersonaTalentNodeData, m_DescParams) == 0x10, "RogueTournPersonaTalentNodeData.m_DescParams offset mismatch");
static_assert(offsetof(RogueTournPersonaTalentNodeData, m_CostItem_k_u_BackingField) == 0x18, "RogueTournPersonaTalentNodeData.m_CostItem_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaTalentNodeData, m_IconPath_k_u_BackingField) == 0x20, "RogueTournPersonaTalentNodeData.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaTalentNodeData, m_StoryJsonPath_k_u_BackingField) == 0x28, "RogueTournPersonaTalentNodeData.m_StoryJsonPath_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaTalentNodeData, m_Name_k_u_BackingField) == 0x30, "RogueTournPersonaTalentNodeData.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaTalentNodeData, m_DescTextID) == 0x40, "RogueTournPersonaTalentNodeData.m_DescTextID offset mismatch");
static_assert(offsetof(RogueTournPersonaTalentNodeData, m_UnlockHint_k_u_BackingField) == 0x50, "RogueTournPersonaTalentNodeData.m_UnlockHint_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaTalentNodeData, m_ID_k_u_BackingField) == 0x60, "RogueTournPersonaTalentNodeData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaTalentNodeData, m_Status_k_u_BackingField) == 0x64, "RogueTournPersonaTalentNodeData.m_Status_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaTalentNodeData, m_Level_k_u_BackingField) == 0x68, "RogueTournPersonaTalentNodeData.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaTalentNodeData, m_GroupID_k_u_BackingField) == 0x6C, "RogueTournPersonaTalentNodeData.m_GroupID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaTalentNodeData, m_PreID_k_u_BackingField) == 0x70, "RogueTournPersonaTalentNodeData.m_PreID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournPersonaTalentNodeData, m_StoryTitle_k_u_BackingField) == 0x78, "RogueTournPersonaTalentNodeData.m_StoryTitle_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
