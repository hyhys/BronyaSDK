#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameSandboxAudioListenerMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameSandboxScope.h"

#define RPG_GAMECORE_LITTLEGAMESANDBOXAUDIOCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8D1280)
#define RPG_GAMECORE_LITTLEGAMESANDBOXAUDIOCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8D0F80)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameSandboxAudioConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19733u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Scope = 0x10u;
    static constexpr ::std::size_t kField_StateGroup = 0x18u;
    static constexpr ::std::size_t kField_EnterState = 0x20u;
    static constexpr ::std::size_t kField_ExitState = 0x28u;
    static constexpr ::std::size_t kField_EnterEvents = 0x30u;
    static constexpr ::std::size_t kField_ExitEvents = 0x38u;
    static constexpr ::std::size_t kField_ListenerMode = 0x40u;
    static constexpr ::std::size_t kField_ListenerMaxDistance = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8D1280u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8D0F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameSandboxAudioConfig_TypeDefinitionIndex = 19733u;
#pragma pack(push, 1)
class LittleGameSandboxAudioConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::LittleGameSandboxScope Scope; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* StateGroup; // 0x18
    ::System::String* EnterState; // 0x20
    ::System::String* ExitState; // 0x28
    ::Il2CppArray<::System::String*>* EnterEvents; // 0x30
    ::Il2CppArray<::System::String*>* ExitEvents; // 0x38
    ::RPG::GameCore::LittleGameSandboxAudioListenerMode ListenerMode; // 0x40
    ::System::Single ListenerMaxDistance; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8D1280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMESANDBOXAUDIOCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMESANDBOXAUDIOCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameSandboxAudioConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8D0F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameSandboxAudioConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMESANDBOXAUDIOCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameSandboxAudioConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMESANDBOXAUDIOCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameSandboxAudioConfig) == 0x48, "LittleGameSandboxAudioConfig size mismatch");
static_assert(offsetof(LittleGameSandboxAudioConfig, Scope) == 0x10, "LittleGameSandboxAudioConfig.Scope offset mismatch");
static_assert(offsetof(LittleGameSandboxAudioConfig, StateGroup) == 0x18, "LittleGameSandboxAudioConfig.StateGroup offset mismatch");
static_assert(offsetof(LittleGameSandboxAudioConfig, EnterState) == 0x20, "LittleGameSandboxAudioConfig.EnterState offset mismatch");
static_assert(offsetof(LittleGameSandboxAudioConfig, ExitState) == 0x28, "LittleGameSandboxAudioConfig.ExitState offset mismatch");
static_assert(offsetof(LittleGameSandboxAudioConfig, EnterEvents) == 0x30, "LittleGameSandboxAudioConfig.EnterEvents offset mismatch");
static_assert(offsetof(LittleGameSandboxAudioConfig, ExitEvents) == 0x38, "LittleGameSandboxAudioConfig.ExitEvents offset mismatch");
static_assert(offsetof(LittleGameSandboxAudioConfig, ListenerMode) == 0x40, "LittleGameSandboxAudioConfig.ListenerMode offset mismatch");
static_assert(offsetof(LittleGameSandboxAudioConfig, ListenerMaxDistance) == 0x44, "LittleGameSandboxAudioConfig.ListenerMaxDistance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
