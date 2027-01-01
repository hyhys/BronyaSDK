#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_TRAINPARTY_MONOTRAINPARTYMEETINGRANKANIM_CTOR_OFFSET UNITYSDK_OFFSET(0xF72C540)
#define RPG_CLIENT_TRAINPARTY_MONOTRAINPARTYMEETINGRANKANIM_UPDATE_OFFSET UNITYSDK_OFFSET(0xF72C000)
#define RPG_CLIENT_TRAINPARTY_MONOTRAINPARTYMEETINGRANKANIM_SETFINISHCALLBACK_OFFSET UNITYSDK_OFFSET(0xF72C3A0)
#define RPG_CLIENT_TRAINPARTY_MONOTRAINPARTYMEETINGRANKANIM_SETRANKUPCALLBACK_OFFSET UNITYSDK_OFFSET(0xF72C3F0)
#define RPG_CLIENT_TRAINPARTY_MONOTRAINPARTYMEETINGRANKANIM_SETRANKUPSLIDER_OFFSET UNITYSDK_OFFSET(0xF72C440)
#define RPG_CLIENT_TRAINPARTY_MONOTRAINPARTYMEETINGRANKANIM_PLAY_OFFSET UNITYSDK_OFFSET(0xF72C490)
#define RPG_CLIENT_TRAINPARTY_MONOTRAINPARTYMEETINGRANKANIM_ONPROGRESS_OFFSET UNITYSDK_OFFSET(0xF72C0F0)
#define RPG_CLIENT_TRAINPARTY_MONOTRAINPARTYMEETINGRANKANIM_ONPLAYINGFINISH_OFFSET UNITYSDK_OFFSET(0xF72C330)

