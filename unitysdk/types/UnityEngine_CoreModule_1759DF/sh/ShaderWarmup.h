#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sh/ShaderKeywordSet.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sh/ShaderWarmupSetup.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/wa/WarmupPipelineState.h"

#define UNITYENGINE_EXPERIMENTAL_RENDERING_SHADERWARMUP_WARMUPSHADERPASS_OFFSET UNITYSDK_OFFSET(0x215942F0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_SHADERWARMUP_WARMUPPSO_OFFSET UNITYSDK_OFFSET(0x21594320)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_SHADERWARMUP_BEGINPSOWARMUP_OFFSET UNITYSDK_OFFSET(0x21594340)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_SHADERWARMUP_ENDPSOWARMUP_OFFSET UNITYSDK_OFFSET(0x21594350)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_SHADERWARMUP_BEGINPSOWARMUPQUALITYSET_OFFSET UNITYSDK_OFFSET(0x21594360)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_SHADERWARMUP_ENDPSOWARMUPQUALITYSET_OFFSET UNITYSDK_OFFSET(0x21594370)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_SHADERWARMUP_PSOWARMUPASYNCSAVERUNNING_OFFSET UNITYSDK_OFFSET(0x21594380)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_SHADERWARMUP_GETPSOCACHEFILESIZE_OFFSET UNITYSDK_OFFSET(0x21594390)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_SHADERWARMUP_SWAPPIPELINECACHEMEMORYPAGE_OFFSET UNITYSDK_OFFSET(0x215943A0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_SHADERWARMUP_WARMUPSHADERPASS_INJECTED_OFFSET UNITYSDK_OFFSET(0x21594310)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_SHADERWARMUP_WARMUPPSO_INJECTED_OFFSET UNITYSDK_OFFSET(0x21594330)

