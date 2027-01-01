#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ob/Object.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define UNITYENGINE_COMPUTESHADER_CTOR_OFFSET UNITYSDK_OFFSET(0x21584130)
#define UNITYENGINE_COMPUTESHADER_FINDKERNEL_OFFSET UNITYSDK_OFFSET(0x21583FE0)
#define UNITYENGINE_COMPUTESHADER_HASKERNEL_OFFSET UNITYSDK_OFFSET(0x21583FF0)
#define UNITYENGINE_COMPUTESHADER_SETFLOAT_OFFSET UNITYSDK_OFFSET(0x21584000)
#define UNITYENGINE_COMPUTESHADER_SETINT_OFFSET UNITYSDK_OFFSET(0x21584010)
#define UNITYENGINE_COMPUTESHADER_SETVECTOR_OFFSET UNITYSDK_OFFSET(0x21584020)
#define UNITYENGINE_COMPUTESHADER_SETMATRIX_OFFSET UNITYSDK_OFFSET(0x21584040)
#define UNITYENGINE_COMPUTESHADER_SETFLOATARRAY_OFFSET UNITYSDK_OFFSET(0x21584060)
#define UNITYENGINE_COMPUTESHADER_SETINTARRAY_OFFSET UNITYSDK_OFFSET(0x21584070)
#define UNITYENGINE_COMPUTESHADER_SETVECTORARRAY_OFFSET UNITYSDK_OFFSET(0x21584080)
#define UNITYENGINE_COMPUTESHADER_SETMATRIXARRAY_OFFSET UNITYSDK_OFFSET(0x21584090)
#define UNITYENGINE_COMPUTESHADER_SETTEXTURE_OFFSET UNITYSDK_OFFSET(0x215840A0)
#define UNITYENGINE_COMPUTESHADER_SETRENDERTEXTURE_OFFSET UNITYSDK_OFFSET(0x215840B0)
#define UNITYENGINE_COMPUTESHADER_SETTEXTUREFROMGLOBAL_OFFSET UNITYSDK_OFFSET(0x215840C0)
#define UNITYENGINE_COMPUTESHADER_SETBUFFER_OFFSET UNITYSDK_OFFSET(0x215840D0)
#define UNITYENGINE_COMPUTESHADER_SETBUFFERBYID_OFFSET UNITYSDK_OFFSET(0x215840E0)
#define UNITYENGINE_COMPUTESHADER_GETKERNELTHREADGROUPSIZES_OFFSET UNITYSDK_OFFSET(0x215840F0)
#define UNITYENGINE_COMPUTESHADER_DISPATCH_OFFSET UNITYSDK_OFFSET(0x21584100)
#define UNITYENGINE_COMPUTESHADER_INTERNAL_DISPATCHINDIRECT_OFFSET UNITYSDK_OFFSET(0x21584110)
#define UNITYENGINE_COMPUTESHADER_LOADBUILTBYTES_OFFSET UNITYSDK_OFFSET(0x21584120)
#define UNITYENGINE_COMPUTESHADER_SETFLOAT_OFFSET_2 UNITYSDK_OFFSET(0x21584140)
#define UNITYENGINE_COMPUTESHADER_SETINT_OFFSET_2 UNITYSDK_OFFSET(0x21584180)
#define UNITYENGINE_COMPUTESHADER_SETVECTOR_OFFSET_2 UNITYSDK_OFFSET(0x215841B0)
#define UNITYENGINE_COMPUTESHADER_SETFLOATS_OFFSET UNITYSDK_OFFSET(0x215841F0)
#define UNITYENGINE_COMPUTESHADER_SETINTS_OFFSET UNITYSDK_OFFSET(0x21584200)
#define UNITYENGINE_COMPUTESHADER_SETBOOL_OFFSET UNITYSDK_OFFSET(0x21584210)
#define UNITYENGINE_COMPUTESHADER_SETTEXTURE_OFFSET_2 UNITYSDK_OFFSET(0x21584240)
#define UNITYENGINE_COMPUTESHADER_SETTEXTURE_OFFSET_3 UNITYSDK_OFFSET(0x21584260)
#define UNITYENGINE_COMPUTESHADER_SETTEXTURE_OFFSET_4 UNITYSDK_OFFSET(0x215842A0)
#define UNITYENGINE_COMPUTESHADER_SETTEXTURE_OFFSET_5 UNITYSDK_OFFSET(0x215842E0)
#define UNITYENGINE_COMPUTESHADER_SETTEXTUREFROMGLOBAL_OFFSET_2 UNITYSDK_OFFSET(0x215842F0)
#define UNITYENGINE_COMPUTESHADER_SETBUFFER_OFFSET_2 UNITYSDK_OFFSET(0x21584340)
#define UNITYENGINE_COMPUTESHADER_DISPATCHINDIRECT_OFFSET UNITYSDK_OFFSET(0x21584380)
#define UNITYENGINE_COMPUTESHADER_DISPATCHINDIRECT_OFFSET_2 UNITYSDK_OFFSET(0x21584440)
#define UNITYENGINE_COMPUTESHADER_SETVECTOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x21584030)
#define UNITYENGINE_COMPUTESHADER_SETMATRIX_INJECTED_OFFSET UNITYSDK_OFFSET(0x21584050)

