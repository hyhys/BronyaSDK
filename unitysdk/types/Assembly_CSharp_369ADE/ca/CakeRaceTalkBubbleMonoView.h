#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETALKBUBBLEMONOVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE7F5C50)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETALKBUBBLEMONOVIEW_SETTALKTEXT_OFFSET UNITYSDK_OFFSET(0xE7F5780)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETALKBUBBLEMONOVIEW_SETTALKTEXTID_OFFSET UNITYSDK_OFFSET(0xE7F57E0)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETALKBUBBLEMONOVIEW_FADEIN_OFFSET UNITYSDK_OFFSET(0xE7F5850)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETALKBUBBLEMONOVIEW_AWAKE_OFFSET UNITYSDK_OFFSET(0xE7F58C0)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETALKBUBBLEMONOVIEW_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE7F5970)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETALKBUBBLEMONOVIEW_UPDATE_OFFSET UNITYSDK_OFFSET(0xE7F5A50)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETALKBUBBLEMONOVIEW_TRYFADEOUT_OFFSET UNITYSDK_OFFSET(0xE7F5AD0)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETALKBUBBLEMONOVIEW_TRYCOMPLETEFADEOUT_OFFSET UNITYSDK_OFFSET(0xE7F59F0)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETALKBUBBLEMONOVIEW_TRYFADEOUT_B_13_0_OFFSET UNITYSDK_OFFSET(0xE7F5C60)

namespace RPG::Client::LittleGame::CakeRace {
namespace offsets {
struct CakeRaceTalkBubbleMonoView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82474u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Duration = 0x18u;
    static constexpr ::std::size_t kField_m_FadeInAnimName = 0x20u;
    static constexpr ::std::size_t kField_m_FadeOutAnimName = 0x28u;
    static constexpr ::std::size_t kField_m_Anim = 0x30u;
    static constexpr ::std::size_t kField_m_Text = 0x38u;
    static constexpr ::std::size_t kField_m_Timer = 0x40u;
    static constexpr ::std::size_t kField_m_IsFadeOut = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7F5C50u;
    static constexpr ::std::uintptr_t kRva_SetTalkText = 0xE7F5780u;
    static constexpr ::std::uintptr_t kRva_SetTalkTextID = 0xE7F57E0u;
    static constexpr ::std::uintptr_t kRva_FadeIn = 0xE7F5850u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xE7F58C0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE7F5970u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE7F5A50u;
    static constexpr ::std::uintptr_t kRva_m_TryFadeOut = 0xE7F5AD0u;
    static constexpr ::std::uintptr_t kRva_m_TryCompleteFadeOut = 0xE7F59F0u;
    static constexpr ::std::uintptr_t kRva_u_u_TryFadeOut_b_u_13_0 = 0xE7F5C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceTalkBubbleMonoView_TypeDefinitionIndex = 82474u;
#pragma pack(push, 1)
class CakeRaceTalkBubbleMonoView : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single Duration; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* m_FadeInAnimName; // 0x20
    ::System::String* m_FadeOutAnimName; // 0x28
    ::UnityEngine::Animation* m_Anim; // 0x30
    ::UnityEngine::UI::Text* m_Text; // 0x38
    ::System::Single m_Timer; // 0x40
    ::System::Boolean m_IsFadeOut; // 0x44
    ::std::uint8_t _tail_pad_0x45[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7F5C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETALKBUBBLEMONOVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETALKBUBBLEMONOVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTalkText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetTalkText { static constexpr ::std::uintptr_t rva = 0xE7F5780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTalkText"; using Fn = Fn_SetTalkText; };
    ::System::Void SetTalkText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETALKBUBBLEMONOVIEW_SETTALKTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETALKBUBBLEMONOVIEW_SETTALKTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTalkTextID = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_SetTalkTextID { static constexpr ::std::uintptr_t rva = 0xE7F57E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTalkTextID"; using Fn = Fn_SetTalkTextID; };
    ::System::Void SetTalkTextID(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETALKBUBBLEMONOVIEW_SETTALKTEXTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETALKBUBBLEMONOVIEW_SETTALKTEXTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FadeIn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FadeIn { static constexpr ::std::uintptr_t rva = 0xE7F5850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FadeIn"; using Fn = Fn_FadeIn; };
    ::System::Void FadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETALKBUBBLEMONOVIEW_FADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETALKBUBBLEMONOVIEW_FADEIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xE7F58C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETALKBUBBLEMONOVIEW_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETALKBUBBLEMONOVIEW_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE7F5970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETALKBUBBLEMONOVIEW_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETALKBUBBLEMONOVIEW_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE7F5A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETALKBUBBLEMONOVIEW_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETALKBUBBLEMONOVIEW_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryFadeOut = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryFadeOut { static constexpr ::std::uintptr_t rva = 0xE7F5AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryFadeOut"; using Fn = Fn_m_TryFadeOut; };
    ::System::Void m_TryFadeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETALKBUBBLEMONOVIEW_TRYFADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETALKBUBBLEMONOVIEW_TRYFADEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryCompleteFadeOut = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryCompleteFadeOut { static constexpr ::std::uintptr_t rva = 0xE7F59F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryCompleteFadeOut"; using Fn = Fn_m_TryCompleteFadeOut; };
    ::System::Void m_TryCompleteFadeOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETALKBUBBLEMONOVIEW_TRYCOMPLETEFADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETALKBUBBLEMONOVIEW_TRYCOMPLETEFADEOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TryFadeOut_b_u_13_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_TryFadeOut_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0xE7F5C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TryFadeOut>b__13_0"; using Fn = Fn_u_u_TryFadeOut_b_u_13_0; };
    ::System::Void u_u_TryFadeOut_b_u_13_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETALKBUBBLEMONOVIEW_TRYFADEOUT_B_13_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACETALKBUBBLEMONOVIEW_TRYFADEOUT_B_13_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceTalkBubbleMonoView) == 0x48, "CakeRaceTalkBubbleMonoView size mismatch");
static_assert(offsetof(CakeRaceTalkBubbleMonoView, Duration) == 0x18, "CakeRaceTalkBubbleMonoView.Duration offset mismatch");
static_assert(offsetof(CakeRaceTalkBubbleMonoView, m_FadeInAnimName) == 0x20, "CakeRaceTalkBubbleMonoView.m_FadeInAnimName offset mismatch");
static_assert(offsetof(CakeRaceTalkBubbleMonoView, m_FadeOutAnimName) == 0x28, "CakeRaceTalkBubbleMonoView.m_FadeOutAnimName offset mismatch");
static_assert(offsetof(CakeRaceTalkBubbleMonoView, m_Anim) == 0x30, "CakeRaceTalkBubbleMonoView.m_Anim offset mismatch");
static_assert(offsetof(CakeRaceTalkBubbleMonoView, m_Text) == 0x38, "CakeRaceTalkBubbleMonoView.m_Text offset mismatch");
static_assert(offsetof(CakeRaceTalkBubbleMonoView, m_Timer) == 0x40, "CakeRaceTalkBubbleMonoView.m_Timer offset mismatch");
static_assert(offsetof(CakeRaceTalkBubbleMonoView, m_IsFadeOut) == 0x44, "CakeRaceTalkBubbleMonoView.m_IsFadeOut offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::CakeRace
