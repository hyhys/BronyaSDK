#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__MinMaxCurve.h"

#define UNITYENGINE_PARTICLESYSTEM_BURST_CTOR_OFFSET UNITYSDK_OFFSET(0x3F1B120)
#define UNITYENGINE_PARTICLESYSTEM_BURST_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3F1B150)
#define UNITYENGINE_PARTICLESYSTEM_BURST_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x3F1B1A0)
#define UNITYENGINE_PARTICLESYSTEM_BURST_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x3F1B200)
#define UNITYENGINE_PARTICLESYSTEM_BURST_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x3F1B240)
#define UNITYENGINE_PARTICLESYSTEM_BURST_GET_TIME_OFFSET UNITYSDK_OFFSET(0x1D00)
#define UNITYENGINE_PARTICLESYSTEM_BURST_SET_TIME_OFFSET UNITYSDK_OFFSET(0x1C4E0)
#define UNITYENGINE_PARTICLESYSTEM_BURST_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x30AEDA0)
#define UNITYENGINE_PARTICLESYSTEM_BURST_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x3EA9E90)
#define UNITYENGINE_PARTICLESYSTEM_BURST_GET_MINCOUNT_OFFSET UNITYSDK_OFFSET(0x3F1B290)
#define UNITYENGINE_PARTICLESYSTEM_BURST_SET_MINCOUNT_OFFSET UNITYSDK_OFFSET(0x3F1B2A0)
#define UNITYENGINE_PARTICLESYSTEM_BURST_GET_MAXCOUNT_OFFSET UNITYSDK_OFFSET(0x3F1B2B0)
#define UNITYENGINE_PARTICLESYSTEM_BURST_SET_MAXCOUNT_OFFSET UNITYSDK_OFFSET(0x3F1B2C0)
#define UNITYENGINE_PARTICLESYSTEM_BURST_GET_CYCLECOUNT_OFFSET UNITYSDK_OFFSET(0x3F1B2D0)
#define UNITYENGINE_PARTICLESYSTEM_BURST_SET_CYCLECOUNT_OFFSET UNITYSDK_OFFSET(0x3F1B2E0)
#define UNITYENGINE_PARTICLESYSTEM_BURST_GET_REPEATINTERVAL_OFFSET UNITYSDK_OFFSET(0x2B450)
#define UNITYENGINE_PARTICLESYSTEM_BURST_SET_REPEATINTERVAL_OFFSET UNITYSDK_OFFSET(0x3F1B2F0)
#define UNITYENGINE_PARTICLESYSTEM_BURST_GET_PROBABILITY_OFFSET UNITYSDK_OFFSET(0x3F1B300)
#define UNITYENGINE_PARTICLESYSTEM_BURST_SET_PROBABILITY_OFFSET UNITYSDK_OFFSET(0x3F1B310)

