#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ob/Object.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sh/ShaderVariantCollection__ShaderVariant.h"

#define UNITYENGINE_SHADERVARIANTCOLLECTION_CTOR_OFFSET UNITYSDK_OFFSET(0x215D3CC0)
#define UNITYENGINE_SHADERVARIANTCOLLECTION_GET_SHADERCOUNT_OFFSET UNITYSDK_OFFSET(0x215D3C80)
#define UNITYENGINE_SHADERVARIANTCOLLECTION_ADDVARIANT_OFFSET UNITYSDK_OFFSET(0x215D3C90)
#define UNITYENGINE_SHADERVARIANTCOLLECTION_GETSHADER_OFFSET UNITYSDK_OFFSET(0x215D3CA0)
#define UNITYENGINE_SHADERVARIANTCOLLECTION_INTERNAL_CREATE_OFFSET UNITYSDK_OFFSET(0x215D3CB0)
#define UNITYENGINE_SHADERVARIANTCOLLECTION_ADD_OFFSET UNITYSDK_OFFSET(0x215D3CD0)
#define UNITYENGINE_SHADERVARIANTCOLLECTION_GETSHADERWITHIDX_OFFSET UNITYSDK_OFFSET(0x215D3CF0)

namespace UnityEngine {
namespace offsets {
struct ShaderVariantCollection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4386u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215D3CC0u;
    static constexpr ::std::uintptr_t kRva_get_shaderCount = 0x215D3C80u;
    static constexpr ::std::uintptr_t kRva_AddVariant = 0x215D3C90u;
    static constexpr ::std::uintptr_t kRva_GetShader = 0x215D3CA0u;
    static constexpr ::std::uintptr_t kRva_Internal_Create = 0x215D3CB0u;
    static constexpr ::std::uintptr_t kRva_Add = 0x215D3CD0u;
    static constexpr ::std::uintptr_t kRva_GetShaderWithIdx = 0x215D3CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShaderVariantCollection_TypeDefinitionIndex = 4386u;
#pragma pack(push, 1)
class ShaderVariantCollection : public ::UnityEngine::Object {
public:
    using ShaderVariant = ::UnityEngine::ShaderVariantCollection__ShaderVariant;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215D3CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADERVARIANTCOLLECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADERVARIANTCOLLECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_shaderCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_shaderCount { static constexpr ::std::uintptr_t rva = 0x215D3C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shaderCount"; using Fn = Fn_get_shaderCount; };
    ::System::Int32 get_shaderCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADERVARIANTCOLLECTION_GET_SHADERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADERVARIANTCOLLECTION_GET_SHADERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddVariant = ::System::Boolean (*)(void*, ::UnityEngine::Shader*, ::UnityEngine::Rendering::PassType, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_AddVariant { static constexpr ::std::uintptr_t rva = 0x215D3C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddVariant"; using Fn = Fn_AddVariant; };
    ::System::Boolean AddVariant(::UnityEngine::Shader* a1, ::UnityEngine::Rendering::PassType a2, ::Il2CppArray<::System::String*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADERVARIANTCOLLECTION_ADDVARIANT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Shader*, ::UnityEngine::Rendering::PassType, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADERVARIANTCOLLECTION_ADDVARIANT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetShader = ::UnityEngine::Shader* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetShader { static constexpr ::std::uintptr_t rva = 0x215D3CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShader"; using Fn = Fn_GetShader; };
    ::UnityEngine::Shader* GetShader(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADERVARIANTCOLLECTION_GETSHADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Shader* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADERVARIANTCOLLECTION_GETSHADER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Internal_Create = ::System::Void (*)(::UnityEngine::ShaderVariantCollection*, const ::MethodInfo*);
    struct Hook_Internal_Create { static constexpr ::std::uintptr_t rva = 0x215D3CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Internal_Create"; using Fn = Fn_Internal_Create; };
    static ::System::Void Internal_Create(::UnityEngine::ShaderVariantCollection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADERVARIANTCOLLECTION_INTERNAL_CREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ShaderVariantCollection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADERVARIANTCOLLECTION_INTERNAL_CREATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Add = ::System::Boolean (*)(void*, ::UnityEngine::ShaderVariantCollection__ShaderVariant, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x215D3CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Boolean Add(::UnityEngine::ShaderVariantCollection__ShaderVariant a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADERVARIANTCOLLECTION_ADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::ShaderVariantCollection__ShaderVariant, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADERVARIANTCOLLECTION_ADD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetShaderWithIdx = ::UnityEngine::Shader* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetShaderWithIdx { static constexpr ::std::uintptr_t rva = 0x215D3CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShaderWithIdx"; using Fn = Fn_GetShaderWithIdx; };
    ::UnityEngine::Shader* GetShaderWithIdx(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_SHADERVARIANTCOLLECTION_GETSHADERWITHIDX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Shader* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_SHADERVARIANTCOLLECTION_GETSHADERWITHIDX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShaderVariantCollection) == 0x18, "ShaderVariantCollection size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
