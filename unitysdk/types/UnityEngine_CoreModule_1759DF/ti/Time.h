#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_TIME_CTOR_OFFSET UNITYSDK_OFFSET(0x215DDED0)
#define UNITYENGINE_TIME_GET_TIME_OFFSET UNITYSDK_OFFSET(0x215DDC20)
#define UNITYENGINE_TIME_GET_TIMESINCELEVELLOAD_OFFSET UNITYSDK_OFFSET(0x215DDC30)
#define UNITYENGINE_TIME_GET_DELTATIME_OFFSET UNITYSDK_OFFSET(0x215DDC40)
#define UNITYENGINE_TIME_GET_FIXEDTIME_OFFSET UNITYSDK_OFFSET(0x215DDC50)
#define UNITYENGINE_TIME_GET_UNSCALEDTIME_OFFSET UNITYSDK_OFFSET(0x215DDC60)
#define UNITYENGINE_TIME_GET_FIXEDUNSCALEDTIME_OFFSET UNITYSDK_OFFSET(0x215DDC70)
#define UNITYENGINE_TIME_GET_UNSCALEDDELTATIME_OFFSET UNITYSDK_OFFSET(0x215DDC80)
#define UNITYENGINE_TIME_GET_FIXEDUNSCALEDDELTATIME_OFFSET UNITYSDK_OFFSET(0x215DDC90)
#define UNITYENGINE_TIME_GET_FIXEDDELTATIME_OFFSET UNITYSDK_OFFSET(0x215DDCA0)
#define UNITYENGINE_TIME_SET_FIXEDDELTATIME_OFFSET UNITYSDK_OFFSET(0x215DDCB0)
#define UNITYENGINE_TIME_GET_MAXIMUMDELTATIME_OFFSET UNITYSDK_OFFSET(0x215DDCC0)
#define UNITYENGINE_TIME_SET_MAXIMUMDELTATIME_OFFSET UNITYSDK_OFFSET(0x215DDCD0)
#define UNITYENGINE_TIME_GET_SMOOTHDELTATIME_OFFSET UNITYSDK_OFFSET(0x215DDCE0)
#define UNITYENGINE_TIME_GET_MAXIMUMPARTICLEDELTATIME_OFFSET UNITYSDK_OFFSET(0x215DDCF0)
#define UNITYENGINE_TIME_SET_MAXIMUMPARTICLEDELTATIME_OFFSET UNITYSDK_OFFSET(0x215DDD00)
#define UNITYENGINE_TIME_GET_TIMESCALE_OFFSET UNITYSDK_OFFSET(0x215DDD10)
#define UNITYENGINE_TIME_SET_TIMESCALE_OFFSET UNITYSDK_OFFSET(0x215DDD20)
#define UNITYENGINE_TIME_GET_FRAMECOUNT_OFFSET UNITYSDK_OFFSET(0x215DDD30)
#define UNITYENGINE_TIME_GET_RENDEREDFRAMECOUNT_OFFSET UNITYSDK_OFFSET(0x215DDD40)
#define UNITYENGINE_TIME_GET_REALTIMESINCESTARTUP_OFFSET UNITYSDK_OFFSET(0x215DDD50)
#define UNITYENGINE_TIME_GET_CAPTUREDELTATIME_OFFSET UNITYSDK_OFFSET(0x215DDD60)
#define UNITYENGINE_TIME_SET_CAPTUREDELTATIME_OFFSET UNITYSDK_OFFSET(0x215DDD70)
#define UNITYENGINE_TIME_GET_CAPTUREFRAMERATE_OFFSET UNITYSDK_OFFSET(0x215DDD80)
#define UNITYENGINE_TIME_SET_CAPTUREFRAMERATE_OFFSET UNITYSDK_OFFSET(0x215DDE60)
#define UNITYENGINE_TIME_GET_INFIXEDTIMESTEP_OFFSET UNITYSDK_OFFSET(0x215DDE90)
#define UNITYENGINE_TIME_GET_NOWINMILLISECONDS_OFFSET UNITYSDK_OFFSET(0x215DDEA0)
#define UNITYENGINE_TIME_GET_OVERRIDESHADERTIME_OFFSET UNITYSDK_OFFSET(0x215DDEB0)
#define UNITYENGINE_TIME_SET_OVERRIDESHADERTIME_OFFSET UNITYSDK_OFFSET(0x215DDEC0)

