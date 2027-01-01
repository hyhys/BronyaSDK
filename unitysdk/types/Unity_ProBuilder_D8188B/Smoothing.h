#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/EdgeLookup.h"

#define UNITYENGINE_PROBUILDER_SMOOTHING_GETUNUSEDSMOOTHINGGROUP_OFFSET UNITYSDK_OFFSET(0x21431230)
#define UNITYENGINE_PROBUILDER_SMOOTHING_GETNEXTUNUSEDSMOOTHINGGROUP_OFFSET UNITYSDK_OFFSET(0x21431470)
#define UNITYENGINE_PROBUILDER_SMOOTHING_ISSMOOTH_OFFSET UNITYSDK_OFFSET(0x214314E0)
#define UNITYENGINE_PROBUILDER_SMOOTHING_APPLYSMOOTHINGGROUPS_OFFSET UNITYSDK_OFFSET(0x21431500)
#define UNITYENGINE_PROBUILDER_SMOOTHING_APPLYSMOOTHINGGROUPS_OFFSET_2 UNITYSDK_OFFSET(0x21431510)
#define UNITYENGINE_PROBUILDER_SMOOTHING_FINDSOFTEDGESRECURSIVE_OFFSET UNITYSDK_OFFSET(0x21432910)
#define UNITYENGINE_PROBUILDER_SMOOTHING_ISSOFTEDGE_OFFSET UNITYSDK_OFFSET(0x21432C10)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct Smoothing_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46340u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetUnusedSmoothingGroup = 0x21431230u;
    static constexpr ::std::uintptr_t kRva_GetNextUnusedSmoothingGroup = 0x21431470u;
    static constexpr ::std::uintptr_t kRva_IsSmooth = 0x214314E0u;
    static constexpr ::std::uintptr_t kRva_ApplySmoothingGroups = 0x21431500u;
    static constexpr ::std::uintptr_t kRva_ApplySmoothingGroups_2 = 0x21431510u;
    static constexpr ::std::uintptr_t kRva_FindSoftEdgesRecursive = 0x21432910u;
    static constexpr ::std::uintptr_t kRva_IsSoftEdge = 0x21432C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Smoothing_TypeDefinitionIndex = 46340u;
#pragma pack(push, 1)
class Smoothing : public ::Il2CppObject {
public:
    using u_u_c = ::UnityEngine::ProBuilder::Smoothing__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetUnusedSmoothingGroup = ::System::Int32 (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*);
    struct Hook_GetUnusedSmoothingGroup { static constexpr ::std::uintptr_t rva = 0x21431230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnusedSmoothingGroup"; using Fn = Fn_GetUnusedSmoothingGroup; };
    static ::System::Int32 GetUnusedSmoothingGroup(::UnityEngine::ProBuilder::ProBuilderMesh* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SMOOTHING_GETUNUSEDSMOOTHINGGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SMOOTHING_GETUNUSEDSMOOTHINGGROUP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetNextUnusedSmoothingGroup = ::System::Int32 (*)(::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetNextUnusedSmoothingGroup { static constexpr ::std::uintptr_t rva = 0x21431470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextUnusedSmoothingGroup"; using Fn = Fn_GetNextUnusedSmoothingGroup; };
    static ::System::Int32 GetNextUnusedSmoothingGroup(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SMOOTHING_GETNEXTUNUSEDSMOOTHINGGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SMOOTHING_GETNEXTUNUSEDSMOOTHINGGROUP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsSmooth = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_IsSmooth { static constexpr ::std::uintptr_t rva = 0x214314E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSmooth"; using Fn = Fn_IsSmooth; };
    static ::System::Boolean IsSmooth(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SMOOTHING_ISSMOOTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SMOOTHING_ISSMOOTH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ApplySmoothingGroups = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::System::Single, const ::MethodInfo*);
    struct Hook_ApplySmoothingGroups { static constexpr ::std::uintptr_t rva = 0x21431500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplySmoothingGroups"; using Fn = Fn_ApplySmoothingGroups; };
    static ::System::Void ApplySmoothingGroups(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SMOOTHING_APPLYSMOOTHINGGROUPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SMOOTHING_APPLYSMOOTHINGGROUPS_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ApplySmoothingGroups_2 = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::System::Single, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_ApplySmoothingGroups_2 { static constexpr ::std::uintptr_t rva = 0x21431510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplySmoothingGroups"; using Fn = Fn_ApplySmoothingGroups_2; };
    static ::System::Void ApplySmoothingGroups_2(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, ::System::Single a3, ::Il2CppArray<::UnityEngine::Vector3>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SMOOTHING_APPLYSMOOTHINGGROUPS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::System::Single, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SMOOTHING_APPLYSMOOTHINGGROUPS_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FindSoftEdgesRecursive = ::System::Boolean (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::UnityEngine::ProBuilder::WingedEdge*, ::System::Single, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FindSoftEdgesRecursive { static constexpr ::std::uintptr_t rva = 0x21432910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindSoftEdgesRecursive"; using Fn = Fn_FindSoftEdgesRecursive; };
    static ::System::Boolean FindSoftEdgesRecursive(::Il2CppArray<::UnityEngine::Vector3>* a1, ::UnityEngine::ProBuilder::WingedEdge* a2, ::System::Single a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SMOOTHING_FINDSOFTEDGESRECURSIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::UnityEngine::ProBuilder::WingedEdge*, ::System::Single, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SMOOTHING_FINDSOFTEDGESRECURSIVE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IsSoftEdge = ::System::Boolean (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::UnityEngine::ProBuilder::EdgeLookup, ::UnityEngine::ProBuilder::EdgeLookup, ::System::Single, const ::MethodInfo*);
    struct Hook_IsSoftEdge { static constexpr ::std::uintptr_t rva = 0x21432C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSoftEdge"; using Fn = Fn_IsSoftEdge; };
    static ::System::Boolean IsSoftEdge(::Il2CppArray<::UnityEngine::Vector3>* a1, ::UnityEngine::ProBuilder::EdgeLookup a2, ::UnityEngine::ProBuilder::EdgeLookup a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_SMOOTHING_ISSOFTEDGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::UnityEngine::Vector3>*, ::UnityEngine::ProBuilder::EdgeLookup, ::UnityEngine::ProBuilder::EdgeLookup, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_SMOOTHING_ISSOFTEDGE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Smoothing) == 0x10, "Smoothing size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
