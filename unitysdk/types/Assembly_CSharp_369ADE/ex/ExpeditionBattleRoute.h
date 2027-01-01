#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EXPEDITIONBATTLEROUTE_CTOR_OFFSET UNITYSDK_OFFSET(0xE1AFBA0)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTE_GET_ID_OFFSET UNITYSDK_OFFSET(0xE1AFA50)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTE_SET_ID_OFFSET UNITYSDK_OFFSET(0xE1AFA60)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTE_GET_BUFFID_OFFSET UNITYSDK_OFFSET(0xE1AFA70)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTE_SET_BUFFID_OFFSET UNITYSDK_OFFSET(0xE1AFA80)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTE_GET_LEVELIDS_OFFSET UNITYSDK_OFFSET(0xE1AFA90)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTE_SET_LEVELIDS_OFFSET UNITYSDK_OFFSET(0xE1AFAA0)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTE_GET_SPECIALAVATARIDLIST_OFFSET UNITYSDK_OFFSET(0xE1AFAB0)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTE_SET_SPECIALAVATARIDLIST_OFFSET UNITYSDK_OFFSET(0xE1AFAC0)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTE_GET_MAINMONSTERID_OFFSET UNITYSDK_OFFSET(0xE1AFAD0)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTE_SET_MAINMONSTERID_OFFSET UNITYSDK_OFFSET(0xE1AFAE0)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTE_GET_MONSTERFIGUREPATH_OFFSET UNITYSDK_OFFSET(0xE1AFAF0)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTE_SET_MONSTERFIGUREPATH_OFFSET UNITYSDK_OFFSET(0xE1AFB00)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTE_GET_MONSTERWEAKPOINT_OFFSET UNITYSDK_OFFSET(0xE1AFB10)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTE_SET_MONSTERWEAKPOINT_OFFSET UNITYSDK_OFFSET(0xE1AFB20)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTE_GET_LEVELS_OFFSET UNITYSDK_OFFSET(0xE1AFB30)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTE_GET_BUFF_OFFSET UNITYSDK_OFFSET(0xE1AFB40)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTE_SET_BUFF_OFFSET UNITYSDK_OFFSET(0xE1AFB50)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTE_GET_MAPID_OFFSET UNITYSDK_OFFSET(0xE1AFB60)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTE_SET_MAPID_OFFSET UNITYSDK_OFFSET(0xE1AFB70)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTE_GET_ROUTERECORD_OFFSET UNITYSDK_OFFSET(0xE1AFB80)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTE_SET_ROUTERECORD_OFFSET UNITYSDK_OFFSET(0xE1AFB90)

