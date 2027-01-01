#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropertyModifyFunction.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sh/ShieldModifyFormulaType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_STACKSHIELD_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC5DBA0)
#define RPG_GAMECORE_STACKSHIELD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC5DB50)
#define RPG_GAMECORE_STACKSHIELD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC5DBC0)

namespace RPG::GameCore {
namespace offsets {
struct StackShield_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24698u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ModifyFunc = 0x18u;
    static constexpr ::std::size_t kField_StackValue = 0x20u;
    static constexpr ::std::size_t kField_CalculateFormula_StackValue = 0x28u;
    static constexpr ::std::size_t kField_MaxStack = 0x30u;
    static constexpr ::std::size_t kField_CalculateFormula_MaxStack = 0x38u;
    static constexpr ::std::size_t kField_ShowText = 0x3Cu;
    static constexpr ::std::size_t kField_DisplayData = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC5DBA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC5DB50u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC5DBC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StackShield_TypeDefinitionIndex = 24698u;
#pragma pack(push, 1)
class StackShield : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::PropertyModifyFunction ModifyFunc; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::DynamicFloat* StackValue; // 0x20
    ::RPG::GameCore::ShieldModifyFormulaType CalculateFormula_StackValue; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::GameCore::DynamicFloat* MaxStack; // 0x30
    ::RPG::GameCore::ShieldModifyFormulaType CalculateFormula_MaxStack; // 0x38
    ::System::Boolean ShowText; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::RPG::GameCore::DamageDisplayData* DisplayData; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC5DBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STACKSHIELD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STACKSHIELD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackShield**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC5DB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StackShield** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STACKSHIELD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackShield**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STACKSHIELD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackShield*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC5DBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::StackShield* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STACKSHIELD_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StackShield*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STACKSHIELD_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StackShield) == 0x48, "StackShield size mismatch");
static_assert(offsetof(StackShield, ModifyFunc) == 0x18, "StackShield.ModifyFunc offset mismatch");
static_assert(offsetof(StackShield, StackValue) == 0x20, "StackShield.StackValue offset mismatch");
static_assert(offsetof(StackShield, CalculateFormula_StackValue) == 0x28, "StackShield.CalculateFormula_StackValue offset mismatch");
static_assert(offsetof(StackShield, MaxStack) == 0x30, "StackShield.MaxStack offset mismatch");
static_assert(offsetof(StackShield, CalculateFormula_MaxStack) == 0x38, "StackShield.CalculateFormula_MaxStack offset mismatch");
static_assert(offsetof(StackShield, ShowText) == 0x3C, "StackShield.ShowText offset mismatch");
static_assert(offsetof(StackShield, DisplayData) == 0x40, "StackShield.DisplayData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
