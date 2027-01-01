#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_CTOR_OFFSET UNITYSDK_OFFSET(0xE17F0D0)
#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_GETALLTAGS_OFFSET UNITYSDK_OFFSET(0xE17F0E0)
#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_GETALLTAGS_OFFSET_2 UNITYSDK_OFFSET(0xE17F140)
#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_GET_ID_OFFSET UNITYSDK_OFFSET(0xE17F560)
#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE17F5B0)
#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_GET_GEARTYPE_OFFSET UNITYSDK_OFFSET(0xE17F620)
#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_GET_SEASON_OFFSET UNITYSDK_OFFSET(0xE17F3E0)
#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xE17F670)
#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_GET_ELEMENTS_OFFSET UNITYSDK_OFFSET(0xE17F6C0)
#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_GET_TAGIDS_OFFSET UNITYSDK_OFFSET(0xE17F390)
#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_GET_MAZEBUFF_OFFSET UNITYSDK_OFFSET(0xE17F710)
#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_GET_ISCOLLECTED_OFFSET UNITYSDK_OFFSET(0xE17FBC0)
#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_SET_ISCOLLECTED_OFFSET UNITYSDK_OFFSET(0xE17FBD0)
#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_GET_UNLOCKQUEST_OFFSET UNITYSDK_OFFSET(0xE17FBE0)
#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE17FC30)
#define RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_GET_ISBROADCASTFORGE_OFFSET UNITYSDK_OFFSET(0xE17FD10)

