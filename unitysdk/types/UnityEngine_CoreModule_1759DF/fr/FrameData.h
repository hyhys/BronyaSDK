#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/fr/FrameData__Flags.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableOutput.h"

#define UNITYENGINE_PLAYABLES_FRAMEDATA_HASFLAGS_OFFSET UNITYSDK_OFFSET(0x3F0DEA0)
#define UNITYENGINE_PLAYABLES_FRAMEDATA_GET_DELTATIME_OFFSET UNITYSDK_OFFSET(0x3F0DEB0)
#define UNITYENGINE_PLAYABLES_FRAMEDATA_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0xEE70)
#define UNITYENGINE_PLAYABLES_FRAMEDATA_GET_EFFECTIVEWEIGHT_OFFSET UNITYSDK_OFFSET(0xFB570)
#define UNITYENGINE_PLAYABLES_FRAMEDATA_GET_EFFECTIVEPARENTSPEED_OFFSET UNITYSDK_OFFSET(0x3ECE420)
#define UNITYENGINE_PLAYABLES_FRAMEDATA_GET_EFFECTIVESPEED_OFFSET UNITYSDK_OFFSET(0x1B890)
#define UNITYENGINE_PLAYABLES_FRAMEDATA_GET_EVALUATIONTYPE_OFFSET UNITYSDK_OFFSET(0x3F0DEC0)
#define UNITYENGINE_PLAYABLES_FRAMEDATA_GET_SEEKOCCURRED_OFFSET UNITYSDK_OFFSET(0x3F0DED0)
#define UNITYENGINE_PLAYABLES_FRAMEDATA_GET_TIMELOOPED_OFFSET UNITYSDK_OFFSET(0x3F0DEE0)
#define UNITYENGINE_PLAYABLES_FRAMEDATA_GET_TIMEHELD_OFFSET UNITYSDK_OFFSET(0x3F0DEF0)
#define UNITYENGINE_PLAYABLES_FRAMEDATA_GET_OUTPUT_OFFSET UNITYSDK_OFFSET(0xEF7F0)
#define UNITYENGINE_PLAYABLES_FRAMEDATA_GET_EFFECTIVEPLAYSTATE_OFFSET UNITYSDK_OFFSET(0x3F0DF00)

