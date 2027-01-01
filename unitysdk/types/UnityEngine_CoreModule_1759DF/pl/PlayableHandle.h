#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_CCTOR_OFFSET UNITYSDK_OFFSET(0x215B55C0)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GET_NULL_OFFSET UNITYSDK_OFFSET(0x215B3F40)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETINPUT_OFFSET UNITYSDK_OFFSET(0x3F0E3A0)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETOUTPUT_OFFSET UNITYSDK_OFFSET(0x3F0E400)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETINPUTWEIGHT_OFFSET UNITYSDK_OFFSET(0x3F0E460)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETINPUTWEIGHT_OFFSET UNITYSDK_OFFSET(0x3F0E4C0)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_DESTROY_OFFSET UNITYSDK_OFFSET(0x3F0E510)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x215B3EA0)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F0E570)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3F0E5D0)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3F0E620)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_COMPAREVERSION_OFFSET UNITYSDK_OFFSET(0x215B4CE0)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_CHECKINPUTBOUNDS_OFFSET UNITYSDK_OFFSET(0x3F0E630)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_CHECKINPUTBOUNDS_OFFSET_2 UNITYSDK_OFFSET(0x3F0E650)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_ISNULL_OFFSET UNITYSDK_OFFSET(0x3F0E670)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_ISVALID_OFFSET UNITYSDK_OFFSET(0x3F0E6B0)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETPLAYABLETYPE_OFFSET UNITYSDK_OFFSET(0x3F0E6F0)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETSCRIPTINSTANCE_OFFSET UNITYSDK_OFFSET(0x3F0E730)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETPLAYSTATE_OFFSET UNITYSDK_OFFSET(0x3F0E770)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_PLAY_OFFSET UNITYSDK_OFFSET(0x3F0E7B0)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_PAUSE_OFFSET UNITYSDK_OFFSET(0x3F0E7F0)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETSPEED_OFFSET UNITYSDK_OFFSET(0x3F0E830)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETSPEED_OFFSET UNITYSDK_OFFSET(0x3F0E870)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETTIME_OFFSET UNITYSDK_OFFSET(0x3F0E8C0)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETTIME_OFFSET UNITYSDK_OFFSET(0x3F0E900)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_ISDONE_OFFSET UNITYSDK_OFFSET(0x3F0E950)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETDURATION_OFFSET UNITYSDK_OFFSET(0x3F0E990)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETDURATION_OFFSET UNITYSDK_OFFSET(0x3F0E9D0)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETPROPAGATESETTIME_OFFSET UNITYSDK_OFFSET(0x3F0EA20)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETGRAPH_OFFSET UNITYSDK_OFFSET(0x3F0EA60)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETINPUTCOUNT_OFFSET UNITYSDK_OFFSET(0x3F0EAB0)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETINPUTCOUNT_OFFSET UNITYSDK_OFFSET(0x3F0EAF0)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETINPUTWEIGHT_OFFSET_2 UNITYSDK_OFFSET(0x3F0EB30)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETPREVIOUSTIME_OFFSET UNITYSDK_OFFSET(0x3F0EB80)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETTRAVERSALMODE_OFFSET UNITYSDK_OFFSET(0x3F0EBC0)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETTIMEWRAPMODE_OFFSET UNITYSDK_OFFSET(0x3F0EC00)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETTIMEWRAPMODE_OFFSET UNITYSDK_OFFSET(0x3F0EC40)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETSCRIPTINSTANCE_OFFSET UNITYSDK_OFFSET(0x3F0EC80)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETINPUTHANDLE_OFFSET UNITYSDK_OFFSET(0x3F0E3A0)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETOUTPUTHANDLE_OFFSET UNITYSDK_OFFSET(0x3F0E400)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETINPUTWEIGHTFROMINDEX_OFFSET UNITYSDK_OFFSET(0x3F0ECC0)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETINPUTWEIGHTFROMINDEX_OFFSET UNITYSDK_OFFSET(0x3F0ED10)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_ISNULL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B4F70)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_ISVALID_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B4FB0)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETPLAYABLETYPE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B4FC0)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETSCRIPTINSTANCE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B5010)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETPLAYSTATE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B5050)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_PLAY_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B5090)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_PAUSE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B50D0)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETSPEED_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B5110)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETSPEED_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B5170)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETTIME_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B51B0)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETTIME_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B5210)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_ISDONE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B5250)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETDURATION_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B5290)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETDURATION_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B52F0)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETPROPAGATESETTIME_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B5340)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETGRAPH_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B5350)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETINPUTCOUNT_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B5360)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETINPUTCOUNT_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B53B0)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETINPUTWEIGHT_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B5410)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETPREVIOUSTIME_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B5450)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETTRAVERSALMODE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B54A0)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETTIMEWRAPMODE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B54E0)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETTIMEWRAPMODE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B5530)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETSCRIPTINSTANCE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B5570)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETINPUTHANDLE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B5580)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETOUTPUTHANDLE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B5590)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETINPUTWEIGHTFROMINDEX_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B55A0)
#define UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETINPUTWEIGHTFROMINDEX_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B55B0)

