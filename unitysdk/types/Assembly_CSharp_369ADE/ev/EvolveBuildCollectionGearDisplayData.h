#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE17FEE0)
#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE17FE50)
#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_CREATEFROMCOLLECTIONGEAR_OFFSET UNITYSDK_OFFSET(0xE17FEF0)
#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_SETCOLLECTED_OFFSET UNITYSDK_OFFSET(0xE1800C0)
#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_SETUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE180110)
#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GETALLTAGS_OFFSET UNITYSDK_OFFSET(0xE180160)
#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GETTAGSWITHDAMAGETYPE_OFFSET UNITYSDK_OFFSET(0xE1803D0)
#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GETALLTAGS_OFFSET_2 UNITYSDK_OFFSET(0xE1801C0)
#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xE180AE0)
#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xE180AF0)
#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE180B00)
#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_GEARTYPE_OFFSET UNITYSDK_OFFSET(0xE180610)
#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_SEASON_OFFSET UNITYSDK_OFFSET(0xE180A40)
#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE180C20)
#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_ELEMENTS_OFFSET UNITYSDK_OFFSET(0xE1806B0)
#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_TAGIDS_OFFSET UNITYSDK_OFFSET(0xE1809A0)
#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_MAZEBUFF_OFFSET UNITYSDK_OFFSET(0xE180CC0)
#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_UNLOCKQUEST_OFFSET UNITYSDK_OFFSET(0xE180D30)
#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_ISCOLLECTED_OFFSET UNITYSDK_OFFSET(0xE180DD0)
#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_SET_ISCOLLECTED_OFFSET UNITYSDK_OFFSET(0xE180DE0)
#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE180DF0)
#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE180E00)
#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_ISBROADCASTFORGE_OFFSET UNITYSDK_OFFSET(0xE180E10)
#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xE180E80)
#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xE180E90)
#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_SHOWCONNECTTAG_OFFSET UNITYSDK_OFFSET(0xE180EA0)
#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_SET_SHOWCONNECTTAG_OFFSET UNITYSDK_OFFSET(0xE180EB0)
#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE180BC0)

