#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_CHIMERADUELANIMATION_CTOR_OFFSET UNITYSDK_OFFSET(0xF0A8480)
#define RPG_CLIENT_PROP_CHIMERADUELANIMATION_AWAKE_OFFSET UNITYSDK_OFFSET(0xF0A7DA0)
#define RPG_CLIENT_PROP_CHIMERADUELANIMATION_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF0A7FE0)
#define RPG_CLIENT_PROP_CHIMERADUELANIMATION_INIT_OFFSET UNITYSDK_OFFSET(0xF0A7DF0)
#define RPG_CLIENT_PROP_CHIMERADUELANIMATION_UNINIT_OFFSET UNITYSDK_OFFSET(0xF0A8030)
#define RPG_CLIENT_PROP_CHIMERADUELANIMATION_PLAY_OFFSET UNITYSDK_OFFSET(0xF0A8160)
#define RPG_CLIENT_PROP_CHIMERADUELANIMATION_TICK_OFFSET UNITYSDK_OFFSET(0xF0A8260)
#define RPG_CLIENT_PROP_CHIMERADUELANIMATION_RPG_CLIENT_PROP_ICHIMERADUELTICKABLE_ONSTARTEDTICKING_OFFSET UNITYSDK_OFFSET(0xF0A8400)
#define RPG_CLIENT_PROP_CHIMERADUELANIMATION_RPG_CLIENT_PROP_ICHIMERADUELTICKABLE_ONSTOPPEDTICKING_OFFSET UNITYSDK_OFFSET(0xF0A8440)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelAnimation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82936u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Animation = 0x18u;
    static constexpr ::std::size_t kField_m_AnimationState = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentClipTime = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0A8480u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF0A7DA0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF0A7FE0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF0A7DF0u;
    static constexpr ::std::uintptr_t kRva_UnInit = 0xF0A8030u;
    static constexpr ::std::uintptr_t kRva_Play = 0xF0A8160u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF0A8260u;
    static constexpr int kSlot_Tick = 4;
    static constexpr ::std::uintptr_t kRva_RPG_Client_Prop_IChimeraDuelTickable_OnStartedTicking = 0xF0A8400u;
    static constexpr int kSlot_RPG_Client_Prop_IChimeraDuelTickable_OnStartedTicking = 5;
    static constexpr ::std::uintptr_t kRva_RPG_Client_Prop_IChimeraDuelTickable_OnStoppedTicking = 0xF0A8440u;
    static constexpr int kSlot_RPG_Client_Prop_IChimeraDuelTickable_OnStoppedTicking = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelAnimation_TypeDefinitionIndex = 82936u;
#pragma pack(push, 1)
class ChimeraDuelAnimation : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Animation* m_Animation; // 0x18
    ::UnityEngine::AnimationState* m_AnimationState; // 0x20
    ::System::Single m_CurrentClipTime; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0A8480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELANIMATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELANIMATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF0A7DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELANIMATION_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELANIMATION_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF0A7FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELANIMATION_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELANIMATION_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF0A7DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELANIMATION_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELANIMATION_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnInit { static constexpr ::std::uintptr_t rva = 0xF0A8030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnInit"; using Fn = Fn_UnInit; };
    ::System::Void UnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELANIMATION_UNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELANIMATION_UNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xF0A8160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELANIMATION_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELANIMATION_PLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF0A8260u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELANIMATION_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELANIMATION_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_RPG_Client_Prop_IChimeraDuelTickable_OnStartedTicking = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_Prop_IChimeraDuelTickable_OnStartedTicking { static constexpr ::std::uintptr_t rva = 0xF0A8400u; static constexpr int slot = 5; static constexpr ::std::string_view name = "RPG.Client.Prop.IChimeraDuelTickable.OnStartedTicking"; using Fn = Fn_RPG_Client_Prop_IChimeraDuelTickable_OnStartedTicking; };
    ::System::Void RPG_Client_Prop_IChimeraDuelTickable_OnStartedTicking(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELANIMATION_RPG_CLIENT_PROP_ICHIMERADUELTICKABLE_ONSTARTEDTICKING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELANIMATION_RPG_CLIENT_PROP_ICHIMERADUELTICKABLE_ONSTARTEDTICKING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_Prop_IChimeraDuelTickable_OnStartedTicking() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_RPG_Client_Prop_IChimeraDuelTickable_OnStoppedTicking = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_Prop_IChimeraDuelTickable_OnStoppedTicking { static constexpr ::std::uintptr_t rva = 0xF0A8440u; static constexpr int slot = 6; static constexpr ::std::string_view name = "RPG.Client.Prop.IChimeraDuelTickable.OnStoppedTicking"; using Fn = Fn_RPG_Client_Prop_IChimeraDuelTickable_OnStoppedTicking; };
    ::System::Void RPG_Client_Prop_IChimeraDuelTickable_OnStoppedTicking(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELANIMATION_RPG_CLIENT_PROP_ICHIMERADUELTICKABLE_ONSTOPPEDTICKING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELANIMATION_RPG_CLIENT_PROP_ICHIMERADUELTICKABLE_ONSTOPPEDTICKING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_Prop_IChimeraDuelTickable_OnStoppedTicking() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelAnimation) == 0x30, "ChimeraDuelAnimation size mismatch");
static_assert(offsetof(ChimeraDuelAnimation, m_Animation) == 0x18, "ChimeraDuelAnimation.m_Animation offset mismatch");
static_assert(offsetof(ChimeraDuelAnimation, m_AnimationState) == 0x20, "ChimeraDuelAnimation.m_AnimationState offset mismatch");
static_assert(offsetof(ChimeraDuelAnimation, m_CurrentClipTime) == 0x28, "ChimeraDuelAnimation.m_CurrentClipTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
