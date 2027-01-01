#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_AnimationModule_A9FF4C/AnimatorCullingMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ANIMATORCULLINGMODESWITCHER_CTOR_OFFSET UNITYSDK_OFFSET(0xD8CF110)
#define RPG_CLIENT_ANIMATORCULLINGMODESWITCHER_START_OFFSET UNITYSDK_OFFSET(0xD8CEDB0)
#define RPG_CLIENT_ANIMATORCULLINGMODESWITCHER_UPDATE_OFFSET UNITYSDK_OFFSET(0xD8CEFB0)
#define RPG_CLIENT_ANIMATORCULLINGMODESWITCHER_JCCDNPBIFHG_OFFSET UNITYSDK_OFFSET(0xD8CEF30)
#define RPG_CLIENT_ANIMATORCULLINGMODESWITCHER_SPAWNED_OFFSET UNITYSDK_OFFSET(0xD8CF030)
#define RPG_CLIENT_ANIMATORCULLINGMODESWITCHER_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xD8CF070)

namespace RPG::Client {
namespace offsets {
struct AnimatorCullingModeSwitcher_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74302u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetAnimator = 0x18u;
    static constexpr ::std::size_t kField_m_OriginMode = 0x20u;
    static constexpr ::std::size_t kField_m_TargetMode = 0x24u;
    static constexpr ::std::size_t kField_m_DelayTickCount = 0x28u;
    static constexpr ::std::size_t kField_ONJLDCPDKFD = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8CF110u;
    static constexpr ::std::uintptr_t kRva_Start = 0xD8CEDB0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD8CEFB0u;
    static constexpr ::std::uintptr_t kRva_JCCDNPBIFHG = 0xD8CEF30u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xD8CF030u;
    static constexpr int kSlot_Spawned = 4;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xD8CF070u;
    static constexpr int kSlot_Despawned = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AnimatorCullingModeSwitcher_TypeDefinitionIndex = 74302u;
#pragma pack(push, 1)
class AnimatorCullingModeSwitcher : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Animator* m_TargetAnimator; // 0x18
    ::UnityEngine::AnimatorCullingMode m_OriginMode; // 0x20
    ::UnityEngine::AnimatorCullingMode m_TargetMode; // 0x24
    ::System::Int32 m_DelayTickCount; // 0x28
    ::System::Int32 ONJLDCPDKFD; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8CF110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORCULLINGMODESWITCHER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORCULLINGMODESWITCHER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xD8CEDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORCULLINGMODESWITCHER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORCULLINGMODESWITCHER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD8CEFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORCULLINGMODESWITCHER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORCULLINGMODESWITCHER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JCCDNPBIFHG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JCCDNPBIFHG { static constexpr ::std::uintptr_t rva = 0xD8CEF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCCDNPBIFHG"; using Fn = Fn_JCCDNPBIFHG; };
    ::System::Void JCCDNPBIFHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORCULLINGMODESWITCHER_JCCDNPBIFHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORCULLINGMODESWITCHER_JCCDNPBIFHG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xD8CF030u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORCULLINGMODESWITCHER_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORCULLINGMODESWITCHER_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xD8CF070u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ANIMATORCULLINGMODESWITCHER_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ANIMATORCULLINGMODESWITCHER_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AnimatorCullingModeSwitcher) == 0x30, "AnimatorCullingModeSwitcher size mismatch");
static_assert(offsetof(AnimatorCullingModeSwitcher, m_TargetAnimator) == 0x18, "AnimatorCullingModeSwitcher.m_TargetAnimator offset mismatch");
static_assert(offsetof(AnimatorCullingModeSwitcher, m_OriginMode) == 0x20, "AnimatorCullingModeSwitcher.m_OriginMode offset mismatch");
static_assert(offsetof(AnimatorCullingModeSwitcher, m_TargetMode) == 0x24, "AnimatorCullingModeSwitcher.m_TargetMode offset mismatch");
static_assert(offsetof(AnimatorCullingModeSwitcher, m_DelayTickCount) == 0x28, "AnimatorCullingModeSwitcher.m_DelayTickCount offset mismatch");
static_assert(offsetof(AnimatorCullingModeSwitcher, ONJLDCPDKFD) == 0x2C, "AnimatorCullingModeSwitcher.ONJLDCPDKFD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
