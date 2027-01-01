#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ob/Object.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define UNITYENGINE_COMPUTESHADERASSET_CTOR_OFFSET UNITYSDK_OFFSET(0x21583FC0)
#define UNITYENGINE_COMPUTESHADERASSET_GET_COMPUTESHADER_OFFSET UNITYSDK_OFFSET(0x21584450)
#define UNITYENGINE_COMPUTESHADERASSET_SET_COMPUTESHADER_OFFSET UNITYSDK_OFFSET(0x21584460)
#define UNITYENGINE_COMPUTESHADERASSET_SETFLOAT_OFFSET UNITYSDK_OFFSET(0x21584470)
#define UNITYENGINE_COMPUTESHADERASSET_SETFLOAT_OFFSET_2 UNITYSDK_OFFSET(0x215844B0)
#define UNITYENGINE_COMPUTESHADERASSET_SETVECTOR_OFFSET UNITYSDK_OFFSET(0x215844C0)
#define UNITYENGINE_COMPUTESHADERASSET_SETVECTOR_OFFSET_2 UNITYSDK_OFFSET(0x21584500)
#define UNITYENGINE_COMPUTESHADERASSET_SETMATRIX_OFFSET UNITYSDK_OFFSET(0x21584520)
#define UNITYENGINE_COMPUTESHADERASSET_SETMATRIX_OFFSET_2 UNITYSDK_OFFSET(0x21584570)
#define UNITYENGINE_COMPUTESHADERASSET_SETTEXTURE_OFFSET UNITYSDK_OFFSET(0x21584590)
#define UNITYENGINE_COMPUTESHADERASSET_SETTEXTURE_OFFSET_2 UNITYSDK_OFFSET(0x215845C0)
#define UNITYENGINE_COMPUTESHADERASSET_SETBUFFER_OFFSET UNITYSDK_OFFSET(0x215845D0)
#define UNITYENGINE_COMPUTESHADERASSET_SETBUFFER_OFFSET_2 UNITYSDK_OFFSET(0x21584600)
#define UNITYENGINE_COMPUTESHADERASSET_SETVECTOR_INJECTED_OFFSET UNITYSDK_OFFSET(0x21584510)
#define UNITYENGINE_COMPUTESHADERASSET_SETMATRIX_INJECTED_OFFSET UNITYSDK_OFFSET(0x21584580)

