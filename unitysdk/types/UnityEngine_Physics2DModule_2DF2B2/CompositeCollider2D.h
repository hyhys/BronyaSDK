#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_Physics2DModule_2DF2B2/Collider2D.h"

#define UNITYENGINE_COMPOSITECOLLIDER2D_GET_PATHCOUNT_OFFSET UNITYSDK_OFFSET(0x21625EE0)
#define UNITYENGINE_COMPOSITECOLLIDER2D_GET_POINTCOUNT_OFFSET UNITYSDK_OFFSET(0x21625EF0)
#define UNITYENGINE_COMPOSITECOLLIDER2D_GETPATH_OFFSET UNITYSDK_OFFSET(0x21625F00)
#define UNITYENGINE_COMPOSITECOLLIDER2D_GETPATHARRAY_INTERNAL_OFFSET UNITYSDK_OFFSET(0x21626010)

namespace UnityEngine {
namespace offsets {
struct CompositeCollider2D_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5838u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_pathCount = 0x21625EE0u;
    static constexpr ::std::uintptr_t kRva_get_pointCount = 0x21625EF0u;
    static constexpr ::std::uintptr_t kRva_GetPath = 0x21625F00u;
    static constexpr ::std::uintptr_t kRva_GetPathArray_Internal = 0x21626010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CompositeCollider2D_TypeDefinitionIndex = 5838u;
#pragma pack(push, 1)
class CompositeCollider2D : public ::UnityEngine::Collider2D {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_pathCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_pathCount { static constexpr ::std::uintptr_t rva = 0x21625EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pathCount"; using Fn = Fn_get_pathCount; };
    ::System::Int32 get_pathCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPOSITECOLLIDER2D_GET_PATHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPOSITECOLLIDER2D_GET_PATHCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_pointCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_pointCount { static constexpr ::std::uintptr_t rva = 0x21625EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pointCount"; using Fn = Fn_get_pointCount; };
    ::System::Int32 get_pointCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPOSITECOLLIDER2D_GET_POINTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPOSITECOLLIDER2D_GET_POINTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPath = ::System::Int32 (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_GetPath { static constexpr ::std::uintptr_t rva = 0x21625F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPath"; using Fn = Fn_GetPath; };
    ::System::Int32 GetPath(::System::Int32 a1, ::Il2CppArray<::UnityEngine::Vector2>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPOSITECOLLIDER2D_GETPATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPOSITECOLLIDER2D_GETPATH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPathArray_Internal = ::System::Int32 (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_GetPathArray_Internal { static constexpr ::std::uintptr_t rva = 0x21626010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPathArray_Internal"; using Fn = Fn_GetPathArray_Internal; };
    ::System::Int32 GetPathArray_Internal(::System::Int32 a1, ::Il2CppArray<::UnityEngine::Vector2>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COMPOSITECOLLIDER2D_GETPATHARRAY_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COMPOSITECOLLIDER2D_GETPATHARRAY_INTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CompositeCollider2D) == 0x18, "CompositeCollider2D size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
