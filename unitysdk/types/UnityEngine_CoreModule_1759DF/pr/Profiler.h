#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/an/AnyTuple2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/an/AnyTuple3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/an/AnyTuple4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/an/AnyType.h"

#define UNITYENGINE_PROFILING_PROFILER_GET_SUPPORTED_OFFSET UNITYSDK_OFFSET(0x215B7C20)
#define UNITYENGINE_PROFILING_PROFILER_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x215B7C30)
#define UNITYENGINE_PROFILING_PROFILER_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0x215B7C40)
#define UNITYENGINE_PROFILING_PROFILER_BEGINSAMPLE2_OFFSET UNITYSDK_OFFSET(0x215B7C50)
#define UNITYENGINE_PROFILING_PROFILER_BEGINSAMPLE3_OFFSET UNITYSDK_OFFSET(0x215B7CC0)
#define UNITYENGINE_PROFILING_PROFILER_BEGINSAMPLE4_OFFSET UNITYSDK_OFFSET(0x215B7D50)
#define UNITYENGINE_PROFILING_PROFILER_BEGINSAMPLEWITHTUPLE2IMPL_OFFSET UNITYSDK_OFFSET(0x215B7CB0)
#define UNITYENGINE_PROFILING_PROFILER_BEGINSAMPLEWITHTUPLE3IMPL_OFFSET UNITYSDK_OFFSET(0x215B7D40)
#define UNITYENGINE_PROFILING_PROFILER_BEGINSAMPLEWITHTUPLE4IMPL_OFFSET UNITYSDK_OFFSET(0x215B7DF0)
#define UNITYENGINE_PROFILING_PROFILER_GETRUNTIMEMEMORYSIZELONG_OFFSET UNITYSDK_OFFSET(0x215B7E30)
#define UNITYENGINE_PROFILING_PROFILER_GETRENDERERBATCHCALLS_OFFSET UNITYSDK_OFFSET(0x215B7E40)
#define UNITYENGINE_PROFILING_PROFILER_GETRENDERERVERTEXCOUNT_OFFSET UNITYSDK_OFFSET(0x215B7E50)
#define UNITYENGINE_PROFILING_PROFILER_GETWAITCLIENTTIME_OFFSET UNITYSDK_OFFSET(0x215B7E60)
#define UNITYENGINE_PROFILING_PROFILER_GETGFXTOTALBATCHCALLS_OFFSET UNITYSDK_OFFSET(0x215B7E70)
#define UNITYENGINE_PROFILING_PROFILER_GETGFXTOTALTRIANGLECOUNT_OFFSET UNITYSDK_OFFSET(0x215B7E80)
#define UNITYENGINE_PROFILING_PROFILER_STARTRUNTIMEPROFILER_OFFSET UNITYSDK_OFFSET(0x215B7E90)
#define UNITYENGINE_PROFILING_PROFILER_STOPRUNTIMEPROFILER_OFFSET UNITYSDK_OFFSET(0x215B7EA0)
#define UNITYENGINE_PROFILING_PROFILER_SETDEFAULTPSPROFILETYPE_OFFSET UNITYSDK_OFFSET(0x215B7EB0)
#define UNITYENGINE_PROFILING_PROFILER_SETFILTERLAYERS_OFFSET UNITYSDK_OFFSET(0x215B7EC0)
#define UNITYENGINE_PROFILING_PROFILER_INITVISRATIO_OFFSET UNITYSDK_OFFSET(0x215B7ED0)
#define UNITYENGINE_PROFILING_PROFILER_SETQUERYENABLE_OFFSET UNITYSDK_OFFSET(0x215B7EE0)
#define UNITYENGINE_PROFILING_PROFILER_GETVISIBLERATIO_OFFSET UNITYSDK_OFFSET(0x215B7EF0)
#define UNITYENGINE_PROFILING_PROFILER_GETMONOHEAPSIZELONG_OFFSET UNITYSDK_OFFSET(0x215B7F00)
#define UNITYENGINE_PROFILING_PROFILER_GETMONOUSEDSIZELONG_OFFSET UNITYSDK_OFFSET(0x215B7F10)
#define UNITYENGINE_PROFILING_PROFILER_GETTOTALALLOCATEDMEMORYLONG_OFFSET UNITYSDK_OFFSET(0x215B7F20)
#define UNITYENGINE_PROFILING_PROFILER_GETTOTALRESERVEDMEMORYLONG_OFFSET UNITYSDK_OFFSET(0x215B7F30)
#define UNITYENGINE_PROFILING_PROFILER_GETGFXTEXMEMORYINFO_OFFSET UNITYSDK_OFFSET(0x215B7F40)
#define UNITYENGINE_PROFILING_PROFILER_GETCURRENTTHREADNAME_OFFSET UNITYSDK_OFFSET(0x215B7F50)
#define UNITYENGINE_PROFILING_PROFILER_BEGINSAMPLEWITHTUPLE2IMPL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B7E00)
#define UNITYENGINE_PROFILING_PROFILER_BEGINSAMPLEWITHTUPLE3IMPL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B7E10)
#define UNITYENGINE_PROFILING_PROFILER_BEGINSAMPLEWITHTUPLE4IMPL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B7E20)