namespace RPG::Client {
namespace offsets {
struct EvolveBuildCollectionGear_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66413u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_Tags = 0x18u;
    static constexpr ::std::size_t kField_m_IsCollected_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE17F0D0u;
    static constexpr ::std::uintptr_t kRva_GetAllTags = 0xE17F0E0u;
    static constexpr ::std::uintptr_t kRva_m_GetAllTags = 0xE17F140u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE17F560u;
    static constexpr int kSlot_get_ID = 4;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE17F5B0u;
    static constexpr int kSlot_get_Name = 5;
    static constexpr ::std::uintptr_t kRva_get_GearType = 0xE17F620u;
    static constexpr int kSlot_get_GearType = 6;
    static constexpr ::std::uintptr_t kRva_get_Season = 0xE17F3E0u;
    static constexpr int kSlot_get_Season = 7;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xE17F670u;
    static constexpr int kSlot_get_IconPath = 8;
    static constexpr ::std::uintptr_t kRva_get_Elements = 0xE17F6C0u;
    static constexpr int kSlot_get_Elements = 9;
    static constexpr ::std::uintptr_t kRva_get_TagIDs = 0xE17F390u;
    static constexpr int kSlot_get_TagIDs = 10;
    static constexpr ::std::uintptr_t kRva_get_MazeBuff = 0xE17F710u;
    static constexpr int kSlot_get_MazeBuff = 11;
    static constexpr ::std::uintptr_t kRva_get_IsCollected = 0xE17FBC0u;
    static constexpr int kSlot_get_IsCollected = 12;
    static constexpr ::std::uintptr_t kRva_set_IsCollected = 0xE17FBD0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockQuest = 0xE17FBE0u;
    static constexpr int kSlot_get_UnlockQuest = 13;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xE17FC30u;
    static constexpr int kSlot_get_IsUnlocked = 14;
    static constexpr ::std::uintptr_t kRva_get_IsBroadcastForge = 0xE17FD10u;
    static constexpr int kSlot_get_IsBroadcastForge = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildCollectionGear_TypeDefinitionIndex = 66413u;
#pragma pack(push, 1)
class EvolveBuildCollectionGear : public ::Il2CppObject {
public:
    ::RPG::GameCore::ActivityEvolveBuildGearCollectionRow* m_Row; // 0x10
    ::Il2CppList<::RPG::Client::EvolveBuildDamageTagWithConnect*>* m_Tags; // 0x18
    ::System::Boolean m_IsCollected_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ActivityEvolveBuildGearCollectionRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE17F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ActivityEvolveBuildGearCollectionRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ActivityEvolveBuildGearCollectionRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllTags = ::Il2CppList<::RPG::Client::EvolveBuildDamageTagWithConnect*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllTags { static constexpr ::std::uintptr_t rva = 0xE17F0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllTags"; using Fn = Fn_GetAllTags; };
    ::Il2CppList<::RPG::Client::EvolveBuildDamageTagWithConnect*>* GetAllTags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_GETALLTAGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::EvolveBuildDamageTagWithConnect*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_GETALLTAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAllTags = ::Il2CppList<::RPG::Client::EvolveBuildDamageTagWithConnect*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetAllTags { static constexpr ::std::uintptr_t rva = 0xE17F140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAllTags"; using Fn = Fn_m_GetAllTags; };
    ::Il2CppList<::RPG::Client::EvolveBuildDamageTagWithConnect*>* m_GetAllTags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_GETALLTAGS_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::EvolveBuildDamageTagWithConnect*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_GETALLTAGS_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE17F560u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE17F5B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_GearType = ::RPG::GameCore::EvolveGearType (*)(void*, const ::MethodInfo*);
    struct Hook_get_GearType { static constexpr ::std::uintptr_t rva = 0xE17F620u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_GearType"; using Fn = Fn_get_GearType; };
    ::RPG::GameCore::EvolveGearType get_GearType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_GET_GEARTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveGearType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_GET_GEARTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EvolveGearType CallVirtual_get_GearType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EvolveGearType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Season = ::RPG::GameCore::EvolveBuildSeason (*)(void*, const ::MethodInfo*);
    struct Hook_get_Season { static constexpr ::std::uintptr_t rva = 0xE17F3E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Season"; using Fn = Fn_get_Season; };
    ::RPG::GameCore::EvolveBuildSeason get_Season(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_GET_SEASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildSeason (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_GET_SEASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EvolveBuildSeason CallVirtual_get_Season() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EvolveBuildSeason>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xE17F670u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Elements = ::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Elements { static constexpr ::std::uintptr_t rva = 0xE17F6C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Elements"; using Fn = Fn_get_Elements; };
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* get_Elements(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_GET_ELEMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_GET_ELEMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* CallVirtual_get_Elements() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::GameCore::AttackDamageType>*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_TagIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TagIDs { static constexpr ::std::uintptr_t rva = 0xE17F390u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_TagIDs"; using Fn = Fn_get_TagIDs; };
    ::Il2CppArray<::System::UInt32>* get_TagIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_GET_TAGIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_GET_TAGIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_get_TagIDs() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_MazeBuff = ::RPG::GameCore::MazeBuffRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MazeBuff { static constexpr ::std::uintptr_t rva = 0xE17F710u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_MazeBuff"; using Fn = Fn_get_MazeBuff; };
    ::RPG::GameCore::MazeBuffRow* get_MazeBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_GET_MAZEBUFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MazeBuffRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_GET_MAZEBUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::MazeBuffRow* CallVirtual_get_MazeBuff() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::MazeBuffRow*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_IsCollected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCollected { static constexpr ::std::uintptr_t rva = 0xE17FBC0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_IsCollected"; using Fn = Fn_get_IsCollected; };
    ::System::Boolean get_IsCollected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_GET_ISCOLLECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_GET_ISCOLLECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsCollected() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_IsCollected = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCollected { static constexpr ::std::uintptr_t rva = 0xE17FBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCollected"; using Fn = Fn_set_IsCollected; };
    ::System::Void set_IsCollected(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_SET_ISCOLLECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_SET_ISCOLLECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnlockQuest = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockQuest { static constexpr ::std::uintptr_t rva = 0xE17FBE0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_UnlockQuest"; using Fn = Fn_get_UnlockQuest; };
    ::System::UInt32 get_UnlockQuest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_GET_UNLOCKQUEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_GET_UNLOCKQUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_UnlockQuest() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xE17FC30u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsUnlocked() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_IsBroadcastForge = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBroadcastForge { static constexpr ::std::uintptr_t rva = 0xE17FD10u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_IsBroadcastForge"; using Fn = Fn_get_IsBroadcastForge; };
    ::System::Boolean get_IsBroadcastForge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_GET_ISBROADCASTFORGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EVOLVEBUILDCOLLECTIONGEAR_GET_ISBROADCASTFORGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsBroadcastForge() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildCollectionGear) == 0x28, "EvolveBuildCollectionGear size mismatch");
static_assert(offsetof(EvolveBuildCollectionGear, m_Row) == 0x10, "EvolveBuildCollectionGear.m_Row offset mismatch");
static_assert(offsetof(EvolveBuildCollectionGear, m_Tags) == 0x18, "EvolveBuildCollectionGear.m_Tags offset mismatch");
static_assert(offsetof(EvolveBuildCollectionGear, m_IsCollected_k_u_BackingField) == 0x20, "EvolveBuildCollectionGear.m_IsCollected_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
