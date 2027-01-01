#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicStageBattleEventMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETDYNAMICSTAGEBATTLEEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB591A0)
#define RPG_GAMECORE_SETDYNAMICSTAGEBATTLEEVENT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB590E0)
#define RPG_GAMECORE_SETDYNAMICSTAGEBATTLEEVENT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB59240)

namespace RPG::GameCore {
namespace offsets {
struct SetDynamicStageBattleEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23815u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Mode = 0x18u;
    static constexpr ::std::size_t kField_EventID = 0x1Cu;
    static constexpr ::std::size_t kField_PosTargetType = 0x20u;
    static constexpr ::std::size_t kField_Delay = 0x28u;
    static constexpr ::std::size_t kField_Duration = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB591A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB590E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB59240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetDynamicStageBattleEvent_TypeDefinitionIndex = 23815u;
#pragma pack(push, 1)
class SetDynamicStageBattleEvent : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicStageBattleEventMode Mode; // 0x18
    ::System::UInt32 EventID; // 0x1C
    ::RPG::GameCore::TargetEvaluator* PosTargetType; // 0x20
    ::RPG::GameCore::DynamicFloat* Delay; // 0x28
    ::RPG::GameCore::DynamicFloat* Duration; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB591A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICSTAGEBATTLEEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICSTAGEBATTLEEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicStageBattleEvent**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB590E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetDynamicStageBattleEvent** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICSTAGEBATTLEEVENT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicStageBattleEvent**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICSTAGEBATTLEEVENT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicStageBattleEvent*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB59240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetDynamicStageBattleEvent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICSTAGEBATTLEEVENT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicStageBattleEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICSTAGEBATTLEEVENT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetDynamicStageBattleEvent) == 0x38, "SetDynamicStageBattleEvent size mismatch");
static_assert(offsetof(SetDynamicStageBattleEvent, Mode) == 0x18, "SetDynamicStageBattleEvent.Mode offset mismatch");
static_assert(offsetof(SetDynamicStageBattleEvent, EventID) == 0x1C, "SetDynamicStageBattleEvent.EventID offset mismatch");
static_assert(offsetof(SetDynamicStageBattleEvent, PosTargetType) == 0x20, "SetDynamicStageBattleEvent.PosTargetType offset mismatch");
static_assert(offsetof(SetDynamicStageBattleEvent, Delay) == 0x28, "SetDynamicStageBattleEvent.Delay offset mismatch");
static_assert(offsetof(SetDynamicStageBattleEvent, Duration) == 0x30, "SetDynamicStageBattleEvent.Duration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
