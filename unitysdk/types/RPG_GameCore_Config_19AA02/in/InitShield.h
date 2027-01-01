#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sh/ShieldFormulaType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_INITSHIELD_CTOR_OFFSET UNITYSDK_OFFSET(0x1F875B40)
#define RPG_GAMECORE_INITSHIELD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F875AB0)
#define RPG_GAMECORE_INITSHIELD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F875BB0)

namespace RPG::GameCore {
namespace offsets {
struct InitShield_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23756u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_FormulaType = 0x20u;
    static constexpr ::std::size_t kField_ShieldValue = 0x28u;
    static constexpr ::std::size_t kField_ShieldPercentage = 0x30u;
    static constexpr ::std::size_t kField_UseAddedRatio = 0x38u;
    static constexpr ::std::size_t kField_ShowText = 0x39u;
    static constexpr ::std::size_t kField_DisplayData = 0x40u;
    static constexpr ::std::size_t kField_DisplayTarget = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F875B40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F875AB0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F875BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InitShield_TypeDefinitionIndex = 23756u;
#pragma pack(push, 1)
class InitShield : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::ShieldFormulaType FormulaType; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::DynamicFloat* ShieldValue; // 0x28
    ::RPG::GameCore::DynamicFloat* ShieldPercentage; // 0x30
    ::System::Boolean UseAddedRatio; // 0x38
    ::System::Boolean ShowText; // 0x39
    ::std::uint8_t _pad_0x3A[0x6];
    ::RPG::GameCore::DamageDisplayData* DisplayData; // 0x40
    ::RPG::GameCore::TargetEvaluator* DisplayTarget; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F875B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INITSHIELD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INITSHIELD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InitShield**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F875AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::InitShield** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INITSHIELD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InitShield**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INITSHIELD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InitShield*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F875BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::InitShield* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INITSHIELD_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InitShield*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INITSHIELD_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InitShield) == 0x50, "InitShield size mismatch");
static_assert(offsetof(InitShield, TargetType) == 0x18, "InitShield.TargetType offset mismatch");
static_assert(offsetof(InitShield, FormulaType) == 0x20, "InitShield.FormulaType offset mismatch");
static_assert(offsetof(InitShield, ShieldValue) == 0x28, "InitShield.ShieldValue offset mismatch");
static_assert(offsetof(InitShield, ShieldPercentage) == 0x30, "InitShield.ShieldPercentage offset mismatch");
static_assert(offsetof(InitShield, UseAddedRatio) == 0x38, "InitShield.UseAddedRatio offset mismatch");
static_assert(offsetof(InitShield, ShowText) == 0x39, "InitShield.ShowText offset mismatch");
static_assert(offsetof(InitShield, DisplayData) == 0x40, "InitShield.DisplayData offset mismatch");
static_assert(offsetof(InitShield, DisplayTarget) == 0x48, "InitShield.DisplayTarget offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
