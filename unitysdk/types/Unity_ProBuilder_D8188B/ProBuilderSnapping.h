#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ra/Ray.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/Vector3Mask.h"

#define UNITYENGINE_PROBUILDER_PROBUILDERSNAPPING_ISCARDINALDIRECTION_OFFSET UNITYSDK_OFFSET(0x214037F0)
#define UNITYENGINE_PROBUILDER_PROBUILDERSNAPPING_SNAP_OFFSET UNITYSDK_OFFSET(0x21403970)
#define UNITYENGINE_PROBUILDER_PROBUILDERSNAPPING_SNAP_OFFSET_2 UNITYSDK_OFFSET(0x21403A50)
#define UNITYENGINE_PROBUILDER_PROBUILDERSNAPPING_SNAPVERTICES_OFFSET UNITYSDK_OFFSET(0x21403D20)
#define UNITYENGINE_PROBUILDER_PROBUILDERSNAPPING_GETSNAPPINGMASKBASEDONNORMALVECTOR_OFFSET UNITYSDK_OFFSET(0x214042B0)
#define UNITYENGINE_PROBUILDER_PROBUILDERSNAPPING_SNAPVALUEONRAY_OFFSET UNITYSDK_OFFSET(0x21404340)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct ProBuilderSnapping_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46313u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsCardinalDirection = 0x214037F0u;
    static constexpr ::std::uintptr_t kRva_Snap = 0x21403970u;
    static constexpr ::std::uintptr_t kRva_Snap_2 = 0x21403A50u;
    static constexpr ::std::uintptr_t kRva_SnapVertices = 0x21403D20u;
    static constexpr ::std::uintptr_t kRva_GetSnappingMaskBasedOnNormalVector = 0x214042B0u;
    static constexpr ::std::uintptr_t kRva_SnapValueOnRay = 0x21404340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProBuilderSnapping_TypeDefinitionIndex = 46313u;
#pragma pack(push, 1)
class ProBuilderSnapping : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsCardinalDirection = ::System::Boolean (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_IsCardinalDirection { static constexpr ::std::uintptr_t rva = 0x214037F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCardinalDirection"; using Fn = Fn_IsCardinalDirection; };
    static ::System::Boolean IsCardinalDirection(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERSNAPPING_ISCARDINALDIRECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERSNAPPING_ISCARDINALDIRECTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Snap = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_Snap { static constexpr ::std::uintptr_t rva = 0x21403970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Snap"; using Fn = Fn_Snap; };
    static ::System::Single Snap(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERSNAPPING_SNAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERSNAPPING_SNAP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Snap_2 = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Snap_2 { static constexpr ::std::uintptr_t rva = 0x21403A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Snap"; using Fn = Fn_Snap_2; };
    static ::UnityEngine::Vector3 Snap_2(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERSNAPPING_SNAP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERSNAPPING_SNAP_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SnapVertices = ::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SnapVertices { static constexpr ::std::uintptr_t rva = 0x21403D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SnapVertices"; using Fn = Fn_SnapVertices; };
    static ::System::Void SnapVertices(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERSNAPPING_SNAPVERTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERSNAPPING_SNAPVERTICES_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetSnappingMaskBasedOnNormalVector = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GetSnappingMaskBasedOnNormalVector { static constexpr ::std::uintptr_t rva = 0x214042B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSnappingMaskBasedOnNormalVector"; using Fn = Fn_GetSnappingMaskBasedOnNormalVector; };
    static ::UnityEngine::Vector3 GetSnappingMaskBasedOnNormalVector(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERSNAPPING_GETSNAPPINGMASKBASEDONNORMALVECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERSNAPPING_GETSNAPPINGMASKBASEDONNORMALVECTOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SnapValueOnRay = ::UnityEngine::Vector3 (*)(::UnityEngine::Ray, ::System::Single, ::System::Single, ::UnityEngine::ProBuilder::Vector3Mask, const ::MethodInfo*);
    struct Hook_SnapValueOnRay { static constexpr ::std::uintptr_t rva = 0x21404340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SnapValueOnRay"; using Fn = Fn_SnapValueOnRay; };
    static ::UnityEngine::Vector3 SnapValueOnRay(::UnityEngine::Ray a1, ::System::Single a2, ::System::Single a3, ::UnityEngine::ProBuilder::Vector3Mask a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_PROBUILDERSNAPPING_SNAPVALUEONRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Ray, ::System::Single, ::System::Single, ::UnityEngine::ProBuilder::Vector3Mask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_PROBUILDERSNAPPING_SNAPVALUEONRAY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProBuilderSnapping) == 0x10, "ProBuilderSnapping size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
