#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYROUNDHINT_CTOR_OFFSET UNITYSDK_OFFSET(0xD9C2290)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYROUNDHINT_PLAY_OFFSET UNITYSDK_OFFSET(0xD9C1A50)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYROUNDHINT_GETTOTALLAP_OFFSET UNITYSDK_OFFSET(0xD9C1CA0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYROUNDHINT_RESOLVEACTIVITYSERVICE_OFFSET UNITYSDK_OFFSET(0xD9C1E90)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYROUNDHINT_RESOLVECONFIGREPO_OFFSET UNITYSDK_OFFSET(0xD9C1F80)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYROUNDHINT_PLAYANIMATION_OFFSET UNITYSDK_OFFSET(0xD9C1D30)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYROUNDHINT_DEACTIVATEAFTER_OFFSET UNITYSDK_OFFSET(0xD9C1E00)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYROUNDHINT_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD9C20A0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYROUNDHINT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD9C21D0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct MonoB51RacingGameplayRoundHint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87348u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Animation = 0x40u;
    static constexpr ::std::size_t kField_m_HideCoroutine = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9C2290u;
    static constexpr ::std::uintptr_t kRva_Play = 0xD9C1A50u;
    static constexpr ::std::uintptr_t kRva_m_GetTotalLap = 0xD9C1CA0u;
    static constexpr ::std::uintptr_t kRva_m_ResolveActivityService = 0xD9C1E90u;
    static constexpr ::std::uintptr_t kRva_m_ResolveConfigRepo = 0xD9C1F80u;
    static constexpr ::std::uintptr_t kRva_m_PlayAnimation = 0xD9C1D30u;
    static constexpr ::std::uintptr_t kRva_m_DeactivateAfter = 0xD9C1E00u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD9C20A0u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xD9C21D0u;
    static constexpr int kSlot_m_OnDestroy = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoB51RacingGameplayRoundHint_TypeDefinitionIndex = 87348u;
#pragma pack(push, 1)
class MonoB51RacingGameplayRoundHint : public ::Sofa::BaseSofaControl {
public:
    using u_u_DeactivateAfter_d_u_5 = ::RPG::Client::B51Racing::MonoB51RacingGameplayRoundHint__u_u_DeactivateAfter_d_u_5;
    ::UnityEngine::Animation* m_Animation; // 0x40
    ::UnityEngine::Coroutine* m_HideCoroutine; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9C2290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYROUNDHINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYROUNDHINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xD9C1A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYROUNDHINT_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYROUNDHINT_PLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTotalLap = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_m_GetTotalLap { static constexpr ::std::uintptr_t rva = 0xD9C1CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTotalLap"; using Fn = Fn_m_GetTotalLap; };
    static ::System::Int32 m_GetTotalLap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYROUNDHINT_GETTOTALLAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYROUNDHINT_GETTOTALLAP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_ResolveActivityService = ::OJHMEHAHDNI* (*)(const ::MethodInfo*);
    struct Hook_m_ResolveActivityService { static constexpr ::std::uintptr_t rva = 0xD9C1E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResolveActivityService"; using Fn = Fn_m_ResolveActivityService; };
    static ::OJHMEHAHDNI* m_ResolveActivityService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYROUNDHINT_RESOLVEACTIVITYSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OJHMEHAHDNI* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYROUNDHINT_RESOLVEACTIVITYSERVICE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_ResolveConfigRepo = ::BDHINPLKOPK* (*)(const ::MethodInfo*);
    struct Hook_m_ResolveConfigRepo { static constexpr ::std::uintptr_t rva = 0xD9C1F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResolveConfigRepo"; using Fn = Fn_m_ResolveConfigRepo; };
    static ::BDHINPLKOPK* m_ResolveConfigRepo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYROUNDHINT_RESOLVECONFIGREPO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BDHINPLKOPK* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYROUNDHINT_RESOLVECONFIGREPO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_PlayAnimation = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayAnimation { static constexpr ::std::uintptr_t rva = 0xD9C1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayAnimation"; using Fn = Fn_m_PlayAnimation; };
    ::System::Single m_PlayAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYROUNDHINT_PLAYANIMATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYROUNDHINT_PLAYANIMATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DeactivateAfter = ::System::Collections::IEnumerator* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_DeactivateAfter { static constexpr ::std::uintptr_t rva = 0xD9C1E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DeactivateAfter"; using Fn = Fn_m_DeactivateAfter; };
    ::System::Collections::IEnumerator* m_DeactivateAfter(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYROUNDHINT_DEACTIVATEAFTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYROUNDHINT_DEACTIVATEAFTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD9C20A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYROUNDHINT_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYROUNDHINT_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD9C21D0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYROUNDHINT_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGGAMEPLAYROUNDHINT_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoB51RacingGameplayRoundHint) == 0x50, "MonoB51RacingGameplayRoundHint size mismatch");
static_assert(offsetof(MonoB51RacingGameplayRoundHint, m_Animation) == 0x40, "MonoB51RacingGameplayRoundHint.m_Animation offset mismatch");
static_assert(offsetof(MonoB51RacingGameplayRoundHint, m_HideCoroutine) == 0x48, "MonoB51RacingGameplayRoundHint.m_HideCoroutine offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