namespace UnityEngine::Profiling {
namespace offsets {
struct Profiler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4516u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_supported = 0x215B7C20u;
    static constexpr ::std::uintptr_t kRva_get_enabled = 0x215B7C30u;
    static constexpr ::std::uintptr_t kRva_set_enabled = 0x215B7C40u;
    static constexpr ::std::uintptr_t kRva_BeginSample2 = 0x215B7C50u;
    static constexpr ::std::uintptr_t kRva_BeginSample3 = 0x215B7CC0u;
    static constexpr ::std::uintptr_t kRva_BeginSample4 = 0x215B7D50u;
    static constexpr ::std::uintptr_t kRva_BeginSampleWithTuple2Impl = 0x215B7CB0u;
    static constexpr ::std::uintptr_t kRva_BeginSampleWithTuple3Impl = 0x215B7D40u;
    static constexpr ::std::uintptr_t kRva_BeginSampleWithTuple4Impl = 0x215B7DF0u;
    static constexpr ::std::uintptr_t kRva_GetRuntimeMemorySizeLong = 0x215B7E30u;
    static constexpr ::std::uintptr_t kRva_GetRendererBatchCalls = 0x215B7E40u;
    static constexpr ::std::uintptr_t kRva_GetRendererVertexCount = 0x215B7E50u;
    static constexpr ::std::uintptr_t kRva_GetWaitClientTime = 0x215B7E60u;
    static constexpr ::std::uintptr_t kRva_GetGfxTotalBatchCalls = 0x215B7E70u;
    static constexpr ::std::uintptr_t kRva_GetGfxTotalTriangleCount = 0x215B7E80u;
    static constexpr ::std::uintptr_t kRva_StartRuntimeProfiler = 0x215B7E90u;
    static constexpr ::std::uintptr_t kRva_StopRuntimeProfiler = 0x215B7EA0u;
    static constexpr ::std::uintptr_t kRva_SetDefaultPSProfileType = 0x215B7EB0u;
    static constexpr ::std::uintptr_t kRva_SetFilterLayers = 0x215B7EC0u;
    static constexpr ::std::uintptr_t kRva_InitVisRatio = 0x215B7ED0u;
    static constexpr ::std::uintptr_t kRva_SetQueryEnable = 0x215B7EE0u;
    static constexpr ::std::uintptr_t kRva_GetVisibleRatio = 0x215B7EF0u;
    static constexpr ::std::uintptr_t kRva_GetMonoHeapSizeLong = 0x215B7F00u;
    static constexpr ::std::uintptr_t kRva_GetMonoUsedSizeLong = 0x215B7F10u;
    static constexpr ::std::uintptr_t kRva_GetTotalAllocatedMemoryLong = 0x215B7F20u;
    static constexpr ::std::uintptr_t kRva_GetTotalReservedMemoryLong = 0x215B7F30u;
    static constexpr ::std::uintptr_t kRva_GetGfxTexMemoryInfo = 0x215B7F40u;
    static constexpr ::std::uintptr_t kRva_GetCurrentThreadName = 0x215B7F50u;
    static constexpr ::std::uintptr_t kRva_BeginSampleWithTuple2Impl_Injected = 0x215B7E00u;
    static constexpr ::std::uintptr_t kRva_BeginSampleWithTuple3Impl_Injected = 0x215B7E10u;
    static constexpr ::std::uintptr_t kRva_BeginSampleWithTuple4Impl_Injected = 0x215B7E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Profiler_TypeDefinitionIndex = 4516u;
#pragma pack(push, 1)
class Profiler : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_supported = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_supported { static constexpr ::std::uintptr_t rva = 0x215B7C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supported"; using Fn = Fn_get_supported; };
    static ::System::Boolean get_supported(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_PROFILER_GET_SUPPORTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_PROFILER_GET_SUPPORTED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_enabled = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_enabled { static constexpr ::std::uintptr_t rva = 0x215B7C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enabled"; using Fn = Fn_get_enabled; };
    static ::System::Boolean get_enabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_PROFILER_GET_ENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_PROFILER_GET_ENABLED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_enabled = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enabled { static constexpr ::std::uintptr_t rva = 0x215B7C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enabled"; using Fn = Fn_set_enabled; };
    static ::System::Void set_enabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_PROFILER_SET_ENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_PROFILER_SET_ENABLED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_BeginSample2 = ::System::Void (*)(::System::String*, ::UnityEngine::AnyType, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_BeginSample2 { static constexpr ::std::uintptr_t rva = 0x215B7C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginSample2"; using Fn = Fn_BeginSample2; };
    static ::System::Void BeginSample2(::System::String* a1, ::UnityEngine::AnyType a2, ::UnityEngine::Object* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_PROFILER_BEGINSAMPLE2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::UnityEngine::AnyType, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_PROFILER_BEGINSAMPLE2_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BeginSample3 = ::System::Void (*)(::System::String*, ::UnityEngine::AnyType, ::UnityEngine::AnyType, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_BeginSample3 { static constexpr ::std::uintptr_t rva = 0x215B7CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginSample3"; using Fn = Fn_BeginSample3; };
    static ::System::Void BeginSample3(::System::String* a1, ::UnityEngine::AnyType a2, ::UnityEngine::AnyType a3, ::UnityEngine::Object* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_PROFILER_BEGINSAMPLE3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::UnityEngine::AnyType, ::UnityEngine::AnyType, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_PROFILER_BEGINSAMPLE3_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BeginSample4 = ::System::Void (*)(::System::String*, ::UnityEngine::AnyType, ::UnityEngine::AnyType, ::UnityEngine::AnyType, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_BeginSample4 { static constexpr ::std::uintptr_t rva = 0x215B7D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginSample4"; using Fn = Fn_BeginSample4; };
    static ::System::Void BeginSample4(::System::String* a1, ::UnityEngine::AnyType a2, ::UnityEngine::AnyType a3, ::UnityEngine::AnyType a4, ::UnityEngine::Object* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_PROFILER_BEGINSAMPLE4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::UnityEngine::AnyType, ::UnityEngine::AnyType, ::UnityEngine::AnyType, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_PROFILER_BEGINSAMPLE4_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BeginSampleWithTuple2Impl = ::System::Void (*)(::UnityEngine::AnyTuple2, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_BeginSampleWithTuple2Impl { static constexpr ::std::uintptr_t rva = 0x215B7CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginSampleWithTuple2Impl"; using Fn = Fn_BeginSampleWithTuple2Impl; };
    static ::System::Void BeginSampleWithTuple2Impl(::UnityEngine::AnyTuple2 a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_PROFILER_BEGINSAMPLEWITHTUPLE2IMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::AnyTuple2, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_PROFILER_BEGINSAMPLEWITHTUPLE2IMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BeginSampleWithTuple3Impl = ::System::Void (*)(::UnityEngine::AnyTuple3, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_BeginSampleWithTuple3Impl { static constexpr ::std::uintptr_t rva = 0x215B7D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginSampleWithTuple3Impl"; using Fn = Fn_BeginSampleWithTuple3Impl; };
    static ::System::Void BeginSampleWithTuple3Impl(::UnityEngine::AnyTuple3 a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_PROFILER_BEGINSAMPLEWITHTUPLE3IMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::AnyTuple3, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_PROFILER_BEGINSAMPLEWITHTUPLE3IMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BeginSampleWithTuple4Impl = ::System::Void (*)(::UnityEngine::AnyTuple4, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_BeginSampleWithTuple4Impl { static constexpr ::std::uintptr_t rva = 0x215B7DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginSampleWithTuple4Impl"; using Fn = Fn_BeginSampleWithTuple4Impl; };
    static ::System::Void BeginSampleWithTuple4Impl(::UnityEngine::AnyTuple4 a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_PROFILER_BEGINSAMPLEWITHTUPLE4IMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::AnyTuple4, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_PROFILER_BEGINSAMPLEWITHTUPLE4IMPL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetRuntimeMemorySizeLong = ::System::Int64 (*)(::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_GetRuntimeMemorySizeLong { static constexpr ::std::uintptr_t rva = 0x215B7E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRuntimeMemorySizeLong"; using Fn = Fn_GetRuntimeMemorySizeLong; };
    static ::System::Int64 GetRuntimeMemorySizeLong(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_PROFILER_GETRUNTIMEMEMORYSIZELONG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_PROFILER_GETRUNTIMEMEMORYSIZELONG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRendererBatchCalls = ::System::Int32 (*)(::UnityEngine::Profiling::RendererType, const ::MethodInfo*);
    struct Hook_GetRendererBatchCalls { static constexpr ::std::uintptr_t rva = 0x215B7E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRendererBatchCalls"; using Fn = Fn_GetRendererBatchCalls; };
    static ::System::Int32 GetRendererBatchCalls(::UnityEngine::Profiling::RendererType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_PROFILER_GETRENDERERBATCHCALLS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Profiling::RendererType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_PROFILER_GETRENDERERBATCHCALLS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRendererVertexCount = ::System::Int32 (*)(::UnityEngine::Profiling::RendererType, const ::MethodInfo*);
    struct Hook_GetRendererVertexCount { static constexpr ::std::uintptr_t rva = 0x215B7E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRendererVertexCount"; using Fn = Fn_GetRendererVertexCount; };
    static ::System::Int32 GetRendererVertexCount(::UnityEngine::Profiling::RendererType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_PROFILER_GETRENDERERVERTEXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Profiling::RendererType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_PROFILER_GETRENDERERVERTEXCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetWaitClientTime = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetWaitClientTime { static constexpr ::std::uintptr_t rva = 0x215B7E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWaitClientTime"; using Fn = Fn_GetWaitClientTime; };
    static ::System::Single GetWaitClientTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_PROFILER_GETWAITCLIENTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_PROFILER_GETWAITCLIENTTIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetGfxTotalBatchCalls = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetGfxTotalBatchCalls { static constexpr ::std::uintptr_t rva = 0x215B7E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGfxTotalBatchCalls"; using Fn = Fn_GetGfxTotalBatchCalls; };
    static ::System::Int32 GetGfxTotalBatchCalls(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_PROFILER_GETGFXTOTALBATCHCALLS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_PROFILER_GETGFXTOTALBATCHCALLS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetGfxTotalTriangleCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetGfxTotalTriangleCount { static constexpr ::std::uintptr_t rva = 0x215B7E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGfxTotalTriangleCount"; using Fn = Fn_GetGfxTotalTriangleCount; };
    static ::System::Int32 GetGfxTotalTriangleCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_PROFILER_GETGFXTOTALTRIANGLECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_PROFILER_GETGFXTOTALTRIANGLECOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_StartRuntimeProfiler = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_StartRuntimeProfiler { static constexpr ::std::uintptr_t rva = 0x215B7E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartRuntimeProfiler"; using Fn = Fn_StartRuntimeProfiler; };
    static ::System::Void StartRuntimeProfiler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_PROFILER_STARTRUNTIMEPROFILER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_PROFILER_STARTRUNTIMEPROFILER_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_StopRuntimeProfiler = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_StopRuntimeProfiler { static constexpr ::std::uintptr_t rva = 0x215B7EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopRuntimeProfiler"; using Fn = Fn_StopRuntimeProfiler; };
    static ::System::Void StopRuntimeProfiler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_PROFILER_STOPRUNTIMEPROFILER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_PROFILER_STOPRUNTIMEPROFILER_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetDefaultPSProfileType = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_SetDefaultPSProfileType { static constexpr ::std::uintptr_t rva = 0x215B7EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDefaultPSProfileType"; using Fn = Fn_SetDefaultPSProfileType; };
    static ::System::Void SetDefaultPSProfileType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_PROFILER_SETDEFAULTPSPROFILETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_PROFILER_SETDEFAULTPSPROFILETYPE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetFilterLayers = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_SetFilterLayers { static constexpr ::std::uintptr_t rva = 0x215B7EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFilterLayers"; using Fn = Fn_SetFilterLayers; };
    static ::System::Void SetFilterLayers(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_PROFILER_SETFILTERLAYERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_PROFILER_SETFILTERLAYERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_InitVisRatio = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_InitVisRatio { static constexpr ::std::uintptr_t rva = 0x215B7ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitVisRatio"; using Fn = Fn_InitVisRatio; };
    static ::System::Void InitVisRatio(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_PROFILER_INITVISRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_PROFILER_INITVISRATIO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetQueryEnable = ::System::Void (*)(::System::UInt32, ::System::Boolean, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetQueryEnable { static constexpr ::std::uintptr_t rva = 0x215B7EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetQueryEnable"; using Fn = Fn_SetQueryEnable; };
    static ::System::Void SetQueryEnable(::System::UInt32 a1, ::System::Boolean a2, ::System::UInt32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_PROFILER_SETQUERYENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::Boolean, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_PROFILER_SETQUERYENABLE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetVisibleRatio = ::System::Single (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetVisibleRatio { static constexpr ::std::uintptr_t rva = 0x215B7EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVisibleRatio"; using Fn = Fn_GetVisibleRatio; };
    static ::System::Single GetVisibleRatio(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_PROFILER_GETVISIBLERATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_PROFILER_GETVISIBLERATIO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetMonoHeapSizeLong = ::System::Int64 (*)(const ::MethodInfo*);
    struct Hook_GetMonoHeapSizeLong { static constexpr ::std::uintptr_t rva = 0x215B7F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonoHeapSizeLong"; using Fn = Fn_GetMonoHeapSizeLong; };
    static ::System::Int64 GetMonoHeapSizeLong(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_PROFILER_GETMONOHEAPSIZELONG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_PROFILER_GETMONOHEAPSIZELONG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMonoUsedSizeLong = ::System::Int64 (*)(const ::MethodInfo*);
    struct Hook_GetMonoUsedSizeLong { static constexpr ::std::uintptr_t rva = 0x215B7F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonoUsedSizeLong"; using Fn = Fn_GetMonoUsedSizeLong; };
    static ::System::Int64 GetMonoUsedSizeLong(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_PROFILER_GETMONOUSEDSIZELONG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_PROFILER_GETMONOUSEDSIZELONG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetTotalAllocatedMemoryLong = ::System::Int64 (*)(const ::MethodInfo*);
    struct Hook_GetTotalAllocatedMemoryLong { static constexpr ::std::uintptr_t rva = 0x215B7F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalAllocatedMemoryLong"; using Fn = Fn_GetTotalAllocatedMemoryLong; };
    static ::System::Int64 GetTotalAllocatedMemoryLong(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_PROFILER_GETTOTALALLOCATEDMEMORYLONG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_PROFILER_GETTOTALALLOCATEDMEMORYLONG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetTotalReservedMemoryLong = ::System::Int64 (*)(const ::MethodInfo*);
    struct Hook_GetTotalReservedMemoryLong { static constexpr ::std::uintptr_t rva = 0x215B7F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalReservedMemoryLong"; using Fn = Fn_GetTotalReservedMemoryLong; };
    static ::System::Int64 GetTotalReservedMemoryLong(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_PROFILER_GETTOTALRESERVEDMEMORYLONG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_PROFILER_GETTOTALRESERVEDMEMORYLONG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetGfxTexMemoryInfo = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetGfxTexMemoryInfo { static constexpr ::std::uintptr_t rva = 0x215B7F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGfxTexMemoryInfo"; using Fn = Fn_GetGfxTexMemoryInfo; };
    static ::System::String* GetGfxTexMemoryInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_PROFILER_GETGFXTEXMEMORYINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_PROFILER_GETGFXTEXMEMORYINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCurrentThreadName = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetCurrentThreadName { static constexpr ::std::uintptr_t rva = 0x215B7F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentThreadName"; using Fn = Fn_GetCurrentThreadName; };
    static ::System::String* GetCurrentThreadName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_PROFILER_GETCURRENTTHREADNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_PROFILER_GETCURRENTTHREADNAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_BeginSampleWithTuple2Impl_Injected = ::System::Void (*)(::UnityEngine::AnyTuple2*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_BeginSampleWithTuple2Impl_Injected { static constexpr ::std::uintptr_t rva = 0x215B7E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginSampleWithTuple2Impl_Injected"; using Fn = Fn_BeginSampleWithTuple2Impl_Injected; };
    static ::System::Void BeginSampleWithTuple2Impl_Injected(::UnityEngine::AnyTuple2* a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_PROFILER_BEGINSAMPLEWITHTUPLE2IMPL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::AnyTuple2*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_PROFILER_BEGINSAMPLEWITHTUPLE2IMPL_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BeginSampleWithTuple3Impl_Injected = ::System::Void (*)(::UnityEngine::AnyTuple3*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_BeginSampleWithTuple3Impl_Injected { static constexpr ::std::uintptr_t rva = 0x215B7E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginSampleWithTuple3Impl_Injected"; using Fn = Fn_BeginSampleWithTuple3Impl_Injected; };
    static ::System::Void BeginSampleWithTuple3Impl_Injected(::UnityEngine::AnyTuple3* a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_PROFILER_BEGINSAMPLEWITHTUPLE3IMPL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::AnyTuple3*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_PROFILER_BEGINSAMPLEWITHTUPLE3IMPL_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BeginSampleWithTuple4Impl_Injected = ::System::Void (*)(::UnityEngine::AnyTuple4*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_BeginSampleWithTuple4Impl_Injected { static constexpr ::std::uintptr_t rva = 0x215B7E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginSampleWithTuple4Impl_Injected"; using Fn = Fn_BeginSampleWithTuple4Impl_Injected; };
    static ::System::Void BeginSampleWithTuple4Impl_Injected(::UnityEngine::AnyTuple4* a1, ::UnityEngine::Object* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROFILING_PROFILER_BEGINSAMPLEWITHTUPLE4IMPL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::AnyTuple4*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROFILING_PROFILER_BEGINSAMPLEWITHTUPLE4IMPL_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Profiler) == 0x10, "Profiler size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Profiling
