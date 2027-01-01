#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierEffectType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierTriggerType.h"

#define RPG_GAMECORE_ROGUECHESTMODIFIEREVENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAA1320)
#define RPG_GAMECORE_ROGUECHESTMODIFIEREVENT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FAA10A0)

namespace RPG::GameCore {
namespace offsets {
struct RogueChestModifierEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18699u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TriggerType = 0x10u;
    static constexpr ::std::size_t kField_TriggerParamList = 0x18u;
    static constexpr ::std::size_t kField_EffectType = 0x20u;
    static constexpr ::std::size_t kField_EffectParamList = 0x28u;
    static constexpr ::std::size_t kField_EffectParam2List = 0x30u;
    static constexpr ::std::size_t kField_Weight = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAA1320u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FAA10A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueChestModifierEvent_TypeDefinitionIndex = 18699u;
#pragma pack(push, 1)
class RogueChestModifierEvent : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::ModifierTriggerType TriggerType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::System::Int32>* TriggerParamList; // 0x18
    ::RPG::GameCore::ModifierEffectType EffectType; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::System::Int32>* EffectParamList; // 0x28
    ::Il2CppArray<::System::Int32>* EffectParam2List; // 0x30
    ::System::Single Weight; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAA1320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUECHESTMODIFIEREVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUECHESTMODIFIEREVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueChestModifierEvent**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FAA10A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueChestModifierEvent** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUECHESTMODIFIEREVENT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueChestModifierEvent**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUECHESTMODIFIEREVENT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueChestModifierEvent) == 0x40, "RogueChestModifierEvent size mismatch");
static_assert(offsetof(RogueChestModifierEvent, TriggerType) == 0x10, "RogueChestModifierEvent.TriggerType offset mismatch");
static_assert(offsetof(RogueChestModifierEvent, TriggerParamList) == 0x18, "RogueChestModifierEvent.TriggerParamList offset mismatch");
static_assert(offsetof(RogueChestModifierEvent, EffectType) == 0x20, "RogueChestModifierEvent.EffectType offset mismatch");
static_assert(offsetof(RogueChestModifierEvent, EffectParamList) == 0x28, "RogueChestModifierEvent.EffectParamList offset mismatch");
static_assert(offsetof(RogueChestModifierEvent, EffectParam2List) == 0x30, "RogueChestModifierEvent.EffectParam2List offset mismatch");
static_assert(offsetof(RogueChestModifierEvent, Weight) == 0x38, "RogueChestModifierEvent.Weight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
