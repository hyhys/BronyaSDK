#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIELDEFFECTBUDGETCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7422A0)
#define RPG_GAMECORE_FIELDEFFECTBUDGETCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F742010)

namespace RPG::GameCore {
namespace offsets {
struct FieldEffectBudgetConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17089u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SingleFieldEffectBudget = 0x10u;
    static constexpr ::std::size_t kField_EntityTypeToGuaranteedCount = 0x18u;
    static constexpr ::std::size_t kField_StageHighPriorityEffectList = 0x20u;
    static constexpr ::std::size_t kField_HighQualityTotalBudgetLod0 = 0x28u;
    static constexpr ::std::size_t kField_HighQualityTotalBudgetLod1 = 0x2Cu;
    static constexpr ::std::size_t kField_LowQualityTotalBudgetLod1 = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7422A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F742010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FieldEffectBudgetConfig_TypeDefinitionIndex = 17089u;
#pragma pack(push, 1)
class FieldEffectBudgetConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppDictionary<::System::String*, ::System::Single>* SingleFieldEffectBudget; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::EntityType, ::System::Int32>* EntityTypeToGuaranteedCount; // 0x18
    ::Il2CppDictionary<::RPG::GameCore::StageType, ::RPG::GameCore::FieldEffectHighPriorityList*>* StageHighPriorityEffectList; // 0x20
    ::System::Single HighQualityTotalBudgetLod0; // 0x28
    ::System::Single HighQualityTotalBudgetLod1; // 0x2C
    ::System::Single LowQualityTotalBudgetLod1; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7422A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIELDEFFECTBUDGETCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIELDEFFECTBUDGETCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FieldEffectBudgetConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F742010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FieldEffectBudgetConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIELDEFFECTBUDGETCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FieldEffectBudgetConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIELDEFFECTBUDGETCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FieldEffectBudgetConfig) == 0x38, "FieldEffectBudgetConfig size mismatch");
static_assert(offsetof(FieldEffectBudgetConfig, SingleFieldEffectBudget) == 0x10, "FieldEffectBudgetConfig.SingleFieldEffectBudget offset mismatch");
static_assert(offsetof(FieldEffectBudgetConfig, EntityTypeToGuaranteedCount) == 0x18, "FieldEffectBudgetConfig.EntityTypeToGuaranteedCount offset mismatch");
static_assert(offsetof(FieldEffectBudgetConfig, StageHighPriorityEffectList) == 0x20, "FieldEffectBudgetConfig.StageHighPriorityEffectList offset mismatch");
static_assert(offsetof(FieldEffectBudgetConfig, HighQualityTotalBudgetLod0) == 0x28, "FieldEffectBudgetConfig.HighQualityTotalBudgetLod0 offset mismatch");
static_assert(offsetof(FieldEffectBudgetConfig, HighQualityTotalBudgetLod1) == 0x2C, "FieldEffectBudgetConfig.HighQualityTotalBudgetLod1 offset mismatch");
static_assert(offsetof(FieldEffectBudgetConfig, LowQualityTotalBudgetLod1) == 0x30, "FieldEffectBudgetConfig.LowQualityTotalBudgetLod1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
