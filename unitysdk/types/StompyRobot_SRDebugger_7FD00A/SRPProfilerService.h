#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableRenderContext.h"

#define SRDEBUGGER_PROFILER_SRPPROFILERSERVICE_CTOR_OFFSET UNITYSDK_OFFSET(0x20EE8150)
#define SRDEBUGGER_PROFILER_SRPPROFILERSERVICE_GET_AVERAGEFRAMETIME_OFFSET UNITYSDK_OFFSET(0x20EE7AD0)
#define SRDEBUGGER_PROFILER_SRPPROFILERSERVICE_SET_AVERAGEFRAMETIME_OFFSET UNITYSDK_OFFSET(0x20EE7AE0)
#define SRDEBUGGER_PROFILER_SRPPROFILERSERVICE_GET_LASTFRAMETIME_OFFSET UNITYSDK_OFFSET(0x20EE7AF0)
#define SRDEBUGGER_PROFILER_SRPPROFILERSERVICE_SET_LASTFRAMETIME_OFFSET UNITYSDK_OFFSET(0x20EE7B00)
#define SRDEBUGGER_PROFILER_SRPPROFILERSERVICE_GET_FRAMEBUFFER_OFFSET UNITYSDK_OFFSET(0x20EE7B10)
#define SRDEBUGGER_PROFILER_SRPPROFILERSERVICE_AWAKE_OFFSET UNITYSDK_OFFSET(0x20EE7B20)
#define SRDEBUGGER_PROFILER_SRPPROFILERSERVICE_UPDATE_OFFSET UNITYSDK_OFFSET(0x20EE7D70)
#define SRDEBUGGER_PROFILER_SRPPROFILERSERVICE_ENDOFFRAMECOROUTINE_OFFSET UNITYSDK_OFFSET(0x20EE7D40)
#define SRDEBUGGER_PROFILER_SRPPROFILERSERVICE_PUSHFRAME_OFFSET UNITYSDK_OFFSET(0x20EE8080)
#define SRDEBUGGER_PROFILER_SRPPROFILERSERVICE_ONLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x20EE80D0)
#define SRDEBUGGER_PROFILER_SRPPROFILERSERVICE_RENDERPIPELINEONBEGINFRAMERENDERING_OFFSET UNITYSDK_OFFSET(0x20EE8110)
#define SRDEBUGGER_PROFILER_SRPPROFILERSERVICE_ENDFRAME_OFFSET UNITYSDK_OFFSET(0x20EE7F60)

