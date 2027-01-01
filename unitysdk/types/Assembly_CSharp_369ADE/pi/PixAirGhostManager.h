#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_PIXAIRGHOSTMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xEF636E0)
#define RPG_CLIENT_PIXAIR_PIXAIRGHOSTMANAGER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xEF63840)
#define RPG_CLIENT_PIXAIR_PIXAIRGHOSTMANAGER_INITGHOSTSFROMENTITIES_OFFSET UNITYSDK_OFFSET(0xEF63F90)
#define RPG_CLIENT_PIXAIR_PIXAIRGHOSTMANAGER_CREATEGHOSTSFROMENTITIES_OFFSET UNITYSDK_OFFSET(0xEF63890)
#define RPG_CLIENT_PIXAIR_PIXAIRGHOSTMANAGER_SYNCFROMENTITIES_OFFSET UNITYSDK_OFFSET(0xEF64380)
#define RPG_CLIENT_PIXAIR_PIXAIRGHOSTMANAGER_GET_PLAYERPLANEGHOST_OFFSET UNITYSDK_OFFSET(0xEF64770)
#define RPG_CLIENT_PIXAIR_PIXAIRGHOSTMANAGER_SET_PLAYERPLANEGHOST_OFFSET UNITYSDK_OFFSET(0xEF64780)
#define RPG_CLIENT_PIXAIR_PIXAIRGHOSTMANAGER_GET_ENEMYPLANEGHOST_OFFSET UNITYSDK_OFFSET(0xEF64790)
#define RPG_CLIENT_PIXAIR_PIXAIRGHOSTMANAGER_SET_ENEMYPLANEGHOST_OFFSET UNITYSDK_OFFSET(0xEF647A0)
#define RPG_CLIENT_PIXAIR_PIXAIRGHOSTMANAGER_GET_PLAYEREQUIPMENTGHOSTS_OFFSET UNITYSDK_OFFSET(0xEF44660)
#define RPG_CLIENT_PIXAIR_PIXAIRGHOSTMANAGER_GET_ENEMYEQUIPMENTGHOSTS_OFFSET UNITYSDK_OFFSET(0xEF44760)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirGhostManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83883u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlayerPlaneGhost_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PlaneGhosts = 0x18u;
    static constexpr ::std::size_t kField_m_EnemyPlaneGhost_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Contexts = 0x28u;
    static constexpr ::std::size_t kField_m_EnemyEquipmentGhosts = 0x30u;
    static constexpr ::std::size_t kField_m_PlayerEquipmentGhosts = 0x38u;
    static constexpr ::std::size_t kField_m_EquipmentGhosts = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF636E0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xEF63840u;
    static constexpr ::std::uintptr_t kRva_m_InitGhostsFromEntities = 0xEF63F90u;
    static constexpr ::std::uintptr_t kRva_m_CreateGhostsFromEntities = 0xEF63890u;
    static constexpr ::std::uintptr_t kRva_SyncFromEntities = 0xEF64380u;
    static constexpr ::std::uintptr_t kRva_get_PlayerPlaneGhost = 0xEF64770u;
    static constexpr ::std::uintptr_t kRva_set_PlayerPlaneGhost = 0xEF64780u;
    static constexpr ::std::uintptr_t kRva_get_EnemyPlaneGhost = 0xEF64790u;
    static constexpr ::std::uintptr_t kRva_set_EnemyPlaneGhost = 0xEF647A0u;
    static constexpr ::std::uintptr_t kRva_get_PlayerEquipmentGhosts = 0xEF44660u;
    static constexpr ::std::uintptr_t kRva_get_EnemyEquipmentGhosts = 0xEF44760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirGhostManager_TypeDefinitionIndex = 83883u;
