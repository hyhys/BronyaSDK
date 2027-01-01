#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETMISSIONAUDIOSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB73160)
#define RPG_GAMECORE_SETMISSIONAUDIOSTATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB73130)
#define RPG_GAMECORE_SETMISSIONAUDIOSTATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB73170)

namespace RPG::GameCore {
namespace offsets {
struct SetMissionAudioState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22719u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SetBGMEmotionState = 0x18u;
    static constexpr ::std::size_t kField_BGMEmotionStateName = 0x20u;
    static constexpr ::std::size_t kField_SetDefaultBGMEmotionState = 0x28u;
    static constexpr ::std::size_t kField_SetSoundEffectState = 0x29u;
    static constexpr ::std::size_t kField_SoundEffectStateName = 0x30u;
    static constexpr ::std::size_t kField_SetDefaultSoundEffectState = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB73160u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB73130u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB73170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetMissionAudioState_TypeDefinitionIndex = 22719u;
#pragma pack(push, 1)
class SetMissionAudioState : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean SetBGMEmotionState; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::System::String* BGMEmotionStateName; // 0x20
    ::System::Boolean SetDefaultBGMEmotionState; // 0x28
    ::System::Boolean SetSoundEffectState; // 0x29
    ::std::uint8_t _pad_0x2A[0x6];
    ::System::String* SoundEffectStateName; // 0x30
    ::System::Boolean SetDefaultSoundEffectState; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB73160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETMISSIONAUDIOSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETMISSIONAUDIOSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMissionAudioState**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB73130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetMissionAudioState** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETMISSIONAUDIOSTATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMissionAudioState**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETMISSIONAUDIOSTATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMissionAudioState*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB73170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetMissionAudioState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETMISSIONAUDIOSTATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMissionAudioState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETMISSIONAUDIOSTATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetMissionAudioState) == 0x40, "SetMissionAudioState size mismatch");
static_assert(offsetof(SetMissionAudioState, SetBGMEmotionState) == 0x18, "SetMissionAudioState.SetBGMEmotionState offset mismatch");
static_assert(offsetof(SetMissionAudioState, BGMEmotionStateName) == 0x20, "SetMissionAudioState.BGMEmotionStateName offset mismatch");
static_assert(offsetof(SetMissionAudioState, SetDefaultBGMEmotionState) == 0x28, "SetMissionAudioState.SetDefaultBGMEmotionState offset mismatch");
static_assert(offsetof(SetMissionAudioState, SetSoundEffectState) == 0x29, "SetMissionAudioState.SetSoundEffectState offset mismatch");
static_assert(offsetof(SetMissionAudioState, SoundEffectStateName) == 0x30, "SetMissionAudioState.SoundEffectStateName offset mismatch");
static_assert(offsetof(SetMissionAudioState, SetDefaultSoundEffectState) == 0x38, "SetMissionAudioState.SetDefaultSoundEffectState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
