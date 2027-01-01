#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropertyModifyFunction.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sh/ShieldModifyFormulaType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MODIFYSHIELDMAX_CTOR_OFFSET UNITYSDK_OFFSET(0x1F95DFC0)
#define RPG_GAMECORE_MODIFYSHIELDMAX_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F95DF80)
#define RPG_GAMECORE_MODIFYSHIELDMAX_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F95DFD0)

namespace RPG::GameCore {
namespace offsets {
struct ModifyShieldMax_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24196u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_ShieldModifiers = 0x20u;
    static constexpr ::std::size_t kField_SpecifiedModifierCaster = 0x28u;
    static constexpr ::std::size_t kField_ModifyOp = 0x30u;
    static constexpr ::std::size_t kField_FormulaType = 0x34u;
    static constexpr ::std::size_t kField_FormulaValue = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F95DFC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F95DF80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F95DFD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifyShieldMax_TypeDefinitionIndex = 24196u;
#pragma pack(push, 1)
class ModifyShieldMax : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::Il2CppArray<::System::String*>* ShieldModifiers; // 0x20
    ::RPG::GameCore::TargetEvaluator* SpecifiedModifierCaster; // 0x28
    ::RPG::GameCore::PropertyModifyFunction ModifyOp; // 0x30
    ::RPG::GameCore::ShieldModifyFormulaType FormulaType; // 0x34
    ::RPG::GameCore::DynamicFloat* FormulaValue; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F95DFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYSHIELDMAX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYSHIELDMAX_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyShieldMax**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F95DF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyShieldMax** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYSHIELDMAX_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyShieldMax**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYSHIELDMAX_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyShieldMax*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F95DFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyShieldMax* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYSHIELDMAX_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyShieldMax*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYSHIELDMAX_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifyShieldMax) == 0x40, "ModifyShieldMax size mismatch");
static_assert(offsetof(ModifyShieldMax, TargetType) == 0x18, "ModifyShieldMax.TargetType offset mismatch");
static_assert(offsetof(ModifyShieldMax, ShieldModifiers) == 0x20, "ModifyShieldMax.ShieldModifiers offset mismatch");
static_assert(offsetof(ModifyShieldMax, SpecifiedModifierCaster) == 0x28, "ModifyShieldMax.SpecifiedModifierCaster offset mismatch");
static_assert(offsetof(ModifyShieldMax, ModifyOp) == 0x30, "ModifyShieldMax.ModifyOp offset mismatch");
static_assert(offsetof(ModifyShieldMax, FormulaType) == 0x34, "ModifyShieldMax.FormulaType offset mismatch");
static_assert(offsetof(ModifyShieldMax, FormulaValue) == 0x38, "ModifyShieldMax.FormulaValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
