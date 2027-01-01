#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MODIFYHEALDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F95C530)
#define RPG_GAMECORE_MODIFYHEALDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F95C4F0)
#define RPG_GAMECORE_MODIFYHEALDATA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F95C7B0)

namespace RPG::GameCore {
namespace offsets {
struct ModifyHealData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24669u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Healer_Attack = 0x18u;
    static constexpr ::std::size_t kField_Healer_AttackAddedRatio = 0x20u;
    static constexpr ::std::size_t kField_Healer_AttackDelta = 0x28u;
    static constexpr ::std::size_t kField_Healer_AttackConvert = 0x30u;
    static constexpr ::std::size_t kField_Healer_HealRatio = 0x38u;
    static constexpr ::std::size_t kField_Target_HealTakenRatio = 0x40u;
    static constexpr ::std::size_t kField_Task_HealPercentage = 0x48u;
    static constexpr ::std::size_t kField_Task_HealValue = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F95C530u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F95C4F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F95C7B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifyHealData_TypeDefinitionIndex = 24669u;
#pragma pack(push, 1)
class ModifyHealData : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* Healer_Attack; // 0x18
    ::RPG::GameCore::DynamicFloat* Healer_AttackAddedRatio; // 0x20
    ::RPG::GameCore::DynamicFloat* Healer_AttackDelta; // 0x28
    ::RPG::GameCore::DynamicFloat* Healer_AttackConvert; // 0x30
    ::RPG::GameCore::DynamicFloat* Healer_HealRatio; // 0x38
    ::RPG::GameCore::DynamicFloat* Target_HealTakenRatio; // 0x40
    ::RPG::GameCore::DynamicFloat* Task_HealPercentage; // 0x48
    ::RPG::GameCore::DynamicFloat* Task_HealValue; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F95C530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYHEALDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYHEALDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyHealData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F95C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyHealData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYHEALDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyHealData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYHEALDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyHealData*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F95C7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifyHealData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFYHEALDATA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifyHealData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFYHEALDATA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifyHealData) == 0x58, "ModifyHealData size mismatch");
static_assert(offsetof(ModifyHealData, Healer_Attack) == 0x18, "ModifyHealData.Healer_Attack offset mismatch");
static_assert(offsetof(ModifyHealData, Healer_AttackAddedRatio) == 0x20, "ModifyHealData.Healer_AttackAddedRatio offset mismatch");
static_assert(offsetof(ModifyHealData, Healer_AttackDelta) == 0x28, "ModifyHealData.Healer_AttackDelta offset mismatch");
static_assert(offsetof(ModifyHealData, Healer_AttackConvert) == 0x30, "ModifyHealData.Healer_AttackConvert offset mismatch");
static_assert(offsetof(ModifyHealData, Healer_HealRatio) == 0x38, "ModifyHealData.Healer_HealRatio offset mismatch");
static_assert(offsetof(ModifyHealData, Target_HealTakenRatio) == 0x40, "ModifyHealData.Target_HealTakenRatio offset mismatch");
static_assert(offsetof(ModifyHealData, Task_HealPercentage) == 0x48, "ModifyHealData.Task_HealPercentage offset mismatch");
static_assert(offsetof(ModifyHealData, Task_HealValue) == 0x50, "ModifyHealData.Task_HealValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
