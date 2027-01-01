#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x3F1BB30)
#define UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0x3F1BB40)
#define UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GET_RATEOVERTIME_OFFSET UNITYSDK_OFFSET(0x3F1BB50)
#define UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SET_RATEOVERTIME_OFFSET UNITYSDK_OFFSET(0x3F1BB90)
#define UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GET_RATEOVERTIMEMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x3F1BBC0)
#define UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SET_RATEOVERTIMEMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x3F1BBD0)
#define UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GET_RATEOVERDISTANCE_OFFSET UNITYSDK_OFFSET(0x3F1BBE0)
#define UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SET_RATEOVERDISTANCE_OFFSET UNITYSDK_OFFSET(0x3F1BC20)
#define UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GET_RATEOVERDISTANCEMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x3F1BC50)
#define UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SET_RATEOVERDISTANCEMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x3F1BC60)
#define UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SETBURSTS_OFFSET UNITYSDK_OFFSET(0x3F1BC70)
#define UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SETBURSTS_OFFSET_2 UNITYSDK_OFFSET(0x3F1BD10)
#define UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GETBURSTS_OFFSET UNITYSDK_OFFSET(0x3F1BDB0)
#define UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SETBURST_OFFSET UNITYSDK_OFFSET(0x3F1BF00)
#define UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GETBURST_OFFSET UNITYSDK_OFFSET(0x3F1BF40)
#define UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GET_BURSTCOUNT_OFFSET UNITYSDK_OFFSET(0x3F1BFB0)
#define UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SET_BURSTCOUNT_OFFSET UNITYSDK_OFFSET(0x3F1BFC0)
#define UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GET_ENABLED_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161D030)
#define UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SET_ENABLED_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161D040)
#define UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GET_RATEOVERTIME_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161D090)
#define UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SET_RATEOVERTIME_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161D0A0)
#define UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GET_RATEOVERTIMEMULTIPLIER_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161D0B0)
#define UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SET_RATEOVERTIMEMULTIPLIER_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161D0D0)
#define UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GET_RATEOVERDISTANCE_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161D120)
#define UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SET_RATEOVERDISTANCE_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161D140)
#define UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GET_RATEOVERDISTANCEMULTIPLIER_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161D160)
#define UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SET_RATEOVERDISTANCEMULTIPLIER_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161D180)
#define UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SETBURST_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161D4B0)
#define UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GETBURST_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161D4C0)
#define UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GET_BURSTCOUNT_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161D4D0)
#define UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SET_BURSTCOUNT_INJECTED_OFFSET UNITYSDK_OFFSET(0x2161D4E0)

