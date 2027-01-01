#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RUNTIMESVC_UPDATE_OFFSET UNITYSDK_OFFSET(0x215D1290)
#define UNITYENGINE_RUNTIMESVC_GETSHADERCOUNT_OFFSET UNITYSDK_OFFSET(0x215D12A0)
#define UNITYENGINE_RUNTIMESVC_GETVARIANTCOUNT_OFFSET UNITYSDK_OFFSET(0x215D12B0)
#define UNITYENGINE_RUNTIMESVC_GETSHADERVARIANTCOUNT_OFFSET UNITYSDK_OFFSET(0x215D12C0)
#define UNITYENGINE_RUNTIMESVC_GETVARIANTKEYWORDS_OFFSET UNITYSDK_OFFSET(0x215D12D0)
#define UNITYENGINE_RUNTIMESVC_GETVARIANTPASSIDX_OFFSET UNITYSDK_OFFSET(0x215D12E0)
#define UNITYENGINE_RUNTIMESVC_GETSHADERVERTEXATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x215D12F0)
#define UNITYENGINE_RUNTIMESVC_GETSHADERNAME_OFFSET UNITYSDK_OFFSET(0x215D1300)
#define UNITYENGINE_RUNTIMESVC_SETQUALITYLEVELS_OFFSET UNITYSDK_OFFSET(0x215D1310)

namespace UnityEngine {
namespace offsets {
struct RuntimeSVC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4384u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Update = 0x215D1290u;
    static constexpr ::std::uintptr_t kRva_GetShaderCount = 0x215D12A0u;
    static constexpr ::std::uintptr_t kRva_GetVariantCount = 0x215D12B0u;
    static constexpr ::std::uintptr_t kRva_GetShaderVariantCount = 0x215D12C0u;
    static constexpr ::std::uintptr_t kRva_GetVariantKeywords = 0x215D12D0u;
    static constexpr ::std::uintptr_t kRva_GetVariantPassIdx = 0x215D12E0u;
    static constexpr ::std::uintptr_t kRva_GetShaderVertexAttributes = 0x215D12F0u;
    static constexpr ::std::uintptr_t kRva_GetShaderName = 0x215D1300u;
    static constexpr ::std::uintptr_t kRva_SetQualityLevels = 0x215D1310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeSVC_TypeDefinitionIndex = 4384u;
#pragma pack(push, 1)
class RuntimeSVC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Update = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x215D1290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    static ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RUNTIMESVC_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RUNTIMESVC_UPDATE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetShaderCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetShaderCount { static constexpr ::std::uintptr_t rva = 0x215D12A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShaderCount"; using Fn = Fn_GetShaderCount; };
    static ::System::Int32 GetShaderCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RUNTIMESVC_GETSHADERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RUNTIMESVC_GETSHADERCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetVariantCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetVariantCount { static constexpr ::std::uintptr_t rva = 0x215D12B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVariantCount"; using Fn = Fn_GetVariantCount; };
    static ::System::Int32 GetVariantCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RUNTIMESVC_GETVARIANTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RUNTIMESVC_GETVARIANTCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetShaderVariantCount = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetShaderVariantCount { static constexpr ::std::uintptr_t rva = 0x215D12C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShaderVariantCount"; using Fn = Fn_GetShaderVariantCount; };
    static ::System::Int32 GetShaderVariantCount(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RUNTIMESVC_GETSHADERVARIANTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RUNTIMESVC_GETSHADERVARIANTCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetVariantKeywords = ::System::String* (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetVariantKeywords { static constexpr ::std::uintptr_t rva = 0x215D12D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVariantKeywords"; using Fn = Fn_GetVariantKeywords; };
    static ::System::String* GetVariantKeywords(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RUNTIMESVC_GETVARIANTKEYWORDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RUNTIMESVC_GETVARIANTKEYWORDS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetVariantPassIdx = ::System::Int32 (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetVariantPassIdx { static constexpr ::std::uintptr_t rva = 0x215D12E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVariantPassIdx"; using Fn = Fn_GetVariantPassIdx; };
    static ::System::Int32 GetVariantPassIdx(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RUNTIMESVC_GETVARIANTPASSIDX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RUNTIMESVC_GETVARIANTPASSIDX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetShaderVertexAttributes = ::Il2CppArray<::UnityEngine::Rendering::VertexAttributeDescriptor>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetShaderVertexAttributes { static constexpr ::std::uintptr_t rva = 0x215D12F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShaderVertexAttributes"; using Fn = Fn_GetShaderVertexAttributes; };
    static ::Il2CppArray<::UnityEngine::Rendering::VertexAttributeDescriptor>* GetShaderVertexAttributes(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RUNTIMESVC_GETSHADERVERTEXATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Rendering::VertexAttributeDescriptor>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RUNTIMESVC_GETSHADERVERTEXATTRIBUTES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetShaderName = ::System::String* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetShaderName { static constexpr ::std::uintptr_t rva = 0x215D1300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShaderName"; using Fn = Fn_GetShaderName; };
    static ::System::String* GetShaderName(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RUNTIMESVC_GETSHADERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RUNTIMESVC_GETSHADERNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetQualityLevels = ::System::Void (*)(::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_SetQualityLevels { static constexpr ::std::uintptr_t rva = 0x215D1310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetQualityLevels"; using Fn = Fn_SetQualityLevels; };
    static ::System::Void SetQualityLevels(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RUNTIMESVC_SETQUALITYLEVELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RUNTIMESVC_SETQUALITYLEVELS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeSVC) == 0x10, "RuntimeSVC size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
