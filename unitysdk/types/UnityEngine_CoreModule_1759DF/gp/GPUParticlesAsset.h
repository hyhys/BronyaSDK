#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/ComputeShaderAsset.h"

#define UNITYENGINE_GPUPARTICLESASSET_CTOR_OFFSET UNITYSDK_OFFSET(0x215976B0)
#define UNITYENGINE_GPUPARTICLESASSET_GET_NUMMAXPARTICLES_OFFSET UNITYSDK_OFFSET(0x21597690)
#define UNITYENGINE_GPUPARTICLESASSET_SET_NUMMAXPARTICLES_OFFSET UNITYSDK_OFFSET(0x215976A0)
#define UNITYENGINE_GPUPARTICLESASSET_SETDISPATCHMODE_OFFSET UNITYSDK_OFFSET(0x21597700)
#define UNITYENGINE_GPUPARTICLESASSET_SETDISPATCHMODE_OFFSET_2 UNITYSDK_OFFSET(0x21597750)
#define UNITYENGINE_GPUPARTICLESASSET_SETNUMKERNELS_OFFSET UNITYSDK_OFFSET(0x21597760)
#define UNITYENGINE_GPUPARTICLESASSET_SETNUMKERNELS_OFFSET_2 UNITYSDK_OFFSET(0x215977B0)
#define UNITYENGINE_GPUPARTICLESASSET_DISPATCHFROMSCRIPT_OFFSET UNITYSDK_OFFSET(0x215977C0)
#define UNITYENGINE_GPUPARTICLESASSET_DISPATCHFROMSCRIPT_OFFSET_2 UNITYSDK_OFFSET(0x21597810)
#define UNITYENGINE_GPUPARTICLESASSET_CREATE_INTERNAL_OFFSET UNITYSDK_OFFSET(0x215976F0)

namespace UnityEngine {
namespace offsets {
struct GPUParticlesAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4116u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215976B0u;
    static constexpr ::std::uintptr_t kRva_get_numMaxParticles = 0x21597690u;
    static constexpr ::std::uintptr_t kRva_set_numMaxParticles = 0x215976A0u;
    static constexpr ::std::uintptr_t kRva_SetDispatchMode = 0x21597700u;
    static constexpr ::std::uintptr_t kRva_SetDispatchMode_2 = 0x21597750u;
    static constexpr ::std::uintptr_t kRva_SetNumKernels = 0x21597760u;
    static constexpr ::std::uintptr_t kRva_SetNumKernels_2 = 0x215977B0u;
    static constexpr ::std::uintptr_t kRva_DispatchFromScript = 0x215977C0u;
    static constexpr ::std::uintptr_t kRva_DispatchFromScript_2 = 0x21597810u;
    static constexpr ::std::uintptr_t kRva_Create_Internal = 0x215976F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPUParticlesAsset_TypeDefinitionIndex = 4116u;
#pragma pack(push, 1)
class GPUParticlesAsset : public ::UnityEngine::ComputeShaderAsset {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215976B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GPUPARTICLESASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GPUPARTICLESASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_numMaxParticles = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_numMaxParticles { static constexpr ::std::uintptr_t rva = 0x21597690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_numMaxParticles"; using Fn = Fn_get_numMaxParticles; };
    ::System::UInt32 get_numMaxParticles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GPUPARTICLESASSET_GET_NUMMAXPARTICLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GPUPARTICLESASSET_GET_NUMMAXPARTICLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_numMaxParticles = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_numMaxParticles { static constexpr ::std::uintptr_t rva = 0x215976A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_numMaxParticles"; using Fn = Fn_set_numMaxParticles; };
    ::System::Void set_numMaxParticles(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GPUPARTICLESASSET_SET_NUMMAXPARTICLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GPUPARTICLESASSET_SET_NUMMAXPARTICLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDispatchMode = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::GPUParticlesPass__DispatchMode, const ::MethodInfo*);
    struct Hook_SetDispatchMode { static constexpr ::std::uintptr_t rva = 0x21597700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDispatchMode"; using Fn = Fn_SetDispatchMode; };
    ::System::Void SetDispatchMode(::System::String* a1, ::UnityEngine::GPUParticlesPass__DispatchMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GPUPARTICLESASSET_SETDISPATCHMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::GPUParticlesPass__DispatchMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GPUPARTICLESASSET_SETDISPATCHMODE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetDispatchMode_2 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::GPUParticlesPass__DispatchMode, const ::MethodInfo*);
    struct Hook_SetDispatchMode_2 { static constexpr ::std::uintptr_t rva = 0x21597750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDispatchMode"; using Fn = Fn_SetDispatchMode_2; };
    ::System::Void SetDispatchMode_2(::System::Int32 a1, ::UnityEngine::GPUParticlesPass__DispatchMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GPUPARTICLESASSET_SETDISPATCHMODE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::GPUParticlesPass__DispatchMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GPUPARTICLESASSET_SETDISPATCHMODE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetNumKernels = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetNumKernels { static constexpr ::std::uintptr_t rva = 0x21597760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNumKernels"; using Fn = Fn_SetNumKernels; };
    ::System::Void SetNumKernels(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GPUPARTICLESASSET_SETNUMKERNELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GPUPARTICLESASSET_SETNUMKERNELS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetNumKernels_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetNumKernels_2 { static constexpr ::std::uintptr_t rva = 0x215977B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNumKernels"; using Fn = Fn_SetNumKernels_2; };
    ::System::Void SetNumKernels_2(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GPUPARTICLESASSET_SETNUMKERNELS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GPUPARTICLESASSET_SETNUMKERNELS_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DispatchFromScript = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_DispatchFromScript { static constexpr ::std::uintptr_t rva = 0x215977C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DispatchFromScript"; using Fn = Fn_DispatchFromScript; };
    ::System::Void DispatchFromScript(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GPUPARTICLESASSET_DISPATCHFROMSCRIPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GPUPARTICLESASSET_DISPATCHFROMSCRIPT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DispatchFromScript_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_DispatchFromScript_2 { static constexpr ::std::uintptr_t rva = 0x21597810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DispatchFromScript"; using Fn = Fn_DispatchFromScript_2; };
    ::System::Void DispatchFromScript_2(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GPUPARTICLESASSET_DISPATCHFROMSCRIPT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GPUPARTICLESASSET_DISPATCHFROMSCRIPT_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Create_Internal = ::System::Void (*)(::UnityEngine::GPUParticlesAsset*, ::System::String*, const ::MethodInfo*);
    struct Hook_Create_Internal { static constexpr ::std::uintptr_t rva = 0x215976F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create_Internal"; using Fn = Fn_Create_Internal; };
    static ::System::Void Create_Internal(::UnityEngine::GPUParticlesAsset* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_GPUPARTICLESASSET_CREATE_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::GPUParticlesAsset*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_GPUPARTICLESASSET_CREATE_INTERNAL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPUParticlesAsset) == 0x18, "GPUParticlesAsset size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
