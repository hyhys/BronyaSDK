#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/bo/BoolEx.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SUBMODIFIERDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC91310)
#define RPG_GAMECORE_SUBMODIFIERDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC90EB0)

namespace RPG::GameCore {
namespace offsets {
struct SubModifierData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19016u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_ReferenceModifierName = 0x18u;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_IncludeBattleEvent = 0x28u;
    static constexpr ::std::size_t kField_LifeTime = 0x30u;
    static constexpr ::std::size_t kField_DynamicValues = 0x38u;
    static constexpr ::std::size_t kField_Predicate = 0x40u;
    static constexpr ::std::size_t kField_IsHaloStatus = 0x48u;
    static constexpr ::std::size_t kField_SyncLayerFromParent = 0x49u;
    static constexpr ::std::size_t kField_AliveOnly = 0x4Cu;
    static constexpr ::std::size_t kField_AutoDetectWhenRevive = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC91310u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC90EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SubModifierData_TypeDefinitionIndex = 19016u;
#pragma pack(push, 1)
class SubModifierData : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Name; // 0x10
    ::System::String* ReferenceModifierName; // 0x18
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::System::Boolean IncludeBattleEvent; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::RPG::GameCore::DynamicFloat* LifeTime; // 0x30
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DynamicFloat*>* DynamicValues; // 0x38
    ::RPG::GameCore::PredicateConfig* Predicate; // 0x40
    ::System::Boolean IsHaloStatus; // 0x48
    ::System::Boolean SyncLayerFromParent; // 0x49
    ::std::uint8_t _pad_0x4A[0x2];
    ::RPG::GameCore::BoolEx AliveOnly; // 0x4C
    ::System::Boolean AutoDetectWhenRevive; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC91310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUBMODIFIERDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUBMODIFIERDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SubModifierData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC90EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SubModifierData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUBMODIFIERDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SubModifierData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUBMODIFIERDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SubModifierData) == 0x58, "SubModifierData size mismatch");
static_assert(offsetof(SubModifierData, Name) == 0x10, "SubModifierData.Name offset mismatch");
static_assert(offsetof(SubModifierData, ReferenceModifierName) == 0x18, "SubModifierData.ReferenceModifierName offset mismatch");
static_assert(offsetof(SubModifierData, TargetType) == 0x20, "SubModifierData.TargetType offset mismatch");
static_assert(offsetof(SubModifierData, IncludeBattleEvent) == 0x28, "SubModifierData.IncludeBattleEvent offset mismatch");
static_assert(offsetof(SubModifierData, LifeTime) == 0x30, "SubModifierData.LifeTime offset mismatch");
static_assert(offsetof(SubModifierData, DynamicValues) == 0x38, "SubModifierData.DynamicValues offset mismatch");
static_assert(offsetof(SubModifierData, Predicate) == 0x40, "SubModifierData.Predicate offset mismatch");
static_assert(offsetof(SubModifierData, IsHaloStatus) == 0x48, "SubModifierData.IsHaloStatus offset mismatch");
static_assert(offsetof(SubModifierData, SyncLayerFromParent) == 0x49, "SubModifierData.SyncLayerFromParent offset mismatch");
static_assert(offsetof(SubModifierData, AliveOnly) == 0x4C, "SubModifierData.AliveOnly offset mismatch");
static_assert(offsetof(SubModifierData, AutoDetectWhenRevive) == 0x50, "SubModifierData.AutoDetectWhenRevive offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
