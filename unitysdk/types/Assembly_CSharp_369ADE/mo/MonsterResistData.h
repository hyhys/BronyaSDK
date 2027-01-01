#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONSTERRESISTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xECC6720)
#define RPG_CLIENT_MONSTERRESISTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xECC5D70)
#define RPG_CLIENT_MONSTERRESISTDATA_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xECC5DD0)
#define RPG_CLIENT_MONSTERRESISTDATA_CREATERESISTLIST_OFFSET UNITYSDK_OFFSET(0xECC5EC0)
#define RPG_CLIENT_MONSTERRESISTDATA_CREATEDAMAGETYPERESISTDICT_OFFSET UNITYSDK_OFFSET(0xECC6760)
#define RPG_CLIENT_MONSTERRESISTDATA_CREATESTATUSRESISTLIST_OFFSET UNITYSDK_OFFSET(0xECC6580)
#define RPG_CLIENT_MONSTERRESISTDATA_GET_RESISTLIST_OFFSET UNITYSDK_OFFSET(0xECC6B40)
#define RPG_CLIENT_MONSTERRESISTDATA_SET_RESISTLIST_OFFSET UNITYSDK_OFFSET(0xECC6B50)

namespace RPG::Client {
namespace offsets {
struct MonsterResistData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74994u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ResistList_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECC6720u;
    static constexpr ::std::uintptr_t kRva_Create = 0xECC5D70u;
    static constexpr ::std::uintptr_t kRva_Create_2 = 0xECC5DD0u;
    static constexpr ::std::uintptr_t kRva_m_CreateResistList = 0xECC5EC0u;
    static constexpr ::std::uintptr_t kRva_m_CreateDamageTypeResistDict = 0xECC6760u;
    static constexpr ::std::uintptr_t kRva_m_CreateStatusResistList = 0xECC6580u;
    static constexpr ::std::uintptr_t kRva_get_ResistList = 0xECC6B40u;
    static constexpr ::std::uintptr_t kRva_set_ResistList = 0xECC6B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonsterResistData_TypeDefinitionIndex = 74994u;
#pragma pack(push, 1)
class MonsterResistData : public ::Il2CppObject {
public:
    ::Il2CppList<::FBNCBOFLKOG*>* m_ResistList_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECC6720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERRESISTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERRESISTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MonsterResistData* (*)(::RPG::GameCore::MonsterRow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xECC5D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MonsterResistData* Create(::RPG::GameCore::MonsterRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERRESISTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonsterResistData* (*)(::RPG::GameCore::MonsterRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERRESISTDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Create_2 = ::RPG::Client::MonsterResistData* (*)(::Il2CppArray<::RPG::GameCore::ElementResistanceConfig*>*, ::Il2CppArray<::RPG::GameCore::MonsterResistEntry*>*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_Create_2 { static constexpr ::std::uintptr_t rva = 0xECC5DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create_2; };
    static ::RPG::Client::MonsterResistData* Create_2(::Il2CppArray<::RPG::GameCore::ElementResistanceConfig*>* a1, ::Il2CppArray<::RPG::GameCore::MonsterResistEntry*>* a2, ::Il2CppArray<::System::String*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERRESISTDATA_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonsterResistData* (*)(::Il2CppArray<::RPG::GameCore::ElementResistanceConfig*>*, ::Il2CppArray<::RPG::GameCore::MonsterResistEntry*>*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERRESISTDATA_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CreateResistList = ::Il2CppList<::FBNCBOFLKOG*>* (*)(::Il2CppArray<::RPG::GameCore::ElementResistanceConfig*>*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_m_CreateResistList { static constexpr ::std::uintptr_t rva = 0xECC5EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateResistList"; using Fn = Fn_m_CreateResistList; };
    static ::Il2CppList<::FBNCBOFLKOG*>* m_CreateResistList(::Il2CppArray<::RPG::GameCore::ElementResistanceConfig*>* a1, ::Il2CppArray<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERRESISTDATA_CREATERESISTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::FBNCBOFLKOG*>* (*)(::Il2CppArray<::RPG::GameCore::ElementResistanceConfig*>*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERRESISTDATA_CREATERESISTLIST_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CreateDamageTypeResistDict = ::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::FBNCBOFLKOG*>* (*)(::Il2CppArray<::RPG::GameCore::ElementResistanceConfig*>*, const ::MethodInfo*);
    struct Hook_m_CreateDamageTypeResistDict { static constexpr ::std::uintptr_t rva = 0xECC6760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateDamageTypeResistDict"; using Fn = Fn_m_CreateDamageTypeResistDict; };
    static ::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::FBNCBOFLKOG*>* m_CreateDamageTypeResistDict(::Il2CppArray<::RPG::GameCore::ElementResistanceConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERRESISTDATA_CREATEDAMAGETYPERESISTDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::AttackDamageType, ::FBNCBOFLKOG*>* (*)(::Il2CppArray<::RPG::GameCore::ElementResistanceConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERRESISTDATA_CREATEDAMAGETYPERESISTDICT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateStatusResistList = ::Il2CppList<::FBNCBOFLKOG*>* (*)(::Il2CppArray<::RPG::GameCore::MonsterResistEntry*>*, const ::MethodInfo*);
    struct Hook_m_CreateStatusResistList { static constexpr ::std::uintptr_t rva = 0xECC6580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateStatusResistList"; using Fn = Fn_m_CreateStatusResistList; };
    static ::Il2CppList<::FBNCBOFLKOG*>* m_CreateStatusResistList(::Il2CppArray<::RPG::GameCore::MonsterResistEntry*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERRESISTDATA_CREATESTATUSRESISTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::FBNCBOFLKOG*>* (*)(::Il2CppArray<::RPG::GameCore::MonsterResistEntry*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERRESISTDATA_CREATESTATUSRESISTLIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ResistList = ::Il2CppList<::FBNCBOFLKOG*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResistList { static constexpr ::std::uintptr_t rva = 0xECC6B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResistList"; using Fn = Fn_get_ResistList; };
    ::Il2CppList<::FBNCBOFLKOG*>* get_ResistList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERRESISTDATA_GET_RESISTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::FBNCBOFLKOG*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERRESISTDATA_GET_RESISTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ResistList = ::System::Void (*)(void*, ::Il2CppList<::FBNCBOFLKOG*>*, const ::MethodInfo*);
    struct Hook_set_ResistList { static constexpr ::std::uintptr_t rva = 0xECC6B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ResistList"; using Fn = Fn_set_ResistList; };
    ::System::Void set_ResistList(::Il2CppList<::FBNCBOFLKOG*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERRESISTDATA_SET_RESISTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::FBNCBOFLKOG*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERRESISTDATA_SET_RESISTLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonsterResistData) == 0x18, "MonsterResistData size mismatch");
static_assert(offsetof(MonsterResistData, m_ResistList_k_u_BackingField) == 0x10, "MonsterResistData.m_ResistList_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
