#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_RENDERINGPIPELINEDEFINES_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D920590)
#define HOUDINIENGINEUNITY_HEU_RENDERINGPIPELINEDEFINES_CTOR_OFFSET UNITYSDK_OFFSET(0x1D9208E0)
#define HOUDINIENGINEUNITY_HEU_RENDERINGPIPELINEDEFINES_UPDATEDEFINES_OFFSET UNITYSDK_OFFSET(0x1D9205A0)
#define HOUDINIENGINEUNITY_HEU_RENDERINGPIPELINEDEFINES_GETPIPELINE_OFFSET UNITYSDK_OFFSET(0x1D91B740)
#define HOUDINIENGINEUNITY_HEU_RENDERINGPIPELINEDEFINES_ADDDEFINE_OFFSET UNITYSDK_OFFSET(0x1D9206B0)
#define HOUDINIENGINEUNITY_HEU_RENDERINGPIPELINEDEFINES_REMOVEDEFINE_OFFSET UNITYSDK_OFFSET(0x1D9207D0)
#define HOUDINIENGINEUNITY_HEU_RENDERINGPIPELINEDEFINES_GETDEFINES_OFFSET UNITYSDK_OFFSET(0x1D9208A0)
#define HOUDINIENGINEUNITY_HEU_RENDERINGPIPELINEDEFINES_SETDEFINES_OFFSET UNITYSDK_OFFSET(0x1D9208D0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_RenderingPipelineDefines_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42292u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D920590u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D9208E0u;
    static constexpr ::std::uintptr_t kRva_UpdateDefines = 0x1D9205A0u;
    static constexpr ::std::uintptr_t kRva_GetPipeline = 0x1D91B740u;
    static constexpr ::std::uintptr_t kRva_AddDefine = 0x1D9206B0u;
    static constexpr ::std::uintptr_t kRva_RemoveDefine = 0x1D9207D0u;
    static constexpr ::std::uintptr_t kRva_GetDefines = 0x1D9208A0u;
    static constexpr ::std::uintptr_t kRva_SetDefines = 0x1D9208D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_RenderingPipelineDefines_TypeDefinitionIndex = 42292u;
#pragma pack(push, 1)
class HEU_RenderingPipelineDefines : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D920590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_RENDERINGPIPELINEDEFINES_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_RENDERINGPIPELINEDEFINES_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D9208E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_RENDERINGPIPELINEDEFINES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_RENDERINGPIPELINEDEFINES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateDefines = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UpdateDefines { static constexpr ::std::uintptr_t rva = 0x1D9205A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateDefines"; using Fn = Fn_UpdateDefines; };
    static ::System::Void UpdateDefines(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_RENDERINGPIPELINEDEFINES_UPDATEDEFINES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_RENDERINGPIPELINEDEFINES_UPDATEDEFINES_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetPipeline = ::HoudiniEngineUnity::HEU_PipelineType (*)(const ::MethodInfo*);
    struct Hook_GetPipeline { static constexpr ::std::uintptr_t rva = 0x1D91B740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPipeline"; using Fn = Fn_GetPipeline; };
    static ::HoudiniEngineUnity::HEU_PipelineType GetPipeline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_RENDERINGPIPELINEDEFINES_GETPIPELINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_PipelineType (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_RENDERINGPIPELINEDEFINES_GETPIPELINE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AddDefine = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AddDefine { static constexpr ::std::uintptr_t rva = 0x1D9206B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDefine"; using Fn = Fn_AddDefine; };
    static ::System::Void AddDefine(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_RENDERINGPIPELINEDEFINES_ADDDEFINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_RENDERINGPIPELINEDEFINES_ADDDEFINE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_RemoveDefine = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_RemoveDefine { static constexpr ::std::uintptr_t rva = 0x1D9207D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveDefine"; using Fn = Fn_RemoveDefine; };
    static ::System::Void RemoveDefine(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_RENDERINGPIPELINEDEFINES_REMOVEDEFINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_RENDERINGPIPELINEDEFINES_REMOVEDEFINE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDefines = ::Il2CppList<::System::String*>* (*)(const ::MethodInfo*);
    struct Hook_GetDefines { static constexpr ::std::uintptr_t rva = 0x1D9208A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefines"; using Fn = Fn_GetDefines; };
    static ::Il2CppList<::System::String*>* GetDefines(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_RENDERINGPIPELINEDEFINES_GETDEFINES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_RENDERINGPIPELINEDEFINES_GETDEFINES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetDefines = ::System::Void (*)(::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_SetDefines { static constexpr ::std::uintptr_t rva = 0x1D9208D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDefines"; using Fn = Fn_SetDefines; };
    static ::System::Void SetDefines(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_RENDERINGPIPELINEDEFINES_SETDEFINES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_RENDERINGPIPELINEDEFINES_SETDEFINES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_RenderingPipelineDefines) == 0x10, "HEU_RenderingPipelineDefines size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
