#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_RPGFADEANIMATION_CTOR_OFFSET UNITYSDK_OFFSET(0xF238EE0)
#define RPG_CLIENT_RPGFADEANIMATION_GETFADEINCLIPLENGTH_OFFSET UNITYSDK_OFFSET(0xF238980)
#define RPG_CLIENT_RPGFADEANIMATION_GETFADEOUTCLIPLENGTH_OFFSET UNITYSDK_OFFSET(0xF238B20)
#define RPG_CLIENT_RPGFADEANIMATION_GETFADEINANIM_OFFSET UNITYSDK_OFFSET(0xF238A00)
#define RPG_CLIENT_RPGFADEANIMATION_GETFADEOUTANIM_OFFSET UNITYSDK_OFFSET(0xF238BA0)
#define RPG_CLIENT_RPGFADEANIMATION_GETANIMTYPE_OFFSET UNITYSDK_OFFSET(0xF238D60)
#define RPG_CLIENT_RPGFADEANIMATION_INIT_OFFSET UNITYSDK_OFFSET(0xF238E50)
#define RPG_CLIENT_RPGFADEANIMATION_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF238E90)
#define RPG_CLIENT_RPGFADEANIMATION_DEFAULTFADEINANIM_OFFSET UNITYSDK_OFFSET(0xF238CD0)
#define RPG_CLIENT_RPGFADEANIMATION_DEFAULTFADEOUTANIM_OFFSET UNITYSDK_OFFSET(0xF238D20)

