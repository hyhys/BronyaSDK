#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETROOTPLAYABLE_OFFSET UNITYSDK_OFFSET(0x3F0E190)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETOUTPUT_OFFSET UNITYSDK_OFFSET(0x3F0E1D0)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_BATCHEVALUATEGRAPH_OFFSET UNITYSDK_OFFSET(0x215B46A0)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_CREATE_OFFSET UNITYSDK_OFFSET(0x215B46F0)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_DESTROY_OFFSET UNITYSDK_OFFSET(0x3F0E250)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_ISVALID_OFFSET UNITYSDK_OFFSET(0x3F0E260)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_ISPLAYING_OFFSET UNITYSDK_OFFSET(0x3F0E270)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_ISDONE_OFFSET UNITYSDK_OFFSET(0x3F0E280)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_PLAY_OFFSET UNITYSDK_OFFSET(0x3F0E290)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_STOP_OFFSET UNITYSDK_OFFSET(0x3F0E2A0)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_EVALUATE_OFFSET UNITYSDK_OFFSET(0x3F0E2B0)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_BATCHEVALUATEGRAPHINTERNAL_OFFSET UNITYSDK_OFFSET(0x215B46E0)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_SETTIMEUPDATEMODE_OFFSET UNITYSDK_OFFSET(0x3F0E2C0)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETRESOLVER_OFFSET UNITYSDK_OFFSET(0x3F0E2D0)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETPLAYABLECOUNT_OFFSET UNITYSDK_OFFSET(0x3F0E2E0)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETROOTPLAYABLECOUNT_OFFSET UNITYSDK_OFFSET(0x3F0E2F0)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETOUTPUTCOUNT_OFFSET UNITYSDK_OFFSET(0x3F0E300)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_CREATEPLAYABLEHANDLE_OFFSET UNITYSDK_OFFSET(0x3F0E310)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_CREATESCRIPTOUTPUTINTERNAL_OFFSET UNITYSDK_OFFSET(0x3F0E340)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETROOTPLAYABLEINTERNAL_OFFSET UNITYSDK_OFFSET(0x3F0E190)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETOUTPUTINTERNAL_OFFSET UNITYSDK_OFFSET(0x3F0E350)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_CONNECTINTERNAL_OFFSET UNITYSDK_OFFSET(0x3F0E360)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_DISCONNECTINTERNAL_OFFSET UNITYSDK_OFFSET(0x3094100)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_DESTROYPLAYABLEINTERNAL_OFFSET UNITYSDK_OFFSET(0x30940D0)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_CREATE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B4730)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_DESTROY_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B4750)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_ISVALID_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B4770)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_ISPLAYING_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B4790)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_ISDONE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B47B0)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_PLAY_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B47D0)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_STOP_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B47F0)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_EVALUATE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B4810)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_SETTIMEUPDATEMODE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B4830)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETRESOLVER_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B4850)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETPLAYABLECOUNT_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B4870)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETROOTPLAYABLECOUNT_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B4890)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETOUTPUTCOUNT_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B48B0)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_CREATEPLAYABLEHANDLE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B48C0)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_CREATESCRIPTOUTPUTINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B48E0)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETROOTPLAYABLEINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B48F0)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETOUTPUTINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B4900)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_CONNECTINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B4920)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_DISCONNECTINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B4940)
#define UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_DESTROYPLAYABLEINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B4960)

