#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_CLOCKPARKSTORYCHARACTERTRIGGERANIMSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6938E0)
#define RPG_GAMECORE_CLOCKPARKSTORYCHARACTERTRIGGERANIMSTATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6938B0)
#define RPG_GAMECORE_CLOCKPARKSTORYCHARACTERTRIGGERANIMSTATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6938F0)

namespace RPG::GameCore {
namespace offsets {
struct ClockParkStoryCharacterTriggerAnimState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21929u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UniqueName = 0x18u;
    static constexpr ::std::size_t kField_AnimState = 0x20u;
    static constexpr ::std::size_t kField_WaitAnimName = 0x28u;
    static constexpr ::std::size_t kField_WaitAnimNormalized = 0x30u;
    static constexpr ::std::size_t kField_WaittedTriggerString = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6938E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6938B0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6938F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkStoryCharacterTriggerAnimState_TypeDefinitionIndex = 21929u;
#pragma pack(push, 1)
class ClockParkStoryCharacterTriggerAnimState : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* UniqueName; // 0x18
    ::RPG::GameCore::ClockParkStoryAnimState* AnimState; // 0x20
    ::System::String* WaitAnimName; // 0x28
    ::System::Single WaitAnimNormalized; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* WaittedTriggerString; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6938E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKPARKSTORYCHARACTERTRIGGERANIMSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKPARKSTORYCHARACTERTRIGGERANIMSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkStoryCharacterTriggerAnimState**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6938B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ClockParkStoryCharacterTriggerAnimState** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKPARKSTORYCHARACTERTRIGGERANIMSTATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkStoryCharacterTriggerAnimState**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKPARKSTORYCHARACTERTRIGGERANIMSTATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkStoryCharacterTriggerAnimState*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6938F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ClockParkStoryCharacterTriggerAnimState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOCKPARKSTORYCHARACTERTRIGGERANIMSTATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ClockParkStoryCharacterTriggerAnimState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOCKPARKSTORYCHARACTERTRIGGERANIMSTATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkStoryCharacterTriggerAnimState) == 0x40, "ClockParkStoryCharacterTriggerAnimState size mismatch");
static_assert(offsetof(ClockParkStoryCharacterTriggerAnimState, UniqueName) == 0x18, "ClockParkStoryCharacterTriggerAnimState.UniqueName offset mismatch");
static_assert(offsetof(ClockParkStoryCharacterTriggerAnimState, AnimState) == 0x20, "ClockParkStoryCharacterTriggerAnimState.AnimState offset mismatch");
static_assert(offsetof(ClockParkStoryCharacterTriggerAnimState, WaitAnimName) == 0x28, "ClockParkStoryCharacterTriggerAnimState.WaitAnimName offset mismatch");
static_assert(offsetof(ClockParkStoryCharacterTriggerAnimState, WaitAnimNormalized) == 0x30, "ClockParkStoryCharacterTriggerAnimState.WaitAnimNormalized offset mismatch");
static_assert(offsetof(ClockParkStoryCharacterTriggerAnimState, WaittedTriggerString) == 0x38, "ClockParkStoryCharacterTriggerAnimState.WaittedTriggerString offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
