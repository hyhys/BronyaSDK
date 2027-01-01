#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Component.h"

#define UNITYENGINE_CLOTH_GET_VERTICES_OFFSET UNITYSDK_OFFSET(0x2156C1F0)
#define UNITYENGINE_CLOTH_GET_NORMALS_OFFSET UNITYSDK_OFFSET(0x2156C200)

namespace UnityEngine {
namespace offsets {
struct Cloth_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5793u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__useContinuousCollision_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField__selfCollision_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva_get_vertices = 0x2156C1F0u;
    static constexpr ::std::uintptr_t kRva_get_normals = 0x2156C200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Cloth_TypeDefinitionIndex = 5793u;
#pragma pack(push, 1)
class Cloth : public ::UnityEngine::Component {
public:
    ::System::Single _useContinuousCollision_k_u_BackingField; // 0x18
    ::System::Boolean _selfCollision_k_u_BackingField; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_vertices = ::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_vertices { static constexpr ::std::uintptr_t rva = 0x2156C1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_vertices"; using Fn = Fn_get_vertices; };
    ::Il2CppArray<::UnityEngine::Vector3>* get_vertices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CLOTH_GET_VERTICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CLOTH_GET_VERTICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_normals = ::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_normals { static constexpr ::std::uintptr_t rva = 0x2156C200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_normals"; using Fn = Fn_get_normals; };
    ::Il2CppArray<::UnityEngine::Vector3>* get_normals(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_CLOTH_GET_NORMALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_CLOTH_GET_NORMALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Cloth) == 0x20, "Cloth size mismatch");
static_assert(offsetof(Cloth, _useContinuousCollision_k_u_BackingField) == 0x18, "Cloth._useContinuousCollision_k_u_BackingField offset mismatch");
static_assert(offsetof(Cloth, _selfCollision_k_u_BackingField) == 0x1C, "Cloth._selfCollision_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
