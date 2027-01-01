#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TransformAnimationType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ANIM_CTOR_OFFSET UNITYSDK_OFFSET(0x176AB3B0)
#define ANIM_CHJKJPDBNAH_OFFSET UNITYSDK_OFFSET(0x176AB2C0)
#define ANIM_MPFAHKMNKOM_OFFSET UNITYSDK_OFFSET(0x176AB310)
#define ANIM_JNMBPDMIEOL_OFFSET UNITYSDK_OFFSET(0x176AB360)

namespace offsets {
struct Anim_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49019u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnimationType = 0x10u;
    static constexpr ::std::size_t kField_Delay = 0x14u;
    static constexpr ::std::size_t kField_Duration = 0x18u;
    static constexpr ::std::size_t kField_CanOverrideAxis = 0x1Cu;
    static constexpr ::std::size_t kField_IsRandomAxis = 0x20u;
    static constexpr ::std::size_t kField_Axis = 0x2Cu;
    static constexpr ::std::size_t kField_AnimMotionScale = 0x38u;
    static constexpr ::std::size_t kField_Curve = 0x40u;
    static constexpr ::std::size_t kField_TriggerWaveRadius = 0x48u;
    static constexpr ::std::size_t kField_EffectPath = 0x50u;
    static constexpr ::std::size_t kField_EffectOffset = 0x58u;
    static constexpr ::std::size_t kField_EffectScale = 0x64u;
    static constexpr ::std::size_t kField_AttachPoint = 0x68u;
    static constexpr ::std::size_t kField_IsAttach = 0x70u;
    static constexpr ::std::size_t kField_AudioEventNanme = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x176AB3B0u;
    static constexpr ::std::uintptr_t kRva_CHJKJPDBNAH = 0x176AB2C0u;
    static constexpr ::std::uintptr_t kRva_MPFAHKMNKOM = 0x176AB310u;
    static constexpr ::std::uintptr_t kRva_JNMBPDMIEOL = 0x176AB360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Anim_TypeDefinitionIndex = 49019u;
#pragma pack(push, 1)
class Anim : public ::Il2CppObject {
public:
    ::TransformAnimationType AnimationType; // 0x10
    ::System::Single Delay; // 0x14
    ::System::Single Duration; // 0x18
    ::System::Boolean CanOverrideAxis; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::UnityEngine::Vector3 IsRandomAxis; // 0x20
    ::UnityEngine::Vector3 Axis; // 0x2C
    ::System::Single AnimMotionScale; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::AnimationCurve* Curve; // 0x40
    ::System::Single TriggerWaveRadius; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::System::String* EffectPath; // 0x50
    ::UnityEngine::Vector3 EffectOffset; // 0x58
    ::System::Single EffectScale; // 0x64
    ::System::String* AttachPoint; // 0x68
    ::System::Boolean IsAttach; // 0x70
    ::std::uint8_t _pad_0x71[0x7];
    ::System::String* AudioEventNanme; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x176AB3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CHJKJPDBNAH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CHJKJPDBNAH { static constexpr ::std::uintptr_t rva = 0x176AB2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHJKJPDBNAH"; using Fn = Fn_CHJKJPDBNAH; };
    ::System::Boolean CHJKJPDBNAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANIM_CHJKJPDBNAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANIM_CHJKJPDBNAH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MPFAHKMNKOM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MPFAHKMNKOM { static constexpr ::std::uintptr_t rva = 0x176AB310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPFAHKMNKOM"; using Fn = Fn_MPFAHKMNKOM; };
    ::System::Boolean MPFAHKMNKOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANIM_MPFAHKMNKOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANIM_MPFAHKMNKOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JNMBPDMIEOL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JNMBPDMIEOL { static constexpr ::std::uintptr_t rva = 0x176AB360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNMBPDMIEOL"; using Fn = Fn_JNMBPDMIEOL; };
    ::System::Boolean JNMBPDMIEOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANIM_JNMBPDMIEOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANIM_JNMBPDMIEOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Anim) == 0x80, "Anim size mismatch");
static_assert(offsetof(Anim, AnimationType) == 0x10, "Anim.AnimationType offset mismatch");
static_assert(offsetof(Anim, Delay) == 0x14, "Anim.Delay offset mismatch");
static_assert(offsetof(Anim, Duration) == 0x18, "Anim.Duration offset mismatch");
static_assert(offsetof(Anim, CanOverrideAxis) == 0x1C, "Anim.CanOverrideAxis offset mismatch");
static_assert(offsetof(Anim, IsRandomAxis) == 0x20, "Anim.IsRandomAxis offset mismatch");
static_assert(offsetof(Anim, Axis) == 0x2C, "Anim.Axis offset mismatch");
static_assert(offsetof(Anim, AnimMotionScale) == 0x38, "Anim.AnimMotionScale offset mismatch");
static_assert(offsetof(Anim, Curve) == 0x40, "Anim.Curve offset mismatch");
static_assert(offsetof(Anim, TriggerWaveRadius) == 0x48, "Anim.TriggerWaveRadius offset mismatch");
static_assert(offsetof(Anim, EffectPath) == 0x50, "Anim.EffectPath offset mismatch");
static_assert(offsetof(Anim, EffectOffset) == 0x58, "Anim.EffectOffset offset mismatch");
static_assert(offsetof(Anim, EffectScale) == 0x64, "Anim.EffectScale offset mismatch");
static_assert(offsetof(Anim, AttachPoint) == 0x68, "Anim.AttachPoint offset mismatch");
static_assert(offsetof(Anim, IsAttach) == 0x70, "Anim.IsAttach offset mismatch");
static_assert(offsetof(Anim, AudioEventNanme) == 0x78, "Anim.AudioEventNanme offset mismatch");
UNITYSDK_DIAG_POP
