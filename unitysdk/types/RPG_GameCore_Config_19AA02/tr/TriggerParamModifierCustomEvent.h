#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TRIGGERPARAMMODIFIERCUSTOMEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD14F90)
#define RPG_GAMECORE_TRIGGERPARAMMODIFIERCUSTOMEVENT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD14F60)
#define RPG_GAMECORE_TRIGGERPARAMMODIFIERCUSTOMEVENT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD14FA0)

namespace RPG::GameCore {
namespace offsets {
struct TriggerParamModifierCustomEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24727u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EventType = 0x18u;
    static constexpr ::std::size_t kField_CasterFilter = 0x20u;
    static constexpr ::std::size_t kField_DynamicKey = 0x28u;
    static constexpr ::std::size_t kField_Value = 0x30u;
    static constexpr ::std::size_t kField_PreCheck = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD14F90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD14F60u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD14FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerParamModifierCustomEvent_TypeDefinitionIndex = 24727u;
#pragma pack(push, 1)
class TriggerParamModifierCustomEvent : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::JsonEnum* EventType; // 0x18
    ::RPG::GameCore::TargetEvaluator* CasterFilter; // 0x20
    ::System::String* DynamicKey; // 0x28
    ::RPG::GameCore::DynamicFloat* Value; // 0x30
    ::RPG::GameCore::PredicateConfig* PreCheck; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD14F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERPARAMMODIFIERCUSTOMEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERPARAMMODIFIERCUSTOMEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerParamModifierCustomEvent**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD14F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerParamModifierCustomEvent** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERPARAMMODIFIERCUSTOMEVENT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerParamModifierCustomEvent**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERPARAMMODIFIERCUSTOMEVENT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerParamModifierCustomEvent*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD14FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerParamModifierCustomEvent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERPARAMMODIFIERCUSTOMEVENT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerParamModifierCustomEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERPARAMMODIFIERCUSTOMEVENT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerParamModifierCustomEvent) == 0x40, "TriggerParamModifierCustomEvent size mismatch");
static_assert(offsetof(TriggerParamModifierCustomEvent, EventType) == 0x18, "TriggerParamModifierCustomEvent.EventType offset mismatch");
static_assert(offsetof(TriggerParamModifierCustomEvent, CasterFilter) == 0x20, "TriggerParamModifierCustomEvent.CasterFilter offset mismatch");
static_assert(offsetof(TriggerParamModifierCustomEvent, DynamicKey) == 0x28, "TriggerParamModifierCustomEvent.DynamicKey offset mismatch");
static_assert(offsetof(TriggerParamModifierCustomEvent, Value) == 0x30, "TriggerParamModifierCustomEvent.Value offset mismatch");
static_assert(offsetof(TriggerParamModifierCustomEvent, PreCheck) == 0x38, "TriggerParamModifierCustomEvent.PreCheck offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
