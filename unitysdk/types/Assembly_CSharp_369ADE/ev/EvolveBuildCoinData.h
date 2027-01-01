#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ev/EvolveBuildSeason.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_EVOLVEBUILDCOINDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE17EA80)
#define RPG_CLIENT_EVOLVEBUILDCOINDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE17E9F0)
#define RPG_CLIENT_EVOLVEBUILDCOINDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xE17EA90)
#define RPG_CLIENT_EVOLVEBUILDCOINDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xE17EAA0)
#define RPG_CLIENT_EVOLVEBUILDCOINDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE17EAB0)
#define RPG_CLIENT_EVOLVEBUILDCOINDATA_GET_GEARTYPE_OFFSET UNITYSDK_OFFSET(0xE17ECE0)
#define RPG_CLIENT_EVOLVEBUILDCOINDATA_GET_SEASON_OFFSET UNITYSDK_OFFSET(0xE17ED30)
#define RPG_CLIENT_EVOLVEBUILDCOINDATA_SET_SEASON_OFFSET UNITYSDK_OFFSET(0xE17ED40)
#define RPG_CLIENT_EVOLVEBUILDCOINDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE17ED50)
#define RPG_CLIENT_EVOLVEBUILDCOINDATA_GET_ELEMENTS_OFFSET UNITYSDK_OFFSET(0xE17EEF0)
#define RPG_CLIENT_EVOLVEBUILDCOINDATA_GET_TAGIDS_OFFSET UNITYSDK_OFFSET(0xE17EF40)
#define RPG_CLIENT_EVOLVEBUILDCOINDATA_GET_MAZEBUFF_OFFSET UNITYSDK_OFFSET(0xE17EF90)
#define RPG_CLIENT_EVOLVEBUILDCOINDATA_GET_ISCOLLECTED_OFFSET UNITYSDK_OFFSET(0xE17EFD0)
#define RPG_CLIENT_EVOLVEBUILDCOINDATA_GET_UNLOCKQUEST_OFFSET UNITYSDK_OFFSET(0xE17F010)
#define RPG_CLIENT_EVOLVEBUILDCOINDATA_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE17F050)
#define RPG_CLIENT_EVOLVEBUILDCOINDATA_GET_ISBROADCASTFORGE_OFFSET UNITYSDK_OFFSET(0xE17F090)
#define RPG_CLIENT_EVOLVEBUILDCOINDATA_GET_ITEMDATA_OFFSET UNITYSDK_OFFSET(0xE17EC50)