namespace UnityEngine {
namespace offsets {
struct ParticleSystem__EmissionModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5226u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ParticleSystem = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_enabled = 0x3F1BB30u;
    static constexpr ::std::uintptr_t kRva_set_enabled = 0x3F1BB40u;
    static constexpr ::std::uintptr_t kRva_get_rateOverTime = 0x3F1BB50u;
    static constexpr ::std::uintptr_t kRva_set_rateOverTime = 0x3F1BB90u;
    static constexpr ::std::uintptr_t kRva_get_rateOverTimeMultiplier = 0x3F1BBC0u;
    static constexpr ::std::uintptr_t kRva_set_rateOverTimeMultiplier = 0x3F1BBD0u;
    static constexpr ::std::uintptr_t kRva_get_rateOverDistance = 0x3F1BBE0u;
    static constexpr ::std::uintptr_t kRva_set_rateOverDistance = 0x3F1BC20u;
    static constexpr ::std::uintptr_t kRva_get_rateOverDistanceMultiplier = 0x3F1BC50u;
    static constexpr ::std::uintptr_t kRva_set_rateOverDistanceMultiplier = 0x3F1BC60u;
    static constexpr ::std::uintptr_t kRva_SetBursts = 0x3F1BC70u;
    static constexpr ::std::uintptr_t kRva_SetBursts_2 = 0x3F1BD10u;
    static constexpr ::std::uintptr_t kRva_GetBursts = 0x3F1BDB0u;
    static constexpr ::std::uintptr_t kRva_SetBurst = 0x3F1BF00u;
    static constexpr ::std::uintptr_t kRva_GetBurst = 0x3F1BF40u;
    static constexpr ::std::uintptr_t kRva_get_burstCount = 0x3F1BFB0u;
    static constexpr ::std::uintptr_t kRva_set_burstCount = 0x3F1BFC0u;
    static constexpr ::std::uintptr_t kRva_get_enabled_Injected = 0x2161D030u;
    static constexpr ::std::uintptr_t kRva_set_enabled_Injected = 0x2161D040u;
    static constexpr ::std::uintptr_t kRva_get_rateOverTime_Injected = 0x2161D090u;
    static constexpr ::std::uintptr_t kRva_set_rateOverTime_Injected = 0x2161D0A0u;
    static constexpr ::std::uintptr_t kRva_get_rateOverTimeMultiplier_Injected = 0x2161D0B0u;
    static constexpr ::std::uintptr_t kRva_set_rateOverTimeMultiplier_Injected = 0x2161D0D0u;
    static constexpr ::std::uintptr_t kRva_get_rateOverDistance_Injected = 0x2161D120u;
    static constexpr ::std::uintptr_t kRva_set_rateOverDistance_Injected = 0x2161D140u;
    static constexpr ::std::uintptr_t kRva_get_rateOverDistanceMultiplier_Injected = 0x2161D160u;
    static constexpr ::std::uintptr_t kRva_set_rateOverDistanceMultiplier_Injected = 0x2161D180u;
    static constexpr ::std::uintptr_t kRva_SetBurst_Injected = 0x2161D4B0u;
    static constexpr ::std::uintptr_t kRva_GetBurst_Injected = 0x2161D4C0u;
    static constexpr ::std::uintptr_t kRva_get_burstCount_Injected = 0x2161D4D0u;
    static constexpr ::std::uintptr_t kRva_set_burstCount_Injected = 0x2161D4E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleSystem__EmissionModule_TypeDefinitionIndex = 5226u;
#pragma pack(push, 1)
struct ParticleSystem__EmissionModule {
    ::UnityEngine::ParticleSystem* m_ParticleSystem; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::ParticleSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enabled { static constexpr ::std::uintptr_t rva = 0x3F1BB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enabled"; using Fn = Fn_get_enabled; };
    ::System::Boolean get_enabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GET_ENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GET_ENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_enabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enabled { static constexpr ::std::uintptr_t rva = 0x3F1BB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enabled"; using Fn = Fn_set_enabled; };
    ::System::Void set_enabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SET_ENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SET_ENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_get_rateOverTime { static constexpr ::std::uintptr_t rva = 0x3F1BB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rateOverTime"; };
    template <typename _SdkRet = ::UnityEngine::ParticleSystem__MinMaxCurve>
    _SdkRet get_rateOverTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GET_RATEOVERTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GET_RATEOVERTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_set_rateOverTime { static constexpr ::std::uintptr_t rva = 0x3F1BB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rateOverTime"; };
    template <typename _SdkP0 = ::UnityEngine::ParticleSystem__MinMaxCurve>
    ::System::Void set_rateOverTime(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SET_RATEOVERTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, _SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SET_RATEOVERTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rateOverTimeMultiplier = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_rateOverTimeMultiplier { static constexpr ::std::uintptr_t rva = 0x3F1BBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rateOverTimeMultiplier"; using Fn = Fn_get_rateOverTimeMultiplier; };
    ::System::Single get_rateOverTimeMultiplier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GET_RATEOVERTIMEMULTIPLIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GET_RATEOVERTIMEMULTIPLIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rateOverTimeMultiplier = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_rateOverTimeMultiplier { static constexpr ::std::uintptr_t rva = 0x3F1BBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rateOverTimeMultiplier"; using Fn = Fn_set_rateOverTimeMultiplier; };
    ::System::Void set_rateOverTimeMultiplier(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SET_RATEOVERTIMEMULTIPLIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SET_RATEOVERTIMEMULTIPLIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_get_rateOverDistance { static constexpr ::std::uintptr_t rva = 0x3F1BBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rateOverDistance"; };
    template <typename _SdkRet = ::UnityEngine::ParticleSystem__MinMaxCurve>
    _SdkRet get_rateOverDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GET_RATEOVERDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GET_RATEOVERDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_set_rateOverDistance { static constexpr ::std::uintptr_t rva = 0x3F1BC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rateOverDistance"; };
    template <typename _SdkP0 = ::UnityEngine::ParticleSystem__MinMaxCurve>
    ::System::Void set_rateOverDistance(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SET_RATEOVERDISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, _SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SET_RATEOVERDISTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rateOverDistanceMultiplier = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_rateOverDistanceMultiplier { static constexpr ::std::uintptr_t rva = 0x3F1BC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rateOverDistanceMultiplier"; using Fn = Fn_get_rateOverDistanceMultiplier; };
    ::System::Single get_rateOverDistanceMultiplier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GET_RATEOVERDISTANCEMULTIPLIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GET_RATEOVERDISTANCEMULTIPLIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rateOverDistanceMultiplier = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_rateOverDistanceMultiplier { static constexpr ::std::uintptr_t rva = 0x3F1BC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rateOverDistanceMultiplier"; using Fn = Fn_set_rateOverDistanceMultiplier; };
    ::System::Void set_rateOverDistanceMultiplier(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SET_RATEOVERDISTANCEMULTIPLIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SET_RATEOVERDISTANCEMULTIPLIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBursts = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::ParticleSystem__Burst>*, const ::MethodInfo*);
    struct Hook_SetBursts { static constexpr ::std::uintptr_t rva = 0x3F1BC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBursts"; using Fn = Fn_SetBursts; };
    ::System::Void SetBursts(::Il2CppArray<::UnityEngine::ParticleSystem__Burst>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SETBURSTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::ParticleSystem__Burst>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SETBURSTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetBursts_2 = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::ParticleSystem__Burst>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetBursts_2 { static constexpr ::std::uintptr_t rva = 0x3F1BD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBursts"; using Fn = Fn_SetBursts_2; };
    ::System::Void SetBursts_2(::Il2CppArray<::UnityEngine::ParticleSystem__Burst>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SETBURSTS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::ParticleSystem__Burst>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SETBURSTS_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetBursts = ::System::Int32 (*)(void*, ::Il2CppArray<::UnityEngine::ParticleSystem__Burst>*, const ::MethodInfo*);
    struct Hook_GetBursts { static constexpr ::std::uintptr_t rva = 0x3F1BDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBursts"; using Fn = Fn_GetBursts; };
    ::System::Int32 GetBursts(::Il2CppArray<::UnityEngine::ParticleSystem__Burst>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GETBURSTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::UnityEngine::ParticleSystem__Burst>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GETBURSTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_SetBurst { static constexpr ::std::uintptr_t rva = 0x3F1BF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBurst"; };
    template <typename _SdkP1 = ::UnityEngine::ParticleSystem__Burst>
    ::System::Void SetBurst(::System::Int32 a1, _SdkP1 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SETBURST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, _SdkP1, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SETBURST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    struct Hook_GetBurst { static constexpr ::std::uintptr_t rva = 0x3F1BF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBurst"; };
    template <typename _SdkRet = ::UnityEngine::ParticleSystem__Burst>
    _SdkRet GetBurst(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GETBURST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GETBURST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_burstCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_burstCount { static constexpr ::std::uintptr_t rva = 0x3F1BFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_burstCount"; using Fn = Fn_get_burstCount; };
    ::System::Int32 get_burstCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GET_BURSTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GET_BURSTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_burstCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_burstCount { static constexpr ::std::uintptr_t rva = 0x3F1BFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_burstCount"; using Fn = Fn_set_burstCount; };
    ::System::Void set_burstCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SET_BURSTCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SET_BURSTCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enabled_Injected = ::System::Boolean (*)(::UnityEngine::ParticleSystem__EmissionModule*, const ::MethodInfo*);
    struct Hook_get_enabled_Injected { static constexpr ::std::uintptr_t rva = 0x2161D030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enabled_Injected"; using Fn = Fn_get_enabled_Injected; };
    static ::System::Boolean get_enabled_Injected(::UnityEngine::ParticleSystem__EmissionModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GET_ENABLED_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ParticleSystem__EmissionModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GET_ENABLED_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_enabled_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__EmissionModule*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enabled_Injected { static constexpr ::std::uintptr_t rva = 0x2161D040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enabled_Injected"; using Fn = Fn_set_enabled_Injected; };
    static ::System::Void set_enabled_Injected(::UnityEngine::ParticleSystem__EmissionModule* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SET_ENABLED_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__EmissionModule*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SET_ENABLED_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_rateOverTime_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__EmissionModule*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*);
    struct Hook_get_rateOverTime_Injected { static constexpr ::std::uintptr_t rva = 0x2161D090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rateOverTime_Injected"; using Fn = Fn_get_rateOverTime_Injected; };
    static ::System::Void get_rateOverTime_Injected(::UnityEngine::ParticleSystem__EmissionModule* a1, ::UnityEngine::ParticleSystem__MinMaxCurve* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GET_RATEOVERTIME_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__EmissionModule*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GET_RATEOVERTIME_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_set_rateOverTime_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__EmissionModule*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*);
    struct Hook_set_rateOverTime_Injected { static constexpr ::std::uintptr_t rva = 0x2161D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rateOverTime_Injected"; using Fn = Fn_set_rateOverTime_Injected; };
    static ::System::Void set_rateOverTime_Injected(::UnityEngine::ParticleSystem__EmissionModule* a1, ::UnityEngine::ParticleSystem__MinMaxCurve* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SET_RATEOVERTIME_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__EmissionModule*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SET_RATEOVERTIME_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_rateOverTimeMultiplier_Injected = ::System::Single (*)(::UnityEngine::ParticleSystem__EmissionModule*, const ::MethodInfo*);
    struct Hook_get_rateOverTimeMultiplier_Injected { static constexpr ::std::uintptr_t rva = 0x2161D0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rateOverTimeMultiplier_Injected"; using Fn = Fn_get_rateOverTimeMultiplier_Injected; };
    static ::System::Single get_rateOverTimeMultiplier_Injected(::UnityEngine::ParticleSystem__EmissionModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GET_RATEOVERTIMEMULTIPLIER_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::ParticleSystem__EmissionModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GET_RATEOVERTIMEMULTIPLIER_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_rateOverTimeMultiplier_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__EmissionModule*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_rateOverTimeMultiplier_Injected { static constexpr ::std::uintptr_t rva = 0x2161D0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rateOverTimeMultiplier_Injected"; using Fn = Fn_set_rateOverTimeMultiplier_Injected; };
    static ::System::Void set_rateOverTimeMultiplier_Injected(::UnityEngine::ParticleSystem__EmissionModule* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SET_RATEOVERTIMEMULTIPLIER_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__EmissionModule*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SET_RATEOVERTIMEMULTIPLIER_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_rateOverDistance_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__EmissionModule*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*);
    struct Hook_get_rateOverDistance_Injected { static constexpr ::std::uintptr_t rva = 0x2161D120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rateOverDistance_Injected"; using Fn = Fn_get_rateOverDistance_Injected; };
    static ::System::Void get_rateOverDistance_Injected(::UnityEngine::ParticleSystem__EmissionModule* a1, ::UnityEngine::ParticleSystem__MinMaxCurve* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GET_RATEOVERDISTANCE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__EmissionModule*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GET_RATEOVERDISTANCE_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_set_rateOverDistance_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__EmissionModule*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*);
    struct Hook_set_rateOverDistance_Injected { static constexpr ::std::uintptr_t rva = 0x2161D140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rateOverDistance_Injected"; using Fn = Fn_set_rateOverDistance_Injected; };
    static ::System::Void set_rateOverDistance_Injected(::UnityEngine::ParticleSystem__EmissionModule* a1, ::UnityEngine::ParticleSystem__MinMaxCurve* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SET_RATEOVERDISTANCE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__EmissionModule*, ::UnityEngine::ParticleSystem__MinMaxCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SET_RATEOVERDISTANCE_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_rateOverDistanceMultiplier_Injected = ::System::Single (*)(::UnityEngine::ParticleSystem__EmissionModule*, const ::MethodInfo*);
    struct Hook_get_rateOverDistanceMultiplier_Injected { static constexpr ::std::uintptr_t rva = 0x2161D160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rateOverDistanceMultiplier_Injected"; using Fn = Fn_get_rateOverDistanceMultiplier_Injected; };
    static ::System::Single get_rateOverDistanceMultiplier_Injected(::UnityEngine::ParticleSystem__EmissionModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GET_RATEOVERDISTANCEMULTIPLIER_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::ParticleSystem__EmissionModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GET_RATEOVERDISTANCEMULTIPLIER_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_rateOverDistanceMultiplier_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__EmissionModule*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_rateOverDistanceMultiplier_Injected { static constexpr ::std::uintptr_t rva = 0x2161D180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rateOverDistanceMultiplier_Injected"; using Fn = Fn_set_rateOverDistanceMultiplier_Injected; };
    static ::System::Void set_rateOverDistanceMultiplier_Injected(::UnityEngine::ParticleSystem__EmissionModule* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SET_RATEOVERDISTANCEMULTIPLIER_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__EmissionModule*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SET_RATEOVERDISTANCEMULTIPLIER_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetBurst_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__EmissionModule*, ::System::Int32, ::UnityEngine::ParticleSystem__Burst*, const ::MethodInfo*);
    struct Hook_SetBurst_Injected { static constexpr ::std::uintptr_t rva = 0x2161D4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBurst_Injected"; using Fn = Fn_SetBurst_Injected; };
    static ::System::Void SetBurst_Injected(::UnityEngine::ParticleSystem__EmissionModule* a1, ::System::Int32 a2, ::UnityEngine::ParticleSystem__Burst* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SETBURST_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__EmissionModule*, ::System::Int32, ::UnityEngine::ParticleSystem__Burst*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SETBURST_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetBurst_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__EmissionModule*, ::System::Int32, ::UnityEngine::ParticleSystem__Burst*, const ::MethodInfo*);
    struct Hook_GetBurst_Injected { static constexpr ::std::uintptr_t rva = 0x2161D4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBurst_Injected"; using Fn = Fn_GetBurst_Injected; };
    static ::System::Void GetBurst_Injected(::UnityEngine::ParticleSystem__EmissionModule* a1, ::System::Int32 a2, ::UnityEngine::ParticleSystem__Burst* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GETBURST_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__EmissionModule*, ::System::Int32, ::UnityEngine::ParticleSystem__Burst*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GETBURST_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_burstCount_Injected = ::System::Int32 (*)(::UnityEngine::ParticleSystem__EmissionModule*, const ::MethodInfo*);
    struct Hook_get_burstCount_Injected { static constexpr ::std::uintptr_t rva = 0x2161D4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_burstCount_Injected"; using Fn = Fn_get_burstCount_Injected; };
    static ::System::Int32 get_burstCount_Injected(::UnityEngine::ParticleSystem__EmissionModule* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GET_BURSTCOUNT_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::ParticleSystem__EmissionModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_GET_BURSTCOUNT_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_set_burstCount_Injected = ::System::Void (*)(::UnityEngine::ParticleSystem__EmissionModule*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_burstCount_Injected { static constexpr ::std::uintptr_t rva = 0x2161D4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_burstCount_Injected"; using Fn = Fn_set_burstCount_Injected; };
    static ::System::Void set_burstCount_Injected(::UnityEngine::ParticleSystem__EmissionModule* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SET_BURSTCOUNT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ParticleSystem__EmissionModule*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_EMISSIONMODULE_SET_BURSTCOUNT_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleSystem__EmissionModule) == 0x8, "ParticleSystem__EmissionModule size mismatch");
static_assert(offsetof(ParticleSystem__EmissionModule, m_ParticleSystem) == 0x0, "ParticleSystem__EmissionModule.m_ParticleSystem offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
