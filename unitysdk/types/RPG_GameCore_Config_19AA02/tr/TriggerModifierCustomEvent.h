#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierCustomEventSortType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TRIGGERMODIFIERCUSTOMEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD13560)
#define RPG_GAMECORE_TRIGGERMODIFIERCUSTOMEVENT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD134E0)
#define RPG_GAMECORE_TRIGGERMODIFIERCUSTOMEVENT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD135C0)

namespace RPG::GameCore {
namespace offsets {
struct TriggerModifierCustomEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23777u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_IncludeLimbo = 0x20u;
    static constexpr ::std::size_t kField_EventType = 0x28u;
    static constexpr ::std::size_t kField_CasterFilter = 0x30u;
    static constexpr ::std::size_t kField_DynamicKey = 0x38u;
    static constexpr ::std::size_t kField_Value = 0x40u;
    static constexpr ::std::size_t kField_MaxNumber = 0x48u;
    static constexpr ::std::size_t kField_PreCheck = 0x50u;
    static constexpr ::std::size_t kField_OverrideSortBy = 0x58u;
    static constexpr ::std::size_t kField_OverrideParamEntity = 0x60u;
    static constexpr ::std::size_t kField_OverrideParamEntity2 = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD13560u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD134E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD135C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerModifierCustomEvent_TypeDefinitionIndex = 23777u;
#pragma pack(push, 1)
class TriggerModifierCustomEvent : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Boolean IncludeLimbo; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::RPG::GameCore::JsonEnum* EventType; // 0x28
    ::RPG::GameCore::TargetEvaluator* CasterFilter; // 0x30
    ::System::String* DynamicKey; // 0x38
    ::RPG::GameCore::DynamicFloat* Value; // 0x40
    ::RPG::GameCore::DynamicFloat* MaxNumber; // 0x48
    ::RPG::GameCore::PredicateConfig* PreCheck; // 0x50
    ::RPG::GameCore::ModifierCustomEventSortType OverrideSortBy; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::RPG::GameCore::TargetEvaluator* OverrideParamEntity; // 0x60
    ::RPG::GameCore::TargetEvaluator* OverrideParamEntity2; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD13560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERMODIFIERCUSTOMEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERMODIFIERCUSTOMEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerModifierCustomEvent**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD134E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerModifierCustomEvent** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERMODIFIERCUSTOMEVENT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerModifierCustomEvent**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERMODIFIERCUSTOMEVENT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerModifierCustomEvent*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD135C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerModifierCustomEvent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERMODIFIERCUSTOMEVENT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerModifierCustomEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERMODIFIERCUSTOMEVENT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerModifierCustomEvent) == 0x70, "TriggerModifierCustomEvent size mismatch");
static_assert(offsetof(TriggerModifierCustomEvent, TargetType) == 0x18, "TriggerModifierCustomEvent.TargetType offset mismatch");
static_assert(offsetof(TriggerModifierCustomEvent, IncludeLimbo) == 0x20, "TriggerModifierCustomEvent.IncludeLimbo offset mismatch");
static_assert(offsetof(TriggerModifierCustomEvent, EventType) == 0x28, "TriggerModifierCustomEvent.EventType offset mismatch");
static_assert(offsetof(TriggerModifierCustomEvent, CasterFilter) == 0x30, "TriggerModifierCustomEvent.CasterFilter offset mismatch");
static_assert(offsetof(TriggerModifierCustomEvent, DynamicKey) == 0x38, "TriggerModifierCustomEvent.DynamicKey offset mismatch");
static_assert(offsetof(TriggerModifierCustomEvent, Value) == 0x40, "TriggerModifierCustomEvent.Value offset mismatch");
static_assert(offsetof(TriggerModifierCustomEvent, MaxNumber) == 0x48, "TriggerModifierCustomEvent.MaxNumber offset mismatch");
static_assert(offsetof(TriggerModifierCustomEvent, PreCheck) == 0x50, "TriggerModifierCustomEvent.PreCheck offset mismatch");
static_assert(offsetof(TriggerModifierCustomEvent, OverrideSortBy) == 0x58, "TriggerModifierCustomEvent.OverrideSortBy offset mismatch");
static_assert(offsetof(TriggerModifierCustomEvent, OverrideParamEntity) == 0x60, "TriggerModifierCustomEvent.OverrideParamEntity offset mismatch");
static_assert(offsetof(TriggerModifierCustomEvent, OverrideParamEntity2) == 0x68, "TriggerModifierCustomEvent.OverrideParamEntity2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