namespace UnityEngine {
namespace offsets {
struct ComputeShaderAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4111u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21583FC0u;
    static constexpr ::std::uintptr_t kRva_get_computeShader = 0x21584450u;
    static constexpr ::std::uintptr_t kRva_set_computeShader = 0x21584460u;
    static constexpr ::std::uintptr_t kRva_SetFloat = 0x21584470u;
    static constexpr ::std::uintptr_t kRva_SetFloat_2 = 0x215844B0u;
    static constexpr ::std::uintptr_t kRva_SetVector = 0x215844C0u;
    static constexpr ::std::uintptr_t kRva_SetVector_2 = 0x21584500u;
    static constexpr ::std::uintptr_t kRva_SetMatrix = 0x21584520u;
    static constexpr ::std::uintptr_t kRva_SetMatrix_2 = 0x21584570u;
    static constexpr ::std::uintptr_t kRva_SetTexture = 0x21584590u;
    static constexpr ::std::uintptr_t kRva_SetTexture_2 = 0x215845C0u;
    static constexpr ::std::uintptr_t kRva_SetBuffer = 0x215845D0u;
    static constexpr ::std::uintptr_t kRva_SetBuffer_2 = 0x21584600u;
    static constexpr ::std::uintptr_t kRva_SetVector_Injected = 0x21584510u;
    static constexpr ::std::uintptr_t kRva_SetMatrix_Injected = 0x21584580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComputeShaderAsset_TypeDefinitionIndex = 4111u;
#pragma pack(push, 1)
class ComputeShaderAsset : public ::UnityEngine::Object {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21583FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADERASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADERASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_computeShader = ::UnityEngine::ComputeShader* (*)(void*, const ::MethodInfo*);
    struct Hook_get_computeShader { static constexpr ::std::uintptr_t rva = 0x21584450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_computeShader"; using Fn = Fn_get_computeShader; };
    ::UnityEngine::ComputeShader* get_computeShader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADERASSET_GET_COMPUTESHADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ComputeShader* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADERASSET_GET_COMPUTESHADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_computeShader = ::System::Void (*)(void*, ::UnityEngine::ComputeShader*, const ::MethodInfo*);
    struct Hook_set_computeShader { static constexpr ::std::uintptr_t rva = 0x21584460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_computeShader"; using Fn = Fn_set_computeShader; };
    ::System::Void set_computeShader(::UnityEngine::ComputeShader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADERASSET_SET_COMPUTESHADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ComputeShader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADERASSET_SET_COMPUTESHADER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFloat = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetFloat { static constexpr ::std::uintptr_t rva = 0x21584470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFloat"; using Fn = Fn_SetFloat; };
    ::System::Void SetFloat(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADERASSET_SETFLOAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADERASSET_SETFLOAT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetFloat_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetFloat_2 { static constexpr ::std::uintptr_t rva = 0x215844B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFloat"; using Fn = Fn_SetFloat_2; };
    ::System::Void SetFloat_2(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADERASSET_SETFLOAT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADERASSET_SETFLOAT_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetVector = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_SetVector { static constexpr ::std::uintptr_t rva = 0x215844C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVector"; using Fn = Fn_SetVector; };
    ::System::Void SetVector(::System::String* a1, ::UnityEngine::Vector4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADERASSET_SETVECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADERASSET_SETVECTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetVector_2 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_SetVector_2 { static constexpr ::std::uintptr_t rva = 0x21584500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVector"; using Fn = Fn_SetVector_2; };
    ::System::Void SetVector_2(::System::Int32 a1, ::UnityEngine::Vector4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADERASSET_SETVECTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADERASSET_SETVECTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetMatrix = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_SetMatrix { static constexpr ::std::uintptr_t rva = 0x21584520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMatrix"; using Fn = Fn_SetMatrix; };
    ::System::Void SetMatrix(::System::String* a1, ::UnityEngine::Matrix4x4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADERASSET_SETMATRIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADERASSET_SETMATRIX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetMatrix_2 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_SetMatrix_2 { static constexpr ::std::uintptr_t rva = 0x21584570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMatrix"; using Fn = Fn_SetMatrix_2; };
    ::System::Void SetMatrix_2(::System::Int32 a1, ::UnityEngine::Matrix4x4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADERASSET_SETMATRIX_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADERASSET_SETMATRIX_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTexture = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_SetTexture { static constexpr ::std::uintptr_t rva = 0x21584590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTexture"; using Fn = Fn_SetTexture; };
    ::System::Void SetTexture(::System::String* a1, ::UnityEngine::Texture* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADERASSET_SETTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADERASSET_SETTEXTURE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTexture_2 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_SetTexture_2 { static constexpr ::std::uintptr_t rva = 0x215845C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTexture"; using Fn = Fn_SetTexture_2; };
    ::System::Void SetTexture_2(::System::Int32 a1, ::UnityEngine::Texture* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADERASSET_SETTEXTURE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADERASSET_SETTEXTURE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetBuffer = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*);
    struct Hook_SetBuffer { static constexpr ::std::uintptr_t rva = 0x215845D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBuffer"; using Fn = Fn_SetBuffer; };
    ::System::Void SetBuffer(::System::String* a1, ::UnityEngine::ComputeBuffer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADERASSET_SETBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADERASSET_SETBUFFER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetBuffer_2 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*);
    struct Hook_SetBuffer_2 { static constexpr ::std::uintptr_t rva = 0x21584600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBuffer"; using Fn = Fn_SetBuffer_2; };
    ::System::Void SetBuffer_2(::System::Int32 a1, ::UnityEngine::ComputeBuffer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADERASSET_SETBUFFER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADERASSET_SETBUFFER_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetVector_Injected = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_SetVector_Injected { static constexpr ::std::uintptr_t rva = 0x21584510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVector_Injected"; using Fn = Fn_SetVector_Injected; };
    ::System::Void SetVector_Injected(::System::Int32 a1, ::UnityEngine::Vector4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADERASSET_SETVECTOR_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADERASSET_SETVECTOR_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetMatrix_Injected = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_SetMatrix_Injected { static constexpr ::std::uintptr_t rva = 0x21584580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMatrix_Injected"; using Fn = Fn_SetMatrix_Injected; };
    ::System::Void SetMatrix_Injected(::System::Int32 a1, ::UnityEngine::Matrix4x4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPUTESHADERASSET_SETMATRIX_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPUTESHADERASSET_SETMATRIX_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComputeShaderAsset) == 0x18, "ComputeShaderAsset size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