namespace RPG::Client::TrainParty {
namespace offsets {
struct MonoTrainPartyMeetingRankAnim_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77669u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Duration = 0x18u;
    static constexpr ::std::size_t kField_m_TotalScoreText = 0x20u;
    static constexpr ::std::size_t kField_m_CurScoreText = 0x28u;
    static constexpr ::std::size_t kField_m_RankUpSlider = 0x30u;
    static constexpr ::std::size_t kField_m_CurScore = 0x38u;
    static constexpr ::std::size_t kField_m_TotalScore = 0x3Cu;
    static constexpr ::std::size_t kField_m_IsPlaying = 0x40u;
    static constexpr ::std::size_t kField_m_RankInfo = 0x48u;
    static constexpr ::std::size_t kField_m_CumulativeTime = 0x50u;
    static constexpr ::std::size_t kField_m_OnRankUpgrade = 0x58u;
    static constexpr ::std::size_t kField_m_OnFinish = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF72C540u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF72C000u;
    static constexpr ::std::uintptr_t kRva_SetFinishCallback = 0xF72C3A0u;
    static constexpr ::std::uintptr_t kRva_SetRankUpCallback = 0xF72C3F0u;
    static constexpr ::std::uintptr_t kRva_SetRankUpSlider = 0xF72C440u;
    static constexpr ::std::uintptr_t kRva_Play = 0xF72C490u;
    static constexpr ::std::uintptr_t kRva_m_OnProgress = 0xF72C0F0u;
    static constexpr ::std::uintptr_t kRva_m_OnPlayingFinish = 0xF72C330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTrainPartyMeetingRankAnim_TypeDefinitionIndex = 77669u;
#pragma pack(push, 1)
class MonoTrainPartyMeetingRankAnim : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single Duration; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::LocalizedText* m_TotalScoreText; // 0x20
    ::RPG::Client::LocalizedText* m_CurScoreText; // 0x28
    ::UnityEngine::UI::Slider* m_RankUpSlider; // 0x30
    ::System::UInt32 m_CurScore; // 0x38
    ::System::UInt32 m_TotalScore; // 0x3C
    ::System::Boolean m_IsPlaying; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::RPG::Client::TrainParty::TrainPartyMeetingRankInfo* m_RankInfo; // 0x48
    ::System::Single m_CumulativeTime; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::Il2CppObject* m_OnRankUpgrade; // 0x58
    ::System::Action* m_OnFinish; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF72C540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_MONOTRAINPARTYMEETINGRANKANIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_MONOTRAINPARTYMEETINGRANKANIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF72C000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_MONOTRAINPARTYMEETINGRANKANIM_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_MONOTRAINPARTYMEETINGRANKANIM_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFinishCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetFinishCallback { static constexpr ::std::uintptr_t rva = 0xF72C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFinishCallback"; using Fn = Fn_SetFinishCallback; };
    ::System::Void SetFinishCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_MONOTRAINPARTYMEETINGRANKANIM_SETFINISHCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_MONOTRAINPARTYMEETINGRANKANIM_SETFINISHCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRankUpCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetRankUpCallback { static constexpr ::std::uintptr_t rva = 0xF72C3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRankUpCallback"; using Fn = Fn_SetRankUpCallback; };
    ::System::Void SetRankUpCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_MONOTRAINPARTYMEETINGRANKANIM_SETRANKUPCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_MONOTRAINPARTYMEETINGRANKANIM_SETRANKUPCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRankUpSlider = ::System::Void (*)(void*, ::UnityEngine::UI::Slider*, const ::MethodInfo*);
    struct Hook_SetRankUpSlider { static constexpr ::std::uintptr_t rva = 0xF72C440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRankUpSlider"; using Fn = Fn_SetRankUpSlider; };
    ::System::Void SetRankUpSlider(::UnityEngine::UI::Slider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_MONOTRAINPARTYMEETINGRANKANIM_SETRANKUPSLIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::Slider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_MONOTRAINPARTYMEETINGRANKANIM_SETRANKUPSLIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xF72C490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_MONOTRAINPARTYMEETINGRANKANIM_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_MONOTRAINPARTYMEETINGRANKANIM_PLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnProgress = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnProgress { static constexpr ::std::uintptr_t rva = 0xF72C0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnProgress"; using Fn = Fn_m_OnProgress; };
    ::System::Void m_OnProgress(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_MONOTRAINPARTYMEETINGRANKANIM_ONPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_MONOTRAINPARTYMEETINGRANKANIM_ONPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPlayingFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnPlayingFinish { static constexpr ::std::uintptr_t rva = 0xF72C330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayingFinish"; using Fn = Fn_m_OnPlayingFinish; };
    ::System::Void m_OnPlayingFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_MONOTRAINPARTYMEETINGRANKANIM_ONPLAYINGFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_MONOTRAINPARTYMEETINGRANKANIM_ONPLAYINGFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTrainPartyMeetingRankAnim) == 0x68, "MonoTrainPartyMeetingRankAnim size mismatch");
static_assert(offsetof(MonoTrainPartyMeetingRankAnim, Duration) == 0x18, "MonoTrainPartyMeetingRankAnim.Duration offset mismatch");
static_assert(offsetof(MonoTrainPartyMeetingRankAnim, m_TotalScoreText) == 0x20, "MonoTrainPartyMeetingRankAnim.m_TotalScoreText offset mismatch");
static_assert(offsetof(MonoTrainPartyMeetingRankAnim, m_CurScoreText) == 0x28, "MonoTrainPartyMeetingRankAnim.m_CurScoreText offset mismatch");
static_assert(offsetof(MonoTrainPartyMeetingRankAnim, m_RankUpSlider) == 0x30, "MonoTrainPartyMeetingRankAnim.m_RankUpSlider offset mismatch");
static_assert(offsetof(MonoTrainPartyMeetingRankAnim, m_CurScore) == 0x38, "MonoTrainPartyMeetingRankAnim.m_CurScore offset mismatch");
static_assert(offsetof(MonoTrainPartyMeetingRankAnim, m_TotalScore) == 0x3C, "MonoTrainPartyMeetingRankAnim.m_TotalScore offset mismatch");
static_assert(offsetof(MonoTrainPartyMeetingRankAnim, m_IsPlaying) == 0x40, "MonoTrainPartyMeetingRankAnim.m_IsPlaying offset mismatch");
static_assert(offsetof(MonoTrainPartyMeetingRankAnim, m_RankInfo) == 0x48, "MonoTrainPartyMeetingRankAnim.m_RankInfo offset mismatch");
static_assert(offsetof(MonoTrainPartyMeetingRankAnim, m_CumulativeTime) == 0x50, "MonoTrainPartyMeetingRankAnim.m_CumulativeTime offset mismatch");
static_assert(offsetof(MonoTrainPartyMeetingRankAnim, m_OnRankUpgrade) == 0x58, "MonoTrainPartyMeetingRankAnim.m_OnRankUpgrade offset mismatch");
static_assert(offsetof(MonoTrainPartyMeetingRankAnim, m_OnFinish) == 0x60, "MonoTrainPartyMeetingRankAnim.m_OnFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
