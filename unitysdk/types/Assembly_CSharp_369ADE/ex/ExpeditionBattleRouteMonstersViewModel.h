#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EXPEDITIONBATTLEROUTEMONSTERSVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE1AFC70)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTEMONSTERSVIEWMODEL_GET_MONSTERDATAS_OFFSET UNITYSDK_OFFSET(0xE1AFBF0)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTEMONSTERSVIEWMODEL_SET_MONSTERDATAS_OFFSET UNITYSDK_OFFSET(0xE1AFC00)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTEMONSTERSVIEWMODEL_GET_MAINMONSTERDATA_OFFSET UNITYSDK_OFFSET(0xE1AFC10)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTEMONSTERSVIEWMODEL_SET_MAINMONSTERDATA_OFFSET UNITYSDK_OFFSET(0xE1AFC20)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTEMONSTERSVIEWMODEL_GET_MAINMONSTERICONPATH_OFFSET UNITYSDK_OFFSET(0xE1AFC30)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTEMONSTERSVIEWMODEL_SET_MAINMONSTERICONPATH_OFFSET UNITYSDK_OFFSET(0xE1AFC40)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTEMONSTERSVIEWMODEL_GET_MONSTERWEAKPOINT_OFFSET UNITYSDK_OFFSET(0xE1AFC50)
#define RPG_CLIENT_EXPEDITIONBATTLEROUTEMONSTERSVIEWMODEL_SET_MONSTERWEAKPOINT_OFFSET UNITYSDK_OFFSET(0xE1AFC60)

