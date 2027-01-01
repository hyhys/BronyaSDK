#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLETALKVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE23EE60)
#define RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLETALKVIEWMODEL_CREATEEMPTY_OFFSET UNITYSDK_OFFSET(0xE23EED0)
#define RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLETALKVIEWMODEL_CREATEBYHOUGUMAPFIGHT_OFFSET UNITYSDK_OFFSET(0xE23DA70)
#define RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLETALKVIEWMODEL_GETENTRIES_OFFSET UNITYSDK_OFFSET(0xE23EFA0)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct PrepareBattleTalkViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85692u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Entries = 0x20u;
    static constexpr ::std::size_t kField_m_Entries_List = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE23EE60u;
    static constexpr ::std::uintptr_t kRva_CreateEmpty = 0xE23EED0u;
    static constexpr ::std::uintptr_t kRva_CreateByHouguMapFight = 0xE23DA70u;
    static constexpr ::std::uintptr_t kRva_GetEntries = 0xE23EFA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PrepareBattleTalkViewModel_TypeDefinitionIndex = 85692u;
#pragma pack(push, 1)
class PrepareBattleTalkViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    using u_u_c = ::RPG::Client::FateRin::Battle::PrepareBattleTalkViewModel__u_u_c;
    ::Il2CppArray<::RPG::Client::FateRin::Battle::PrepareBattleTalkEntryViewModel*>* m_Entries; // 0x20
    ::Il2CppList<::RPG::Client::FateRin::Battle::PrepareBattleTalkEntryViewModel*>* m_Entries_List; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::FateRin::Battle::PrepareBattleTalkEntryViewModel*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE23EE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::RPG::Client::FateRin::Battle::PrepareBattleTalkEntryViewModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLETALKVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::FateRin::Battle::PrepareBattleTalkEntryViewModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLETALKVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateEmpty = ::RPG::Client::FateRin::Battle::PrepareBattleTalkViewModel* (*)(const ::MethodInfo*);
    struct Hook_CreateEmpty { static constexpr ::std::uintptr_t rva = 0xE23EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateEmpty"; using Fn = Fn_CreateEmpty; };
    static ::RPG::Client::FateRin::Battle::PrepareBattleTalkViewModel* CreateEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLETALKVIEWMODEL_CREATEEMPTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::PrepareBattleTalkViewModel* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLETALKVIEWMODEL_CREATEEMPTY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateByHouguMapFight = ::RPG::Client::FateRin::Battle::PrepareBattleTalkViewModel* (*)(::JBEKMNHAJGA*, const ::MethodInfo*);
    struct Hook_CreateByHouguMapFight { static constexpr ::std::uintptr_t rva = 0xE23DA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByHouguMapFight"; using Fn = Fn_CreateByHouguMapFight; };
    static ::RPG::Client::FateRin::Battle::PrepareBattleTalkViewModel* CreateByHouguMapFight(::JBEKMNHAJGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLETALKVIEWMODEL_CREATEBYHOUGUMAPFIGHT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Battle::PrepareBattleTalkViewModel* (*)(::JBEKMNHAJGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLETALKVIEWMODEL_CREATEBYHOUGUMAPFIGHT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEntries = ::Il2CppList<::RPG::Client::FateRin::Battle::PrepareBattleTalkEntryViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEntries { static constexpr ::std::uintptr_t rva = 0xE23EFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntries"; using Fn = Fn_GetEntries; };
    ::Il2CppList<::RPG::Client::FateRin::Battle::PrepareBattleTalkEntryViewModel*>* GetEntries(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLETALKVIEWMODEL_GETENTRIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateRin::Battle::PrepareBattleTalkEntryViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_PREPAREBATTLETALKVIEWMODEL_GETENTRIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PrepareBattleTalkViewModel) == 0x30, "PrepareBattleTalkViewModel size mismatch");
static_assert(offsetof(PrepareBattleTalkViewModel, m_Entries) == 0x20, "PrepareBattleTalkViewModel.m_Entries offset mismatch");
static_assert(offsetof(PrepareBattleTalkViewModel, m_Entries_List) == 0x28, "PrepareBattleTalkViewModel.m_Entries_List offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