namespace UnityEngine {
namespace offsets {
struct Time_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4395u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215DDED0u;
    static constexpr ::std::uintptr_t kRva_get_time = 0x215DDC20u;
    static constexpr ::std::uintptr_t kRva_get_timeSinceLevelLoad = 0x215DDC30u;
    static constexpr ::std::uintptr_t kRva_get_deltaTime = 0x215DDC40u;
    static constexpr ::std::uintptr_t kRva_get_fixedTime = 0x215DDC50u;
    static constexpr ::std::uintptr_t kRva_get_unscaledTime = 0x215DDC60u;
    static constexpr ::std::uintptr_t kRva_get_fixedUnscaledTime = 0x215DDC70u;
    static constexpr ::std::uintptr_t kRva_get_unscaledDeltaTime = 0x215DDC80u;
    static constexpr ::std::uintptr_t kRva_get_fixedUnscaledDeltaTime = 0x215DDC90u;
    static constexpr ::std::uintptr_t kRva_get_fixedDeltaTime = 0x215DDCA0u;
    static constexpr ::std::uintptr_t kRva_set_fixedDeltaTime = 0x215DDCB0u;
    static constexpr ::std::uintptr_t kRva_get_maximumDeltaTime = 0x215DDCC0u;
    static constexpr ::std::uintptr_t kRva_set_maximumDeltaTime = 0x215DDCD0u;
    static constexpr ::std::uintptr_t kRva_get_smoothDeltaTime = 0x215DDCE0u;
    static constexpr ::std::uintptr_t kRva_get_maximumParticleDeltaTime = 0x215DDCF0u;
    static constexpr ::std::uintptr_t kRva_set_maximumParticleDeltaTime = 0x215DDD00u;
    static constexpr ::std::uintptr_t kRva_get_timeScale = 0x215DDD10u;
    static constexpr ::std::uintptr_t kRva_set_timeScale = 0x215DDD20u;
    static constexpr ::std::uintptr_t kRva_get_frameCount = 0x215DDD30u;
    static constexpr ::std::uintptr_t kRva_get_renderedFrameCount = 0x215DDD40u;
    static constexpr ::std::uintptr_t kRva_get_realtimeSinceStartup = 0x215DDD50u;
    static constexpr ::std::uintptr_t kRva_get_captureDeltaTime = 0x215DDD60u;
    static constexpr ::std::uintptr_t kRva_set_captureDeltaTime = 0x215DDD70u;
    static constexpr ::std::uintptr_t kRva_get_captureFramerate = 0x215DDD80u;
    static constexpr ::std::uintptr_t kRva_set_captureFramerate = 0x215DDE60u;
    static constexpr ::std::uintptr_t kRva_get_inFixedTimeStep = 0x215DDE90u;
    static constexpr ::std::uintptr_t kRva_get_nowInMilliseconds = 0x215DDEA0u;
    static constexpr ::std::uintptr_t kRva_get_overrideShaderTime = 0x215DDEB0u;
    static constexpr ::std::uintptr_t kRva_set_overrideShaderTime = 0x215DDEC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Time_TypeDefinitionIndex = 4395u;
#pragma pack(push, 1)
class Time : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215DDED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_time = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_time { static constexpr ::std::uintptr_t rva = 0x215DDC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_time"; using Fn = Fn_get_time; };
    static ::System::Single get_time(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIME_GET_TIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIME_GET_TIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_timeSinceLevelLoad = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_timeSinceLevelLoad { static constexpr ::std::uintptr_t rva = 0x215DDC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_timeSinceLevelLoad"; using Fn = Fn_get_timeSinceLevelLoad; };
    static ::System::Single get_timeSinceLevelLoad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIME_GET_TIMESINCELEVELLOAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIME_GET_TIMESINCELEVELLOAD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_deltaTime = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_deltaTime { static constexpr ::std::uintptr_t rva = 0x215DDC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_deltaTime"; using Fn = Fn_get_deltaTime; };
    static ::System::Single get_deltaTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIME_GET_DELTATIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIME_GET_DELTATIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_fixedTime = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_fixedTime { static constexpr ::std::uintptr_t rva = 0x215DDC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fixedTime"; using Fn = Fn_get_fixedTime; };
    static ::System::Single get_fixedTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIME_GET_FIXEDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIME_GET_FIXEDTIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_unscaledTime = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_unscaledTime { static constexpr ::std::uintptr_t rva = 0x215DDC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_unscaledTime"; using Fn = Fn_get_unscaledTime; };
    static ::System::Single get_unscaledTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIME_GET_UNSCALEDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIME_GET_UNSCALEDTIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_fixedUnscaledTime = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_fixedUnscaledTime { static constexpr ::std::uintptr_t rva = 0x215DDC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fixedUnscaledTime"; using Fn = Fn_get_fixedUnscaledTime; };
    static ::System::Single get_fixedUnscaledTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIME_GET_FIXEDUNSCALEDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIME_GET_FIXEDUNSCALEDTIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_unscaledDeltaTime = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_unscaledDeltaTime { static constexpr ::std::uintptr_t rva = 0x215DDC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_unscaledDeltaTime"; using Fn = Fn_get_unscaledDeltaTime; };
    static ::System::Single get_unscaledDeltaTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIME_GET_UNSCALEDDELTATIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIME_GET_UNSCALEDDELTATIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_fixedUnscaledDeltaTime = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_fixedUnscaledDeltaTime { static constexpr ::std::uintptr_t rva = 0x215DDC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fixedUnscaledDeltaTime"; using Fn = Fn_get_fixedUnscaledDeltaTime; };
    static ::System::Single get_fixedUnscaledDeltaTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIME_GET_FIXEDUNSCALEDDELTATIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIME_GET_FIXEDUNSCALEDDELTATIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_fixedDeltaTime = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_fixedDeltaTime { static constexpr ::std::uintptr_t rva = 0x215DDCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fixedDeltaTime"; using Fn = Fn_get_fixedDeltaTime; };
    static ::System::Single get_fixedDeltaTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIME_GET_FIXEDDELTATIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIME_GET_FIXEDDELTATIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_fixedDeltaTime = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_set_fixedDeltaTime { static constexpr ::std::uintptr_t rva = 0x215DDCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fixedDeltaTime"; using Fn = Fn_set_fixedDeltaTime; };
    static ::System::Void set_fixedDeltaTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIME_SET_FIXEDDELTATIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIME_SET_FIXEDDELTATIME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_maximumDeltaTime = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_maximumDeltaTime { static constexpr ::std::uintptr_t rva = 0x215DDCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maximumDeltaTime"; using Fn = Fn_get_maximumDeltaTime; };
    static ::System::Single get_maximumDeltaTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIME_GET_MAXIMUMDELTATIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIME_GET_MAXIMUMDELTATIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_maximumDeltaTime = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_set_maximumDeltaTime { static constexpr ::std::uintptr_t rva = 0x215DDCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_maximumDeltaTime"; using Fn = Fn_set_maximumDeltaTime; };
    static ::System::Void set_maximumDeltaTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIME_SET_MAXIMUMDELTATIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIME_SET_MAXIMUMDELTATIME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_smoothDeltaTime = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_smoothDeltaTime { static constexpr ::std::uintptr_t rva = 0x215DDCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_smoothDeltaTime"; using Fn = Fn_get_smoothDeltaTime; };
    static ::System::Single get_smoothDeltaTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIME_GET_SMOOTHDELTATIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIME_GET_SMOOTHDELTATIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_maximumParticleDeltaTime = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_maximumParticleDeltaTime { static constexpr ::std::uintptr_t rva = 0x215DDCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maximumParticleDeltaTime"; using Fn = Fn_get_maximumParticleDeltaTime; };
    static ::System::Single get_maximumParticleDeltaTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIME_GET_MAXIMUMPARTICLEDELTATIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIME_GET_MAXIMUMPARTICLEDELTATIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_maximumParticleDeltaTime = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_set_maximumParticleDeltaTime { static constexpr ::std::uintptr_t rva = 0x215DDD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_maximumParticleDeltaTime"; using Fn = Fn_set_maximumParticleDeltaTime; };
    static ::System::Void set_maximumParticleDeltaTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIME_SET_MAXIMUMPARTICLEDELTATIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIME_SET_MAXIMUMPARTICLEDELTATIME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_timeScale = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_timeScale { static constexpr ::std::uintptr_t rva = 0x215DDD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_timeScale"; using Fn = Fn_get_timeScale; };
    static ::System::Single get_timeScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIME_GET_TIMESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIME_GET_TIMESCALE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_timeScale = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_set_timeScale { static constexpr ::std::uintptr_t rva = 0x215DDD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_timeScale"; using Fn = Fn_set_timeScale; };
    static ::System::Void set_timeScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIME_SET_TIMESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIME_SET_TIMESCALE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_frameCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_frameCount { static constexpr ::std::uintptr_t rva = 0x215DDD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_frameCount"; using Fn = Fn_get_frameCount; };
    static ::System::Int32 get_frameCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIME_GET_FRAMECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIME_GET_FRAMECOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_renderedFrameCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_renderedFrameCount { static constexpr ::std::uintptr_t rva = 0x215DDD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_renderedFrameCount"; using Fn = Fn_get_renderedFrameCount; };
    static ::System::Int32 get_renderedFrameCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIME_GET_RENDEREDFRAMECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIME_GET_RENDEREDFRAMECOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_realtimeSinceStartup = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_realtimeSinceStartup { static constexpr ::std::uintptr_t rva = 0x215DDD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_realtimeSinceStartup"; using Fn = Fn_get_realtimeSinceStartup; };
    static ::System::Single get_realtimeSinceStartup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIME_GET_REALTIMESINCESTARTUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIME_GET_REALTIMESINCESTARTUP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_captureDeltaTime = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_captureDeltaTime { static constexpr ::std::uintptr_t rva = 0x215DDD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_captureDeltaTime"; using Fn = Fn_get_captureDeltaTime; };
    static ::System::Single get_captureDeltaTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIME_GET_CAPTUREDELTATIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIME_GET_CAPTUREDELTATIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_captureDeltaTime = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_set_captureDeltaTime { static constexpr ::std::uintptr_t rva = 0x215DDD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_captureDeltaTime"; using Fn = Fn_set_captureDeltaTime; };
    static ::System::Void set_captureDeltaTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIME_SET_CAPTUREDELTATIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIME_SET_CAPTUREDELTATIME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_captureFramerate = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_captureFramerate { static constexpr ::std::uintptr_t rva = 0x215DDD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_captureFramerate"; using Fn = Fn_get_captureFramerate; };
    static ::System::Int32 get_captureFramerate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIME_GET_CAPTUREFRAMERATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIME_GET_CAPTUREFRAMERATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_captureFramerate = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_set_captureFramerate { static constexpr ::std::uintptr_t rva = 0x215DDE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_captureFramerate"; using Fn = Fn_set_captureFramerate; };
    static ::System::Void set_captureFramerate(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIME_SET_CAPTUREFRAMERATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIME_SET_CAPTUREFRAMERATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_inFixedTimeStep = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_inFixedTimeStep { static constexpr ::std::uintptr_t rva = 0x215DDE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_inFixedTimeStep"; using Fn = Fn_get_inFixedTimeStep; };
    static ::System::Boolean get_inFixedTimeStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIME_GET_INFIXEDTIMESTEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIME_GET_INFIXEDTIMESTEP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_nowInMilliseconds = ::System::Double (*)(const ::MethodInfo*);
    struct Hook_get_nowInMilliseconds { static constexpr ::std::uintptr_t rva = 0x215DDEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_nowInMilliseconds"; using Fn = Fn_get_nowInMilliseconds; };
    static ::System::Double get_nowInMilliseconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIME_GET_NOWINMILLISECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIME_GET_NOWINMILLISECONDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_overrideShaderTime = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_overrideShaderTime { static constexpr ::std::uintptr_t rva = 0x215DDEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_overrideShaderTime"; using Fn = Fn_get_overrideShaderTime; };
    static ::System::Single get_overrideShaderTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIME_GET_OVERRIDESHADERTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIME_GET_OVERRIDESHADERTIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_overrideShaderTime = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_set_overrideShaderTime { static constexpr ::std::uintptr_t rva = 0x215DDEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_overrideShaderTime"; using Fn = Fn_set_overrideShaderTime; };
    static ::System::Void set_overrideShaderTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_TIME_SET_OVERRIDESHADERTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_TIME_SET_OVERRIDESHADERTIME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Time) == 0x10, "Time size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
