#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_TWEEN_MONOTWEENBEHAVIOUR_CTOR_OFFSET UNITYSDK_OFFSET(0xF7ACB20)
#define RPG_CLIENT_TWEEN_MONOTWEENBEHAVIOUR_GETCUSTOMANICURVE_OFFSET UNITYSDK_OFFSET(0xF7AC8E0)
#define RPG_CLIENT_TWEEN_MONOTWEENBEHAVIOUR_GETCUSTOMANICURVE_OFFSET_2 UNITYSDK_OFFSET(0xF7ACA80)

namespace RPG::Client::Tween {
namespace offsets {
struct MonoTweenBehaviour_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76835u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_anis = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7ACB20u;
    static constexpr ::std::uintptr_t kRva_GetCustomAniCurve = 0xF7AC8E0u;
    static constexpr ::std::uintptr_t kRva_GetCustomAniCurve_2 = 0xF7ACA80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTweenBehaviour_TypeDefinitionIndex = 76835u;
#pragma pack(push, 1)
class MonoTweenBehaviour : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppArray<::RPG::Client::Tween::CustomAnimation>* anis; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7ACB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TWEEN_MONOTWEENBEHAVIOUR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TWEEN_MONOTWEENBEHAVIOUR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCustomAniCurve = ::UnityEngine::AnimationCurve* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetCustomAniCurve { static constexpr ::std::uintptr_t rva = 0xF7AC8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomAniCurve"; using Fn = Fn_GetCustomAniCurve; };
    ::UnityEngine::AnimationCurve* GetCustomAniCurve(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TWEEN_MONOTWEENBEHAVIOUR_GETCUSTOMANICURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TWEEN_MONOTWEENBEHAVIOUR_GETCUSTOMANICURVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCustomAniCurve_2 = ::UnityEngine::AnimationCurve* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCustomAniCurve_2 { static constexpr ::std::uintptr_t rva = 0xF7ACA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomAniCurve"; using Fn = Fn_GetCustomAniCurve_2; };
    ::UnityEngine::AnimationCurve* GetCustomAniCurve_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TWEEN_MONOTWEENBEHAVIOUR_GETCUSTOMANICURVE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TWEEN_MONOTWEENBEHAVIOUR_GETCUSTOMANICURVE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTweenBehaviour) == 0x20, "MonoTweenBehaviour size mismatch");
static_assert(offsetof(MonoTweenBehaviour, anis) == 0x18, "MonoTweenBehaviour.anis offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Tween