namespace UnityEngine::Playables {
namespace offsets {
struct PlayableHandle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4939u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Handle = 0x0u;
    static constexpr ::std::size_t kField_m_Version = 0x8u;
    static constexpr ::std::uint32_t kStatic_m_Null = 0x3A80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x215B55C0u;
    static constexpr ::std::uintptr_t kRva_get_Null = 0x215B3F40u;
    static constexpr ::std::uintptr_t kRva_GetInput = 0x3F0E3A0u;
    static constexpr ::std::uintptr_t kRva_GetOutput = 0x3F0E400u;
    static constexpr ::std::uintptr_t kRva_SetInputWeight = 0x3F0E460u;
    static constexpr ::std::uintptr_t kRva_GetInputWeight = 0x3F0E4C0u;
    static constexpr ::std::uintptr_t kRva_Destroy = 0x3F0E510u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x215B3EA0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F0E570u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3F0E5D0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3F0E620u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_CompareVersion = 0x215B4CE0u;
    static constexpr ::std::uintptr_t kRva_CheckInputBounds = 0x3F0E630u;
    static constexpr ::std::uintptr_t kRva_CheckInputBounds_2 = 0x3F0E650u;
    static constexpr ::std::uintptr_t kRva_IsNull = 0x3F0E670u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0x3F0E6B0u;
    static constexpr ::std::uintptr_t kRva_GetPlayableType = 0x3F0E6F0u;
    static constexpr ::std::uintptr_t kRva_SetScriptInstance = 0x3F0E730u;
    static constexpr ::std::uintptr_t kRva_GetPlayState = 0x3F0E770u;
    static constexpr ::std::uintptr_t kRva_Play = 0x3F0E7B0u;
    static constexpr ::std::uintptr_t kRva_Pause = 0x3F0E7F0u;
    static constexpr ::std::uintptr_t kRva_GetSpeed = 0x3F0E830u;
    static constexpr ::std::uintptr_t kRva_SetSpeed = 0x3F0E870u;
    static constexpr ::std::uintptr_t kRva_GetTime = 0x3F0E8C0u;
    static constexpr ::std::uintptr_t kRva_SetTime = 0x3F0E900u;
    static constexpr ::std::uintptr_t kRva_IsDone = 0x3F0E950u;
    static constexpr ::std::uintptr_t kRva_GetDuration = 0x3F0E990u;
    static constexpr ::std::uintptr_t kRva_SetDuration = 0x3F0E9D0u;
    static constexpr ::std::uintptr_t kRva_SetPropagateSetTime = 0x3F0EA20u;
    static constexpr ::std::uintptr_t kRva_GetGraph = 0x3F0EA60u;
    static constexpr ::std::uintptr_t kRva_GetInputCount = 0x3F0EAB0u;
    static constexpr ::std::uintptr_t kRva_SetInputCount = 0x3F0EAF0u;
    static constexpr ::std::uintptr_t kRva_SetInputWeight_2 = 0x3F0EB30u;
    static constexpr ::std::uintptr_t kRva_GetPreviousTime = 0x3F0EB80u;
    static constexpr ::std::uintptr_t kRva_SetTraversalMode = 0x3F0EBC0u;
    static constexpr ::std::uintptr_t kRva_GetTimeWrapMode = 0x3F0EC00u;
    static constexpr ::std::uintptr_t kRva_SetTimeWrapMode = 0x3F0EC40u;
    static constexpr ::std::uintptr_t kRva_GetScriptInstance = 0x3F0EC80u;
    static constexpr ::std::uintptr_t kRva_GetInputHandle = 0x3F0E3A0u;
    static constexpr ::std::uintptr_t kRva_GetOutputHandle = 0x3F0E400u;
    static constexpr ::std::uintptr_t kRva_SetInputWeightFromIndex = 0x3F0ECC0u;
    static constexpr ::std::uintptr_t kRva_GetInputWeightFromIndex = 0x3F0ED10u;
    static constexpr ::std::uintptr_t kRva_IsNull_Injected = 0x215B4F70u;
    static constexpr ::std::uintptr_t kRva_IsValid_Injected = 0x215B4FB0u;
    static constexpr ::std::uintptr_t kRva_GetPlayableType_Injected = 0x215B4FC0u;
    static constexpr ::std::uintptr_t kRva_SetScriptInstance_Injected = 0x215B5010u;
    static constexpr ::std::uintptr_t kRva_GetPlayState_Injected = 0x215B5050u;
    static constexpr ::std::uintptr_t kRva_Play_Injected = 0x215B5090u;
    static constexpr ::std::uintptr_t kRva_Pause_Injected = 0x215B50D0u;
    static constexpr ::std::uintptr_t kRva_GetSpeed_Injected = 0x215B5110u;
    static constexpr ::std::uintptr_t kRva_SetSpeed_Injected = 0x215B5170u;
    static constexpr ::std::uintptr_t kRva_GetTime_Injected = 0x215B51B0u;
    static constexpr ::std::uintptr_t kRva_SetTime_Injected = 0x215B5210u;
    static constexpr ::std::uintptr_t kRva_IsDone_Injected = 0x215B5250u;
    static constexpr ::std::uintptr_t kRva_GetDuration_Injected = 0x215B5290u;
    static constexpr ::std::uintptr_t kRva_SetDuration_Injected = 0x215B52F0u;
    static constexpr ::std::uintptr_t kRva_SetPropagateSetTime_Injected = 0x215B5340u;
    static constexpr ::std::uintptr_t kRva_GetGraph_Injected = 0x215B5350u;
    static constexpr ::std::uintptr_t kRva_GetInputCount_Injected = 0x215B5360u;
    static constexpr ::std::uintptr_t kRva_SetInputCount_Injected = 0x215B53B0u;
    static constexpr ::std::uintptr_t kRva_SetInputWeight_Injected = 0x215B5410u;
    static constexpr ::std::uintptr_t kRva_GetPreviousTime_Injected = 0x215B5450u;
    static constexpr ::std::uintptr_t kRva_SetTraversalMode_Injected = 0x215B54A0u;
    static constexpr ::std::uintptr_t kRva_GetTimeWrapMode_Injected = 0x215B54E0u;
    static constexpr ::std::uintptr_t kRva_SetTimeWrapMode_Injected = 0x215B5530u;
    static constexpr ::std::uintptr_t kRva_GetScriptInstance_Injected = 0x215B5570u;
    static constexpr ::std::uintptr_t kRva_GetInputHandle_Injected = 0x215B5580u;
    static constexpr ::std::uintptr_t kRva_GetOutputHandle_Injected = 0x215B5590u;
    static constexpr ::std::uintptr_t kRva_SetInputWeightFromIndex_Injected = 0x215B55A0u;
    static constexpr ::std::uintptr_t kRva_GetInputWeightFromIndex_Injected = 0x215B55B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayableHandle_TypeDefinitionIndex = 4939u;
#pragma pack(push, 1)
struct PlayableHandle {
    ::System::IntPtr m_Handle; // 0x0
    ::System::UInt32 m_Version; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Playables::PlayableHandle* StaticGet_m_Null() noexcept {
        return reinterpret_cast<::UnityEngine::Playables::PlayableHandle*>(::Il2CppClass::GetStaticFieldFromIndex(PlayableHandle_TypeDefinitionIndex, 0x3A80u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x215B55C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Null = ::UnityEngine::Playables::PlayableHandle (*)(const ::MethodInfo*);
    struct Hook_get_Null { static constexpr ::std::uintptr_t rva = 0x215B3F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Null"; using Fn = Fn_get_Null; };
    static ::UnityEngine::Playables::PlayableHandle get_Null(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GET_NULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::PlayableHandle (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GET_NULL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    struct Hook_GetInput { static constexpr ::std::uintptr_t rva = 0x3F0E3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInput"; };
    template <typename _SdkRet = ::UnityEngine::Playables::Playable>
    _SdkRet GetInput(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETINPUT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_GetOutput { static constexpr ::std::uintptr_t rva = 0x3F0E400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOutput"; };
    template <typename _SdkRet = ::UnityEngine::Playables::Playable>
    _SdkRet GetOutput(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETOUTPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETOUTPUT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetInputWeight = ::System::Boolean (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetInputWeight { static constexpr ::std::uintptr_t rva = 0x3F0E460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInputWeight"; using Fn = Fn_SetInputWeight; };
    ::System::Boolean SetInputWeight(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETINPUTWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETINPUTWEIGHT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetInputWeight = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetInputWeight { static constexpr ::std::uintptr_t rva = 0x3F0E4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInputWeight"; using Fn = Fn_GetInputWeight; };
    ::System::Single GetInputWeight(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETINPUTWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETINPUTWEIGHT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Destroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Destroy { static constexpr ::std::uintptr_t rva = 0x3F0E510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Destroy"; using Fn = Fn_Destroy; };
    ::System::Void Destroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_DESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::UnityEngine::Playables::PlayableHandle, ::UnityEngine::Playables::PlayableHandle, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x215B3EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::UnityEngine::Playables::PlayableHandle a1, ::UnityEngine::Playables::PlayableHandle a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Playables::PlayableHandle, ::UnityEngine::Playables::PlayableHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F0E570u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::UnityEngine::Playables::PlayableHandle, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3F0E5D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::UnityEngine::Playables::PlayableHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Playables::PlayableHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::UnityEngine::Playables::PlayableHandle a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3F0E620u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_CompareVersion = ::System::Boolean (*)(::UnityEngine::Playables::PlayableHandle, ::UnityEngine::Playables::PlayableHandle, const ::MethodInfo*);
    struct Hook_CompareVersion { static constexpr ::std::uintptr_t rva = 0x215B4CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareVersion"; using Fn = Fn_CompareVersion; };
    static ::System::Boolean CompareVersion(::UnityEngine::Playables::PlayableHandle a1, ::UnityEngine::Playables::PlayableHandle a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_COMPAREVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Playables::PlayableHandle, ::UnityEngine::Playables::PlayableHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_COMPAREVERSION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CheckInputBounds = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CheckInputBounds { static constexpr ::std::uintptr_t rva = 0x3F0E630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckInputBounds"; using Fn = Fn_CheckInputBounds; };
    ::System::Boolean CheckInputBounds(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_CHECKINPUTBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_CHECKINPUTBOUNDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckInputBounds_2 = ::System::Boolean (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CheckInputBounds_2 { static constexpr ::std::uintptr_t rva = 0x3F0E650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckInputBounds"; using Fn = Fn_CheckInputBounds_2; };
    ::System::Boolean CheckInputBounds_2(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_CHECKINPUTBOUNDS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_CHECKINPUTBOUNDS_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsNull = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNull { static constexpr ::std::uintptr_t rva = 0x3F0E670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNull"; using Fn = Fn_IsNull; };
    ::System::Boolean IsNull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_ISNULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_ISNULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0x3F0E6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    ::System::Boolean IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPlayableType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPlayableType { static constexpr ::std::uintptr_t rva = 0x3F0E6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayableType"; using Fn = Fn_GetPlayableType; };
    ::System::Type* GetPlayableType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETPLAYABLETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETPLAYABLETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetScriptInstance = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetScriptInstance { static constexpr ::std::uintptr_t rva = 0x3F0E730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetScriptInstance"; using Fn = Fn_SetScriptInstance; };
    ::System::Void SetScriptInstance(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETSCRIPTINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETSCRIPTINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPlayState = ::UnityEngine::Playables::PlayState (*)(void*, const ::MethodInfo*);
    struct Hook_GetPlayState { static constexpr ::std::uintptr_t rva = 0x3F0E770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayState"; using Fn = Fn_GetPlayState; };
    ::UnityEngine::Playables::PlayState GetPlayState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETPLAYSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::PlayState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETPLAYSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0x3F0E7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_PLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Pause = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Pause { static constexpr ::std::uintptr_t rva = 0x3F0E7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pause"; using Fn = Fn_Pause; };
    ::System::Void Pause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_PAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_PAUSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSpeed = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_GetSpeed { static constexpr ::std::uintptr_t rva = 0x3F0E830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpeed"; using Fn = Fn_GetSpeed; };
    ::System::Double GetSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSpeed = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_SetSpeed { static constexpr ::std::uintptr_t rva = 0x3F0E870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSpeed"; using Fn = Fn_SetSpeed; };
    ::System::Void SetSpeed(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTime = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_GetTime { static constexpr ::std::uintptr_t rva = 0x3F0E8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTime"; using Fn = Fn_GetTime; };
    ::System::Double GetTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTime = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_SetTime { static constexpr ::std::uintptr_t rva = 0x3F0E900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTime"; using Fn = Fn_SetTime; };
    ::System::Void SetTime(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsDone = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDone { static constexpr ::std::uintptr_t rva = 0x3F0E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDone"; using Fn = Fn_IsDone; };
    ::System::Boolean IsDone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_ISDONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_ISDONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDuration = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_GetDuration { static constexpr ::std::uintptr_t rva = 0x3F0E990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDuration"; using Fn = Fn_GetDuration; };
    ::System::Double GetDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDuration = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_SetDuration { static constexpr ::std::uintptr_t rva = 0x3F0E9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDuration"; using Fn = Fn_SetDuration; };
    ::System::Void SetDuration(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETDURATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETDURATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPropagateSetTime = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetPropagateSetTime { static constexpr ::std::uintptr_t rva = 0x3F0EA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPropagateSetTime"; using Fn = Fn_SetPropagateSetTime; };
    ::System::Void SetPropagateSetTime(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETPROPAGATESETTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETPROPAGATESETTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGraph = ::UnityEngine::Playables::PlayableGraph (*)(void*, const ::MethodInfo*);
    struct Hook_GetGraph { static constexpr ::std::uintptr_t rva = 0x3F0EA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGraph"; using Fn = Fn_GetGraph; };
    ::UnityEngine::Playables::PlayableGraph GetGraph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETGRAPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::PlayableGraph (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETGRAPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetInputCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetInputCount { static constexpr ::std::uintptr_t rva = 0x3F0EAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInputCount"; using Fn = Fn_GetInputCount; };
    ::System::Int32 GetInputCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETINPUTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETINPUTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetInputCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetInputCount { static constexpr ::std::uintptr_t rva = 0x3F0EAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInputCount"; using Fn = Fn_SetInputCount; };
    ::System::Void SetInputCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETINPUTCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETINPUTCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetInputWeight_2 = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableHandle, ::System::Single, const ::MethodInfo*);
    struct Hook_SetInputWeight_2 { static constexpr ::std::uintptr_t rva = 0x3F0EB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInputWeight"; using Fn = Fn_SetInputWeight_2; };
    ::System::Void SetInputWeight_2(::UnityEngine::Playables::PlayableHandle a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETINPUTWEIGHT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableHandle, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETINPUTWEIGHT_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPreviousTime = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_GetPreviousTime { static constexpr ::std::uintptr_t rva = 0x3F0EB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreviousTime"; using Fn = Fn_GetPreviousTime; };
    ::System::Double GetPreviousTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETPREVIOUSTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETPREVIOUSTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTraversalMode = ::System::Void (*)(void*, ::UnityEngine::Playables::PlayableTraversalMode, const ::MethodInfo*);
    struct Hook_SetTraversalMode { static constexpr ::std::uintptr_t rva = 0x3F0EBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTraversalMode"; using Fn = Fn_SetTraversalMode; };
    ::System::Void SetTraversalMode(::UnityEngine::Playables::PlayableTraversalMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETTRAVERSALMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::PlayableTraversalMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETTRAVERSALMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTimeWrapMode = ::UnityEngine::Playables::DirectorWrapMode (*)(void*, const ::MethodInfo*);
    struct Hook_GetTimeWrapMode { static constexpr ::std::uintptr_t rva = 0x3F0EC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTimeWrapMode"; using Fn = Fn_GetTimeWrapMode; };
    ::UnityEngine::Playables::DirectorWrapMode GetTimeWrapMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETTIMEWRAPMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::DirectorWrapMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETTIMEWRAPMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTimeWrapMode = ::System::Void (*)(void*, ::UnityEngine::Playables::DirectorWrapMode, const ::MethodInfo*);
    struct Hook_SetTimeWrapMode { static constexpr ::std::uintptr_t rva = 0x3F0EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTimeWrapMode"; using Fn = Fn_SetTimeWrapMode; };
    ::System::Void SetTimeWrapMode(::UnityEngine::Playables::DirectorWrapMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETTIMEWRAPMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::DirectorWrapMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETTIMEWRAPMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetScriptInstance = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetScriptInstance { static constexpr ::std::uintptr_t rva = 0x3F0EC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScriptInstance"; using Fn = Fn_GetScriptInstance; };
    ::Il2CppObject* GetScriptInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETSCRIPTINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETSCRIPTINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetInputHandle = ::UnityEngine::Playables::PlayableHandle (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetInputHandle { static constexpr ::std::uintptr_t rva = 0x3F0E3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInputHandle"; using Fn = Fn_GetInputHandle; };
    ::UnityEngine::Playables::PlayableHandle GetInputHandle(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETINPUTHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::PlayableHandle (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETINPUTHANDLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOutputHandle = ::UnityEngine::Playables::PlayableHandle (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetOutputHandle { static constexpr ::std::uintptr_t rva = 0x3F0E400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOutputHandle"; using Fn = Fn_GetOutputHandle; };
    ::UnityEngine::Playables::PlayableHandle GetOutputHandle(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETOUTPUTHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::PlayableHandle (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETOUTPUTHANDLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetInputWeightFromIndex = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetInputWeightFromIndex { static constexpr ::std::uintptr_t rva = 0x3F0ECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInputWeightFromIndex"; using Fn = Fn_SetInputWeightFromIndex; };
    ::System::Void SetInputWeightFromIndex(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETINPUTWEIGHTFROMINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETINPUTWEIGHTFROMINDEX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetInputWeightFromIndex = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetInputWeightFromIndex { static constexpr ::std::uintptr_t rva = 0x3F0ED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInputWeightFromIndex"; using Fn = Fn_GetInputWeightFromIndex; };
    ::System::Single GetInputWeightFromIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETINPUTWEIGHTFROMINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETINPUTWEIGHTFROMINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsNull_Injected = ::System::Boolean (*)(::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*);
    struct Hook_IsNull_Injected { static constexpr ::std::uintptr_t rva = 0x215B4F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNull_Injected"; using Fn = Fn_IsNull_Injected; };
    static ::System::Boolean IsNull_Injected(::UnityEngine::Playables::PlayableHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_ISNULL_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_ISNULL_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsValid_Injected = ::System::Boolean (*)(::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*);
    struct Hook_IsValid_Injected { static constexpr ::std::uintptr_t rva = 0x215B4FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValid_Injected"; using Fn = Fn_IsValid_Injected; };
    static ::System::Boolean IsValid_Injected(::UnityEngine::Playables::PlayableHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_ISVALID_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_ISVALID_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPlayableType_Injected = ::System::Type* (*)(::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*);
    struct Hook_GetPlayableType_Injected { static constexpr ::std::uintptr_t rva = 0x215B4FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayableType_Injected"; using Fn = Fn_GetPlayableType_Injected; };
    static ::System::Type* GetPlayableType_Injected(::UnityEngine::Playables::PlayableHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETPLAYABLETYPE_INJECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETPLAYABLETYPE_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetScriptInstance_Injected = ::System::Void (*)(::UnityEngine::Playables::PlayableHandle*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetScriptInstance_Injected { static constexpr ::std::uintptr_t rva = 0x215B5010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetScriptInstance_Injected"; using Fn = Fn_SetScriptInstance_Injected; };
    static ::System::Void SetScriptInstance_Injected(::UnityEngine::Playables::PlayableHandle* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETSCRIPTINSTANCE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableHandle*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETSCRIPTINSTANCE_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetPlayState_Injected = ::UnityEngine::Playables::PlayState (*)(::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*);
    struct Hook_GetPlayState_Injected { static constexpr ::std::uintptr_t rva = 0x215B5050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayState_Injected"; using Fn = Fn_GetPlayState_Injected; };
    static ::UnityEngine::Playables::PlayState GetPlayState_Injected(::UnityEngine::Playables::PlayableHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETPLAYSTATE_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::PlayState (*)(::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETPLAYSTATE_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Play_Injected = ::System::Void (*)(::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*);
    struct Hook_Play_Injected { static constexpr ::std::uintptr_t rva = 0x215B5090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play_Injected"; using Fn = Fn_Play_Injected; };
    static ::System::Void Play_Injected(::UnityEngine::Playables::PlayableHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_PLAY_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_PLAY_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Pause_Injected = ::System::Void (*)(::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*);
    struct Hook_Pause_Injected { static constexpr ::std::uintptr_t rva = 0x215B50D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pause_Injected"; using Fn = Fn_Pause_Injected; };
    static ::System::Void Pause_Injected(::UnityEngine::Playables::PlayableHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_PAUSE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_PAUSE_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSpeed_Injected = ::System::Double (*)(::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*);
    struct Hook_GetSpeed_Injected { static constexpr ::std::uintptr_t rva = 0x215B5110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpeed_Injected"; using Fn = Fn_GetSpeed_Injected; };
    static ::System::Double GetSpeed_Injected(::UnityEngine::Playables::PlayableHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETSPEED_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETSPEED_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetSpeed_Injected = ::System::Void (*)(::UnityEngine::Playables::PlayableHandle*, ::System::Double, const ::MethodInfo*);
    struct Hook_SetSpeed_Injected { static constexpr ::std::uintptr_t rva = 0x215B5170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSpeed_Injected"; using Fn = Fn_SetSpeed_Injected; };
    static ::System::Void SetSpeed_Injected(::UnityEngine::Playables::PlayableHandle* a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETSPEED_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableHandle*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETSPEED_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetTime_Injected = ::System::Double (*)(::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*);
    struct Hook_GetTime_Injected { static constexpr ::std::uintptr_t rva = 0x215B51B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTime_Injected"; using Fn = Fn_GetTime_Injected; };
    static ::System::Double GetTime_Injected(::UnityEngine::Playables::PlayableHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETTIME_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETTIME_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetTime_Injected = ::System::Void (*)(::UnityEngine::Playables::PlayableHandle*, ::System::Double, const ::MethodInfo*);
    struct Hook_SetTime_Injected { static constexpr ::std::uintptr_t rva = 0x215B5210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTime_Injected"; using Fn = Fn_SetTime_Injected; };
    static ::System::Void SetTime_Injected(::UnityEngine::Playables::PlayableHandle* a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETTIME_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableHandle*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETTIME_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsDone_Injected = ::System::Boolean (*)(::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*);
    struct Hook_IsDone_Injected { static constexpr ::std::uintptr_t rva = 0x215B5250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDone_Injected"; using Fn = Fn_IsDone_Injected; };
    static ::System::Boolean IsDone_Injected(::UnityEngine::Playables::PlayableHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_ISDONE_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_ISDONE_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDuration_Injected = ::System::Double (*)(::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*);
    struct Hook_GetDuration_Injected { static constexpr ::std::uintptr_t rva = 0x215B5290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDuration_Injected"; using Fn = Fn_GetDuration_Injected; };
    static ::System::Double GetDuration_Injected(::UnityEngine::Playables::PlayableHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETDURATION_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETDURATION_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetDuration_Injected = ::System::Void (*)(::UnityEngine::Playables::PlayableHandle*, ::System::Double, const ::MethodInfo*);
    struct Hook_SetDuration_Injected { static constexpr ::std::uintptr_t rva = 0x215B52F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDuration_Injected"; using Fn = Fn_SetDuration_Injected; };
    static ::System::Void SetDuration_Injected(::UnityEngine::Playables::PlayableHandle* a1, ::System::Double a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETDURATION_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableHandle*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETDURATION_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetPropagateSetTime_Injected = ::System::Void (*)(::UnityEngine::Playables::PlayableHandle*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetPropagateSetTime_Injected { static constexpr ::std::uintptr_t rva = 0x215B5340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPropagateSetTime_Injected"; using Fn = Fn_SetPropagateSetTime_Injected; };
    static ::System::Void SetPropagateSetTime_Injected(::UnityEngine::Playables::PlayableHandle* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETPROPAGATESETTIME_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableHandle*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETPROPAGATESETTIME_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetGraph_Injected = ::System::Void (*)(::UnityEngine::Playables::PlayableHandle*, ::UnityEngine::Playables::PlayableGraph*, const ::MethodInfo*);
    struct Hook_GetGraph_Injected { static constexpr ::std::uintptr_t rva = 0x215B5350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGraph_Injected"; using Fn = Fn_GetGraph_Injected; };
    static ::System::Void GetGraph_Injected(::UnityEngine::Playables::PlayableHandle* a1, ::UnityEngine::Playables::PlayableGraph* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETGRAPH_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableHandle*, ::UnityEngine::Playables::PlayableGraph*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETGRAPH_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetInputCount_Injected = ::System::Int32 (*)(::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*);
    struct Hook_GetInputCount_Injected { static constexpr ::std::uintptr_t rva = 0x215B5360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInputCount_Injected"; using Fn = Fn_GetInputCount_Injected; };
    static ::System::Int32 GetInputCount_Injected(::UnityEngine::Playables::PlayableHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETINPUTCOUNT_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETINPUTCOUNT_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetInputCount_Injected = ::System::Void (*)(::UnityEngine::Playables::PlayableHandle*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetInputCount_Injected { static constexpr ::std::uintptr_t rva = 0x215B53B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInputCount_Injected"; using Fn = Fn_SetInputCount_Injected; };
    static ::System::Void SetInputCount_Injected(::UnityEngine::Playables::PlayableHandle* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETINPUTCOUNT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableHandle*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETINPUTCOUNT_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetInputWeight_Injected = ::System::Void (*)(::UnityEngine::Playables::PlayableHandle*, ::UnityEngine::Playables::PlayableHandle*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetInputWeight_Injected { static constexpr ::std::uintptr_t rva = 0x215B5410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInputWeight_Injected"; using Fn = Fn_SetInputWeight_Injected; };
    static ::System::Void SetInputWeight_Injected(::UnityEngine::Playables::PlayableHandle* a1, ::UnityEngine::Playables::PlayableHandle* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETINPUTWEIGHT_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableHandle*, ::UnityEngine::Playables::PlayableHandle*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETINPUTWEIGHT_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetPreviousTime_Injected = ::System::Double (*)(::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*);
    struct Hook_GetPreviousTime_Injected { static constexpr ::std::uintptr_t rva = 0x215B5450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreviousTime_Injected"; using Fn = Fn_GetPreviousTime_Injected; };
    static ::System::Double GetPreviousTime_Injected(::UnityEngine::Playables::PlayableHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETPREVIOUSTIME_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETPREVIOUSTIME_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetTraversalMode_Injected = ::System::Void (*)(::UnityEngine::Playables::PlayableHandle*, ::UnityEngine::Playables::PlayableTraversalMode, const ::MethodInfo*);
    struct Hook_SetTraversalMode_Injected { static constexpr ::std::uintptr_t rva = 0x215B54A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTraversalMode_Injected"; using Fn = Fn_SetTraversalMode_Injected; };
    static ::System::Void SetTraversalMode_Injected(::UnityEngine::Playables::PlayableHandle* a1, ::UnityEngine::Playables::PlayableTraversalMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETTRAVERSALMODE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableHandle*, ::UnityEngine::Playables::PlayableTraversalMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETTRAVERSALMODE_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetTimeWrapMode_Injected = ::UnityEngine::Playables::DirectorWrapMode (*)(::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*);
    struct Hook_GetTimeWrapMode_Injected { static constexpr ::std::uintptr_t rva = 0x215B54E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTimeWrapMode_Injected"; using Fn = Fn_GetTimeWrapMode_Injected; };
    static ::UnityEngine::Playables::DirectorWrapMode GetTimeWrapMode_Injected(::UnityEngine::Playables::PlayableHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETTIMEWRAPMODE_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::DirectorWrapMode (*)(::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETTIMEWRAPMODE_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetTimeWrapMode_Injected = ::System::Void (*)(::UnityEngine::Playables::PlayableHandle*, ::UnityEngine::Playables::DirectorWrapMode, const ::MethodInfo*);
    struct Hook_SetTimeWrapMode_Injected { static constexpr ::std::uintptr_t rva = 0x215B5530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTimeWrapMode_Injected"; using Fn = Fn_SetTimeWrapMode_Injected; };
    static ::System::Void SetTimeWrapMode_Injected(::UnityEngine::Playables::PlayableHandle* a1, ::UnityEngine::Playables::DirectorWrapMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETTIMEWRAPMODE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableHandle*, ::UnityEngine::Playables::DirectorWrapMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETTIMEWRAPMODE_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetScriptInstance_Injected = ::Il2CppObject* (*)(::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*);
    struct Hook_GetScriptInstance_Injected { static constexpr ::std::uintptr_t rva = 0x215B5570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScriptInstance_Injected"; using Fn = Fn_GetScriptInstance_Injected; };
    static ::Il2CppObject* GetScriptInstance_Injected(::UnityEngine::Playables::PlayableHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETSCRIPTINSTANCE_INJECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETSCRIPTINSTANCE_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetInputHandle_Injected = ::System::Void (*)(::UnityEngine::Playables::PlayableHandle*, ::System::Int32, ::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*);
    struct Hook_GetInputHandle_Injected { static constexpr ::std::uintptr_t rva = 0x215B5580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInputHandle_Injected"; using Fn = Fn_GetInputHandle_Injected; };
    static ::System::Void GetInputHandle_Injected(::UnityEngine::Playables::PlayableHandle* a1, ::System::Int32 a2, ::UnityEngine::Playables::PlayableHandle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETINPUTHANDLE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableHandle*, ::System::Int32, ::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETINPUTHANDLE_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetOutputHandle_Injected = ::System::Void (*)(::UnityEngine::Playables::PlayableHandle*, ::System::Int32, ::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*);
    struct Hook_GetOutputHandle_Injected { static constexpr ::std::uintptr_t rva = 0x215B5590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOutputHandle_Injected"; using Fn = Fn_GetOutputHandle_Injected; };
    static ::System::Void GetOutputHandle_Injected(::UnityEngine::Playables::PlayableHandle* a1, ::System::Int32 a2, ::UnityEngine::Playables::PlayableHandle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETOUTPUTHANDLE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableHandle*, ::System::Int32, ::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETOUTPUTHANDLE_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetInputWeightFromIndex_Injected = ::System::Void (*)(::UnityEngine::Playables::PlayableHandle*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetInputWeightFromIndex_Injected { static constexpr ::std::uintptr_t rva = 0x215B55A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInputWeightFromIndex_Injected"; using Fn = Fn_SetInputWeightFromIndex_Injected; };
    static ::System::Void SetInputWeightFromIndex_Injected(::UnityEngine::Playables::PlayableHandle* a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETINPUTWEIGHTFROMINDEX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableHandle*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_SETINPUTWEIGHTFROMINDEX_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetInputWeightFromIndex_Injected = ::System::Single (*)(::UnityEngine::Playables::PlayableHandle*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetInputWeightFromIndex_Injected { static constexpr ::std::uintptr_t rva = 0x215B55B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInputWeightFromIndex_Injected"; using Fn = Fn_GetInputWeightFromIndex_Injected; };
    static ::System::Single GetInputWeightFromIndex_Injected(::UnityEngine::Playables::PlayableHandle* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETINPUTWEIGHTFROMINDEX_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Playables::PlayableHandle*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEHANDLE_GETINPUTWEIGHTFROMINDEX_INJECTED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayableHandle) == 0x10, "PlayableHandle size mismatch");
static_assert(offsetof(PlayableHandle, m_Handle) == 0x0, "PlayableHandle.m_Handle offset mismatch");
static_assert(offsetof(PlayableHandle, m_Version) == 0x8, "PlayableHandle.m_Version offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Playables