namespace RPG::Client {
namespace offsets {
struct ExpeditionBattleRoute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66475u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LevelIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Buff_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MonsterFigurePath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SpecialAvatarIDList_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MonsterWeakPoint_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Levels_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_RouteRecord_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_MainMonsterID_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_MapID_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_BuffID_k_u_BackingField = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1AFBA0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE1AFA50u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xE1AFA60u;
    static constexpr ::std::uintptr_t kRva_get_BuffID = 0xE1AFA70u;
    static constexpr ::std::uintptr_t kRva_set_BuffID = 0xE1AFA80u;
    static constexpr ::std::uintptr_t kRva_get_LevelIDs = 0xE1AFA90u;
    static constexpr ::std::uintptr_t kRva_set_LevelIDs = 0xE1AFAA0u;
    static constexpr ::std::uintptr_t kRva_get_SpecialAvatarIDList = 0xE1AFAB0u;
    static constexpr ::std::uintptr_t kRva_set_SpecialAvatarIDList = 0xE1AFAC0u;
    static constexpr ::std::uintptr_t kRva_get_MainMonsterID = 0xE1AFAD0u;
    static constexpr ::std::uintptr_t kRva_set_MainMonsterID = 0xE1AFAE0u;
    static constexpr ::std::uintptr_t kRva_get_MonsterFigurePath = 0xE1AFAF0u;
    static constexpr ::std::uintptr_t kRva_set_MonsterFigurePath = 0xE1AFB00u;
    static constexpr ::std::uintptr_t kRva_get_MonsterWeakPoint = 0xE1AFB10u;
    static constexpr ::std::uintptr_t kRva_set_MonsterWeakPoint = 0xE1AFB20u;
    static constexpr ::std::uintptr_t kRva_get_Levels = 0xE1AFB30u;
    static constexpr ::std::uintptr_t kRva_get_Buff = 0xE1AFB40u;
    static constexpr ::std::uintptr_t kRva_set_Buff = 0xE1AFB50u;
    static constexpr ::std::uintptr_t kRva_get_MapID = 0xE1AFB60u;
    static constexpr ::std::uintptr_t kRva_set_MapID = 0xE1AFB70u;
    static constexpr ::std::uintptr_t kRva_get_RouteRecord = 0xE1AFB80u;
    static constexpr ::std::uintptr_t kRva_set_RouteRecord = 0xE1AFB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleRoute_TypeDefinitionIndex = 66475u;
#pragma pack(push, 1)
class ExpeditionBattleRoute : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* m_LevelIDs_k_u_BackingField; // 0x10
    ::RPG::Client::ExpeditionBattleBuff* m_Buff_k_u_BackingField; // 0x18
    ::System::String* m_MonsterFigurePath_k_u_BackingField; // 0x20
    ::Il2CppArray<::System::UInt32>* m_SpecialAvatarIDList_k_u_BackingField; // 0x28
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* m_MonsterWeakPoint_k_u_BackingField; // 0x30
    ::Il2CppList<::KNADGNOONMC*>* m_Levels_k_u_BackingField; // 0x38
    ::LBPCONKMBIK* m_RouteRecord_k_u_BackingField; // 0x40
    ::System::UInt32 m_ID_k_u_BackingField; // 0x48
    ::System::UInt32 m_MainMonsterID_k_u_BackingField; // 0x4C
    ::System::UInt32 m_MapID_k_u_BackingField; // 0x50
    ::System::UInt32 m_BuffID_k_u_BackingField; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1AFBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE1AFA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTE_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTE_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xE1AFA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTE_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTE_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffID { static constexpr ::std::uintptr_t rva = 0xE1AFA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffID"; using Fn = Fn_get_BuffID; };
    ::System::UInt32 get_BuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTE_GET_BUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTE_GET_BUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BuffID { static constexpr ::std::uintptr_t rva = 0xE1AFA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffID"; using Fn = Fn_set_BuffID; };
    ::System::Void set_BuffID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTE_SET_BUFFID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTE_SET_BUFFID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelIDs { static constexpr ::std::uintptr_t rva = 0xE1AFA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelIDs"; using Fn = Fn_get_LevelIDs; };
    ::Il2CppArray<::System::UInt32>* get_LevelIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTE_GET_LEVELIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTE_GET_LEVELIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelIDs = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_LevelIDs { static constexpr ::std::uintptr_t rva = 0xE1AFAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelIDs"; using Fn = Fn_set_LevelIDs; };
    ::System::Void set_LevelIDs(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTE_SET_LEVELIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTE_SET_LEVELIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpecialAvatarIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialAvatarIDList { static constexpr ::std::uintptr_t rva = 0xE1AFAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialAvatarIDList"; using Fn = Fn_get_SpecialAvatarIDList; };
    ::Il2CppArray<::System::UInt32>* get_SpecialAvatarIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTE_GET_SPECIALAVATARIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTE_GET_SPECIALAVATARIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpecialAvatarIDList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_SpecialAvatarIDList { static constexpr ::std::uintptr_t rva = 0xE1AFAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpecialAvatarIDList"; using Fn = Fn_set_SpecialAvatarIDList; };
    ::System::Void set_SpecialAvatarIDList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTE_SET_SPECIALAVATARIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTE_SET_SPECIALAVATARIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MainMonsterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainMonsterID { static constexpr ::std::uintptr_t rva = 0xE1AFAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainMonsterID"; using Fn = Fn_get_MainMonsterID; };
    ::System::UInt32 get_MainMonsterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTE_GET_MAINMONSTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTE_GET_MAINMONSTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MainMonsterID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MainMonsterID { static constexpr ::std::uintptr_t rva = 0xE1AFAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MainMonsterID"; using Fn = Fn_set_MainMonsterID; };
    ::System::Void set_MainMonsterID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTE_SET_MAINMONSTERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTE_SET_MAINMONSTERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MonsterFigurePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterFigurePath { static constexpr ::std::uintptr_t rva = 0xE1AFAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterFigurePath"; using Fn = Fn_get_MonsterFigurePath; };
    ::System::String* get_MonsterFigurePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTE_GET_MONSTERFIGUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTE_GET_MONSTERFIGUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MonsterFigurePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_MonsterFigurePath { static constexpr ::std::uintptr_t rva = 0xE1AFB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MonsterFigurePath"; using Fn = Fn_set_MonsterFigurePath; };
    ::System::Void set_MonsterFigurePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTE_SET_MONSTERFIGUREPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTE_SET_MONSTERFIGUREPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MonsterWeakPoint = ::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterWeakPoint { static constexpr ::std::uintptr_t rva = 0xE1AFB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterWeakPoint"; using Fn = Fn_get_MonsterWeakPoint; };
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* get_MonsterWeakPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTE_GET_MONSTERWEAKPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTE_GET_MONSTERWEAKPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MonsterWeakPoint = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::AttackDamageType>*, const ::MethodInfo*);
    struct Hook_set_MonsterWeakPoint { static constexpr ::std::uintptr_t rva = 0xE1AFB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MonsterWeakPoint"; using Fn = Fn_set_MonsterWeakPoint; };
    ::System::Void set_MonsterWeakPoint(::Il2CppArray<::RPG::GameCore::AttackDamageType>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTE_SET_MONSTERWEAKPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::AttackDamageType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTE_SET_MONSTERWEAKPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Levels = ::Il2CppList<::KNADGNOONMC*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Levels { static constexpr ::std::uintptr_t rva = 0xE1AFB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Levels"; using Fn = Fn_get_Levels; };
    ::Il2CppList<::KNADGNOONMC*>* get_Levels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTE_GET_LEVELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KNADGNOONMC*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTE_GET_LEVELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Buff = ::RPG::Client::ExpeditionBattleBuff* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Buff { static constexpr ::std::uintptr_t rva = 0xE1AFB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Buff"; using Fn = Fn_get_Buff; };
    ::RPG::Client::ExpeditionBattleBuff* get_Buff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTE_GET_BUFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleBuff* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTE_GET_BUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Buff = ::System::Void (*)(void*, ::RPG::Client::ExpeditionBattleBuff*, const ::MethodInfo*);
    struct Hook_set_Buff { static constexpr ::std::uintptr_t rva = 0xE1AFB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Buff"; using Fn = Fn_set_Buff; };
    ::System::Void set_Buff(::RPG::Client::ExpeditionBattleBuff* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTE_SET_BUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ExpeditionBattleBuff*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTE_SET_BUFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MapID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapID { static constexpr ::std::uintptr_t rva = 0xE1AFB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapID"; using Fn = Fn_get_MapID; };
    ::System::UInt32 get_MapID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTE_GET_MAPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTE_GET_MAPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MapID { static constexpr ::std::uintptr_t rva = 0xE1AFB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapID"; using Fn = Fn_set_MapID; };
    ::System::Void set_MapID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTE_SET_MAPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTE_SET_MAPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RouteRecord = ::LBPCONKMBIK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RouteRecord { static constexpr ::std::uintptr_t rva = 0xE1AFB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RouteRecord"; using Fn = Fn_get_RouteRecord; };
    ::LBPCONKMBIK* get_RouteRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTE_GET_ROUTERECORD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LBPCONKMBIK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTE_GET_ROUTERECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RouteRecord = ::System::Void (*)(void*, ::LBPCONKMBIK*, const ::MethodInfo*);
    struct Hook_set_RouteRecord { static constexpr ::std::uintptr_t rva = 0xE1AFB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RouteRecord"; using Fn = Fn_set_RouteRecord; };
    ::System::Void set_RouteRecord(::LBPCONKMBIK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTE_SET_ROUTERECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LBPCONKMBIK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTE_SET_ROUTERECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleRoute) == 0x58, "ExpeditionBattleRoute size mismatch");
static_assert(offsetof(ExpeditionBattleRoute, m_LevelIDs_k_u_BackingField) == 0x10, "ExpeditionBattleRoute.m_LevelIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleRoute, m_Buff_k_u_BackingField) == 0x18, "ExpeditionBattleRoute.m_Buff_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleRoute, m_MonsterFigurePath_k_u_BackingField) == 0x20, "ExpeditionBattleRoute.m_MonsterFigurePath_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleRoute, m_SpecialAvatarIDList_k_u_BackingField) == 0x28, "ExpeditionBattleRoute.m_SpecialAvatarIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleRoute, m_MonsterWeakPoint_k_u_BackingField) == 0x30, "ExpeditionBattleRoute.m_MonsterWeakPoint_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleRoute, m_Levels_k_u_BackingField) == 0x38, "ExpeditionBattleRoute.m_Levels_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleRoute, m_RouteRecord_k_u_BackingField) == 0x40, "ExpeditionBattleRoute.m_RouteRecord_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleRoute, m_ID_k_u_BackingField) == 0x48, "ExpeditionBattleRoute.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleRoute, m_MainMonsterID_k_u_BackingField) == 0x4C, "ExpeditionBattleRoute.m_MainMonsterID_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleRoute, m_MapID_k_u_BackingField) == 0x50, "ExpeditionBattleRoute.m_MapID_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleRoute, m_BuffID_k_u_BackingField) == 0x54, "ExpeditionBattleRoute.m_BuffID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
