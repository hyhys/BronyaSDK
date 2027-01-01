#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_SHADERKEYWORD_CTOR_OFFSET UNITYSDK_OFFSET(0x3F170C0)
#define UNITYENGINE_RENDERING_SHADERKEYWORD_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3F170E0)
#define UNITYENGINE_RENDERING_SHADERKEYWORD_GETGLOBALKEYWORDINDEX_OFFSET UNITYSDK_OFFSET(0x215CE580)
#define UNITYENGINE_RENDERING_SHADERKEYWORD_GETKEYWORDINDEX_OFFSET UNITYSDK_OFFSET(0x215CE590)
#define UNITYENGINE_RENDERING_SHADERKEYWORD_GETSHADERKEYWORDNAMES_OFFSET UNITYSDK_OFFSET(0x215CE5A0)
#define UNITYENGINE_RENDERING_SHADERKEYWORD_GETSHADERKEYWORDCOUNT_OFFSET UNITYSDK_OFFSET(0x215CE5B0)
#define UNITYENGINE_RENDERING_SHADERKEYWORD_ISVALID_OFFSET UNITYSDK_OFFSET(0x3F17100)
#define UNITYENGINE_RENDERING_SHADERKEYWORD_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xEC20)
#define UNITYENGINE_RENDERING_SHADERKEYWORD_GETGLOBALSHADERKEYWORDS_OFFSET UNITYSDK_OFFSET(0x215CE620)

namespace UnityEngine::Rendering {
namespace offsets {
struct ShaderKeyword_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4913u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_KeywordIndex = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F170C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3F170E0u;
    static constexpr ::std::uintptr_t kRva_GetGlobalKeywordIndex = 0x215CE580u;
    static constexpr ::std::uintptr_t kRva_GetKeywordIndex = 0x215CE590u;
    static constexpr ::std::uintptr_t kRva_GetShaderKeywordNames = 0x215CE5A0u;
    static constexpr ::std::uintptr_t kRva_GetShaderKeywordCount = 0x215CE5B0u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0x3F17100u;
    static constexpr ::std::uintptr_t kRva_get_index = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_GetGlobalShaderKeywords = 0x215CE620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShaderKeyword_TypeDefinitionIndex = 4913u;
#pragma pack(push, 1)
struct ShaderKeyword {
    ::System::Int32 m_KeywordIndex; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F170C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADERKEYWORD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADERKEYWORD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Shader*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3F170E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Shader* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADERKEYWORD_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Shader*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADERKEYWORD_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetGlobalKeywordIndex = ::System::Int32 (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetGlobalKeywordIndex { static constexpr ::std::uintptr_t rva = 0x215CE580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGlobalKeywordIndex"; using Fn = Fn_GetGlobalKeywordIndex; };
    static ::System::Int32 GetGlobalKeywordIndex(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADERKEYWORD_GETGLOBALKEYWORDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADERKEYWORD_GETGLOBALKEYWORDINDEX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetKeywordIndex = ::System::Int32 (*)(::UnityEngine::Shader*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetKeywordIndex { static constexpr ::std::uintptr_t rva = 0x215CE590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeywordIndex"; using Fn = Fn_GetKeywordIndex; };
    static ::System::Int32 GetKeywordIndex(::UnityEngine::Shader* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADERKEYWORD_GETKEYWORDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Shader*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADERKEYWORD_GETKEYWORDINDEX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetShaderKeywordNames = ::System::Void (*)(::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_GetShaderKeywordNames { static constexpr ::std::uintptr_t rva = 0x215CE5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShaderKeywordNames"; using Fn = Fn_GetShaderKeywordNames; };
    static ::System::Void GetShaderKeywordNames(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADERKEYWORD_GETSHADERKEYWORDNAMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADERKEYWORD_GETSHADERKEYWORDNAMES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetShaderKeywordCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetShaderKeywordCount { static constexpr ::std::uintptr_t rva = 0x215CE5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShaderKeywordCount"; using Fn = Fn_GetShaderKeywordCount; };
    static ::System::Int32 GetShaderKeywordCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADERKEYWORD_GETSHADERKEYWORDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADERKEYWORD_GETSHADERKEYWORDCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0x3F17100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    ::System::Boolean IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADERKEYWORD_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADERKEYWORD_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_index = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_index { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_index"; using Fn = Fn_get_index; };
    ::System::Int32 get_index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADERKEYWORD_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADERKEYWORD_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGlobalShaderKeywords = ::System::Void (*)(::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_GetGlobalShaderKeywords { static constexpr ::std::uintptr_t rva = 0x215CE620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGlobalShaderKeywords"; using Fn = Fn_GetGlobalShaderKeywords; };
    static ::System::Void GetGlobalShaderKeywords(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADERKEYWORD_GETGLOBALSHADERKEYWORDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADERKEYWORD_GETGLOBALSHADERKEYWORDS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShaderKeyword) == 0x4, "ShaderKeyword size mismatch");
static_assert(offsetof(ShaderKeyword, m_KeywordIndex) == 0x0, "ShaderKeyword.m_KeywordIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
