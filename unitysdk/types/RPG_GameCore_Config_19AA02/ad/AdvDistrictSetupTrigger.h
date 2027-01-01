#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVDISTRICTSETUPTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F445E80)
#define RPG_GAMECORE_ADVDISTRICTSETUPTRIGGER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F445DA0)
#define RPG_GAMECORE_ADVDISTRICTSETUPTRIGGER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F445F30)

namespace RPG::GameCore {
namespace offsets {
struct AdvDistrictSetupTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22184u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x18u;
    static constexpr ::std::size_t kField_DistrictID = 0x20u;
    static constexpr ::std::size_t kField_DisableAfterTrigger = 0x28u;
    static constexpr ::std::size_t kField_TickInterval = 0x2Cu;
    static constexpr ::std::size_t kField_OnEnter = 0x30u;
    static constexpr ::std::size_t kField_OnExit = 0x38u;
    static constexpr ::std::size_t kField_IsOverrideValidGuestConfig = 0x40u;
    static constexpr ::std::size_t kField_OverridedValidGuestConfig = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F445E80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F445DA0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F445F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvDistrictSetupTrigger_TypeDefinitionIndex = 22184u;
#pragma pack(push, 1)
class AdvDistrictSetupTrigger : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* GroupID; // 0x18
    ::RPG::GameCore::DynamicFloat* DistrictID; // 0x20
    ::System::Boolean DisableAfterTrigger; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single TickInterval; // 0x2C
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnEnter; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnExit; // 0x38
    ::System::Boolean IsOverrideValidGuestConfig; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::RPG::GameCore::TriggerValidGuestConfig* OverridedValidGuestConfig; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F445E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVDISTRICTSETUPTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVDISTRICTSETUPTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvDistrictSetupTrigger**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F445DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvDistrictSetupTrigger** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVDISTRICTSETUPTRIGGER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvDistrictSetupTrigger**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVDISTRICTSETUPTRIGGER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvDistrictSetupTrigger*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F445F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvDistrictSetupTrigger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVDISTRICTSETUPTRIGGER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvDistrictSetupTrigger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVDISTRICTSETUPTRIGGER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvDistrictSetupTrigger) == 0x50, "AdvDistrictSetupTrigger size mismatch");
static_assert(offsetof(AdvDistrictSetupTrigger, GroupID) == 0x18, "AdvDistrictSetupTrigger.GroupID offset mismatch");
static_assert(offsetof(AdvDistrictSetupTrigger, DistrictID) == 0x20, "AdvDistrictSetupTrigger.DistrictID offset mismatch");
static_assert(offsetof(AdvDistrictSetupTrigger, DisableAfterTrigger) == 0x28, "AdvDistrictSetupTrigger.DisableAfterTrigger offset mismatch");
static_assert(offsetof(AdvDistrictSetupTrigger, TickInterval) == 0x2C, "AdvDistrictSetupTrigger.TickInterval offset mismatch");
static_assert(offsetof(AdvDistrictSetupTrigger, OnEnter) == 0x30, "AdvDistrictSetupTrigger.OnEnter offset mismatch");
static_assert(offsetof(AdvDistrictSetupTrigger, OnExit) == 0x38, "AdvDistrictSetupTrigger.OnExit offset mismatch");
static_assert(offsetof(AdvDistrictSetupTrigger, IsOverrideValidGuestConfig) == 0x40, "AdvDistrictSetupTrigger.IsOverrideValidGuestConfig offset mismatch");
static_assert(offsetof(AdvDistrictSetupTrigger, OverridedValidGuestConfig) == 0x48, "AdvDistrictSetupTrigger.OverridedValidGuestConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
