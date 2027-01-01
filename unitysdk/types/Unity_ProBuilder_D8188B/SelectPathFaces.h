#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_SELECTPATHFACES_CCTOR_OFFSET UNITYSDK_OFFSET(0x2140B990)
#define UNITYENGINE_PROBUILDER_SELECTPATHFACES_GETPATH_OFFSET UNITYSDK_OFFSET(0x2140A7D0)
#define UNITYENGINE_PROBUILDER_SELECTPATHFACES_DIJKSTRA_OFFSET UNITYSDK_OFFSET(0x2140ABC0)
#define UNITYENGINE_PROBUILDER_SELECTPATHFACES_GETWEIGHT_OFFSET UNITYSDK_OFFSET(0x2140B4D0)
#define UNITYENGINE_PROBUILDER_SELECTPATHFACES_GETMINIMALPATH_OFFSET UNITYSDK_OFFSET(0x2140AA70)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct SelectPathFaces_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46319u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_cachedFacesIndex = 0x450B0u;
    static constexpr ::std::uint32_t kStatic_s_cachedPredecessors = 0x450B8u;
    static constexpr ::std::uint32_t kStatic_s_cachedWings = 0x450C0u;
    static constexpr ::std::uint32_t kStatic_s_cachedMesh = 0x450C8u;
    static constexpr ::std::uint32_t kStatic_s_cachedStart = 0xFE60u;
    static constexpr ::std::uint32_t kStatic_s_cachedFacesCount = 0xFE64u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2140B990u;
    static constexpr ::std::uintptr_t kRva_GetPath = 0x2140A7D0u;
    static constexpr ::std::uintptr_t kRva_Dijkstra = 0x2140ABC0u;
    static constexpr ::std::uintptr_t kRva_GetWeight = 0x2140B4D0u;
    static constexpr ::std::uintptr_t kRva_GetMinimalPath = 0x2140AA70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SelectPathFaces_TypeDefinitionIndex = 46319u;
#pragma pack(push, 1)
class SelectPathFaces : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::UnityEngine::ProBuilder::Face*, ::System::Int32>** StaticGet_s_cachedFacesIndex() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::UnityEngine::ProBuilder::Face*, ::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(SelectPathFaces_TypeDefinitionIndex, 0x450B0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_s_cachedPredecessors() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(SelectPathFaces_TypeDefinitionIndex, 0x450B8u));
    }
    [[nodiscard]] static ::Il2CppList<::UnityEngine::ProBuilder::WingedEdge*>** StaticGet_s_cachedWings() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::ProBuilder::WingedEdge*>**>(::Il2CppClass::GetStaticFieldFromIndex(SelectPathFaces_TypeDefinitionIndex, 0x450C0u));
    }
    [[nodiscard]] static ::UnityEngine::ProBuilder::ProBuilderMesh** StaticGet_s_cachedMesh() noexcept {
        return reinterpret_cast<::UnityEngine::ProBuilder::ProBuilderMesh**>(::Il2CppClass::GetStaticFieldFromIndex(SelectPathFaces_TypeDefinitionIndex, 0x450C8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_s_cachedStart() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SelectPathFaces_TypeDefinitionIndex, 0xFE60u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_s_cachedFacesCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(SelectPathFaces_TypeDefinitionIndex, 0xFE64u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2140B990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SELECTPATHFACES_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SELECTPATHFACES_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetPath = ::Il2CppList<::System::Int32>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPath { static constexpr ::std::uintptr_t rva = 0x2140A7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPath"; using Fn = Fn_GetPath; };
    static ::Il2CppList<::System::Int32>* GetPath(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SELECTPATHFACES_GETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SELECTPATHFACES_GETPATH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Dijkstra = ::Il2CppArray<::System::Int32>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Dijkstra { static constexpr ::std::uintptr_t rva = 0x2140ABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dijkstra"; using Fn = Fn_Dijkstra; };
    static ::Il2CppArray<::System::Int32>* Dijkstra(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SELECTPATHFACES_DIJKSTRA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SELECTPATHFACES_DIJKSTRA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetWeight = ::System::Single (*)(::System::Int32, ::System::Int32, ::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*);
    struct Hook_GetWeight { static constexpr ::std::uintptr_t rva = 0x2140B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWeight"; using Fn = Fn_GetWeight; };
    static ::System::Single GetWeight(::System::Int32 a1, ::System::Int32 a2, ::UnityEngine::ProBuilder::ProBuilderMesh* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SELECTPATHFACES_GETWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Int32, ::System::Int32, ::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SELECTPATHFACES_GETWEIGHT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetMinimalPath = ::Il2CppList<::System::Int32>* (*)(::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMinimalPath { static constexpr ::std::uintptr_t rva = 0x2140AA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMinimalPath"; using Fn = Fn_GetMinimalPath; };
    static ::Il2CppList<::System::Int32>* GetMinimalPath(::Il2CppArray<::System::Int32>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SELECTPATHFACES_GETMINIMALPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SELECTPATHFACES_GETMINIMALPATH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SelectPathFaces) == 0x10, "SelectPathFaces size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
