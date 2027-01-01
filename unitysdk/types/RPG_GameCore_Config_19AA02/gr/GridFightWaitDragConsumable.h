#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_GRIDFIGHTWAITDRAGCONSUMABLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F836F30)
#define RPG_GAMECORE_GRIDFIGHTWAITDRAGCONSUMABLE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F836F00)
#define RPG_GAMECORE_GRIDFIGHTWAITDRAGCONSUMABLE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F836F40)

namespace RPG::GameCore {
namespace offsets {
struct GridFightWaitDragConsumable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20939u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Consumable = 0x18u;
    static constexpr ::std::size_t kField_TargetRole = 0x20u;
    static constexpr ::std::size_t kField_TargetEquip = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F836F30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F836F00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F836F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightWaitDragConsumable_TypeDefinitionIndex = 20939u;
#pragma pack(push, 1)
class GridFightWaitDragConsumable : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::GridFightDragOpgConsumableSelector* Consumable; // 0x18
    ::RPG::GameCore::GridFightDragOpRoleSelector* TargetRole; // 0x20
    ::RPG::GameCore::GridFightDragOpEquipSelector* TargetEquip; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F836F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTWAITDRAGCONSUMABLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTWAITDRAGCONSUMABLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightWaitDragConsumable**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F836F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightWaitDragConsumable** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTWAITDRAGCONSUMABLE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightWaitDragConsumable**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTWAITDRAGCONSUMABLE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightWaitDragConsumable*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F836F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightWaitDragConsumable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTWAITDRAGCONSUMABLE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightWaitDragConsumable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTWAITDRAGCONSUMABLE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightWaitDragConsumable) == 0x30, "GridFightWaitDragConsumable size mismatch");
static_assert(offsetof(GridFightWaitDragConsumable, Consumable) == 0x18, "GridFightWaitDragConsumable.Consumable offset mismatch");
static_assert(offsetof(GridFightWaitDragConsumable, TargetRole) == 0x20, "GridFightWaitDragConsumable.TargetRole offset mismatch");
static_assert(offsetof(GridFightWaitDragConsumable, TargetEquip) == 0x28, "GridFightWaitDragConsumable.TargetEquip offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
