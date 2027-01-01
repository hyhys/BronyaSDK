#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_RESETMISSIONAUDIOSTATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA7B840)
#define RPG_GAMECORE_RESETMISSIONAUDIOSTATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA7B810)
#define RPG_GAMECORE_RESETMISSIONAUDIOSTATE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA7B850)

namespace RPG::GameCore {
namespace offsets {
struct ResetMissionAudioState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22720u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ResetBGMEmotionState = 0x18u;
    static constexpr ::std::size_t kField_ResetSoundEffectState = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA7B840u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA7B810u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA7B850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ResetMissionAudioState_TypeDefinitionIndex = 22720u;
#pragma pack(push, 1)
class ResetMissionAudioState : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean ResetBGMEmotionState; // 0x18
    ::System::Boolean ResetSoundEffectState; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA7B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESETMISSIONAUDIOSTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESETMISSIONAUDIOSTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ResetMissionAudioState**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA7B810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ResetMissionAudioState** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESETMISSIONAUDIOSTATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ResetMissionAudioState**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESETMISSIONAUDIOSTATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ResetMissionAudioState*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA7B850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ResetMissionAudioState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESETMISSIONAUDIOSTATE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ResetMissionAudioState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESETMISSIONAUDIOSTATE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ResetMissionAudioState) == 0x20, "ResetMissionAudioState size mismatch");
static_assert(offsetof(ResetMissionAudioState, ResetBGMEmotionState) == 0x18, "ResetMissionAudioState.ResetBGMEmotionState offset mismatch");
static_assert(offsetof(ResetMissionAudioState, ResetSoundEffectState) == 0x19, "ResetMissionAudioState.ResetSoundEffectState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
