#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PERFORMANCEROLLINGSUBTITLESFADECONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xEEB2810)
#define RPG_CLIENT_PERFORMANCEROLLINGSUBTITLESFADECONTROLLER_START_OFFSET UNITYSDK_OFFSET(0xEEB22D0)
#define RPG_CLIENT_PERFORMANCEROLLINGSUBTITLESFADECONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xEEB2380)
#define RPG_CLIENT_PERFORMANCEROLLINGSUBTITLESFADECONTROLLER_STARTFADE_OFFSET UNITYSDK_OFFSET(0xEEB2600)
#define RPG_CLIENT_PERFORMANCEROLLINGSUBTITLESFADECONTROLLER_STARTFADEIN_OFFSET UNITYSDK_OFFSET(0xEEB2730)
#define RPG_CLIENT_PERFORMANCEROLLINGSUBTITLESFADECONTROLLER_STARTFADEOUT_OFFSET UNITYSDK_OFFSET(0xEEB27A0)
#define RPG_CLIENT_PERFORMANCEROLLINGSUBTITLESFADECONTROLLER_ONFADEOUTFINISH_OFFSET UNITYSDK_OFFSET(0xEEB2540)
#define RPG_CLIENT_PERFORMANCEROLLINGSUBTITLESFADECONTROLLER_ONFADEOUTFINISH_B_5_0_OFFSET UNITYSDK_OFFSET(0xEEB2820)