namespace UnityEngine {
namespace offsets {
struct ComputeShader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4379u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21584130u;
    static constexpr ::std::uintptr_t kRva_FindKernel = 0x21583FE0u;
    static constexpr ::std::uintptr_t kRva_HasKernel = 0x21583FF0u;
    static constexpr ::std::uintptr_t kRva_SetFloat = 0x21584000u;
    static constexpr ::std::uintptr_t kRva_SetInt = 0x21584010u;
    static constexpr ::std::uintptr_t kRva_SetVector = 0x21584020u;
    static constexpr ::std::uintptr_t kRva_SetMatrix = 0x21584040u;
    static constexpr ::std::uintptr_t kRva_SetFloatArray = 0x21584060u;
    static constexpr ::std::uintptr_t kRva_SetIntArray = 0x21584070u;
    static constexpr ::std::uintptr_t kRva_SetVectorArray = 0x21584080u;
    static constexpr ::std::uintptr_t kRva_SetMatrixArray = 0x21584090u;
    static constexpr ::std::uintptr_t kRva_SetTexture = 0x215840A0u;
    static constexpr ::std::uintptr_t kRva_SetRenderTexture = 0x215840B0u;
    static constexpr ::std::uintptr_t kRva_SetTextureFromGlobal = 0x215840C0u;
    static constexpr ::std::uintptr_t kRva_SetBuffer = 0x215840D0u;
    static constexpr ::std::uintptr_t kRva_SetBufferByID = 0x215840E0u;
    static constexpr ::std::uintptr_t kRva_GetKernelThreadGroupSizes = 0x215840F0u;
    static constexpr ::std::uintptr_t kRva_Dispatch = 0x21584100u;
    static constexpr ::std::uintptr_t kRva_Internal_DispatchIndirect = 0x21584110u;
    static constexpr ::std::uintptr_t kRva_LoadBuiltBytes = 0x21584120u;
    static constexpr ::std::uintptr_t kRva_SetFloat_2 = 0x21584140u;
    static constexpr ::std::uintptr_t kRva_SetInt_2 = 0x21584180u;
    static constexpr ::std::uintptr_t kRva_SetVector_2 = 0x215841B0u;
    static constexpr ::std::uintptr_t kRva_SetFloats = 0x215841F0u;
    static constexpr ::std::uintptr_t kRva_SetInts = 0x21584200u;
    static constexpr ::std::uintptr_t kRva_SetBool = 0x21584210u;
    static constexpr ::std::uintptr_t kRva_SetTexture_2 = 0x21584240u;
    static constexpr ::std::uintptr_t kRva_SetTexture_3 = 0x21584260u;
    static constexpr ::std::uintptr_t kRva_SetTexture_4 = 0x215842A0u;
    static constexpr ::std::uintptr_t kRva_SetTexture_5 = 0x215842E0u;
    static constexpr ::std::uintptr_t kRva_SetTextureFromGlobal_2 = 0x215842F0u;
    static constexpr ::std::uintptr_t kRva_SetBuffer_2 = 0x21584340u;
    static constexpr ::std::uintptr_t kRva_DispatchIndirect = 0x21584380u;
    static constexpr ::std::uintptr_t kRva_DispatchIndirect_2 = 0x21584440u;
    static constexpr ::std::uintptr_t kRva_SetVector_Injected = 0x21584030u;
    static constexpr ::std::uintptr_t kRva_SetMatrix_Injected = 0x21584050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComputeShader_TypeDefinitionIndex = 4379u;
#pragma pack(push, 1)
class ComputeShader : public ::UnityEngine::Object {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21584130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FindKernel = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindKernel { static constexpr ::std::uintptr_t rva = 0x21583FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindKernel"; using Fn = Fn_FindKernel; };
    ::System::Int32 FindKernel(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADER_FINDKERNEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADER_FINDKERNEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasKernel = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HasKernel { static constexpr ::std::uintptr_t rva = 0x21583FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasKernel"; using Fn = Fn_HasKernel; };
    ::System::Boolean HasKernel(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADER_HASKERNEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADER_HASKERNEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFloat = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetFloat { static constexpr ::std::uintptr_t rva = 0x21584000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFloat"; using Fn = Fn_SetFloat; };
    ::System::Void SetFloat(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADER_SETFLOAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADER_SETFLOAT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetInt = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetInt { static constexpr ::std::uintptr_t rva = 0x21584010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInt"; using Fn = Fn_SetInt; };
    ::System::Void SetInt(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADER_SETINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADER_SETINT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetVector = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_SetVector { static constexpr ::std::uintptr_t rva = 0x21584020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVector"; using Fn = Fn_SetVector; };
    ::System::Void SetVector(::System::Int32 a1, ::UnityEngine::Vector4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADER_SETVECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADER_SETVECTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetMatrix = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_SetMatrix { static constexpr ::std::uintptr_t rva = 0x21584040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMatrix"; using Fn = Fn_SetMatrix; };
    ::System::Void SetMatrix(::System::Int32 a1, ::UnityEngine::Matrix4x4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADER_SETMATRIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADER_SETMATRIX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetFloatArray = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_SetFloatArray { static constexpr ::std::uintptr_t rva = 0x21584060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFloatArray"; using Fn = Fn_SetFloatArray; };
    ::System::Void SetFloatArray(::System::Int32 a1, ::Il2CppArray<::System::Single>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADER_SETFLOATARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADER_SETFLOATARRAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetIntArray = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_SetIntArray { static constexpr ::std::uintptr_t rva = 0x21584070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIntArray"; using Fn = Fn_SetIntArray; };
    ::System::Void SetIntArray(::System::Int32 a1, ::Il2CppArray<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADER_SETINTARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADER_SETINTARRAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetVectorArray = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector4>*, const ::MethodInfo*);
    struct Hook_SetVectorArray { static constexpr ::std::uintptr_t rva = 0x21584080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVectorArray"; using Fn = Fn_SetVectorArray; };
    ::System::Void SetVectorArray(::System::Int32 a1, ::Il2CppArray<::UnityEngine::Vector4>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADER_SETVECTORARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADER_SETVECTORARRAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetMatrixArray = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Matrix4x4>*, const ::MethodInfo*);
    struct Hook_SetMatrixArray { static constexpr ::std::uintptr_t rva = 0x21584090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMatrixArray"; using Fn = Fn_SetMatrixArray; };
    ::System::Void SetMatrixArray(::System::Int32 a1, ::Il2CppArray<::UnityEngine::Matrix4x4>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADER_SETMATRIXARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Matrix4x4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADER_SETMATRIXARRAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTexture = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Texture*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetTexture { static constexpr ::std::uintptr_t rva = 0x215840A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTexture"; using Fn = Fn_SetTexture; };
    ::System::Void SetTexture(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Texture* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADER_SETTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Texture*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADER_SETTEXTURE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetRenderTexture = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::RenderTexture*, ::System::Int32, ::UnityEngine::Rendering::RenderTextureSubElement, const ::MethodInfo*);
    struct Hook_SetRenderTexture { static constexpr ::std::uintptr_t rva = 0x215840B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderTexture"; using Fn = Fn_SetRenderTexture; };
    ::System::Void SetRenderTexture(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::RenderTexture* a3, ::System::Int32 a4, ::UnityEngine::Rendering::RenderTextureSubElement a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADER_SETRENDERTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::RenderTexture*, ::System::Int32, ::UnityEngine::Rendering::RenderTextureSubElement, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADER_SETRENDERTEXTURE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetTextureFromGlobal = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetTextureFromGlobal { static constexpr ::std::uintptr_t rva = 0x215840C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTextureFromGlobal"; using Fn = Fn_SetTextureFromGlobal; };
    ::System::Void SetTextureFromGlobal(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADER_SETTEXTUREFROMGLOBAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADER_SETTEXTUREFROMGLOBAL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetBuffer = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*);
    struct Hook_SetBuffer { static constexpr ::std::uintptr_t rva = 0x215840D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBuffer"; using Fn = Fn_SetBuffer; };
    ::System::Void SetBuffer(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::ComputeBuffer* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADER_SETBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADER_SETBUFFER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetBufferByID = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::UInt64, const ::MethodInfo*);
    struct Hook_SetBufferByID { static constexpr ::std::uintptr_t rva = 0x215840E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBufferByID"; using Fn = Fn_SetBufferByID; };
    ::System::Void SetBufferByID(::System::Int32 a1, ::System::Int32 a2, ::System::UInt64 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADER_SETBUFFERBYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADER_SETBUFFERBYID_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetKernelThreadGroupSizes = ::System::Void (*)(void*, ::System::Int32, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_GetKernelThreadGroupSizes { static constexpr ::std::uintptr_t rva = 0x215840F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKernelThreadGroupSizes"; using Fn = Fn_GetKernelThreadGroupSizes; };
    ::System::Void GetKernelThreadGroupSizes(::System::Int32 a1, ::System::UInt32* a2, ::System::UInt32* a3, ::System::UInt32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADER_GETKERNELTHREADGROUPSIZES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADER_GETKERNELTHREADGROUPSIZES_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Dispatch = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Dispatch { static constexpr ::std::uintptr_t rva = 0x21584100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispatch"; using Fn = Fn_Dispatch; };
    ::System::Void Dispatch(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADER_DISPATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADER_DISPATCH_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Internal_DispatchIndirect = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ComputeBuffer*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Internal_DispatchIndirect { static constexpr ::std::uintptr_t rva = 0x21584110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_DispatchIndirect"; using Fn = Fn_Internal_DispatchIndirect; };
    ::System::Void Internal_DispatchIndirect(::System::Int32 a1, ::UnityEngine::ComputeBuffer* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADER_INTERNAL_DISPATCHINDIRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ComputeBuffer*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADER_INTERNAL_DISPATCHINDIRECT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadBuiltBytes = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_LoadBuiltBytes { static constexpr ::std::uintptr_t rva = 0x21584120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadBuiltBytes"; using Fn = Fn_LoadBuiltBytes; };
    ::System::Void LoadBuiltBytes(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADER_LOADBUILTBYTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADER_LOADBUILTBYTES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFloat_2 = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetFloat_2 { static constexpr ::std::uintptr_t rva = 0x21584140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFloat"; using Fn = Fn_SetFloat_2; };
    ::System::Void SetFloat_2(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADER_SETFLOAT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADER_SETFLOAT_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetInt_2 = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetInt_2 { static constexpr ::std::uintptr_t rva = 0x21584180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInt"; using Fn = Fn_SetInt_2; };
    ::System::Void SetInt_2(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADER_SETINT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADER_SETINT_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetVector_2 = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_SetVector_2 { static constexpr ::std::uintptr_t rva = 0x215841B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVector"; using Fn = Fn_SetVector_2; };
    ::System::Void SetVector_2(::System::String* a1, ::UnityEngine::Vector4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADER_SETVECTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADER_SETVECTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetFloats = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_SetFloats { static constexpr ::std::uintptr_t rva = 0x215841F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFloats"; using Fn = Fn_SetFloats; };
    ::System::Void SetFloats(::System::Int32 a1, ::Il2CppArray<::System::Single>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADER_SETFLOATS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADER_SETFLOATS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetInts = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_SetInts { static constexpr ::std::uintptr_t rva = 0x21584200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInts"; using Fn = Fn_SetInts; };
    ::System::Void SetInts(::System::Int32 a1, ::Il2CppArray<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADER_SETINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADER_SETINTS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetBool = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBool { static constexpr ::std::uintptr_t rva = 0x21584210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBool"; using Fn = Fn_SetBool; };
    ::System::Void SetBool(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADER_SETBOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADER_SETBOOL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTexture_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_SetTexture_2 { static constexpr ::std::uintptr_t rva = 0x21584240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTexture"; using Fn = Fn_SetTexture_2; };
    ::System::Void SetTexture_2(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::Texture* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADER_SETTEXTURE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADER_SETTEXTURE_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetTexture_3 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_SetTexture_3 { static constexpr ::std::uintptr_t rva = 0x21584260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTexture"; using Fn = Fn_SetTexture_3; };
    ::System::Void SetTexture_3(::System::Int32 a1, ::System::String* a2, ::UnityEngine::Texture* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADER_SETTEXTURE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADER_SETTEXTURE_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetTexture_4 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::UnityEngine::Texture*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetTexture_4 { static constexpr ::std::uintptr_t rva = 0x215842A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTexture"; using Fn = Fn_SetTexture_4; };
    ::System::Void SetTexture_4(::System::Int32 a1, ::System::String* a2, ::UnityEngine::Texture* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADER_SETTEXTURE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::UnityEngine::Texture*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADER_SETTEXTURE_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetTexture_5 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::RenderTexture*, ::System::Int32, ::UnityEngine::Rendering::RenderTextureSubElement, const ::MethodInfo*);
    struct Hook_SetTexture_5 { static constexpr ::std::uintptr_t rva = 0x215842E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTexture"; using Fn = Fn_SetTexture_5; };
    ::System::Void SetTexture_5(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::RenderTexture* a3, ::System::Int32 a4, ::UnityEngine::Rendering::RenderTextureSubElement a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADER_SETTEXTURE_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::UnityEngine::RenderTexture*, ::System::Int32, ::UnityEngine::Rendering::RenderTextureSubElement, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADER_SETTEXTURE_OFFSET_5);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetTextureFromGlobal_2 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetTextureFromGlobal_2 { static constexpr ::std::uintptr_t rva = 0x215842F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTextureFromGlobal"; using Fn = Fn_SetTextureFromGlobal_2; };
    ::System::Void SetTextureFromGlobal_2(::System::Int32 a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADER_SETTEXTUREFROMGLOBAL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADER_SETTEXTUREFROMGLOBAL_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetBuffer_2 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*);
    struct Hook_SetBuffer_2 { static constexpr ::std::uintptr_t rva = 0x21584340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBuffer"; using Fn = Fn_SetBuffer_2; };
    ::System::Void SetBuffer_2(::System::Int32 a1, ::System::String* a2, ::UnityEngine::ComputeBuffer* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADER_SETBUFFER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADER_SETBUFFER_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DispatchIndirect = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ComputeBuffer*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DispatchIndirect { static constexpr ::std::uintptr_t rva = 0x21584380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DispatchIndirect"; using Fn = Fn_DispatchIndirect; };
    ::System::Void DispatchIndirect(::System::Int32 a1, ::UnityEngine::ComputeBuffer* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADER_DISPATCHINDIRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ComputeBuffer*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADER_DISPATCHINDIRECT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DispatchIndirect_2 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*);
    struct Hook_DispatchIndirect_2 { static constexpr ::std::uintptr_t rva = 0x21584440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DispatchIndirect"; using Fn = Fn_DispatchIndirect_2; };
    ::System::Void DispatchIndirect_2(::System::Int32 a1, ::UnityEngine::ComputeBuffer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADER_DISPATCHINDIRECT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADER_DISPATCHINDIRECT_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetVector_Injected = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_SetVector_Injected { static constexpr ::std::uintptr_t rva = 0x21584030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVector_Injected"; using Fn = Fn_SetVector_Injected; };
    ::System::Void SetVector_Injected(::System::Int32 a1, ::UnityEngine::Vector4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADER_SETVECTOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADER_SETVECTOR_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetMatrix_Injected = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_SetMatrix_Injected { static constexpr ::std::uintptr_t rva = 0x21584050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMatrix_Injected"; using Fn = Fn_SetMatrix_Injected; };
    ::System::Void SetMatrix_Injected(::System::Int32 a1, ::UnityEngine::Matrix4x4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADER_SETMATRIX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADER_SETMATRIX_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComputeShader) == 0x18, "ComputeShader size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
