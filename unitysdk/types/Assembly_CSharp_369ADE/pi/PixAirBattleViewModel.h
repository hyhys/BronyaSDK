#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEF44470)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xEF443B0)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xEF44490)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEVIEWMODEL_ONEXIT_OFFSET UNITYSDK_OFFSET(0xEF447A0)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEVIEWMODEL_GET_EXITCOMMAND_OFFSET UNITYSDK_OFFSET(0xEF448B0)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEVIEWMODEL_SET_EXITCOMMAND_OFFSET UNITYSDK_OFFSET(0xEF448C0)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEVIEWMODEL_GET_PLAYERPLANESTATUSVM_OFFSET UNITYSDK_OFFSET(0xEF448D0)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEVIEWMODEL_SET_PLAYERPLANESTATUSVM_OFFSET UNITYSDK_OFFSET(0xEF448E0)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEVIEWMODEL_GET_ENEMYPLANESTATUSVM_OFFSET UNITYSDK_OFFSET(0xEF448F0)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEVIEWMODEL_SET_ENEMYPLANESTATUSVM_OFFSET UNITYSDK_OFFSET(0xEF44900)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEVIEWMODEL_GET_PLAYEREQUIPOVERVIEWVM_OFFSET UNITYSDK_OFFSET(0xEF44910)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEVIEWMODEL_SET_PLAYEREQUIPOVERVIEWVM_OFFSET UNITYSDK_OFFSET(0xEF44920)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEVIEWMODEL_GET_ENEMYEQUIPOVERVIEWVM_OFFSET UNITYSDK_OFFSET(0xEF44930)
#define RPG_CLIENT_PIXAIR_PIXAIRBATTLEVIEWMODEL_SET_ENEMYEQUIPOVERVIEWVM_OFFSET UNITYSDK_OFFSET(0xEF44940)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirBattleViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83948u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlayerPlaneStatusVM_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ExitCommand_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_EnemyEquipOverviewVM_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_GhostManager = 0x38u;
    static constexpr ::std::size_t kField_m_UIMessenger = 0x40u;
    static constexpr ::std::size_t kField_m_EnemyPlaneStatusVM_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_PlayerEquipOverviewVM_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF44470u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEF443B0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xEF44490u;
    static constexpr ::std::uintptr_t kRva_m_OnExit = 0xEF447A0u;
    static constexpr ::std::uintptr_t kRva_get_ExitCommand = 0xEF448B0u;
    static constexpr ::std::uintptr_t kRva_set_ExitCommand = 0xEF448C0u;
    static constexpr ::std::uintptr_t kRva_get_PlayerPlaneStatusVM = 0xEF448D0u;
    static constexpr ::std::uintptr_t kRva_set_PlayerPlaneStatusVM = 0xEF448E0u;
    static constexpr ::std::uintptr_t kRva_get_EnemyPlaneStatusVM = 0xEF448F0u;
    static constexpr ::std::uintptr_t kRva_set_EnemyPlaneStatusVM = 0xEF44900u;
    static constexpr ::std::uintptr_t kRva_get_PlayerEquipOverviewVM = 0xEF44910u;
    static constexpr ::std::uintptr_t kRva_set_PlayerEquipOverviewVM = 0xEF44920u;
    static constexpr ::std::uintptr_t kRva_get_EnemyEquipOverviewVM = 0xEF44930u;
    static constexpr ::std::uintptr_t kRva_set_EnemyEquipOverviewVM = 0xEF44940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirBattleViewModel_TypeDefinitionIndex = 83948u;