namespace UnityEngine::Playables {
namespace offsets {
struct FrameData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4919u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FrameID = 0x0u;
    static constexpr ::std::size_t kField_m_DeltaTime = 0x8u;
    static constexpr ::std::size_t kField_m_Weight = 0x10u;
    static constexpr ::std::size_t kField_m_EffectiveWeight = 0x14u;
    static constexpr ::std::size_t kField_m_EffectiveParentDelay = 0x18u;
    static constexpr ::std::size_t kField_m_EffectiveParentSpeed = 0x20u;
    static constexpr ::std::size_t kField_m_EffectiveSpeed = 0x24u;
    static constexpr ::std::size_t kField_m_Flags = 0x28u;
    static constexpr ::std::size_t kField_m_Output = 0x30u;
    static constexpr ::std::uintptr_t kRva_HasFlags = 0x3F0DEA0u;
    static constexpr ::std::uintptr_t kRva_get_deltaTime = 0x3F0DEB0u;
    static constexpr ::std::uintptr_t kRva_get_weight = 0xEE70u;
    static constexpr ::std::uintptr_t kRva_get_effectiveWeight = 0xFB570u;
    static constexpr ::std::uintptr_t kRva_get_effectiveParentSpeed = 0x3ECE420u;
    static constexpr ::std::uintptr_t kRva_get_effectiveSpeed = 0x1B890u;
    static constexpr ::std::uintptr_t kRva_get_evaluationType = 0x3F0DEC0u;
    static constexpr ::std::uintptr_t kRva_get_seekOccurred = 0x3F0DED0u;
    static constexpr ::std::uintptr_t kRva_get_timeLooped = 0x3F0DEE0u;
    static constexpr ::std::uintptr_t kRva_get_timeHeld = 0x3F0DEF0u;
    static constexpr ::std::uintptr_t kRva_get_output = 0xEF7F0u;
    static constexpr ::std::uintptr_t kRva_get_effectivePlayState = 0x3F0DF00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FrameData_TypeDefinitionIndex = 4919u;
#pragma pack(push, 1)
struct FrameData {
    using Flags = ::UnityEngine::Playables::FrameData__Flags;
    using EvaluationType = ::UnityEngine::Playables::FrameData__EvaluationType;
    ::System::UInt64 m_FrameID; // 0x0
    ::System::Double m_DeltaTime; // 0x8
    ::System::Single m_Weight; // 0x10
    ::System::Single m_EffectiveWeight; // 0x14
    ::System::Double m_EffectiveParentDelay; // 0x18
    ::System::Single m_EffectiveParentSpeed; // 0x20
    ::System::Single m_EffectiveSpeed; // 0x24
    ::UnityEngine::Playables::FrameData__Flags m_Flags; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::Playables::PlayableOutput m_Output; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HasFlags = ::System::Boolean (*)(void*, ::UnityEngine::Playables::FrameData__Flags, const ::MethodInfo*);
    struct Hook_HasFlags { static constexpr ::std::uintptr_t rva = 0x3F0DEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasFlags"; using Fn = Fn_HasFlags; };
    ::System::Boolean HasFlags(::UnityEngine::Playables::FrameData__Flags a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_FRAMEDATA_HASFLAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Playables::FrameData__Flags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_FRAMEDATA_HASFLAGS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_deltaTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_deltaTime { static constexpr ::std::uintptr_t rva = 0x3F0DEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_deltaTime"; using Fn = Fn_get_deltaTime; };
    ::System::Single get_deltaTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_FRAMEDATA_GET_DELTATIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_FRAMEDATA_GET_DELTATIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_weight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_weight { static constexpr ::std::uintptr_t rva = 0xEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_weight"; using Fn = Fn_get_weight; };
    ::System::Single get_weight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_FRAMEDATA_GET_WEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_FRAMEDATA_GET_WEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_effectiveWeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_effectiveWeight { static constexpr ::std::uintptr_t rva = 0xFB570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_effectiveWeight"; using Fn = Fn_get_effectiveWeight; };
    ::System::Single get_effectiveWeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_FRAMEDATA_GET_EFFECTIVEWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_FRAMEDATA_GET_EFFECTIVEWEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_effectiveParentSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_effectiveParentSpeed { static constexpr ::std::uintptr_t rva = 0x3ECE420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_effectiveParentSpeed"; using Fn = Fn_get_effectiveParentSpeed; };
    ::System::Single get_effectiveParentSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_FRAMEDATA_GET_EFFECTIVEPARENTSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_FRAMEDATA_GET_EFFECTIVEPARENTSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_effectiveSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_effectiveSpeed { static constexpr ::std::uintptr_t rva = 0x1B890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_effectiveSpeed"; using Fn = Fn_get_effectiveSpeed; };
    ::System::Single get_effectiveSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_FRAMEDATA_GET_EFFECTIVESPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_FRAMEDATA_GET_EFFECTIVESPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_evaluationType = ::UnityEngine::Playables::FrameData__EvaluationType (*)(void*, const ::MethodInfo*);
    struct Hook_get_evaluationType { static constexpr ::std::uintptr_t rva = 0x3F0DEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_evaluationType"; using Fn = Fn_get_evaluationType; };
    ::UnityEngine::Playables::FrameData__EvaluationType get_evaluationType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_FRAMEDATA_GET_EVALUATIONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::FrameData__EvaluationType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_FRAMEDATA_GET_EVALUATIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_seekOccurred = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_seekOccurred { static constexpr ::std::uintptr_t rva = 0x3F0DED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_seekOccurred"; using Fn = Fn_get_seekOccurred; };
    ::System::Boolean get_seekOccurred(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_FRAMEDATA_GET_SEEKOCCURRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_FRAMEDATA_GET_SEEKOCCURRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_timeLooped = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_timeLooped { static constexpr ::std::uintptr_t rva = 0x3F0DEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_timeLooped"; using Fn = Fn_get_timeLooped; };
    ::System::Boolean get_timeLooped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_FRAMEDATA_GET_TIMELOOPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_FRAMEDATA_GET_TIMELOOPED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_timeHeld = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_timeHeld { static constexpr ::std::uintptr_t rva = 0x3F0DEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_timeHeld"; using Fn = Fn_get_timeHeld; };
    ::System::Boolean get_timeHeld(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_FRAMEDATA_GET_TIMEHELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_FRAMEDATA_GET_TIMEHELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_output = ::UnityEngine::Playables::PlayableOutput (*)(void*, const ::MethodInfo*);
    struct Hook_get_output { static constexpr ::std::uintptr_t rva = 0xEF7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_output"; using Fn = Fn_get_output; };
    ::UnityEngine::Playables::PlayableOutput get_output(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_FRAMEDATA_GET_OUTPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::PlayableOutput (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_FRAMEDATA_GET_OUTPUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_effectivePlayState = ::UnityEngine::Playables::PlayState (*)(void*, const ::MethodInfo*);
    struct Hook_get_effectivePlayState { static constexpr ::std::uintptr_t rva = 0x3F0DF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_effectivePlayState"; using Fn = Fn_get_effectivePlayState; };
    ::UnityEngine::Playables::PlayState get_effectivePlayState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_FRAMEDATA_GET_EFFECTIVEPLAYSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::PlayState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_FRAMEDATA_GET_EFFECTIVEPLAYSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FrameData) == 0x40, "FrameData size mismatch");
static_assert(offsetof(FrameData, m_FrameID) == 0x0, "FrameData.m_FrameID offset mismatch");
static_assert(offsetof(FrameData, m_DeltaTime) == 0x8, "FrameData.m_DeltaTime offset mismatch");
static_assert(offsetof(FrameData, m_Weight) == 0x10, "FrameData.m_Weight offset mismatch");
static_assert(offsetof(FrameData, m_EffectiveWeight) == 0x14, "FrameData.m_EffectiveWeight offset mismatch");
static_assert(offsetof(FrameData, m_EffectiveParentDelay) == 0x18, "FrameData.m_EffectiveParentDelay offset mismatch");
static_assert(offsetof(FrameData, m_EffectiveParentSpeed) == 0x20, "FrameData.m_EffectiveParentSpeed offset mismatch");
static_assert(offsetof(FrameData, m_EffectiveSpeed) == 0x24, "FrameData.m_EffectiveSpeed offset mismatch");
static_assert(offsetof(FrameData, m_Flags) == 0x28, "FrameData.m_Flags offset mismatch");
static_assert(offsetof(FrameData, m_Output) == 0x30, "FrameData.m_Output offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Playables