namespace UnityEngine {
namespace offsets {
struct ParticleSystem__Burst_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5231u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Time = 0x0u;
    static constexpr ::std::size_t kField_m_Count = 0x8u;
    static constexpr ::std::size_t kField_m_RepeatCount = 0x28u;
    static constexpr ::std::size_t kField_m_RepeatInterval = 0x2Cu;
    static constexpr ::std::size_t kField_m_InvProbability = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F1B120u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3F1B150u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x3F1B1A0u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x3F1B200u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x3F1B240u;
    static constexpr ::std::uintptr_t kRva_get_time = 0x1D00u;
    static constexpr ::std::uintptr_t kRva_set_time = 0x1C4E0u;
    static constexpr ::std::uintptr_t kRva_get_count = 0x30AEDA0u;
    static constexpr ::std::uintptr_t kRva_set_count = 0x3EA9E90u;
    static constexpr ::std::uintptr_t kRva_get_minCount = 0x3F1B290u;
    static constexpr ::std::uintptr_t kRva_set_minCount = 0x3F1B2A0u;
    static constexpr ::std::uintptr_t kRva_get_maxCount = 0x3F1B2B0u;
    static constexpr ::std::uintptr_t kRva_set_maxCount = 0x3F1B2C0u;
    static constexpr ::std::uintptr_t kRva_get_cycleCount = 0x3F1B2D0u;
    static constexpr ::std::uintptr_t kRva_set_cycleCount = 0x3F1B2E0u;
    static constexpr ::std::uintptr_t kRva_get_repeatInterval = 0x2B450u;
    static constexpr ::std::uintptr_t kRva_set_repeatInterval = 0x3F1B2F0u;
    static constexpr ::std::uintptr_t kRva_get_probability = 0x3F1B300u;
    static constexpr ::std::uintptr_t kRva_set_probability = 0x3F1B310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleSystem__Burst_TypeDefinitionIndex = 5231u;
#pragma pack(push, 1)
struct ParticleSystem__Burst {
    ::System::Single m_Time; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::UnityEngine::ParticleSystem__MinMaxCurve m_Count; // 0x8
    ::System::Int32 m_RepeatCount; // 0x28
    ::System::Single m_RepeatInterval; // 0x2C
    ::System::Single m_InvProbability; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Int16, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F1B120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Int16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_BURST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_BURST_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Single, ::System::Int16, ::System::Int16, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3F1B150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Single a1, ::System::Int16 a2, ::System::Int16 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_BURST_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Int16, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_BURST_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Single, ::System::Int16, ::System::Int16, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x3F1B1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Single a1, ::System::Int16 a2, ::System::Int16 a3, ::System::Int32 a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_BURST_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Int16, ::System::Int16, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_BURST_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::ParticleSystem__MinMaxCurve, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x3F1B200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::Single a1, ::UnityEngine::ParticleSystem__MinMaxCurve a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_BURST_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::ParticleSystem__MinMaxCurve, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_BURST_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::ParticleSystem__MinMaxCurve, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x3F1B240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::System::Single a1, ::UnityEngine::ParticleSystem__MinMaxCurve a2, ::System::Int32 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_BURST_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::ParticleSystem__MinMaxCurve, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_BURST_CTOR_OFFSET_5);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_time = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_time { static constexpr ::std::uintptr_t rva = 0x1D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_time"; using Fn = Fn_get_time; };
    ::System::Single get_time(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_BURST_GET_TIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_BURST_GET_TIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_time = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_time { static constexpr ::std::uintptr_t rva = 0x1C4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_time"; using Fn = Fn_set_time; };
    ::System::Void set_time(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_BURST_SET_TIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_BURST_SET_TIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_count = ::UnityEngine::ParticleSystem__MinMaxCurve (*)(void*, const ::MethodInfo*);
    struct Hook_get_count { static constexpr ::std::uintptr_t rva = 0x30AEDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_count"; using Fn = Fn_get_count; };
    ::UnityEngine::ParticleSystem__MinMaxCurve get_count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_BURST_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ParticleSystem__MinMaxCurve (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_BURST_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_count = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve, const ::MethodInfo*);
    struct Hook_set_count { static constexpr ::std::uintptr_t rva = 0x3EA9E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_count"; using Fn = Fn_set_count; };
    ::System::Void set_count(::UnityEngine::ParticleSystem__MinMaxCurve a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_BURST_SET_COUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_BURST_SET_COUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_minCount = ::System::Int16 (*)(void*, const ::MethodInfo*);
    struct Hook_get_minCount { static constexpr ::std::uintptr_t rva = 0x3F1B290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_minCount"; using Fn = Fn_get_minCount; };
    ::System::Int16 get_minCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_BURST_GET_MINCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_BURST_GET_MINCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_minCount = ::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_set_minCount { static constexpr ::std::uintptr_t rva = 0x3F1B2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_minCount"; using Fn = Fn_set_minCount; };
    ::System::Void set_minCount(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_BURST_SET_MINCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_BURST_SET_MINCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_maxCount = ::System::Int16 (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxCount { static constexpr ::std::uintptr_t rva = 0x3F1B2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxCount"; using Fn = Fn_get_maxCount; };
    ::System::Int16 get_maxCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_BURST_GET_MAXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_BURST_GET_MAXCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_maxCount = ::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_set_maxCount { static constexpr ::std::uintptr_t rva = 0x3F1B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_maxCount"; using Fn = Fn_set_maxCount; };
    ::System::Void set_maxCount(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_BURST_SET_MAXCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_BURST_SET_MAXCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_cycleCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_cycleCount { static constexpr ::std::uintptr_t rva = 0x3F1B2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cycleCount"; using Fn = Fn_get_cycleCount; };
    ::System::Int32 get_cycleCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_BURST_GET_CYCLECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_BURST_GET_CYCLECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_cycleCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_cycleCount { static constexpr ::std::uintptr_t rva = 0x3F1B2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_cycleCount"; using Fn = Fn_set_cycleCount; };
    ::System::Void set_cycleCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_BURST_SET_CYCLECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_BURST_SET_CYCLECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_repeatInterval = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_repeatInterval { static constexpr ::std::uintptr_t rva = 0x2B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_repeatInterval"; using Fn = Fn_get_repeatInterval; };
    ::System::Single get_repeatInterval(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_BURST_GET_REPEATINTERVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_BURST_GET_REPEATINTERVAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_repeatInterval = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_repeatInterval { static constexpr ::std::uintptr_t rva = 0x3F1B2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_repeatInterval"; using Fn = Fn_set_repeatInterval; };
    ::System::Void set_repeatInterval(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_BURST_SET_REPEATINTERVAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_BURST_SET_REPEATINTERVAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_probability = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_probability { static constexpr ::std::uintptr_t rva = 0x3F1B300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_probability"; using Fn = Fn_get_probability; };
    ::System::Single get_probability(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_BURST_GET_PROBABILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_BURST_GET_PROBABILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_probability = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_probability { static constexpr ::std::uintptr_t rva = 0x3F1B310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_probability"; using Fn = Fn_set_probability; };
    ::System::Void set_probability(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PARTICLESYSTEM_BURST_SET_PROBABILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PARTICLESYSTEM_BURST_SET_PROBABILITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleSystem__Burst) == 0x38, "ParticleSystem__Burst size mismatch");
static_assert(offsetof(ParticleSystem__Burst, m_Time) == 0x0, "ParticleSystem__Burst.m_Time offset mismatch");
static_assert(offsetof(ParticleSystem__Burst, m_Count) == 0x8, "ParticleSystem__Burst.m_Count offset mismatch");
static_assert(offsetof(ParticleSystem__Burst, m_RepeatCount) == 0x28, "ParticleSystem__Burst.m_RepeatCount offset mismatch");
static_assert(offsetof(ParticleSystem__Burst, m_RepeatInterval) == 0x2C, "ParticleSystem__Burst.m_RepeatInterval offset mismatch");
static_assert(offsetof(ParticleSystem__Burst, m_InvProbability) == 0x30, "ParticleSystem__Burst.m_InvProbability offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
