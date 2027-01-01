#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimTriggerTargetType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameComponentConfig.h"

#define RPG_GAMECORE_FIVEDIMTRIGGEREVENTEMITTERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F77C530)
#define RPG_GAMECORE_FIVEDIMTRIGGEREVENTEMITTERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F781040)
#define RPG_GAMECORE_FIVEDIMTRIGGEREVENTEMITTERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7811A0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimTriggerEventEmitterConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19417u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsTriggerEventEmitter = 0x10u;
    static constexpr ::std::size_t kField_TriggerShape = 0x18u;
    static constexpr ::std::size_t kField_IsPlayerOnly = 0x20u;
    static constexpr ::std::size_t kField_TriggerEventByGuestType = 0x21u;
    static constexpr ::std::size_t kField_TargetType = 0x24u;
    static constexpr ::std::size_t kField_EnterEvents = 0x28u;
    static constexpr ::std::size_t kField_ExitEvents = 0x30u;
    static constexpr ::std::size_t kField_TriggerEventConfigList = 0x38u;
    static constexpr ::std::size_t kField_EnterEventsToGuests = 0x40u;
    static constexpr ::std::size_t kField_ExitEventsToGuests = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F77C530u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F781040u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7811A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimTriggerEventEmitterConfig_TypeDefinitionIndex = 19417u;
#pragma pack(push, 1)
class FiveDimTriggerEventEmitterConfig : public ::RPG::GameCore::LittleGameComponentConfig {
public:
    ::System::Boolean IsTriggerEventEmitter; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::RPG::GameCore::FiveDimTriggerShape* TriggerShape; // 0x18
    ::System::Boolean IsPlayerOnly; // 0x20
    ::System::Boolean TriggerEventByGuestType; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::RPG::GameCore::FiveDimTriggerTargetType TargetType; // 0x24
    ::Il2CppArray<::RPG::GameCore::LittleGameEvent*>* EnterEvents; // 0x28
    ::Il2CppArray<::RPG::GameCore::LittleGameEvent*>* ExitEvents; // 0x30
    ::Il2CppArray<::RPG::GameCore::TriggerEventConfig*>* TriggerEventConfigList; // 0x38
    ::Il2CppArray<::System::String*>* EnterEventsToGuests; // 0x40
    ::Il2CppArray<::System::String*>* ExitEventsToGuests; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F77C530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMTRIGGEREVENTEMITTERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMTRIGGEREVENTEMITTERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimTriggerEventEmitterConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F781040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimTriggerEventEmitterConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMTRIGGEREVENTEMITTERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimTriggerEventEmitterConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMTRIGGEREVENTEMITTERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimTriggerEventEmitterConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7811A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimTriggerEventEmitterConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMTRIGGEREVENTEMITTERCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimTriggerEventEmitterConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMTRIGGEREVENTEMITTERCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimTriggerEventEmitterConfig) == 0x50, "FiveDimTriggerEventEmitterConfig size mismatch");
static_assert(offsetof(FiveDimTriggerEventEmitterConfig, IsTriggerEventEmitter) == 0x10, "FiveDimTriggerEventEmitterConfig.IsTriggerEventEmitter offset mismatch");
static_assert(offsetof(FiveDimTriggerEventEmitterConfig, TriggerShape) == 0x18, "FiveDimTriggerEventEmitterConfig.TriggerShape offset mismatch");
static_assert(offsetof(FiveDimTriggerEventEmitterConfig, IsPlayerOnly) == 0x20, "FiveDimTriggerEventEmitterConfig.IsPlayerOnly offset mismatch");
static_assert(offsetof(FiveDimTriggerEventEmitterConfig, TriggerEventByGuestType) == 0x21, "FiveDimTriggerEventEmitterConfig.TriggerEventByGuestType offset mismatch");
static_assert(offsetof(FiveDimTriggerEventEmitterConfig, TargetType) == 0x24, "FiveDimTriggerEventEmitterConfig.TargetType offset mismatch");
static_assert(offsetof(FiveDimTriggerEventEmitterConfig, EnterEvents) == 0x28, "FiveDimTriggerEventEmitterConfig.EnterEvents offset mismatch");
static_assert(offsetof(FiveDimTriggerEventEmitterConfig, ExitEvents) == 0x30, "FiveDimTriggerEventEmitterConfig.ExitEvents offset mismatch");
static_assert(offsetof(FiveDimTriggerEventEmitterConfig, TriggerEventConfigList) == 0x38, "FiveDimTriggerEventEmitterConfig.TriggerEventConfigList offset mismatch");
static_assert(offsetof(FiveDimTriggerEventEmitterConfig, EnterEventsToGuests) == 0x40, "FiveDimTriggerEventEmitterConfig.EnterEventsToGuests offset mismatch");
static_assert(offsetof(FiveDimTriggerEventEmitterConfig, ExitEventsToGuests) == 0x48, "FiveDimTriggerEventEmitterConfig.ExitEventsToGuests offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
