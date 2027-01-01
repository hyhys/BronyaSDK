#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define EFFECT_SETRANDOMANIMTIME_CTOR_OFFSET UNITYSDK_OFFSET(0x16FCFF00)
#define EFFECT_SETRANDOMANIMTIME_AWAKE_OFFSET UNITYSDK_OFFSET(0x16FCFCE0)
#define EFFECT_SETRANDOMANIMTIME_ONENABLE_OFFSET UNITYSDK_OFFSET(0x16FCFD30)
#define EFFECT_SETRANDOMANIMTIME_GET_RANDOMSEED_OFFSET UNITYSDK_OFFSET(0x16FCFD90)

namespace offsets {
struct Effect_SetRandomAnimTime_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49331u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetAnimator = 0x18u;
    static constexpr ::std::size_t kField_AnimStateName = 0x20u;
    static constexpr ::std::size_t kField_KADDKEGNCHE = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FCFF00u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x16FCFCE0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x16FCFD30u;
    static constexpr ::std::uintptr_t kRva_get_RandomSeed = 0x16FCFD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_SetRandomAnimTime_TypeDefinitionIndex = 49331u;
#pragma pack(push, 1)
class Effect_SetRandomAnimTime : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Animator* TargetAnimator; // 0x18
    ::System::String* AnimStateName; // 0x20
    ::GBJBCLGGNIA* KADDKEGNCHE; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FCFF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFECT_SETRANDOMANIMTIME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFECT_SETRANDOMANIMTIME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x16FCFCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFECT_SETRANDOMANIMTIME_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFECT_SETRANDOMANIMTIME_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x16FCFD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFECT_SETRANDOMANIMTIME_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFECT_SETRANDOMANIMTIME_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RandomSeed = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RandomSeed { static constexpr ::std::uintptr_t rva = 0x16FCFD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RandomSeed"; using Fn = Fn_get_RandomSeed; };
    ::System::Int32 get_RandomSeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFFECT_SETRANDOMANIMTIME_GET_RANDOMSEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFFECT_SETRANDOMANIMTIME_GET_RANDOMSEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_SetRandomAnimTime) == 0x30, "Effect_SetRandomAnimTime size mismatch");
static_assert(offsetof(Effect_SetRandomAnimTime, TargetAnimator) == 0x18, "Effect_SetRandomAnimTime.TargetAnimator offset mismatch");
static_assert(offsetof(Effect_SetRandomAnimTime, AnimStateName) == 0x20, "Effect_SetRandomAnimTime.AnimStateName offset mismatch");
static_assert(offsetof(Effect_SetRandomAnimTime, KADDKEGNCHE) == 0x28, "Effect_SetRandomAnimTime.KADDKEGNCHE offset mismatch");
UNITYSDK_DIAG_POP
