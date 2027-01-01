#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MANUALTRIGGERANIMEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8EE150)
#define RPG_GAMECORE_MANUALTRIGGERANIMEVENT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8EE110)
#define RPG_GAMECORE_MANUALTRIGGERANIMEVENT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8EE280)

namespace RPG::GameCore {
namespace offsets {
struct ManualTriggerAnimEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23952u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_AnimStateName = 0x20u;
    static constexpr ::std::size_t kField_AnimClipLength = 0x28u;
    static constexpr ::std::size_t kField_NormalizedTimeStart = 0x30u;
    static constexpr ::std::size_t kField_NormalizedTimeEnd = 0x38u;
    static constexpr ::std::size_t kField_SyncEffectTime = 0x40u;
    static constexpr ::std::size_t kField_AdvanceOneFrame = 0x41u;
    static constexpr ::std::size_t kField_ExtraAdvanceTime = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8EE150u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8EE110u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8EE280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ManualTriggerAnimEvent_TypeDefinitionIndex = 23952u;
#pragma pack(push, 1)
class ManualTriggerAnimEvent : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::String* AnimStateName; // 0x20
    ::RPG::GameCore::DynamicFloat* AnimClipLength; // 0x28
    ::RPG::GameCore::DynamicFloat* NormalizedTimeStart; // 0x30
    ::RPG::GameCore::DynamicFloat* NormalizedTimeEnd; // 0x38
    ::System::Boolean SyncEffectTime; // 0x40
    ::System::Boolean AdvanceOneFrame; // 0x41
    ::std::uint8_t _pad_0x42[0x6];
    ::RPG::GameCore::DynamicFloat* ExtraAdvanceTime; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8EE150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MANUALTRIGGERANIMEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MANUALTRIGGERANIMEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ManualTriggerAnimEvent**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8EE110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ManualTriggerAnimEvent** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MANUALTRIGGERANIMEVENT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ManualTriggerAnimEvent**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MANUALTRIGGERANIMEVENT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ManualTriggerAnimEvent*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8EE280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ManualTriggerAnimEvent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MANUALTRIGGERANIMEVENT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ManualTriggerAnimEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MANUALTRIGGERANIMEVENT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ManualTriggerAnimEvent) == 0x50, "ManualTriggerAnimEvent size mismatch");
static_assert(offsetof(ManualTriggerAnimEvent, TargetType) == 0x18, "ManualTriggerAnimEvent.TargetType offset mismatch");
static_assert(offsetof(ManualTriggerAnimEvent, AnimStateName) == 0x20, "ManualTriggerAnimEvent.AnimStateName offset mismatch");
static_assert(offsetof(ManualTriggerAnimEvent, AnimClipLength) == 0x28, "ManualTriggerAnimEvent.AnimClipLength offset mismatch");
static_assert(offsetof(ManualTriggerAnimEvent, NormalizedTimeStart) == 0x30, "ManualTriggerAnimEvent.NormalizedTimeStart offset mismatch");
static_assert(offsetof(ManualTriggerAnimEvent, NormalizedTimeEnd) == 0x38, "ManualTriggerAnimEvent.NormalizedTimeEnd offset mismatch");
static_assert(offsetof(ManualTriggerAnimEvent, SyncEffectTime) == 0x40, "ManualTriggerAnimEvent.SyncEffectTime offset mismatch");
static_assert(offsetof(ManualTriggerAnimEvent, AdvanceOneFrame) == 0x41, "ManualTriggerAnimEvent.AdvanceOneFrame offset mismatch");
static_assert(offsetof(ManualTriggerAnimEvent, ExtraAdvanceTime) == 0x48, "ManualTriggerAnimEvent.ExtraAdvanceTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