namespace RPG::Client {
namespace offsets {
struct RPGFadeAnimation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76131u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EntranceAnimationClip = 0x18u;
    static constexpr ::std::size_t kField_ExitAnimationClip = 0x20u;
    static constexpr ::std::size_t kField_CustomEntranceAnimationClips = 0x28u;
    static constexpr ::std::size_t kField_CustomExitAnimationClips = 0x30u;
    static constexpr ::std::size_t kField_OverrideEntranceTime = 0x38u;
    static constexpr ::std::size_t kField_OverrideExitTime = 0x3Cu;
    static constexpr ::std::size_t kField_FullScreenBlockTime = 0x40u;
    static constexpr ::std::size_t kField_DoNotBlockOnExit = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF238EE0u;
    static constexpr ::std::uintptr_t kRva_GetFadeInClipLength = 0xF238980u;
    static constexpr ::std::uintptr_t kRva_GetFadeOutClipLength = 0xF238B20u;
    static constexpr ::std::uintptr_t kRva_GetFadeInAnim = 0xF238A00u;
    static constexpr ::std::uintptr_t kRva_GetFadeOutAnim = 0xF238BA0u;
    static constexpr ::std::uintptr_t kRva_GetAnimType = 0xF238D60u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF238E50u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF238E90u;
    static constexpr ::std::uintptr_t kRva_m_DefaultFadeInAnim = 0xF238CD0u;
    static constexpr ::std::uintptr_t kRva_m_DefaultFadeOutAnim = 0xF238D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGFadeAnimation_TypeDefinitionIndex = 76131u;
#pragma pack(push, 1)
class RPGFadeAnimation : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::RPGFadeAnimation__u_u_c_u_DisplayClass2_0;
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::RPGFadeAnimation__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::RPGFadeAnimation__u_u_c_u_DisplayClass4_0;
    ::UnityEngine::AnimationClip* EntranceAnimationClip; // 0x18
    ::UnityEngine::AnimationClip* ExitAnimationClip; // 0x20
    ::Il2CppList<::RPG::Client::CustomTransitionFadeIn*>* CustomEntranceAnimationClips; // 0x28
    ::Il2CppList<::RPG::Client::CustomTransitionFadeOut*>* CustomExitAnimationClips; // 0x30
    ::System::Single OverrideEntranceTime; // 0x38
    ::System::Single OverrideExitTime; // 0x3C
    ::System::Single FullScreenBlockTime; // 0x40
    ::System::Boolean DoNotBlockOnExit; // 0x44
    ::std::uint8_t _tail_pad_0x45[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF238EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGFADEANIMATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGFADEANIMATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFadeInClipLength = ::System::Single (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetFadeInClipLength { static constexpr ::std::uintptr_t rva = 0xF238980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFadeInClipLength"; using Fn = Fn_GetFadeInClipLength; };
    ::System::Single GetFadeInClipLength(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGFADEANIMATION_GETFADEINCLIPLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGFADEANIMATION_GETFADEINCLIPLENGTH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFadeOutClipLength = ::System::Single (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetFadeOutClipLength { static constexpr ::std::uintptr_t rva = 0xF238B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFadeOutClipLength"; using Fn = Fn_GetFadeOutClipLength; };
    ::System::Single GetFadeOutClipLength(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGFADEANIMATION_GETFADEOUTCLIPLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGFADEANIMATION_GETFADEOUTCLIPLENGTH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFadeInAnim = ::UnityEngine::AnimationClip* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetFadeInAnim { static constexpr ::std::uintptr_t rva = 0xF238A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFadeInAnim"; using Fn = Fn_GetFadeInAnim; };
    ::UnityEngine::AnimationClip* GetFadeInAnim(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGFADEANIMATION_GETFADEINANIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationClip* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGFADEANIMATION_GETFADEINANIM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFadeOutAnim = ::UnityEngine::AnimationClip* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetFadeOutAnim { static constexpr ::std::uintptr_t rva = 0xF238BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFadeOutAnim"; using Fn = Fn_GetFadeOutAnim; };
    ::UnityEngine::AnimationClip* GetFadeOutAnim(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGFADEANIMATION_GETFADEOUTANIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationClip* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGFADEANIMATION_GETFADEOUTANIM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAnimType = ::RPG::Client::UITransitionAnimType (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetAnimType { static constexpr ::std::uintptr_t rva = 0xF238D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAnimType"; using Fn = Fn_GetAnimType; };
    ::RPG::Client::UITransitionAnimType GetAnimType(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGFADEANIMATION_GETANIMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UITransitionAnimType (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGFADEANIMATION_GETANIMTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF238E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGFADEANIMATION_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGFADEANIMATION_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF238E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGFADEANIMATION_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGFADEANIMATION_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DefaultFadeInAnim = ::UnityEngine::AnimationClip* (*)(void*, const ::MethodInfo*);
    struct Hook_m_DefaultFadeInAnim { static constexpr ::std::uintptr_t rva = 0xF238CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DefaultFadeInAnim"; using Fn = Fn_m_DefaultFadeInAnim; };
    ::UnityEngine::AnimationClip* m_DefaultFadeInAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGFADEANIMATION_DEFAULTFADEINANIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationClip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGFADEANIMATION_DEFAULTFADEINANIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DefaultFadeOutAnim = ::UnityEngine::AnimationClip* (*)(void*, const ::MethodInfo*);
    struct Hook_m_DefaultFadeOutAnim { static constexpr ::std::uintptr_t rva = 0xF238D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DefaultFadeOutAnim"; using Fn = Fn_m_DefaultFadeOutAnim; };
    ::UnityEngine::AnimationClip* m_DefaultFadeOutAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGFADEANIMATION_DEFAULTFADEOUTANIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationClip* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGFADEANIMATION_DEFAULTFADEOUTANIM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGFadeAnimation) == 0x48, "RPGFadeAnimation size mismatch");
static_assert(offsetof(RPGFadeAnimation, EntranceAnimationClip) == 0x18, "RPGFadeAnimation.EntranceAnimationClip offset mismatch");
static_assert(offsetof(RPGFadeAnimation, ExitAnimationClip) == 0x20, "RPGFadeAnimation.ExitAnimationClip offset mismatch");
static_assert(offsetof(RPGFadeAnimation, CustomEntranceAnimationClips) == 0x28, "RPGFadeAnimation.CustomEntranceAnimationClips offset mismatch");
static_assert(offsetof(RPGFadeAnimation, CustomExitAnimationClips) == 0x30, "RPGFadeAnimation.CustomExitAnimationClips offset mismatch");
static_assert(offsetof(RPGFadeAnimation, OverrideEntranceTime) == 0x38, "RPGFadeAnimation.OverrideEntranceTime offset mismatch");
static_assert(offsetof(RPGFadeAnimation, OverrideExitTime) == 0x3C, "RPGFadeAnimation.OverrideExitTime offset mismatch");
static_assert(offsetof(RPGFadeAnimation, FullScreenBlockTime) == 0x40, "RPGFadeAnimation.FullScreenBlockTime offset mismatch");
static_assert(offsetof(RPGFadeAnimation, DoNotBlockOnExit) == 0x44, "RPGFadeAnimation.DoNotBlockOnExit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