namespace RPG::Client {
namespace offsets {
struct EvolveBuildCollectionGearDisplayData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66414u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TagsWithDamageType = 0x10u;
    static constexpr ::std::size_t kField_m_Tags = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsCollected_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_IsUnlocked_k_u_BackingField = 0x25u;
    static constexpr ::std::size_t kField_m_ShowConnectTag_k_u_BackingField = 0x26u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE17FEE0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE17FE50u;
    static constexpr ::std::uintptr_t kRva_CreateFromCollectionGear = 0xE17FEF0u;
    static constexpr ::std::uintptr_t kRva_SetCollected = 0xE1800C0u;
    static constexpr ::std::uintptr_t kRva_SetUnlocked = 0xE180110u;
    static constexpr ::std::uintptr_t kRva_GetAllTags = 0xE180160u;
    static constexpr ::std::uintptr_t kRva_GetTagsWithDamageType = 0xE1803D0u;
    static constexpr ::std::uintptr_t kRva_m_GetAllTags = 0xE1801C0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE180AE0u;
    static constexpr int kSlot_get_ID = 4;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xE180AF0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE180B00u;
    static constexpr int kSlot_get_Name = 5;
    static constexpr ::std::uintptr_t kRva_get_GearType = 0xE180610u;
    static constexpr int kSlot_get_GearType = 6;
    static constexpr ::std::uintptr_t kRva_get_Season = 0xE180A40u;
    static constexpr int kSlot_get_Season = 7;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE180C20u;
    static constexpr int kSlot_get_IconPath = 8;
    static constexpr ::std::uintptr_t kRva_get_Elements = 0xE1806B0u;
    static constexpr int kSlot_get_Elements = 9;
    static constexpr ::std::uintptr_t kRva_get_TagIDs = 0xE1809A0u;
    static constexpr int kSlot_get_TagIDs = 10;
    static constexpr ::std::uintptr_t kRva_get_MazeBuff = 0xE180CC0u;
    static constexpr int kSlot_get_MazeBuff = 11;
    static constexpr ::std::uintptr_t kRva_get_UnlockQuest = 0xE180D30u;
    static constexpr int kSlot_get_UnlockQuest = 13;
    static constexpr ::std::uintptr_t kRva_get_IsCollected = 0xE180DD0u;
    static constexpr int kSlot_get_IsCollected = 12;
    static constexpr ::std::uintptr_t kRva_set_IsCollected = 0xE180DE0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xE180DF0u;
    static constexpr int kSlot_get_IsUnlocked = 14;
    static constexpr ::std::uintptr_t kRva_set_IsUnlocked = 0xE180E00u;
    static constexpr ::std::uintptr_t kRva_get_IsBroadcastForge = 0xE180E10u;
    static constexpr int kSlot_get_IsBroadcastForge = 15;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xE180E80u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xE180E90u;
    static constexpr ::std::uintptr_t kRva_get_ShowConnectTag = 0xE180EA0u;
    static constexpr ::std::uintptr_t kRva_set_ShowConnectTag = 0xE180EB0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xE180BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildCollectionGearDisplayData_TypeDefinitionIndex = 66414u;
#pragma pack(push, 1)
class EvolveBuildCollectionGearDisplayData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::EvolveBuildDamageTagWithConnect*>* m_TagsWithDamageType; // 0x10
    ::Il2CppList<::RPG::Client::EvolveBuildDamageTagWithConnect*>* m_Tags; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x20
    ::System::Boolean m_IsCollected_k_u_BackingField; // 0x24
    ::System::Boolean m_IsUnlocked_k_u_BackingField; // 0x25
    ::System::Boolean m_ShowConnectTag_k_u_BackingField; // 0x26
    ::std::uint8_t _pad_0x27[0x1];
    ::System::UInt32 m_Level_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE17FEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::EvolveBuildCollectionGearDisplayData* (*)(::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE17FE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::EvolveBuildCollectionGearDisplayData* Create(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildCollectionGearDisplayData* (*)(::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateFromCollectionGear = ::RPG::Client::EvolveBuildCollectionGearDisplayData* (*)(::RPG::Client::EvolveBuildCollectionGear*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateFromCollectionGear { static constexpr ::std::uintptr_t rva = 0xE17FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromCollectionGear"; using Fn = Fn_CreateFromCollectionGear; };
    static ::RPG::Client::EvolveBuildCollectionGearDisplayData* CreateFromCollectionGear(::RPG::Client::EvolveBuildCollectionGear* a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_CREATEFROMCOLLECTIONGEAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildCollectionGearDisplayData* (*)(::RPG::Client::EvolveBuildCollectionGear*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_CREATEFROMCOLLECTIONGEAR_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetCollected = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCollected { static constexpr ::std::uintptr_t rva = 0xE1800C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCollected"; using Fn = Fn_SetCollected; };
    ::System::Void SetCollected(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_SETCOLLECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_SETCOLLECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetUnlocked { static constexpr ::std::uintptr_t rva = 0xE180110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUnlocked"; using Fn = Fn_SetUnlocked; };
    ::System::Void SetUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_SETUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_SETUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllTags = ::Il2CppList<::RPG::Client::EvolveBuildDamageTagWithConnect*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllTags { static constexpr ::std::uintptr_t rva = 0xE180160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllTags"; using Fn = Fn_GetAllTags; };
    ::Il2CppList<::RPG::Client::EvolveBuildDamageTagWithConnect*>* GetAllTags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GETALLTAGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::EvolveBuildDamageTagWithConnect*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GETALLTAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTagsWithDamageType = ::Il2CppList<::RPG::Client::EvolveBuildDamageTagWithConnect*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTagsWithDamageType { static constexpr ::std::uintptr_t rva = 0xE1803D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTagsWithDamageType"; using Fn = Fn_GetTagsWithDamageType; };
    ::Il2CppList<::RPG::Client::EvolveBuildDamageTagWithConnect*>* GetTagsWithDamageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GETTAGSWITHDAMAGETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::EvolveBuildDamageTagWithConnect*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GETTAGSWITHDAMAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAllTags = ::Il2CppList<::RPG::Client::EvolveBuildDamageTagWithConnect*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetAllTags { static constexpr ::std::uintptr_t rva = 0xE1801C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAllTags"; using Fn = Fn_m_GetAllTags; };
    ::Il2CppList<::RPG::Client::EvolveBuildDamageTagWithConnect*>* m_GetAllTags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GETALLTAGS_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::EvolveBuildDamageTagWithConnect*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GETALLTAGS_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE180AE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xE180AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE180B00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_GearType = ::RPG::GameCore::EvolveGearType (*)(void*, const ::MethodInfo*);
    struct Hook_get_GearType { static constexpr ::std::uintptr_t rva = 0xE180610u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_GearType"; using Fn = Fn_get_GearType; };
    ::RPG::GameCore::EvolveGearType get_GearType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_GEARTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveGearType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_GEARTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EvolveGearType CallVirtual_get_GearType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EvolveGearType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Season = ::RPG::GameCore::EvolveBuildSeason (*)(void*, const ::MethodInfo*);
    struct Hook_get_Season { static constexpr ::std::uintptr_t rva = 0xE180A40u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Season"; using Fn = Fn_get_Season; };
    ::RPG::GameCore::EvolveBuildSeason get_Season(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_SEASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildSeason (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_SEASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EvolveBuildSeason CallVirtual_get_Season() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EvolveBuildSeason>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE180C20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Elements = ::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Elements { static constexpr ::std::uintptr_t rva = 0xE1806B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Elements"; using Fn = Fn_get_Elements; };
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* get_Elements(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_ELEMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_ELEMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* CallVirtual_get_Elements() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::GameCore::AttackDamageType>*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_TagIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TagIDs { static constexpr ::std::uintptr_t rva = 0xE1809A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_TagIDs"; using Fn = Fn_get_TagIDs; };
    ::Il2CppArray<::System::UInt32>* get_TagIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_TAGIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_TAGIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_get_TagIDs() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_MazeBuff = ::RPG::GameCore::MazeBuffRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MazeBuff { static constexpr ::std::uintptr_t rva = 0xE180CC0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_MazeBuff"; using Fn = Fn_get_MazeBuff; };
    ::RPG::GameCore::MazeBuffRow* get_MazeBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_MAZEBUFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MazeBuffRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_MAZEBUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::MazeBuffRow* CallVirtual_get_MazeBuff() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::MazeBuffRow*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_UnlockQuest = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockQuest { static constexpr ::std::uintptr_t rva = 0xE180D30u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_UnlockQuest"; using Fn = Fn_get_UnlockQuest; };
    ::System::UInt32 get_UnlockQuest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_UNLOCKQUEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_UNLOCKQUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_UnlockQuest() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_IsCollected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCollected { static constexpr ::std::uintptr_t rva = 0xE180DD0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_IsCollected"; using Fn = Fn_get_IsCollected; };
    ::System::Boolean get_IsCollected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_ISCOLLECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_ISCOLLECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsCollected() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_IsCollected = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCollected { static constexpr ::std::uintptr_t rva = 0xE180DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCollected"; using Fn = Fn_set_IsCollected; };
    ::System::Void set_IsCollected(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_SET_ISCOLLECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_SET_ISCOLLECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xE180DF0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsUnlocked() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_IsUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xE180E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlocked"; using Fn = Fn_set_IsUnlocked; };
    ::System::Void set_IsUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_SET_ISUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_SET_ISUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBroadcastForge = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBroadcastForge { static constexpr ::std::uintptr_t rva = 0xE180E10u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_IsBroadcastForge"; using Fn = Fn_get_IsBroadcastForge; };
    ::System::Boolean get_IsBroadcastForge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_ISBROADCASTFORGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_ISBROADCASTFORGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsBroadcastForge() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xE180E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xE180E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowConnectTag = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowConnectTag { static constexpr ::std::uintptr_t rva = 0xE180EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowConnectTag"; using Fn = Fn_get_ShowConnectTag; };
    ::System::Boolean get_ShowConnectTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_SHOWCONNECTTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_SHOWCONNECTTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowConnectTag = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShowConnectTag { static constexpr ::std::uintptr_t rva = 0xE180EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowConnectTag"; using Fn = Fn_set_ShowConnectTag; };
    ::System::Void set_ShowConnectTag(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_SET_SHOWCONNECTTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_SET_SHOWCONNECTTAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::ActivityEvolveBuildGearCollectionRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xE180BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::ActivityEvolveBuildGearCollectionRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityEvolveBuildGearCollectionRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEARDISPLAYDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildCollectionGearDisplayData) == 0x30, "EvolveBuildCollectionGearDisplayData size mismatch");
static_assert(offsetof(EvolveBuildCollectionGearDisplayData, m_TagsWithDamageType) == 0x10, "EvolveBuildCollectionGearDisplayData.m_TagsWithDamageType offset mismatch");
static_assert(offsetof(EvolveBuildCollectionGearDisplayData, m_Tags) == 0x18, "EvolveBuildCollectionGearDisplayData.m_Tags offset mismatch");
static_assert(offsetof(EvolveBuildCollectionGearDisplayData, m_ID_k_u_BackingField) == 0x20, "EvolveBuildCollectionGearDisplayData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildCollectionGearDisplayData, m_IsCollected_k_u_BackingField) == 0x24, "EvolveBuildCollectionGearDisplayData.m_IsCollected_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildCollectionGearDisplayData, m_IsUnlocked_k_u_BackingField) == 0x25, "EvolveBuildCollectionGearDisplayData.m_IsUnlocked_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildCollectionGearDisplayData, m_ShowConnectTag_k_u_BackingField) == 0x26, "EvolveBuildCollectionGearDisplayData.m_ShowConnectTag_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildCollectionGearDisplayData, m_Level_k_u_BackingField) == 0x28, "EvolveBuildCollectionGearDisplayData.m_Level_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