namespace SRDebugger::Profiler {
namespace offsets {
struct SRPProfilerService_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39682u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AverageFrameTime_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_LastFrameTime_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField__frameBuffer = 0x50u;
    static constexpr ::std::size_t kField__lateUpdateListener = 0x58u;
    static constexpr ::std::size_t kField__updateDuration = 0x60u;
    static constexpr ::std::size_t kField__renderStartTime = 0x68u;
    static constexpr ::std::size_t kField__renderDuration = 0x70u;
    static constexpr ::std::size_t kField__stopwatch = 0x78u;
    static constexpr ::std::size_t kField_CachedWaitForEndOfFrame = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EE8150u;
    static constexpr ::std::uintptr_t kRva_get_AverageFrameTime = 0x20EE7AD0u;
    static constexpr int kSlot_get_AverageFrameTime = 11;
    static constexpr ::std::uintptr_t kRva_set_AverageFrameTime = 0x20EE7AE0u;
    static constexpr ::std::uintptr_t kRva_get_LastFrameTime = 0x20EE7AF0u;
    static constexpr int kSlot_get_LastFrameTime = 12;
    static constexpr ::std::uintptr_t kRva_set_LastFrameTime = 0x20EE7B00u;
    static constexpr ::std::uintptr_t kRva_get_FrameBuffer = 0x20EE7B10u;
    static constexpr int kSlot_get_FrameBuffer = 13;
    static constexpr ::std::uintptr_t kRva_Awake = 0x20EE7B20u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_Update = 0x20EE7D70u;
    static constexpr int kSlot_Update = 6;
    static constexpr ::std::uintptr_t kRva_EndOfFrameCoroutine = 0x20EE7D40u;
    static constexpr ::std::uintptr_t kRva_PushFrame = 0x20EE8080u;
    static constexpr ::std::uintptr_t kRva_OnLateUpdate = 0x20EE80D0u;
    static constexpr ::std::uintptr_t kRva_RenderPipelineOnBeginFrameRendering = 0x20EE8110u;
    static constexpr ::std::uintptr_t kRva_EndFrame = 0x20EE7F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRPProfilerService_TypeDefinitionIndex = 39682u;
#pragma pack(push, 1)
class SRPProfilerService : public ::Il2CppObject {
public:
    using m_EndOfFrameCoroutine_d_u_20 = ::SRDebugger::Profiler::SRPProfilerService__m_EndOfFrameCoroutine_d_u_20;
    ::std::uint8_t _pad_0x10[0x38];
    ::System::Single m_AverageFrameTime_k_u_BackingField; // 0x48
    ::System::Single m_LastFrameTime_k_u_BackingField; // 0x4C
    ::Il2CppObject* _frameBuffer; // 0x50
    ::SRDebugger::Profiler::ProfilerLateUpdateListener* _lateUpdateListener; // 0x58
    ::System::Double _updateDuration; // 0x60
    ::System::Double _renderStartTime; // 0x68
    ::System::Double _renderDuration; // 0x70
    ::System::Diagnostics::Stopwatch* _stopwatch; // 0x78
    ::UnityEngine::WaitForEndOfFrame* CachedWaitForEndOfFrame; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EE8150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_PROFILER_SRPPROFILERSERVICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_PROFILER_SRPPROFILERSERVICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AverageFrameTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AverageFrameTime { static constexpr ::std::uintptr_t rva = 0x20EE7AD0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_AverageFrameTime"; using Fn = Fn_get_AverageFrameTime; };
    ::System::Single get_AverageFrameTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_PROFILER_SRPPROFILERSERVICE_GET_AVERAGEFRAMETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_PROFILER_SRPPROFILERSERVICE_GET_AVERAGEFRAMETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_AverageFrameTime() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_AverageFrameTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_AverageFrameTime { static constexpr ::std::uintptr_t rva = 0x20EE7AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AverageFrameTime"; using Fn = Fn_set_AverageFrameTime; };
    ::System::Void set_AverageFrameTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_PROFILER_SRPPROFILERSERVICE_SET_AVERAGEFRAMETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_PROFILER_SRPPROFILERSERVICE_SET_AVERAGEFRAMETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastFrameTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastFrameTime { static constexpr ::std::uintptr_t rva = 0x20EE7AF0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_LastFrameTime"; using Fn = Fn_get_LastFrameTime; };
    ::System::Single get_LastFrameTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_PROFILER_SRPPROFILERSERVICE_GET_LASTFRAMETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_PROFILER_SRPPROFILERSERVICE_GET_LASTFRAMETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_LastFrameTime() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_LastFrameTime = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_LastFrameTime { static constexpr ::std::uintptr_t rva = 0x20EE7B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastFrameTime"; using Fn = Fn_set_LastFrameTime; };
    ::System::Void set_LastFrameTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_PROFILER_SRPPROFILERSERVICE_SET_LASTFRAMETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_PROFILER_SRPPROFILERSERVICE_SET_LASTFRAMETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FrameBuffer = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FrameBuffer { static constexpr ::std::uintptr_t rva = 0x20EE7B10u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_FrameBuffer"; using Fn = Fn_get_FrameBuffer; };
    ::Il2CppObject* get_FrameBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_PROFILER_SRPPROFILERSERVICE_GET_FRAMEBUFFER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_PROFILER_SRPPROFILERSERVICE_GET_FRAMEBUFFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_FrameBuffer() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x20EE7B20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_PROFILER_SRPPROFILERSERVICE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_PROFILER_SRPPROFILERSERVICE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20EE7D70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_PROFILER_SRPPROFILERSERVICE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_PROFILER_SRPPROFILERSERVICE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EndOfFrameCoroutine = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_EndOfFrameCoroutine { static constexpr ::std::uintptr_t rva = 0x20EE7D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndOfFrameCoroutine"; using Fn = Fn_EndOfFrameCoroutine; };
    ::System::Collections::IEnumerator* EndOfFrameCoroutine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_PROFILER_SRPPROFILERSERVICE_ENDOFFRAMECOROUTINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_PROFILER_SRPPROFILERSERVICE_ENDOFFRAMECOROUTINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PushFrame = ::System::Void (*)(void*, ::System::Double, ::System::Double, ::System::Double, const ::MethodInfo*);
    struct Hook_PushFrame { static constexpr ::std::uintptr_t rva = 0x20EE8080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushFrame"; using Fn = Fn_PushFrame; };
    ::System::Void PushFrame(::System::Double a1, ::System::Double a2, ::System::Double a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_PROFILER_SRPPROFILERSERVICE_PUSHFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, ::System::Double, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_PROFILER_SRPPROFILERSERVICE_PUSHFRAME_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnLateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLateUpdate { static constexpr ::std::uintptr_t rva = 0x20EE80D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLateUpdate"; using Fn = Fn_OnLateUpdate; };
    ::System::Void OnLateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_PROFILER_SRPPROFILERSERVICE_ONLATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_PROFILER_SRPPROFILERSERVICE_ONLATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RenderPipelineOnBeginFrameRendering = ::System::Void (*)(void*, ::UnityEngine::Rendering::ScriptableRenderContext, ::Il2CppArray<::UnityEngine::Camera*>*, const ::MethodInfo*);
    struct Hook_RenderPipelineOnBeginFrameRendering { static constexpr ::std::uintptr_t rva = 0x20EE8110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RenderPipelineOnBeginFrameRendering"; using Fn = Fn_RenderPipelineOnBeginFrameRendering; };
    ::System::Void RenderPipelineOnBeginFrameRendering(::UnityEngine::Rendering::ScriptableRenderContext a1, ::Il2CppArray<::UnityEngine::Camera*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_PROFILER_SRPPROFILERSERVICE_RENDERPIPELINEONBEGINFRAMERENDERING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::ScriptableRenderContext, ::Il2CppArray<::UnityEngine::Camera*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_PROFILER_SRPPROFILERSERVICE_RENDERPIPELINEONBEGINFRAMERENDERING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EndFrame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndFrame { static constexpr ::std::uintptr_t rva = 0x20EE7F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndFrame"; using Fn = Fn_EndFrame; };
    ::System::Void EndFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_PROFILER_SRPPROFILERSERVICE_ENDFRAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_PROFILER_SRPPROFILERSERVICE_ENDFRAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SRPProfilerService) == 0x88, "SRPProfilerService size mismatch");
static_assert(offsetof(SRPProfilerService, m_AverageFrameTime_k_u_BackingField) == 0x48, "SRPProfilerService.m_AverageFrameTime_k_u_BackingField offset mismatch");
static_assert(offsetof(SRPProfilerService, m_LastFrameTime_k_u_BackingField) == 0x4C, "SRPProfilerService.m_LastFrameTime_k_u_BackingField offset mismatch");
static_assert(offsetof(SRPProfilerService, _frameBuffer) == 0x50, "SRPProfilerService._frameBuffer offset mismatch");
static_assert(offsetof(SRPProfilerService, _lateUpdateListener) == 0x58, "SRPProfilerService._lateUpdateListener offset mismatch");
static_assert(offsetof(SRPProfilerService, _updateDuration) == 0x60, "SRPProfilerService._updateDuration offset mismatch");
static_assert(offsetof(SRPProfilerService, _renderStartTime) == 0x68, "SRPProfilerService._renderStartTime offset mismatch");
static_assert(offsetof(SRPProfilerService, _renderDuration) == 0x70, "SRPProfilerService._renderDuration offset mismatch");
static_assert(offsetof(SRPProfilerService, _stopwatch) == 0x78, "SRPProfilerService._stopwatch offset mismatch");
static_assert(offsetof(SRPProfilerService, CachedWaitForEndOfFrame) == 0x80, "SRPProfilerService.CachedWaitForEndOfFrame offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::Profiler
