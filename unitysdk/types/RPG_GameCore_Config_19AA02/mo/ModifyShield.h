#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropertyModifyFunction.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sh/ShieldModifyFormulaType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MODIFYSHIELD_CTOR_OFFSET UNITYSDK_OFFSET(0x1F95DB90)
#define RPG_GAMECORE_MODIFYSHIELD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F95DB50)
#define RPG_GAMECORE_MODIFYSHIELD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F95DBA0)

namespace RPG::GameCore {
namespace offsets {
struct ModifyShield_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24195u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_ShieldModifiers = 0x20u;
    static constexpr ::std::size_t kField_SpecifiedModifierCaster = 0x28u;
    static constexpr ::std::size_t kField_AllowExpandMax = 0x30u;
    static constexpr ::std::size_t kField_ModifyOp = 0x34u;
    static constexpr ::std::size_t kField_FormulaType = 0x38u;
    static constexpr ::std::size_t kField_FormulaValue = 0x40u;
    static constexpr ::std::size_t kField_ShowText = 0x48u;
    static constexpr ::std::size_t kField_DisplayData = 0x50u;
    static constexpr ::std::size_t kField_DisplayTarget = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F95DB90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F95DB50u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F95DBA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifyShield_TypeDefinitionIndex = 24195u;
#pragma pack(push, 1)
class ModifyShield : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::Il2CppArray<::System::String*>* ShieldModifiers; // 0x20
    ::RPG::GameCore::TargetEvaluator* SpecifiedModifierCaster; // 0x28
    ::System::Boolean AllowExpandMax; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::RPG::GameCore::PropertyModifyFunction ModifyOp; // 0x34
    ::RPG::GameCore::ShieldModifyFormulaType FormulaType; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::GameCore::DynamicFloat* FormulaValue; // 0x40
    ::System::Boolean ShowText; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::RPG::GameCore::DamageDisplayData* DisplayData; // 0x50
    ::RPG::GameCore::TargetEvaluator* DisplayTarget; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F95DB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYSHIELD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYSHIELD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyShield**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F95DB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyShield** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYSHIELD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyShield**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYSHIELD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyShield*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F95DBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyShield* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYSHIELD_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyShield*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYSHIELD_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifyShield) == 0x60, "ModifyShield size mismatch");
static_assert(offsetof(ModifyShield, TargetType) == 0x18, "ModifyShield.TargetType offset mismatch");
static_assert(offsetof(ModifyShield, ShieldModifiers) == 0x20, "ModifyShield.ShieldModifiers offset mismatch");
static_assert(offsetof(ModifyShield, SpecifiedModifierCaster) == 0x28, "ModifyShield.SpecifiedModifierCaster offset mismatch");
static_assert(offsetof(ModifyShield, AllowExpandMax) == 0x30, "ModifyShield.AllowExpandMax offset mismatch");
static_assert(offsetof(ModifyShield, ModifyOp) == 0x34, "ModifyShield.ModifyOp offset mismatch");
static_assert(offsetof(ModifyShield, FormulaType) == 0x38, "ModifyShield.FormulaType offset mismatch");
static_assert(offsetof(ModifyShield, FormulaValue) == 0x40, "ModifyShield.FormulaValue offset mismatch");
static_assert(offsetof(ModifyShield, ShowText) == 0x48, "ModifyShield.ShowText offset mismatch");
static_assert(offsetof(ModifyShield, DisplayData) == 0x50, "ModifyShield.DisplayData offset mismatch");
static_assert(offsetof(ModifyShield, DisplayTarget) == 0x58, "ModifyShield.DisplayTarget offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
