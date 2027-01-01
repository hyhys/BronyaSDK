#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ROGUECURSECHESTPROPINTERACT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAA3180)
#define RPG_GAMECORE_ROGUECURSECHESTPROPINTERACT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FAA3150)
#define RPG_GAMECORE_ROGUECURSECHESTPROPINTERACT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FAA3190)

namespace RPG::GameCore {
namespace offsets {
struct RogueCurseChestPropInteract_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23153u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_InteractID = 0x20u;
    static constexpr ::std::size_t kField_OnEnterUI = 0x28u;
    static constexpr ::std::size_t kField_OnExitUI = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAA3180u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FAA3150u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FAA3190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueCurseChestPropInteract_TypeDefinitionIndex = 23153u;
#pragma pack(push, 1)
class RogueCurseChestPropInteract : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::DynamicFloat* InteractID; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnEnterUI; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnExitUI; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAA3180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUECURSECHESTPROPINTERACT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUECURSECHESTPROPINTERACT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueCurseChestPropInteract**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FAA3150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueCurseChestPropInteract** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUECURSECHESTPROPINTERACT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueCurseChestPropInteract**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUECURSECHESTPROPINTERACT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueCurseChestPropInteract*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FAA3190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueCurseChestPropInteract* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUECURSECHESTPROPINTERACT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueCurseChestPropInteract*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUECURSECHESTPROPINTERACT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueCurseChestPropInteract) == 0x38, "RogueCurseChestPropInteract size mismatch");
static_assert(offsetof(RogueCurseChestPropInteract, TargetType) == 0x18, "RogueCurseChestPropInteract.TargetType offset mismatch");
static_assert(offsetof(RogueCurseChestPropInteract, InteractID) == 0x20, "RogueCurseChestPropInteract.InteractID offset mismatch");
static_assert(offsetof(RogueCurseChestPropInteract, OnEnterUI) == 0x28, "RogueCurseChestPropInteract.OnEnterUI offset mismatch");
static_assert(offsetof(RogueCurseChestPropInteract, OnExitUI) == 0x30, "RogueCurseChestPropInteract.OnExitUI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
