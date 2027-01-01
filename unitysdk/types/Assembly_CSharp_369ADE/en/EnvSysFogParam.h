#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVSYSFOGPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x10ADA0)

namespace RPGTools::Timeline::EnvironmentSyetem {
namespace offsets {
struct EnvSysFogParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50540u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BlendWeight = 0x0u;
    static constexpr ::std::size_t kField_FogColor = 0x8u;
    static constexpr ::std::size_t kField_FogDensity = 0x10u;
    static constexpr ::std::size_t kField_FogNear = 0x14u;
    static constexpr ::std::size_t kField_FogFar = 0x18u;
    static constexpr ::std::size_t kField_HeightFogColor = 0x20u;
    static constexpr ::std::size_t kField_HeightFogDensity = 0x28u;
    static constexpr ::std::size_t kField_HeightFogNear = 0x2Cu;
    static constexpr ::std::size_t kField_HeightFogFar = 0x30u;
    static constexpr ::std::size_t kField_HeightFogBase = 0x34u;
    static constexpr ::std::size_t kField_HeightFogRange = 0x38u;
    static constexpr ::std::size_t kField_DisableFogTransition = 0x3Cu;
    static constexpr ::std::size_t kField_CharacterFogFactor = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10ADA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnvSysFogParam_TypeDefinitionIndex = 50540u;
#pragma pack(push, 1)
struct EnvSysFogParam {
    ::System::Single BlendWeight; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::UnityEngine::Gradient* FogColor; // 0x8
    ::System::Single FogDensity; // 0x10
    ::System::Single FogNear; // 0x14
    ::System::Single FogFar; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::Gradient* HeightFogColor; // 0x20
    ::System::Single HeightFogDensity; // 0x28
    ::System::Single HeightFogNear; // 0x2C
    ::System::Single HeightFogFar; // 0x30
    ::System::Single HeightFogBase; // 0x34
    ::System::Single HeightFogRange; // 0x38
    ::System::Boolean DisableFogTransition; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::Single CharacterFogFactor; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10ADA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVSYSFOGPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_ENVIRONMENTSYETEM_ENVSYSFOGPARAM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnvSysFogParam) == 0x48, "EnvSysFogParam size mismatch");
static_assert(offsetof(EnvSysFogParam, BlendWeight) == 0x0, "EnvSysFogParam.BlendWeight offset mismatch");
static_assert(offsetof(EnvSysFogParam, FogColor) == 0x8, "EnvSysFogParam.FogColor offset mismatch");
static_assert(offsetof(EnvSysFogParam, FogDensity) == 0x10, "EnvSysFogParam.FogDensity offset mismatch");
static_assert(offsetof(EnvSysFogParam, FogNear) == 0x14, "EnvSysFogParam.FogNear offset mismatch");
static_assert(offsetof(EnvSysFogParam, FogFar) == 0x18, "EnvSysFogParam.FogFar offset mismatch");
static_assert(offsetof(EnvSysFogParam, HeightFogColor) == 0x20, "EnvSysFogParam.HeightFogColor offset mismatch");
static_assert(offsetof(EnvSysFogParam, HeightFogDensity) == 0x28, "EnvSysFogParam.HeightFogDensity offset mismatch");
static_assert(offsetof(EnvSysFogParam, HeightFogNear) == 0x2C, "EnvSysFogParam.HeightFogNear offset mismatch");
static_assert(offsetof(EnvSysFogParam, HeightFogFar) == 0x30, "EnvSysFogParam.HeightFogFar offset mismatch");
static_assert(offsetof(EnvSysFogParam, HeightFogBase) == 0x34, "EnvSysFogParam.HeightFogBase offset mismatch");
static_assert(offsetof(EnvSysFogParam, HeightFogRange) == 0x38, "EnvSysFogParam.HeightFogRange offset mismatch");
static_assert(offsetof(EnvSysFogParam, DisableFogTransition) == 0x3C, "EnvSysFogParam.DisableFogTransition offset mismatch");
static_assert(offsetof(EnvSysFogParam, CharacterFogFactor) == 0x40, "EnvSysFogParam.CharacterFogFactor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::EnvironmentSyetem