#pragma pack(push, 1)
class PixAirBattleViewModel : public ::Sofa::BaseViewModel {
public:
    ::RPG::Client::PixAir::PixAirPlaneStatusViewModel* m_PlayerPlaneStatusVM_k_u_BackingField; // 0x20
    ::Sofa::Core::SimpleCommand* m_ExitCommand_k_u_BackingField; // 0x28
    ::RPG::Client::PixAir::PixAirEquipOverviewViewModel* m_EnemyEquipOverviewVM_k_u_BackingField; // 0x30
    ::RPG::Client::PixAir::PixAirGhostManager* m_GhostManager; // 0x38
    ::OBJANKHLNGO* m_UIMessenger; // 0x40
    ::RPG::Client::PixAir::PixAirPlaneStatusViewModel* m_EnemyPlaneStatusVM_k_u_BackingField; // 0x48
    ::RPG::Client::PixAir::PixAirEquipOverviewViewModel* m_PlayerEquipOverviewVM_k_u_BackingField; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF44470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PixAir::PixAirBattleViewModel* (*)(::RPG::Client::PixAir::PixAirGhostManager*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEF443B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PixAir::PixAirBattleViewModel* Create(::RPG::Client::PixAir::PixAirGhostManager* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirBattleViewModel* (*)(::RPG::Client::PixAir::PixAirGhostManager*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xEF44490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExit { static constexpr ::std::uintptr_t rva = 0xEF447A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnExit"; using Fn = Fn_m_OnExit; };
    ::System::Void m_OnExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEVIEWMODEL_ONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEVIEWMODEL_ONEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExitCommand = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExitCommand { static constexpr ::std::uintptr_t rva = 0xEF448B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExitCommand"; using Fn = Fn_get_ExitCommand; };
    ::Sofa::Core::SimpleCommand* get_ExitCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEVIEWMODEL_GET_EXITCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEVIEWMODEL_GET_EXITCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExitCommand = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_ExitCommand { static constexpr ::std::uintptr_t rva = 0xEF448C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExitCommand"; using Fn = Fn_set_ExitCommand; };
    ::System::Void set_ExitCommand(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEVIEWMODEL_SET_EXITCOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEVIEWMODEL_SET_EXITCOMMAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerPlaneStatusVM = ::RPG::Client::PixAir::PixAirPlaneStatusViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerPlaneStatusVM { static constexpr ::std::uintptr_t rva = 0xEF448D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerPlaneStatusVM"; using Fn = Fn_get_PlayerPlaneStatusVM; };
    ::RPG::Client::PixAir::PixAirPlaneStatusViewModel* get_PlayerPlaneStatusVM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEVIEWMODEL_GET_PLAYERPLANESTATUSVM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirPlaneStatusViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEVIEWMODEL_GET_PLAYERPLANESTATUSVM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerPlaneStatusVM = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirPlaneStatusViewModel*, const ::MethodInfo*);
    struct Hook_set_PlayerPlaneStatusVM { static constexpr ::std::uintptr_t rva = 0xEF448E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerPlaneStatusVM"; using Fn = Fn_set_PlayerPlaneStatusVM; };
    ::System::Void set_PlayerPlaneStatusVM(::RPG::Client::PixAir::PixAirPlaneStatusViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEVIEWMODEL_SET_PLAYERPLANESTATUSVM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirPlaneStatusViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEVIEWMODEL_SET_PLAYERPLANESTATUSVM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnemyPlaneStatusVM = ::RPG::Client::PixAir::PixAirPlaneStatusViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyPlaneStatusVM { static constexpr ::std::uintptr_t rva = 0xEF448F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyPlaneStatusVM"; using Fn = Fn_get_EnemyPlaneStatusVM; };
    ::RPG::Client::PixAir::PixAirPlaneStatusViewModel* get_EnemyPlaneStatusVM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEVIEWMODEL_GET_ENEMYPLANESTATUSVM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirPlaneStatusViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEVIEWMODEL_GET_ENEMYPLANESTATUSVM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnemyPlaneStatusVM = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirPlaneStatusViewModel*, const ::MethodInfo*);
    struct Hook_set_EnemyPlaneStatusVM { static constexpr ::std::uintptr_t rva = 0xEF44900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnemyPlaneStatusVM"; using Fn = Fn_set_EnemyPlaneStatusVM; };
    ::System::Void set_EnemyPlaneStatusVM(::RPG::Client::PixAir::PixAirPlaneStatusViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEVIEWMODEL_SET_ENEMYPLANESTATUSVM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirPlaneStatusViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEVIEWMODEL_SET_ENEMYPLANESTATUSVM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerEquipOverviewVM = ::RPG::Client::PixAir::PixAirEquipOverviewViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerEquipOverviewVM { static constexpr ::std::uintptr_t rva = 0xEF44910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerEquipOverviewVM"; using Fn = Fn_get_PlayerEquipOverviewVM; };
    ::RPG::Client::PixAir::PixAirEquipOverviewViewModel* get_PlayerEquipOverviewVM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEVIEWMODEL_GET_PLAYEREQUIPOVERVIEWVM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipOverviewViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEVIEWMODEL_GET_PLAYEREQUIPOVERVIEWVM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerEquipOverviewVM = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipOverviewViewModel*, const ::MethodInfo*);
    struct Hook_set_PlayerEquipOverviewVM { static constexpr ::std::uintptr_t rva = 0xEF44920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerEquipOverviewVM"; using Fn = Fn_set_PlayerEquipOverviewVM; };
    ::System::Void set_PlayerEquipOverviewVM(::RPG::Client::PixAir::PixAirEquipOverviewViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEVIEWMODEL_SET_PLAYEREQUIPOVERVIEWVM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipOverviewViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEVIEWMODEL_SET_PLAYEREQUIPOVERVIEWVM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnemyEquipOverviewVM = ::RPG::Client::PixAir::PixAirEquipOverviewViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyEquipOverviewVM { static constexpr ::std::uintptr_t rva = 0xEF44930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyEquipOverviewVM"; using Fn = Fn_get_EnemyEquipOverviewVM; };
    ::RPG::Client::PixAir::PixAirEquipOverviewViewModel* get_EnemyEquipOverviewVM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEVIEWMODEL_GET_ENEMYEQUIPOVERVIEWVM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipOverviewViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEVIEWMODEL_GET_ENEMYEQUIPOVERVIEWVM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnemyEquipOverviewVM = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipOverviewViewModel*, const ::MethodInfo*);
    struct Hook_set_EnemyEquipOverviewVM { static constexpr ::std::uintptr_t rva = 0xEF44940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnemyEquipOverviewVM"; using Fn = Fn_set_EnemyEquipOverviewVM; };
    ::System::Void set_EnemyEquipOverviewVM(::RPG::Client::PixAir::PixAirEquipOverviewViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRBATTLEVIEWMODEL_SET_ENEMYEQUIPOVERVIEWVM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipOverviewViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRBATTLEVIEWMODEL_SET_ENEMYEQUIPOVERVIEWVM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirBattleViewModel) == 0x58, "PixAirBattleViewModel size mismatch");
static_assert(offsetof(PixAirBattleViewModel, m_PlayerPlaneStatusVM_k_u_BackingField) == 0x20, "PixAirBattleViewModel.m_PlayerPlaneStatusVM_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirBattleViewModel, m_ExitCommand_k_u_BackingField) == 0x28, "PixAirBattleViewModel.m_ExitCommand_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirBattleViewModel, m_EnemyEquipOverviewVM_k_u_BackingField) == 0x30, "PixAirBattleViewModel.m_EnemyEquipOverviewVM_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirBattleViewModel, m_GhostManager) == 0x38, "PixAirBattleViewModel.m_GhostManager offset mismatch");
static_assert(offsetof(PixAirBattleViewModel, m_UIMessenger) == 0x40, "PixAirBattleViewModel.m_UIMessenger offset mismatch");
static_assert(offsetof(PixAirBattleViewModel, m_EnemyPlaneStatusVM_k_u_BackingField) == 0x48, "PixAirBattleViewModel.m_EnemyPlaneStatusVM_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirBattleViewModel, m_PlayerEquipOverviewVM_k_u_BackingField) == 0x50, "PixAirBattleViewModel.m_PlayerEquipOverviewVM_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