namespace RPG::Client {
namespace offsets {
struct ExpeditionBattleRouteMonstersViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66577u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MainMonsterData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MonsterDatas_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_MonsterWeakPoint_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MainMonsterIconPath_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1AFC70u;
    static constexpr ::std::uintptr_t kRva_get_MonsterDatas = 0xE1AFBF0u;
    static constexpr ::std::uintptr_t kRva_set_MonsterDatas = 0xE1AFC00u;
    static constexpr ::std::uintptr_t kRva_get_MainMonsterData = 0xE1AFC10u;
    static constexpr ::std::uintptr_t kRva_set_MainMonsterData = 0xE1AFC20u;
    static constexpr ::std::uintptr_t kRva_get_MainMonsterIconPath = 0xE1AFC30u;
    static constexpr ::std::uintptr_t kRva_set_MainMonsterIconPath = 0xE1AFC40u;
    static constexpr ::std::uintptr_t kRva_get_MonsterWeakPoint = 0xE1AFC50u;
    static constexpr ::std::uintptr_t kRva_set_MonsterWeakPoint = 0xE1AFC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleRouteMonstersViewModel_TypeDefinitionIndex = 66577u;
#pragma pack(push, 1)
class ExpeditionBattleRouteMonstersViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::MonsterData* m_MainMonsterData_k_u_BackingField; // 0x10
    ::Il2CppList<::Il2CppList<::RPG::Client::MonsterData*>*>* m_MonsterDatas_k_u_BackingField; // 0x18
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* m_MonsterWeakPoint_k_u_BackingField; // 0x20
    ::System::String* m_MainMonsterIconPath_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1AFC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTEMONSTERSVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTEMONSTERSVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MonsterDatas = ::Il2CppList<::Il2CppList<::RPG::Client::MonsterData*>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterDatas { static constexpr ::std::uintptr_t rva = 0xE1AFBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterDatas"; using Fn = Fn_get_MonsterDatas; };
    ::Il2CppList<::Il2CppList<::RPG::Client::MonsterData*>*>* get_MonsterDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTEMONSTERSVIEWMODEL_GET_MONSTERDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppList<::RPG::Client::MonsterData*>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTEMONSTERSVIEWMODEL_GET_MONSTERDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MonsterDatas = ::System::Void (*)(void*, ::Il2CppList<::Il2CppList<::RPG::Client::MonsterData*>*>*, const ::MethodInfo*);
    struct Hook_set_MonsterDatas { static constexpr ::std::uintptr_t rva = 0xE1AFC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MonsterDatas"; using Fn = Fn_set_MonsterDatas; };
    ::System::Void set_MonsterDatas(::Il2CppList<::Il2CppList<::RPG::Client::MonsterData*>*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTEMONSTERSVIEWMODEL_SET_MONSTERDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::Il2CppList<::RPG::Client::MonsterData*>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTEMONSTERSVIEWMODEL_SET_MONSTERDATAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MainMonsterData = ::RPG::Client::MonsterData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainMonsterData { static constexpr ::std::uintptr_t rva = 0xE1AFC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainMonsterData"; using Fn = Fn_get_MainMonsterData; };
    ::RPG::Client::MonsterData* get_MainMonsterData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTEMONSTERSVIEWMODEL_GET_MAINMONSTERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonsterData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTEMONSTERSVIEWMODEL_GET_MAINMONSTERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MainMonsterData = ::System::Void (*)(void*, ::RPG::Client::MonsterData*, const ::MethodInfo*);
    struct Hook_set_MainMonsterData { static constexpr ::std::uintptr_t rva = 0xE1AFC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MainMonsterData"; using Fn = Fn_set_MainMonsterData; };
    ::System::Void set_MainMonsterData(::RPG::Client::MonsterData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTEMONSTERSVIEWMODEL_SET_MAINMONSTERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonsterData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTEMONSTERSVIEWMODEL_SET_MAINMONSTERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MainMonsterIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainMonsterIconPath { static constexpr ::std::uintptr_t rva = 0xE1AFC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainMonsterIconPath"; using Fn = Fn_get_MainMonsterIconPath; };
    ::System::String* get_MainMonsterIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTEMONSTERSVIEWMODEL_GET_MAINMONSTERICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTEMONSTERSVIEWMODEL_GET_MAINMONSTERICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MainMonsterIconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_MainMonsterIconPath { static constexpr ::std::uintptr_t rva = 0xE1AFC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MainMonsterIconPath"; using Fn = Fn_set_MainMonsterIconPath; };
    ::System::Void set_MainMonsterIconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTEMONSTERSVIEWMODEL_SET_MAINMONSTERICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTEMONSTERSVIEWMODEL_SET_MAINMONSTERICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MonsterWeakPoint = ::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterWeakPoint { static constexpr ::std::uintptr_t rva = 0xE1AFC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterWeakPoint"; using Fn = Fn_get_MonsterWeakPoint; };
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* get_MonsterWeakPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTEMONSTERSVIEWMODEL_GET_MONSTERWEAKPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTEMONSTERSVIEWMODEL_GET_MONSTERWEAKPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MonsterWeakPoint = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::AttackDamageType>*, const ::MethodInfo*);
    struct Hook_set_MonsterWeakPoint { static constexpr ::std::uintptr_t rva = 0xE1AFC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MonsterWeakPoint"; using Fn = Fn_set_MonsterWeakPoint; };
    ::System::Void set_MonsterWeakPoint(::Il2CppArray<::RPG::GameCore::AttackDamageType>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEROUTEMONSTERSVIEWMODEL_SET_MONSTERWEAKPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::AttackDamageType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEROUTEMONSTERSVIEWMODEL_SET_MONSTERWEAKPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleRouteMonstersViewModel) == 0x30, "ExpeditionBattleRouteMonstersViewModel size mismatch");
static_assert(offsetof(ExpeditionBattleRouteMonstersViewModel, m_MainMonsterData_k_u_BackingField) == 0x10, "ExpeditionBattleRouteMonstersViewModel.m_MainMonsterData_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleRouteMonstersViewModel, m_MonsterDatas_k_u_BackingField) == 0x18, "ExpeditionBattleRouteMonstersViewModel.m_MonsterDatas_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleRouteMonstersViewModel, m_MonsterWeakPoint_k_u_BackingField) == 0x20, "ExpeditionBattleRouteMonstersViewModel.m_MonsterWeakPoint_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleRouteMonstersViewModel, m_MainMonsterIconPath_k_u_BackingField) == 0x28, "ExpeditionBattleRouteMonstersViewModel.m_MainMonsterIconPath_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
