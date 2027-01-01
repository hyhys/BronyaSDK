#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVTRIGGERAIPLAYSMARTOBJECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F46EED0)
#define RPG_GAMECORE_ADVTRIGGERAIPLAYSMARTOBJECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F46EEA0)
#define RPG_GAMECORE_ADVTRIGGERAIPLAYSMARTOBJECT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F46EEE0)

namespace RPG::GameCore {
namespace offsets {
struct AdvTriggerAIPlaySmartObject_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23254u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_InstanceID = 0x20u;
    static constexpr ::std::size_t kField_SmartObjectID = 0x28u;
    static constexpr ::std::size_t kField_SlotIndex = 0x30u;
    static constexpr ::std::size_t kField_OnFinish = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F46EED0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F46EEA0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F46EEE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvTriggerAIPlaySmartObject_TypeDefinitionIndex = 23254u;
#pragma pack(push, 1)
class AdvTriggerAIPlaySmartObject : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::DynamicFloat* InstanceID; // 0x20
    ::RPG::GameCore::DynamicFloat* SmartObjectID; // 0x28
    ::RPG::GameCore::DynamicFloat* SlotIndex; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnFinish; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F46EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVTRIGGERAIPLAYSMARTOBJECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVTRIGGERAIPLAYSMARTOBJECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvTriggerAIPlaySmartObject**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F46EEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvTriggerAIPlaySmartObject** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVTRIGGERAIPLAYSMARTOBJECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvTriggerAIPlaySmartObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVTRIGGERAIPLAYSMARTOBJECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvTriggerAIPlaySmartObject*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F46EEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvTriggerAIPlaySmartObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVTRIGGERAIPLAYSMARTOBJECT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvTriggerAIPlaySmartObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVTRIGGERAIPLAYSMARTOBJECT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvTriggerAIPlaySmartObject) == 0x40, "AdvTriggerAIPlaySmartObject size mismatch");
static_assert(offsetof(AdvTriggerAIPlaySmartObject, TargetType) == 0x18, "AdvTriggerAIPlaySmartObject.TargetType offset mismatch");
static_assert(offsetof(AdvTriggerAIPlaySmartObject, InstanceID) == 0x20, "AdvTriggerAIPlaySmartObject.InstanceID offset mismatch");
static_assert(offsetof(AdvTriggerAIPlaySmartObject, SmartObjectID) == 0x28, "AdvTriggerAIPlaySmartObject.SmartObjectID offset mismatch");
static_assert(offsetof(AdvTriggerAIPlaySmartObject, SlotIndex) == 0x30, "AdvTriggerAIPlaySmartObject.SlotIndex offset mismatch");
static_assert(offsetof(AdvTriggerAIPlaySmartObject, OnFinish) == 0x38, "AdvTriggerAIPlaySmartObject.OnFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