namespace UnityEngine::Playables {
namespace offsets {
struct PlayableGraph_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4937u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Handle = 0x0u;
    static constexpr ::std::size_t kField_m_Version = 0x8u;
    static constexpr ::std::uintptr_t kRva_GetRootPlayable = 0x3F0E190u;
    static constexpr ::std::uintptr_t kRva_GetOutput = 0x3F0E1D0u;
    static constexpr ::std::uintptr_t kRva_BatchEvaluateGraph = 0x215B46A0u;
    static constexpr ::std::uintptr_t kRva_Create = 0x215B46F0u;
    static constexpr ::std::uintptr_t kRva_Destroy = 0x3F0E250u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0x3F0E260u;
    static constexpr ::std::uintptr_t kRva_IsPlaying = 0x3F0E270u;
    static constexpr ::std::uintptr_t kRva_IsDone = 0x3F0E280u;
    static constexpr ::std::uintptr_t kRva_Play = 0x3F0E290u;
    static constexpr ::std::uintptr_t kRva_Stop = 0x3F0E2A0u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0x3F0E2B0u;
    static constexpr ::std::uintptr_t kRva_BatchEvaluateGraphInternal = 0x215B46E0u;
    static constexpr ::std::uintptr_t kRva_SetTimeUpdateMode = 0x3F0E2C0u;
    static constexpr ::std::uintptr_t kRva_GetResolver = 0x3F0E2D0u;
    static constexpr ::std::uintptr_t kRva_GetPlayableCount = 0x3F0E2E0u;
    static constexpr ::std::uintptr_t kRva_GetRootPlayableCount = 0x3F0E2F0u;
    static constexpr ::std::uintptr_t kRva_GetOutputCount = 0x3F0E300u;
    static constexpr ::std::uintptr_t kRva_CreatePlayableHandle = 0x3F0E310u;
    static constexpr ::std::uintptr_t kRva_CreateScriptOutputInternal = 0x3F0E340u;
    static constexpr ::std::uintptr_t kRva_GetRootPlayableInternal = 0x3F0E190u;
    static constexpr ::std::uintptr_t kRva_GetOutputInternal = 0x3F0E350u;
    static constexpr ::std::uintptr_t kRva_ConnectInternal = 0x3F0E360u;
    static constexpr ::std::uintptr_t kRva_DisconnectInternal = 0x3094100u;
    static constexpr ::std::uintptr_t kRva_DestroyPlayableInternal = 0x30940D0u;
    static constexpr ::std::uintptr_t kRva_Create_Injected = 0x215B4730u;
    static constexpr ::std::uintptr_t kRva_Destroy_Injected = 0x215B4750u;
    static constexpr ::std::uintptr_t kRva_IsValid_Injected = 0x215B4770u;
    static constexpr ::std::uintptr_t kRva_IsPlaying_Injected = 0x215B4790u;
    static constexpr ::std::uintptr_t kRva_IsDone_Injected = 0x215B47B0u;
    static constexpr ::std::uintptr_t kRva_Play_Injected = 0x215B47D0u;
    static constexpr ::std::uintptr_t kRva_Stop_Injected = 0x215B47F0u;
    static constexpr ::std::uintptr_t kRva_Evaluate_Injected = 0x215B4810u;
    static constexpr ::std::uintptr_t kRva_SetTimeUpdateMode_Injected = 0x215B4830u;
    static constexpr ::std::uintptr_t kRva_GetResolver_Injected = 0x215B4850u;
    static constexpr ::std::uintptr_t kRva_GetPlayableCount_Injected = 0x215B4870u;
    static constexpr ::std::uintptr_t kRva_GetRootPlayableCount_Injected = 0x215B4890u;
    static constexpr ::std::uintptr_t kRva_GetOutputCount_Injected = 0x215B48B0u;
    static constexpr ::std::uintptr_t kRva_CreatePlayableHandle_Injected = 0x215B48C0u;
    static constexpr ::std::uintptr_t kRva_CreateScriptOutputInternal_Injected = 0x215B48E0u;
    static constexpr ::std::uintptr_t kRva_GetRootPlayableInternal_Injected = 0x215B48F0u;
    static constexpr ::std::uintptr_t kRva_GetOutputInternal_Injected = 0x215B4900u;
    static constexpr ::std::uintptr_t kRva_ConnectInternal_Injected = 0x215B4920u;
    static constexpr ::std::uintptr_t kRva_DisconnectInternal_Injected = 0x215B4940u;
    static constexpr ::std::uintptr_t kRva_DestroyPlayableInternal_Injected = 0x215B4960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayableGraph_TypeDefinitionIndex = 4937u;
#pragma pack(push, 1)
struct PlayableGraph {
    ::System::IntPtr m_Handle; // 0x0
    ::System::UInt32 m_Version; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    struct Hook_GetRootPlayable { static constexpr ::std::uintptr_t rva = 0x3F0E190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRootPlayable"; };
    template <typename _SdkRet = ::UnityEngine::Playables::Playable>
    _SdkRet GetRootPlayable(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETROOTPLAYABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETROOTPLAYABLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_GetOutput { static constexpr ::std::uintptr_t rva = 0x3F0E1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOutput"; };
    template <typename _SdkRet = ::UnityEngine::Playables::PlayableOutput>
    _SdkRet GetOutput(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETOUTPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETOUTPUT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BatchEvaluateGraph = ::System::Void (*)(::Il2CppObject*, ::System::Single, const ::MethodInfo*);
    struct Hook_BatchEvaluateGraph { static constexpr ::std::uintptr_t rva = 0x215B46A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BatchEvaluateGraph"; using Fn = Fn_BatchEvaluateGraph; };
    static ::System::Void BatchEvaluateGraph(::Il2CppObject* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_BATCHEVALUATEGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_BATCHEVALUATEGRAPH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Create = ::UnityEngine::Playables::PlayableGraph (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x215B46F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::UnityEngine::Playables::PlayableGraph Create(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Playables::PlayableGraph (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Destroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Destroy { static constexpr ::std::uintptr_t rva = 0x3F0E250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Destroy"; using Fn = Fn_Destroy; };
    ::System::Void Destroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_DESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0x3F0E260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    ::System::Boolean IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPlaying = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPlaying { static constexpr ::std::uintptr_t rva = 0x3F0E270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPlaying"; using Fn = Fn_IsPlaying; };
    ::System::Boolean IsPlaying(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_ISPLAYING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_ISPLAYING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsDone = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsDone { static constexpr ::std::uintptr_t rva = 0x3F0E280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDone"; using Fn = Fn_IsDone; };
    ::System::Boolean IsDone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_ISDONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_ISDONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0x3F0E290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_PLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x3F0E2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0x3F0E2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Void Evaluate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_EVALUATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_EVALUATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BatchEvaluateGraphInternal = ::System::Void (*)(::System::Array*, ::System::Single, const ::MethodInfo*);
    struct Hook_BatchEvaluateGraphInternal { static constexpr ::std::uintptr_t rva = 0x215B46E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BatchEvaluateGraphInternal"; using Fn = Fn_BatchEvaluateGraphInternal; };
    static ::System::Void BatchEvaluateGraphInternal(::System::Array* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_BATCHEVALUATEGRAPHINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Array*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_BATCHEVALUATEGRAPHINTERNAL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetTimeUpdateMode = ::System::Void (*)(void*, ::UnityEngine::Playables::DirectorUpdateMode, const ::MethodInfo*);
    struct Hook_SetTimeUpdateMode { static constexpr ::std::uintptr_t rva = 0x3F0E2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTimeUpdateMode"; using Fn = Fn_SetTimeUpdateMode; };
    ::System::Void SetTimeUpdateMode(::UnityEngine::Playables::DirectorUpdateMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_SETTIMEUPDATEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Playables::DirectorUpdateMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_SETTIMEUPDATEMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetResolver = ::UnityEngine::IExposedPropertyTable* (*)(void*, const ::MethodInfo*);
    struct Hook_GetResolver { static constexpr ::std::uintptr_t rva = 0x3F0E2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResolver"; using Fn = Fn_GetResolver; };
    ::UnityEngine::IExposedPropertyTable* GetResolver(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETRESOLVER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::IExposedPropertyTable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETRESOLVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPlayableCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetPlayableCount { static constexpr ::std::uintptr_t rva = 0x3F0E2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayableCount"; using Fn = Fn_GetPlayableCount; };
    ::System::Int32 GetPlayableCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETPLAYABLECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETPLAYABLECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRootPlayableCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRootPlayableCount { static constexpr ::std::uintptr_t rva = 0x3F0E2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRootPlayableCount"; using Fn = Fn_GetRootPlayableCount; };
    ::System::Int32 GetRootPlayableCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETROOTPLAYABLECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETROOTPLAYABLECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOutputCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetOutputCount { static constexpr ::std::uintptr_t rva = 0x3F0E300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOutputCount"; using Fn = Fn_GetOutputCount; };
    ::System::Int32 GetOutputCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETOUTPUTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETOUTPUTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_CreatePlayableHandle { static constexpr ::std::uintptr_t rva = 0x3F0E310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePlayableHandle"; };
    template <typename _SdkRet = ::UnityEngine::Playables::PlayableHandle>
    _SdkRet CreatePlayableHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_CREATEPLAYABLEHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_CREATEPLAYABLEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateScriptOutputInternal = ::System::Boolean (*)(void*, ::System::String*, ::UnityEngine::Playables::PlayableOutputHandle*, const ::MethodInfo*);
    struct Hook_CreateScriptOutputInternal { static constexpr ::std::uintptr_t rva = 0x3F0E340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateScriptOutputInternal"; using Fn = Fn_CreateScriptOutputInternal; };
    ::System::Boolean CreateScriptOutputInternal(::System::String* a1, ::UnityEngine::Playables::PlayableOutputHandle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_CREATESCRIPTOUTPUTINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::UnityEngine::Playables::PlayableOutputHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_CREATESCRIPTOUTPUTINTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    struct Hook_GetRootPlayableInternal { static constexpr ::std::uintptr_t rva = 0x3F0E190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRootPlayableInternal"; };
    template <typename _SdkRet = ::UnityEngine::Playables::PlayableHandle>
    _SdkRet GetRootPlayableInternal(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETROOTPLAYABLEINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETROOTPLAYABLEINTERNAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOutputInternal = ::System::Boolean (*)(void*, ::System::Int32, ::UnityEngine::Playables::PlayableOutputHandle*, const ::MethodInfo*);
    struct Hook_GetOutputInternal { static constexpr ::std::uintptr_t rva = 0x3F0E350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOutputInternal"; using Fn = Fn_GetOutputInternal; };
    ::System::Boolean GetOutputInternal(::System::Int32 a1, ::UnityEngine::Playables::PlayableOutputHandle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETOUTPUTINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::UnityEngine::Playables::PlayableOutputHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETOUTPUTINTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    struct Hook_ConnectInternal { static constexpr ::std::uintptr_t rva = 0x3F0E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConnectInternal"; };
    template <typename _SdkP0 = ::UnityEngine::Playables::PlayableHandle, typename _SdkP2 = ::UnityEngine::Playables::PlayableHandle>
    ::System::Boolean ConnectInternal(_SdkP0 a1, ::System::Int32 a2, _SdkP2 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_CONNECTINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, _SdkP0, ::System::Int32, _SdkP2, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_CONNECTINTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    struct Hook_DisconnectInternal { static constexpr ::std::uintptr_t rva = 0x3094100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisconnectInternal"; };
    template <typename _SdkP0 = ::UnityEngine::Playables::PlayableHandle>
    ::System::Void DisconnectInternal(_SdkP0 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_DISCONNECTINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, _SdkP0, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_DISCONNECTINTERNAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    struct Hook_DestroyPlayableInternal { static constexpr ::std::uintptr_t rva = 0x30940D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyPlayableInternal"; };
    template <typename _SdkP0 = ::UnityEngine::Playables::PlayableHandle>
    ::System::Void DestroyPlayableInternal(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_DESTROYPLAYABLEINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, _SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_DESTROYPLAYABLEINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create_Injected = ::System::Void (*)(::System::String*, ::UnityEngine::Playables::PlayableGraph*, const ::MethodInfo*);
    struct Hook_Create_Injected { static constexpr ::std::uintptr_t rva = 0x215B4730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create_Injected"; using Fn = Fn_Create_Injected; };
    static ::System::Void Create_Injected(::System::String* a1, ::UnityEngine::Playables::PlayableGraph* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_CREATE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::UnityEngine::Playables::PlayableGraph*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_CREATE_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Destroy_Injected = ::System::Void (*)(::UnityEngine::Playables::PlayableGraph*, const ::MethodInfo*);
    struct Hook_Destroy_Injected { static constexpr ::std::uintptr_t rva = 0x215B4750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Destroy_Injected"; using Fn = Fn_Destroy_Injected; };
    static ::System::Void Destroy_Injected(::UnityEngine::Playables::PlayableGraph* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_DESTROY_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableGraph*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_DESTROY_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsValid_Injected = ::System::Boolean (*)(::UnityEngine::Playables::PlayableGraph*, const ::MethodInfo*);
    struct Hook_IsValid_Injected { static constexpr ::std::uintptr_t rva = 0x215B4770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValid_Injected"; using Fn = Fn_IsValid_Injected; };
    static ::System::Boolean IsValid_Injected(::UnityEngine::Playables::PlayableGraph* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_ISVALID_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Playables::PlayableGraph*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_ISVALID_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPlaying_Injected = ::System::Boolean (*)(::UnityEngine::Playables::PlayableGraph*, const ::MethodInfo*);
    struct Hook_IsPlaying_Injected { static constexpr ::std::uintptr_t rva = 0x215B4790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPlaying_Injected"; using Fn = Fn_IsPlaying_Injected; };
    static ::System::Boolean IsPlaying_Injected(::UnityEngine::Playables::PlayableGraph* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_ISPLAYING_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Playables::PlayableGraph*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_ISPLAYING_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsDone_Injected = ::System::Boolean (*)(::UnityEngine::Playables::PlayableGraph*, const ::MethodInfo*);
    struct Hook_IsDone_Injected { static constexpr ::std::uintptr_t rva = 0x215B47B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDone_Injected"; using Fn = Fn_IsDone_Injected; };
    static ::System::Boolean IsDone_Injected(::UnityEngine::Playables::PlayableGraph* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_ISDONE_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Playables::PlayableGraph*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_ISDONE_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Play_Injected = ::System::Void (*)(::UnityEngine::Playables::PlayableGraph*, const ::MethodInfo*);
    struct Hook_Play_Injected { static constexpr ::std::uintptr_t rva = 0x215B47D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play_Injected"; using Fn = Fn_Play_Injected; };
    static ::System::Void Play_Injected(::UnityEngine::Playables::PlayableGraph* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_PLAY_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableGraph*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_PLAY_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Stop_Injected = ::System::Void (*)(::UnityEngine::Playables::PlayableGraph*, const ::MethodInfo*);
    struct Hook_Stop_Injected { static constexpr ::std::uintptr_t rva = 0x215B47F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop_Injected"; using Fn = Fn_Stop_Injected; };
    static ::System::Void Stop_Injected(::UnityEngine::Playables::PlayableGraph* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_STOP_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableGraph*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_STOP_INJECTED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Evaluate_Injected = ::System::Void (*)(::UnityEngine::Playables::PlayableGraph*, ::System::Single, const ::MethodInfo*);
    struct Hook_Evaluate_Injected { static constexpr ::std::uintptr_t rva = 0x215B4810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Evaluate_Injected"; using Fn = Fn_Evaluate_Injected; };
    static ::System::Void Evaluate_Injected(::UnityEngine::Playables::PlayableGraph* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_EVALUATE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableGraph*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_EVALUATE_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetTimeUpdateMode_Injected = ::System::Void (*)(::UnityEngine::Playables::PlayableGraph*, ::UnityEngine::Playables::DirectorUpdateMode, const ::MethodInfo*);
    struct Hook_SetTimeUpdateMode_Injected { static constexpr ::std::uintptr_t rva = 0x215B4830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTimeUpdateMode_Injected"; using Fn = Fn_SetTimeUpdateMode_Injected; };
    static ::System::Void SetTimeUpdateMode_Injected(::UnityEngine::Playables::PlayableGraph* a1, ::UnityEngine::Playables::DirectorUpdateMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_SETTIMEUPDATEMODE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableGraph*, ::UnityEngine::Playables::DirectorUpdateMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_SETTIMEUPDATEMODE_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetResolver_Injected = ::UnityEngine::IExposedPropertyTable* (*)(::UnityEngine::Playables::PlayableGraph*, const ::MethodInfo*);
    struct Hook_GetResolver_Injected { static constexpr ::std::uintptr_t rva = 0x215B4850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResolver_Injected"; using Fn = Fn_GetResolver_Injected; };
    static ::UnityEngine::IExposedPropertyTable* GetResolver_Injected(::UnityEngine::Playables::PlayableGraph* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETRESOLVER_INJECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::IExposedPropertyTable* (*)(::UnityEngine::Playables::PlayableGraph*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETRESOLVER_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPlayableCount_Injected = ::System::Int32 (*)(::UnityEngine::Playables::PlayableGraph*, const ::MethodInfo*);
    struct Hook_GetPlayableCount_Injected { static constexpr ::std::uintptr_t rva = 0x215B4870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayableCount_Injected"; using Fn = Fn_GetPlayableCount_Injected; };
    static ::System::Int32 GetPlayableCount_Injected(::UnityEngine::Playables::PlayableGraph* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETPLAYABLECOUNT_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Playables::PlayableGraph*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETPLAYABLECOUNT_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRootPlayableCount_Injected = ::System::Int32 (*)(::UnityEngine::Playables::PlayableGraph*, const ::MethodInfo*);
    struct Hook_GetRootPlayableCount_Injected { static constexpr ::std::uintptr_t rva = 0x215B4890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRootPlayableCount_Injected"; using Fn = Fn_GetRootPlayableCount_Injected; };
    static ::System::Int32 GetRootPlayableCount_Injected(::UnityEngine::Playables::PlayableGraph* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETROOTPLAYABLECOUNT_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Playables::PlayableGraph*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETROOTPLAYABLECOUNT_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetOutputCount_Injected = ::System::Int32 (*)(::UnityEngine::Playables::PlayableGraph*, const ::MethodInfo*);
    struct Hook_GetOutputCount_Injected { static constexpr ::std::uintptr_t rva = 0x215B48B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOutputCount_Injected"; using Fn = Fn_GetOutputCount_Injected; };
    static ::System::Int32 GetOutputCount_Injected(::UnityEngine::Playables::PlayableGraph* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETOUTPUTCOUNT_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Playables::PlayableGraph*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETOUTPUTCOUNT_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreatePlayableHandle_Injected = ::System::Void (*)(::UnityEngine::Playables::PlayableGraph*, ::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*);
    struct Hook_CreatePlayableHandle_Injected { static constexpr ::std::uintptr_t rva = 0x215B48C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePlayableHandle_Injected"; using Fn = Fn_CreatePlayableHandle_Injected; };
    static ::System::Void CreatePlayableHandle_Injected(::UnityEngine::Playables::PlayableGraph* a1, ::UnityEngine::Playables::PlayableHandle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_CREATEPLAYABLEHANDLE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableGraph*, ::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_CREATEPLAYABLEHANDLE_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateScriptOutputInternal_Injected = ::System::Boolean (*)(::UnityEngine::Playables::PlayableGraph*, ::System::String*, ::UnityEngine::Playables::PlayableOutputHandle*, const ::MethodInfo*);
    struct Hook_CreateScriptOutputInternal_Injected { static constexpr ::std::uintptr_t rva = 0x215B48E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateScriptOutputInternal_Injected"; using Fn = Fn_CreateScriptOutputInternal_Injected; };
    static ::System::Boolean CreateScriptOutputInternal_Injected(::UnityEngine::Playables::PlayableGraph* a1, ::System::String* a2, ::UnityEngine::Playables::PlayableOutputHandle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_CREATESCRIPTOUTPUTINTERNAL_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Playables::PlayableGraph*, ::System::String*, ::UnityEngine::Playables::PlayableOutputHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_CREATESCRIPTOUTPUTINTERNAL_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetRootPlayableInternal_Injected = ::System::Void (*)(::UnityEngine::Playables::PlayableGraph*, ::System::Int32, ::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*);
    struct Hook_GetRootPlayableInternal_Injected { static constexpr ::std::uintptr_t rva = 0x215B48F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRootPlayableInternal_Injected"; using Fn = Fn_GetRootPlayableInternal_Injected; };
    static ::System::Void GetRootPlayableInternal_Injected(::UnityEngine::Playables::PlayableGraph* a1, ::System::Int32 a2, ::UnityEngine::Playables::PlayableHandle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETROOTPLAYABLEINTERNAL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableGraph*, ::System::Int32, ::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETROOTPLAYABLEINTERNAL_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetOutputInternal_Injected = ::System::Boolean (*)(::UnityEngine::Playables::PlayableGraph*, ::System::Int32, ::UnityEngine::Playables::PlayableOutputHandle*, const ::MethodInfo*);
    struct Hook_GetOutputInternal_Injected { static constexpr ::std::uintptr_t rva = 0x215B4900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOutputInternal_Injected"; using Fn = Fn_GetOutputInternal_Injected; };
    static ::System::Boolean GetOutputInternal_Injected(::UnityEngine::Playables::PlayableGraph* a1, ::System::Int32 a2, ::UnityEngine::Playables::PlayableOutputHandle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETOUTPUTINTERNAL_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Playables::PlayableGraph*, ::System::Int32, ::UnityEngine::Playables::PlayableOutputHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_GETOUTPUTINTERNAL_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ConnectInternal_Injected = ::System::Boolean (*)(::UnityEngine::Playables::PlayableGraph*, ::UnityEngine::Playables::PlayableHandle*, ::System::Int32, ::UnityEngine::Playables::PlayableHandle*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ConnectInternal_Injected { static constexpr ::std::uintptr_t rva = 0x215B4920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConnectInternal_Injected"; using Fn = Fn_ConnectInternal_Injected; };
    static ::System::Boolean ConnectInternal_Injected(::UnityEngine::Playables::PlayableGraph* a1, ::UnityEngine::Playables::PlayableHandle* a2, ::System::Int32 a3, ::UnityEngine::Playables::PlayableHandle* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_CONNECTINTERNAL_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Playables::PlayableGraph*, ::UnityEngine::Playables::PlayableHandle*, ::System::Int32, ::UnityEngine::Playables::PlayableHandle*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_CONNECTINTERNAL_INJECTED_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_DisconnectInternal_Injected = ::System::Void (*)(::UnityEngine::Playables::PlayableGraph*, ::UnityEngine::Playables::PlayableHandle*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DisconnectInternal_Injected { static constexpr ::std::uintptr_t rva = 0x215B4940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisconnectInternal_Injected"; using Fn = Fn_DisconnectInternal_Injected; };
    static ::System::Void DisconnectInternal_Injected(::UnityEngine::Playables::PlayableGraph* a1, ::UnityEngine::Playables::PlayableHandle* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_DISCONNECTINTERNAL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableGraph*, ::UnityEngine::Playables::PlayableHandle*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_DISCONNECTINTERNAL_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DestroyPlayableInternal_Injected = ::System::Void (*)(::UnityEngine::Playables::PlayableGraph*, ::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*);
    struct Hook_DestroyPlayableInternal_Injected { static constexpr ::std::uintptr_t rva = 0x215B4960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyPlayableInternal_Injected"; using Fn = Fn_DestroyPlayableInternal_Injected; };
    static ::System::Void DestroyPlayableInternal_Injected(::UnityEngine::Playables::PlayableGraph* a1, ::UnityEngine::Playables::PlayableHandle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_DESTROYPLAYABLEINTERNAL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Playables::PlayableGraph*, ::UnityEngine::Playables::PlayableHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PLAYABLES_PLAYABLEGRAPH_DESTROYPLAYABLEINTERNAL_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayableGraph) == 0x10, "PlayableGraph size mismatch");
static_assert(offsetof(PlayableGraph, m_Handle) == 0x0, "PlayableGraph.m_Handle offset mismatch");
static_assert(offsetof(PlayableGraph, m_Version) == 0x8, "PlayableGraph.m_Version offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Playables
