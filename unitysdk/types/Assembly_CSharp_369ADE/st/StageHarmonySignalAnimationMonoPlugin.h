#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_STAGEHARMONYSIGNALANIMATIONMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xF535970)
#define RPG_CLIENT_STAGEHARMONYSIGNALANIMATIONMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xF535920)

namespace RPG::Client {
namespace offsets {
struct StageHarmonySignalAnimationMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74171u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Channel = 0x30u;
    static constexpr ::std::size_t kField_animationComponent = 0x38u;
    static constexpr ::std::size_t kField_SignalProcessor = 0x40u;
    static constexpr ::std::size_t kField_Signal = 0x48u;
    static constexpr ::std::size_t kField_CurrentStateName = 0x50u;
    static constexpr ::std::size_t kField_StateMachineController = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF535970u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xF535920u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonySignalAnimationMonoPlugin_TypeDefinitionIndex = 74171u;
#pragma pack(push, 1)
class StageHarmonySignalAnimationMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::System::String* Channel; // 0x30
    ::UnityEngine::Animation* animationComponent; // 0x38
    ::RPG::Client::SignalTransformProcessor* SignalProcessor; // 0x40
    ::System::Single Signal; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::System::String* CurrentStateName; // 0x50
    ::RPG::Client::SignalAnimationStateMachine* StateMachineController; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF535970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYSIGNALANIMATIONMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYSIGNALANIMATIONMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xF535920u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYSIGNALANIMATIONMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYSIGNALANIMATIONMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonySignalAnimationMonoPlugin) == 0x60, "StageHarmonySignalAnimationMonoPlugin size mismatch");
static_assert(offsetof(StageHarmonySignalAnimationMonoPlugin, Channel) == 0x30, "StageHarmonySignalAnimationMonoPlugin.Channel offset mismatch");
static_assert(offsetof(StageHarmonySignalAnimationMonoPlugin, animationComponent) == 0x38, "StageHarmonySignalAnimationMonoPlugin.animationComponent offset mismatch");
static_assert(offsetof(StageHarmonySignalAnimationMonoPlugin, SignalProcessor) == 0x40, "StageHarmonySignalAnimationMonoPlugin.SignalProcessor offset mismatch");
static_assert(offsetof(StageHarmonySignalAnimationMonoPlugin, Signal) == 0x48, "StageHarmonySignalAnimationMonoPlugin.Signal offset mismatch");
static_assert(offsetof(StageHarmonySignalAnimationMonoPlugin, CurrentStateName) == 0x50, "StageHarmonySignalAnimationMonoPlugin.CurrentStateName offset mismatch");
static_assert(offsetof(StageHarmonySignalAnimationMonoPlugin, StateMachineController) == 0x58, "StageHarmonySignalAnimationMonoPlugin.StateMachineController offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
