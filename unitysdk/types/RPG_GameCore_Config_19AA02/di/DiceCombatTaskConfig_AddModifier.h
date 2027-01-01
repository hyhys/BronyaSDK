#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatTarget.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatTaskConfig.h"

#define RPG_GAMECORE_DICECOMBATTASKCONFIG_ADDMODIFIER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6E3B50)
#define RPG_GAMECORE_DICECOMBATTASKCONFIG_ADDMODIFIER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6E3A80)
#define RPG_GAMECORE_DICECOMBATTASKCONFIG_ADDMODIFIER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6E3BE0)

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatTaskConfig_AddModifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16589u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x10u;
    static constexpr ::std::size_t kField_ModifierID = 0x14u;
    static constexpr ::std::size_t kField_LifeTime = 0x18u;
    static constexpr ::std::size_t kField_Stack = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6E3B50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6E3A80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6E3BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatTaskConfig_AddModifier_TypeDefinitionIndex = 16589u;
#pragma pack(push, 1)
class DiceCombatTaskConfig_AddModifier : public ::RPG::GameCore::DiceCombatTaskConfig {
public:
    ::RPG::GameCore::DiceCombatTarget Target; // 0x10
    ::System::UInt32 ModifierID; // 0x14
    ::RPG::GameCore::DynamicFloat* LifeTime; // 0x18
    ::RPG::GameCore::DynamicFloat* Stack; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6E3B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATTASKCONFIG_ADDMODIFIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATTASKCONFIG_ADDMODIFIER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatTaskConfig_AddModifier**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6E3A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DiceCombatTaskConfig_AddModifier** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATTASKCONFIG_ADDMODIFIER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatTaskConfig_AddModifier**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATTASKCONFIG_ADDMODIFIER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatTaskConfig_AddModifier*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6E3BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::DiceCombatTaskConfig_AddModifier* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATTASKCONFIG_ADDMODIFIER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatTaskConfig_AddModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATTASKCONFIG_ADDMODIFIER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatTaskConfig_AddModifier) == 0x28, "DiceCombatTaskConfig_AddModifier size mismatch");
static_assert(offsetof(DiceCombatTaskConfig_AddModifier, Target) == 0x10, "DiceCombatTaskConfig_AddModifier.Target offset mismatch");
static_assert(offsetof(DiceCombatTaskConfig_AddModifier, ModifierID) == 0x14, "DiceCombatTaskConfig_AddModifier.ModifierID offset mismatch");
static_assert(offsetof(DiceCombatTaskConfig_AddModifier, LifeTime) == 0x18, "DiceCombatTaskConfig_AddModifier.LifeTime offset mismatch");
static_assert(offsetof(DiceCombatTaskConfig_AddModifier, Stack) == 0x20, "DiceCombatTaskConfig_AddModifier.Stack offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
