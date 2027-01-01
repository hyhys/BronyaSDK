#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/an/AnimStateLogicType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_TRIGGERANIMSTATEONMODIFIERCUSTOMEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD003A0)
#define RPG_GAMECORE_TRIGGERANIMSTATEONMODIFIERCUSTOMEVENT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD00360)
#define RPG_GAMECORE_TRIGGERANIMSTATEONMODIFIERCUSTOMEVENT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD003B0)

namespace RPG::GameCore {
namespace offsets {
struct TriggerAnimStateOnModifierCustomEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24206u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_EventType = 0x20u;
    static constexpr ::std::size_t kField_AnimLogicState = 0x28u;
    static constexpr ::std::size_t kField_AnimStateName = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD003A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD00360u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD003B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriggerAnimStateOnModifierCustomEvent_TypeDefinitionIndex = 24206u;
#pragma pack(push, 1)
class TriggerAnimStateOnModifierCustomEvent : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::JsonEnum* EventType; // 0x20
    ::RPG::GameCore::AnimStateLogicType AnimLogicState; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* AnimStateName; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD003A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERANIMSTATEONMODIFIERCUSTOMEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERANIMSTATEONMODIFIERCUSTOMEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerAnimStateOnModifierCustomEvent**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD00360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerAnimStateOnModifierCustomEvent** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERANIMSTATEONMODIFIERCUSTOMEVENT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerAnimStateOnModifierCustomEvent**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERANIMSTATEONMODIFIERCUSTOMEVENT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerAnimStateOnModifierCustomEvent*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD003B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::TriggerAnimStateOnModifierCustomEvent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRIGGERANIMSTATEONMODIFIERCUSTOMEVENT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TriggerAnimStateOnModifierCustomEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRIGGERANIMSTATEONMODIFIERCUSTOMEVENT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriggerAnimStateOnModifierCustomEvent) == 0x38, "TriggerAnimStateOnModifierCustomEvent size mismatch");
static_assert(offsetof(TriggerAnimStateOnModifierCustomEvent, TargetType) == 0x18, "TriggerAnimStateOnModifierCustomEvent.TargetType offset mismatch");
static_assert(offsetof(TriggerAnimStateOnModifierCustomEvent, EventType) == 0x20, "TriggerAnimStateOnModifierCustomEvent.EventType offset mismatch");
static_assert(offsetof(TriggerAnimStateOnModifierCustomEvent, AnimLogicState) == 0x28, "TriggerAnimStateOnModifierCustomEvent.AnimLogicState offset mismatch");
static_assert(offsetof(TriggerAnimStateOnModifierCustomEvent, AnimStateName) == 0x30, "TriggerAnimStateOnModifierCustomEvent.AnimStateName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
