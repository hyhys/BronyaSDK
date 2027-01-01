#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATAVAILABLEDICE_CTOR_OFFSET UNITYSDK_OFFSET(0x19340)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATAVAILABLEDICE_CREATEAVAILABLEDICELIST_OFFSET UNITYSDK_OFFSET(0xDECD5C0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATAVAILABLEDICE_GET_DICEID_OFFSET UNITYSDK_OFFSET(0xEC20)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATAVAILABLEDICE_GET_DICERARITY_OFFSET UNITYSDK_OFFSET(0xEE50)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATAVAILABLEDICE_GET_AVAILABLECOUNT_OFFSET UNITYSDK_OFFSET(0xB2E0)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatAvailableDice_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79638u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DiceID_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_DiceRarity_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_AvailableCount_k_u_BackingField = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x19340u;
    static constexpr ::std::uintptr_t kRva_CreateAvailableDiceList = 0xDECD5C0u;
    static constexpr ::std::uintptr_t kRva_get_DiceID = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_DiceRarity = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_get_AvailableCount = 0xB2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatAvailableDice_TypeDefinitionIndex = 79638u;
#pragma pack(push, 1)
struct DiceCombatAvailableDice {
    ::System::UInt32 m_DiceID_k_u_BackingField; // 0x0
    ::System::UInt32 m_DiceRarity_k_u_BackingField; // 0x4
    ::System::UInt32 m_AvailableCount_k_u_BackingField; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x19340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATAVAILABLEDICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATAVAILABLEDICE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateAvailableDiceList = ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatAvailableDice>* (*)(::Il2CppObject*, ::Il2CppObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateAvailableDiceList { static constexpr ::std::uintptr_t rva = 0xDECD5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAvailableDiceList"; using Fn = Fn_CreateAvailableDiceList; };
    static ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatAvailableDice>* CreateAvailableDiceList(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATAVAILABLEDICE_CREATEAVAILABLEDICELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::DiceCombat::DiceCombatAvailableDice>* (*)(::Il2CppObject*, ::Il2CppObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATAVAILABLEDICE_CREATEAVAILABLEDICELIST_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_DiceID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceID { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceID"; using Fn = Fn_get_DiceID; };
    ::System::UInt32 get_DiceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATAVAILABLEDICE_GET_DICEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATAVAILABLEDICE_GET_DICEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiceRarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceRarity { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceRarity"; using Fn = Fn_get_DiceRarity; };
    ::System::UInt32 get_DiceRarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATAVAILABLEDICE_GET_DICERARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATAVAILABLEDICE_GET_DICERARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvailableCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvailableCount { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvailableCount"; using Fn = Fn_get_AvailableCount; };
    ::System::UInt32 get_AvailableCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATAVAILABLEDICE_GET_AVAILABLECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATAVAILABLEDICE_GET_AVAILABLECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatAvailableDice) == 0xC, "DiceCombatAvailableDice size mismatch");
static_assert(offsetof(DiceCombatAvailableDice, m_DiceID_k_u_BackingField) == 0x0, "DiceCombatAvailableDice.m_DiceID_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatAvailableDice, m_DiceRarity_k_u_BackingField) == 0x4, "DiceCombatAvailableDice.m_DiceRarity_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatAvailableDice, m_AvailableCount_k_u_BackingField) == 0x8, "DiceCombatAvailableDice.m_AvailableCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