namespace RPG::Client {
namespace offsets {
struct EvolveBuildCoinData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66415u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CustomIconPath = 0x10u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Season_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE17EA80u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE17E9F0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE17EA90u;
    static constexpr int kSlot_get_ID = 4;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xE17EAA0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE17EAB0u;
    static constexpr int kSlot_get_Name = 5;
    static constexpr ::std::uintptr_t kRva_get_GearType = 0xE17ECE0u;
    static constexpr int kSlot_get_GearType = 6;
    static constexpr ::std::uintptr_t kRva_get_Season = 0xE17ED30u;
    static constexpr int kSlot_get_Season = 7;
    static constexpr ::std::uintptr_t kRva_set_Season = 0xE17ED40u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE17ED50u;
    static constexpr int kSlot_get_IconPath = 8;
    static constexpr ::std::uintptr_t kRva_get_Elements = 0xE17EEF0u;
    static constexpr int kSlot_get_Elements = 9;
    static constexpr ::std::uintptr_t kRva_get_TagIDs = 0xE17EF40u;
    static constexpr int kSlot_get_TagIDs = 10;
    static constexpr ::std::uintptr_t kRva_get_MazeBuff = 0xE17EF90u;
    static constexpr int kSlot_get_MazeBuff = 11;
    static constexpr ::std::uintptr_t kRva_get_IsCollected = 0xE17EFD0u;
    static constexpr int kSlot_get_IsCollected = 12;
    static constexpr ::std::uintptr_t kRva_get_UnlockQuest = 0xE17F010u;
    static constexpr int kSlot_get_UnlockQuest = 13;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xE17F050u;
    static constexpr int kSlot_get_IsUnlocked = 14;
    static constexpr ::std::uintptr_t kRva_get_IsBroadcastForge = 0xE17F090u;
    static constexpr int kSlot_get_IsBroadcastForge = 15;
    static constexpr ::std::uintptr_t kRva_get_u_ItemData = 0xE17EC50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildCoinData_TypeDefinitionIndex = 66415u;
#pragma pack(push, 1)
class EvolveBuildCoinData : public ::Il2CppObject {
public:
    ::System::String* m_CustomIconPath; // 0x10
    ::System::UInt32 m_ID_k_u_BackingField; // 0x18
    ::RPG::GameCore::EvolveBuildSeason m_Season_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE17EA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOINDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOINDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::EvolveBuildCoinData* (*)(::System::UInt32, ::RPG::GameCore::EvolveBuildSeason, ::System::String*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE17E9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::EvolveBuildCoinData* Create(::System::UInt32 a1, ::RPG::GameCore::EvolveBuildSeason a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOINDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EvolveBuildCoinData* (*)(::System::UInt32, ::RPG::GameCore::EvolveBuildSeason, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOINDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE17EA90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOINDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOINDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xE17EAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOINDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOINDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE17EAB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOINDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOINDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_GearType = ::RPG::GameCore::EvolveGearType (*)(void*, const ::MethodInfo*);
    struct Hook_get_GearType { static constexpr ::std::uintptr_t rva = 0xE17ECE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_GearType"; using Fn = Fn_get_GearType; };
    ::RPG::GameCore::EvolveGearType get_GearType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOINDATA_GET_GEARTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveGearType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOINDATA_GET_GEARTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EvolveGearType CallVirtual_get_GearType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EvolveGearType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Season = ::RPG::GameCore::EvolveBuildSeason (*)(void*, const ::MethodInfo*);
    struct Hook_get_Season { static constexpr ::std::uintptr_t rva = 0xE17ED30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Season"; using Fn = Fn_get_Season; };
    ::RPG::GameCore::EvolveBuildSeason get_Season(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOINDATA_GET_SEASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildSeason (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOINDATA_GET_SEASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EvolveBuildSeason CallVirtual_get_Season() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EvolveBuildSeason>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_Season = ::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*);
    struct Hook_set_Season { static constexpr ::std::uintptr_t rva = 0xE17ED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Season"; using Fn = Fn_set_Season; };
    ::System::Void set_Season(::RPG::GameCore::EvolveBuildSeason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOINDATA_SET_SEASON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOINDATA_SET_SEASON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE17ED50u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOINDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOINDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Elements = ::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Elements { static constexpr ::std::uintptr_t rva = 0xE17EEF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Elements"; using Fn = Fn_get_Elements; };
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* get_Elements(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOINDATA_GET_ELEMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOINDATA_GET_ELEMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* CallVirtual_get_Elements() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::GameCore::AttackDamageType>*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_TagIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TagIDs { static constexpr ::std::uintptr_t rva = 0xE17EF40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_TagIDs"; using Fn = Fn_get_TagIDs; };
    ::Il2CppArray<::System::UInt32>* get_TagIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOINDATA_GET_TAGIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOINDATA_GET_TAGIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_get_TagIDs() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_MazeBuff = ::RPG::GameCore::MazeBuffRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MazeBuff { static constexpr ::std::uintptr_t rva = 0xE17EF90u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_MazeBuff"; using Fn = Fn_get_MazeBuff; };
    ::RPG::GameCore::MazeBuffRow* get_MazeBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOINDATA_GET_MAZEBUFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MazeBuffRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOINDATA_GET_MAZEBUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::MazeBuffRow* CallVirtual_get_MazeBuff() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::MazeBuffRow*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_IsCollected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCollected { static constexpr ::std::uintptr_t rva = 0xE17EFD0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_IsCollected"; using Fn = Fn_get_IsCollected; };
    ::System::Boolean get_IsCollected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOINDATA_GET_ISCOLLECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOINDATA_GET_ISCOLLECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsCollected() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_UnlockQuest = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockQuest { static constexpr ::std::uintptr_t rva = 0xE17F010u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_UnlockQuest"; using Fn = Fn_get_UnlockQuest; };
    ::System::UInt32 get_UnlockQuest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOINDATA_GET_UNLOCKQUEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOINDATA_GET_UNLOCKQUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_UnlockQuest() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xE17F050u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOINDATA_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOINDATA_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsUnlocked() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_IsBroadcastForge = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBroadcastForge { static constexpr ::std::uintptr_t rva = 0xE17F090u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_IsBroadcastForge"; using Fn = Fn_get_IsBroadcastForge; };
    ::System::Boolean get_IsBroadcastForge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOINDATA_GET_ISBROADCASTFORGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOINDATA_GET_ISBROADCASTFORGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsBroadcastForge() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_u_ItemData = ::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ItemData { static constexpr ::std::uintptr_t rva = 0xE17EC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ItemData"; using Fn = Fn_get_u_ItemData; };
    ::RPG::Client::ItemData* get_u_ItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOINDATA_GET_ITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOINDATA_GET_ITEMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildCoinData) == 0x20, "EvolveBuildCoinData size mismatch");
static_assert(offsetof(EvolveBuildCoinData, m_CustomIconPath) == 0x10, "EvolveBuildCoinData.m_CustomIconPath offset mismatch");
static_assert(offsetof(EvolveBuildCoinData, m_ID_k_u_BackingField) == 0x18, "EvolveBuildCoinData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildCoinData, m_Season_k_u_BackingField) == 0x1C, "EvolveBuildCoinData.m_Season_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