#pragma pack(push, 1)
class PixAirGhostManager : public ::Il2CppObject {
public:
    ::RPG::Client::PixAir::PixAirPlaneGhost* m_PlayerPlaneGhost_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::System::Int32, ::RPG::Client::PixAir::PixAirPlaneGhost*>* m_PlaneGhosts; // 0x18
    ::RPG::Client::PixAir::PixAirPlaneGhost* m_EnemyPlaneGhost_k_u_BackingField; // 0x20
    ::LAECFLNNOFH* m_Contexts; // 0x28
    ::Il2CppList<::RPG::Client::PixAir::PixAirEquipmentGhost*>* m_EnemyEquipmentGhosts; // 0x30
    ::Il2CppList<::RPG::Client::PixAir::PixAirEquipmentGhost*>* m_PlayerEquipmentGhosts; // 0x38
    ::Il2CppDictionary<::System::Int32, ::RPG::Client::PixAir::PixAirEquipmentGhost*>* m_EquipmentGhosts; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LAECFLNNOFH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF636E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LAECFLNNOFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGHOSTMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LAECFLNNOFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGHOSTMANAGER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xEF63840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGHOSTMANAGER_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGHOSTMANAGER_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitGhostsFromEntities = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitGhostsFromEntities { static constexpr ::std::uintptr_t rva = 0xEF63F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitGhostsFromEntities"; using Fn = Fn_m_InitGhostsFromEntities; };
    ::System::Void m_InitGhostsFromEntities(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGHOSTMANAGER_INITGHOSTSFROMENTITIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGHOSTMANAGER_INITGHOSTSFROMENTITIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateGhostsFromEntities = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateGhostsFromEntities { static constexpr ::std::uintptr_t rva = 0xEF63890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateGhostsFromEntities"; using Fn = Fn_m_CreateGhostsFromEntities; };
    ::System::Void m_CreateGhostsFromEntities(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGHOSTMANAGER_CREATEGHOSTSFROMENTITIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGHOSTMANAGER_CREATEGHOSTSFROMENTITIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncFromEntities = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncFromEntities { static constexpr ::std::uintptr_t rva = 0xEF64380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncFromEntities"; using Fn = Fn_SyncFromEntities; };
    ::System::Void SyncFromEntities(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGHOSTMANAGER_SYNCFROMENTITIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGHOSTMANAGER_SYNCFROMENTITIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerPlaneGhost = ::RPG::Client::PixAir::PixAirPlaneGhost* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerPlaneGhost { static constexpr ::std::uintptr_t rva = 0xEF64770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerPlaneGhost"; using Fn = Fn_get_PlayerPlaneGhost; };
    ::RPG::Client::PixAir::PixAirPlaneGhost* get_PlayerPlaneGhost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGHOSTMANAGER_GET_PLAYERPLANEGHOST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirPlaneGhost* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGHOSTMANAGER_GET_PLAYERPLANEGHOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerPlaneGhost = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirPlaneGhost*, const ::MethodInfo*);
    struct Hook_set_PlayerPlaneGhost { static constexpr ::std::uintptr_t rva = 0xEF64780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerPlaneGhost"; using Fn = Fn_set_PlayerPlaneGhost; };
    ::System::Void set_PlayerPlaneGhost(::RPG::Client::PixAir::PixAirPlaneGhost* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGHOSTMANAGER_SET_PLAYERPLANEGHOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirPlaneGhost*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGHOSTMANAGER_SET_PLAYERPLANEGHOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnemyPlaneGhost = ::RPG::Client::PixAir::PixAirPlaneGhost* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyPlaneGhost { static constexpr ::std::uintptr_t rva = 0xEF64790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyPlaneGhost"; using Fn = Fn_get_EnemyPlaneGhost; };
    ::RPG::Client::PixAir::PixAirPlaneGhost* get_EnemyPlaneGhost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGHOSTMANAGER_GET_ENEMYPLANEGHOST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirPlaneGhost* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGHOSTMANAGER_GET_ENEMYPLANEGHOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnemyPlaneGhost = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirPlaneGhost*, const ::MethodInfo*);
    struct Hook_set_EnemyPlaneGhost { static constexpr ::std::uintptr_t rva = 0xEF647A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnemyPlaneGhost"; using Fn = Fn_set_EnemyPlaneGhost; };
    ::System::Void set_EnemyPlaneGhost(::RPG::Client::PixAir::PixAirPlaneGhost* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGHOSTMANAGER_SET_ENEMYPLANEGHOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirPlaneGhost*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGHOSTMANAGER_SET_ENEMYPLANEGHOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerEquipmentGhosts = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerEquipmentGhosts { static constexpr ::std::uintptr_t rva = 0xEF44660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerEquipmentGhosts"; using Fn = Fn_get_PlayerEquipmentGhosts; };
    ::Il2CppObject* get_PlayerEquipmentGhosts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGHOSTMANAGER_GET_PLAYEREQUIPMENTGHOSTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGHOSTMANAGER_GET_PLAYEREQUIPMENTGHOSTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyEquipmentGhosts = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyEquipmentGhosts { static constexpr ::std::uintptr_t rva = 0xEF44760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyEquipmentGhosts"; using Fn = Fn_get_EnemyEquipmentGhosts; };
    ::Il2CppObject* get_EnemyEquipmentGhosts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGHOSTMANAGER_GET_ENEMYEQUIPMENTGHOSTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGHOSTMANAGER_GET_ENEMYEQUIPMENTGHOSTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirGhostManager) == 0x48, "PixAirGhostManager size mismatch");
static_assert(offsetof(PixAirGhostManager, m_PlayerPlaneGhost_k_u_BackingField) == 0x10, "PixAirGhostManager.m_PlayerPlaneGhost_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirGhostManager, m_PlaneGhosts) == 0x18, "PixAirGhostManager.m_PlaneGhosts offset mismatch");
static_assert(offsetof(PixAirGhostManager, m_EnemyPlaneGhost_k_u_BackingField) == 0x20, "PixAirGhostManager.m_EnemyPlaneGhost_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirGhostManager, m_Contexts) == 0x28, "PixAirGhostManager.m_Contexts offset mismatch");
static_assert(offsetof(PixAirGhostManager, m_EnemyEquipmentGhosts) == 0x30, "PixAirGhostManager.m_EnemyEquipmentGhosts offset mismatch");
static_assert(offsetof(PixAirGhostManager, m_PlayerEquipmentGhosts) == 0x38, "PixAirGhostManager.m_PlayerEquipmentGhosts offset mismatch");
static_assert(offsetof(PixAirGhostManager, m_EquipmentGhosts) == 0x40, "PixAirGhostManager.m_EquipmentGhosts offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