namespace UnityEngine::Experimental::Rendering {
namespace offsets {
struct ShaderWarmup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4965u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_WarmupShaderPass = 0x215942F0u;
    static constexpr ::std::uintptr_t kRva_WarmupPSO = 0x21594320u;
    static constexpr ::std::uintptr_t kRva_BeginPSOWarmup = 0x21594340u;
    static constexpr ::std::uintptr_t kRva_EndPSOWarmup = 0x21594350u;
    static constexpr ::std::uintptr_t kRva_BeginPSOWarmupQualitySet = 0x21594360u;
    static constexpr ::std::uintptr_t kRva_EndPSOWarmupQualitySet = 0x21594370u;
    static constexpr ::std::uintptr_t kRva_PSOWarmupAsyncSaveRunning = 0x21594380u;
    static constexpr ::std::uintptr_t kRva_GetPSOCacheFileSize = 0x21594390u;
    static constexpr ::std::uintptr_t kRva_SwapPipelineCacheMemoryPage = 0x215943A0u;
    static constexpr ::std::uintptr_t kRva_WarmupShaderPass_Injected = 0x21594310u;
    static constexpr ::std::uintptr_t kRva_WarmupPSO_Injected = 0x21594330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShaderWarmup_TypeDefinitionIndex = 4965u;
#pragma pack(push, 1)
class ShaderWarmup : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_WarmupShaderPass = ::System::Void (*)(::UnityEngine::Shader*, ::System::Int32, ::UnityEngine::Rendering::ShaderKeywordSet, ::UnityEngine::Experimental::Rendering::ShaderWarmupSetup, const ::MethodInfo*);
    struct Hook_WarmupShaderPass { static constexpr ::std::uintptr_t rva = 0x215942F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WarmupShaderPass"; using Fn = Fn_WarmupShaderPass; };
    static ::System::Void WarmupShaderPass(::UnityEngine::Shader* a1, ::System::Int32 a2, ::UnityEngine::Rendering::ShaderKeywordSet a3, ::UnityEngine::Experimental::Rendering::ShaderWarmupSetup a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_SHADERWARMUP_WARMUPSHADERPASS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Shader*, ::System::Int32, ::UnityEngine::Rendering::ShaderKeywordSet, ::UnityEngine::Experimental::Rendering::ShaderWarmupSetup, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_SHADERWARMUP_WARMUPSHADERPASS_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_WarmupPSO = ::System::Void (*)(::UnityEngine::Shader*, ::UnityEngine::WarmupPipelineState, const ::MethodInfo*);
    struct Hook_WarmupPSO { static constexpr ::std::uintptr_t rva = 0x21594320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WarmupPSO"; using Fn = Fn_WarmupPSO; };
    static ::System::Void WarmupPSO(::UnityEngine::Shader* a1, ::UnityEngine::WarmupPipelineState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_SHADERWARMUP_WARMUPPSO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Shader*, ::UnityEngine::WarmupPipelineState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_SHADERWARMUP_WARMUPPSO_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BeginPSOWarmup = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_BeginPSOWarmup { static constexpr ::std::uintptr_t rva = 0x21594340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginPSOWarmup"; using Fn = Fn_BeginPSOWarmup; };
    static ::System::Void BeginPSOWarmup(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_SHADERWARMUP_BEGINPSOWARMUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_SHADERWARMUP_BEGINPSOWARMUP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EndPSOWarmup = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EndPSOWarmup { static constexpr ::std::uintptr_t rva = 0x21594350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndPSOWarmup"; using Fn = Fn_EndPSOWarmup; };
    static ::System::Void EndPSOWarmup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_SHADERWARMUP_ENDPSOWARMUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_SHADERWARMUP_ENDPSOWARMUP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BeginPSOWarmupQualitySet = ::System::Void (*)(::UnityEngine::WarmupQualityCategory, ::System::Int32, const ::MethodInfo*);
    struct Hook_BeginPSOWarmupQualitySet { static constexpr ::std::uintptr_t rva = 0x21594360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginPSOWarmupQualitySet"; using Fn = Fn_BeginPSOWarmupQualitySet; };
    static ::System::Void BeginPSOWarmupQualitySet(::UnityEngine::WarmupQualityCategory a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_SHADERWARMUP_BEGINPSOWARMUPQUALITYSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::WarmupQualityCategory, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_SHADERWARMUP_BEGINPSOWARMUPQUALITYSET_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EndPSOWarmupQualitySet = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EndPSOWarmupQualitySet { static constexpr ::std::uintptr_t rva = 0x21594370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndPSOWarmupQualitySet"; using Fn = Fn_EndPSOWarmupQualitySet; };
    static ::System::Void EndPSOWarmupQualitySet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_SHADERWARMUP_ENDPSOWARMUPQUALITYSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_SHADERWARMUP_ENDPSOWARMUPQUALITYSET_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PSOWarmupAsyncSaveRunning = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_PSOWarmupAsyncSaveRunning { static constexpr ::std::uintptr_t rva = 0x21594380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PSOWarmupAsyncSaveRunning"; using Fn = Fn_PSOWarmupAsyncSaveRunning; };
    static ::System::Boolean PSOWarmupAsyncSaveRunning(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_SHADERWARMUP_PSOWARMUPASYNCSAVERUNNING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_SHADERWARMUP_PSOWARMUPASYNCSAVERUNNING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetPSOCacheFileSize = ::System::UInt64 (*)(const ::MethodInfo*);
    struct Hook_GetPSOCacheFileSize { static constexpr ::std::uintptr_t rva = 0x21594390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPSOCacheFileSize"; using Fn = Fn_GetPSOCacheFileSize; };
    static ::System::UInt64 GetPSOCacheFileSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_SHADERWARMUP_GETPSOCACHEFILESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_SHADERWARMUP_GETPSOCACHEFILESIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SwapPipelineCacheMemoryPage = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_SwapPipelineCacheMemoryPage { static constexpr ::std::uintptr_t rva = 0x215943A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwapPipelineCacheMemoryPage"; using Fn = Fn_SwapPipelineCacheMemoryPage; };
    static ::System::Void SwapPipelineCacheMemoryPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_SHADERWARMUP_SWAPPIPELINECACHEMEMORYPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_SHADERWARMUP_SWAPPIPELINECACHEMEMORYPAGE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_WarmupShaderPass_Injected = ::System::Void (*)(::UnityEngine::Shader*, ::System::Int32, ::UnityEngine::Rendering::ShaderKeywordSet*, ::UnityEngine::Experimental::Rendering::ShaderWarmupSetup*, const ::MethodInfo*);
    struct Hook_WarmupShaderPass_Injected { static constexpr ::std::uintptr_t rva = 0x21594310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WarmupShaderPass_Injected"; using Fn = Fn_WarmupShaderPass_Injected; };
    static ::System::Void WarmupShaderPass_Injected(::UnityEngine::Shader* a1, ::System::Int32 a2, ::UnityEngine::Rendering::ShaderKeywordSet* a3, ::UnityEngine::Experimental::Rendering::ShaderWarmupSetup* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_SHADERWARMUP_WARMUPSHADERPASS_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Shader*, ::System::Int32, ::UnityEngine::Rendering::ShaderKeywordSet*, ::UnityEngine::Experimental::Rendering::ShaderWarmupSetup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_SHADERWARMUP_WARMUPSHADERPASS_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_WarmupPSO_Injected = ::System::Void (*)(::UnityEngine::Shader*, ::UnityEngine::WarmupPipelineState*, const ::MethodInfo*);
    struct Hook_WarmupPSO_Injected { static constexpr ::std::uintptr_t rva = 0x21594330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WarmupPSO_Injected"; using Fn = Fn_WarmupPSO_Injected; };
    static ::System::Void WarmupPSO_Injected(::UnityEngine::Shader* a1, ::UnityEngine::WarmupPipelineState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_EXPERIMENTAL_RENDERING_SHADERWARMUP_WARMUPPSO_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Shader*, ::UnityEngine::WarmupPipelineState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_EXPERIMENTAL_RENDERING_SHADERWARMUP_WARMUPPSO_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShaderWarmup) == 0x10, "ShaderWarmup size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Experimental::Rendering