namespace RPG::Client {
namespace offsets {
struct PerformanceRollingSubtitlesFadeController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76158u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FadeCanvas = 0x18u;
    static constexpr ::std::size_t kField_IntervalTime = 0x20u;
    static constexpr ::std::size_t kField_ResidenceTime = 0x24u;
    static constexpr ::std::size_t kField_FadeInDuration = 0x28u;
    static constexpr ::std::size_t kField_FadeOutDuration = 0x2Cu;
    static constexpr ::std::size_t kField_m_FadeEndCallback = 0x30u;
    static constexpr ::std::size_t kField_m_IsFadeIn = 0x38u;
    static constexpr ::std::size_t kField_m_IsInDuration = 0x39u;
    static constexpr ::std::size_t kField_m_FadeTime = 0x3Cu;
    static constexpr ::std::size_t kField_m_IntervalTime = 0x40u;
    static constexpr ::std::size_t kField_m_ResidenceTime = 0x44u;
    static constexpr ::std::size_t kField_m_FadeInDuration = 0x48u;
    static constexpr ::std::size_t kField_m_FadeOutDuration = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEB2810u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEEB22D0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEEB2380u;
    static constexpr ::std::uintptr_t kRva_StartFade = 0xEEB2600u;
    static constexpr ::std::uintptr_t kRva_m_StartFadeIn = 0xEEB2730u;
    static constexpr ::std::uintptr_t kRva_m_StartFadeOut = 0xEEB27A0u;
    static constexpr ::std::uintptr_t kRva_m_OnFadeOutFinish = 0xEEB2540u;
    static constexpr ::std::uintptr_t kRva_u_u_OnFadeOutFinish_b_u_5_0 = 0xEEB2820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceRollingSubtitlesFadeController_TypeDefinitionIndex = 76158u;
#pragma pack(push, 1)
class PerformanceRollingSubtitlesFadeController : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::CanvasGroup* FadeCanvas; // 0x18
    ::System::Single IntervalTime; // 0x20
    ::System::Single ResidenceTime; // 0x24
    ::System::Single FadeInDuration; // 0x28
    ::System::Single FadeOutDuration; // 0x2C
    ::System::Action* m_FadeEndCallback; // 0x30
    ::System::Boolean m_IsFadeIn; // 0x38
    ::System::Boolean m_IsInDuration; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::System::Single m_FadeTime; // 0x3C
    ::System::Single m_IntervalTime; // 0x40
    ::System::Single m_ResidenceTime; // 0x44
    ::System::Single m_FadeInDuration; // 0x48
    ::System::Single m_FadeOutDuration; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEB2810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEROLLINGSUBTITLESFADECONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEROLLINGSUBTITLESFADECONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEEB22D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEROLLINGSUBTITLESFADECONTROLLER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEROLLINGSUBTITLESFADECONTROLLER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEEB2380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEROLLINGSUBTITLESFADECONTROLLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEROLLINGSUBTITLESFADECONTROLLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartFade = ::System::Void (*)(void*, ::System::Action*, ::RPG::GameCore::PerformanceRollingSubtitlesFullScreenEffectParam*, const ::MethodInfo*);
    struct Hook_StartFade { static constexpr ::std::uintptr_t rva = 0xEEB2600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartFade"; using Fn = Fn_StartFade; };
    ::System::Void StartFade(::System::Action* a1, ::RPG::GameCore::PerformanceRollingSubtitlesFullScreenEffectParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEROLLINGSUBTITLESFADECONTROLLER_STARTFADE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::RPG::GameCore::PerformanceRollingSubtitlesFullScreenEffectParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEROLLINGSUBTITLESFADECONTROLLER_STARTFADE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_StartFadeIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartFadeIn { static constexpr ::std::uintptr_t rva = 0xEEB2730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartFadeIn"; using Fn = Fn_m_StartFadeIn; };
    ::System::Void m_StartFadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEROLLINGSUBTITLESFADECONTROLLER_STARTFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEROLLINGSUBTITLESFADECONTROLLER_STARTFADEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartFadeOut = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartFadeOut { static constexpr ::std::uintptr_t rva = 0xEEB27A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartFadeOut"; using Fn = Fn_m_StartFadeOut; };
    ::System::Void m_StartFadeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEROLLINGSUBTITLESFADECONTROLLER_STARTFADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEROLLINGSUBTITLESFADECONTROLLER_STARTFADEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnFadeOutFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnFadeOutFinish { static constexpr ::std::uintptr_t rva = 0xEEB2540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFadeOutFinish"; using Fn = Fn_m_OnFadeOutFinish; };
    ::System::Void m_OnFadeOutFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEROLLINGSUBTITLESFADECONTROLLER_ONFADEOUTFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEROLLINGSUBTITLESFADECONTROLLER_ONFADEOUTFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnFadeOutFinish_b_u_5_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnFadeOutFinish_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xEEB2820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnFadeOutFinish>b__5_0"; using Fn = Fn_u_u_OnFadeOutFinish_b_u_5_0; };
    ::System::Void u_u_OnFadeOutFinish_b_u_5_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEROLLINGSUBTITLESFADECONTROLLER_ONFADEOUTFINISH_B_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEROLLINGSUBTITLESFADECONTROLLER_ONFADEOUTFINISH_B_5_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceRollingSubtitlesFadeController) == 0x50, "PerformanceRollingSubtitlesFadeController size mismatch");
static_assert(offsetof(PerformanceRollingSubtitlesFadeController, FadeCanvas) == 0x18, "PerformanceRollingSubtitlesFadeController.FadeCanvas offset mismatch");
static_assert(offsetof(PerformanceRollingSubtitlesFadeController, IntervalTime) == 0x20, "PerformanceRollingSubtitlesFadeController.IntervalTime offset mismatch");
static_assert(offsetof(PerformanceRollingSubtitlesFadeController, ResidenceTime) == 0x24, "PerformanceRollingSubtitlesFadeController.ResidenceTime offset mismatch");
static_assert(offsetof(PerformanceRollingSubtitlesFadeController, FadeInDuration) == 0x28, "PerformanceRollingSubtitlesFadeController.FadeInDuration offset mismatch");
static_assert(offsetof(PerformanceRollingSubtitlesFadeController, FadeOutDuration) == 0x2C, "PerformanceRollingSubtitlesFadeController.FadeOutDuration offset mismatch");
static_assert(offsetof(PerformanceRollingSubtitlesFadeController, m_FadeEndCallback) == 0x30, "PerformanceRollingSubtitlesFadeController.m_FadeEndCallback offset mismatch");
static_assert(offsetof(PerformanceRollingSubtitlesFadeController, m_IsFadeIn) == 0x38, "PerformanceRollingSubtitlesFadeController.m_IsFadeIn offset mismatch");
static_assert(offsetof(PerformanceRollingSubtitlesFadeController, m_IsInDuration) == 0x39, "PerformanceRollingSubtitlesFadeController.m_IsInDuration offset mismatch");
static_assert(offsetof(PerformanceRollingSubtitlesFadeController, m_FadeTime) == 0x3C, "PerformanceRollingSubtitlesFadeController.m_FadeTime offset mismatch");
static_assert(offsetof(PerformanceRollingSubtitlesFadeController, m_IntervalTime) == 0x40, "PerformanceRollingSubtitlesFadeController.m_IntervalTime offset mismatch");
static_assert(offsetof(PerformanceRollingSubtitlesFadeController, m_ResidenceTime) == 0x44, "PerformanceRollingSubtitlesFadeController.m_ResidenceTime offset mismatch");
static_assert(offsetof(PerformanceRollingSubtitlesFadeController, m_FadeInDuration) == 0x48, "PerformanceRollingSubtitlesFadeController.m_FadeInDuration offset mismatch");
static_assert(offsetof(PerformanceRollingSubtitlesFadeController, m_FadeOutDuration) == 0x4C, "PerformanceRollingSubtitlesFadeController.m_FadeOutDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
