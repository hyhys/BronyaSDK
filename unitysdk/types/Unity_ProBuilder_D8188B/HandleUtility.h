#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ra/Ray.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/Edge.h"

#define UNITYENGINE_PROBUILDER_HANDLEUTILITY_SCREENTOGUIPOINT_OFFSET UNITYSDK_OFFSET(0x21385FE0)
#define UNITYENGINE_PROBUILDER_HANDLEUTILITY_FACERAYCAST_OFFSET UNITYSDK_OFFSET(0x21386050)
#define UNITYENGINE_PROBUILDER_HANDLEUTILITY_FACERAYCAST_OFFSET_2 UNITYSDK_OFFSET(0x21386090)
#define UNITYENGINE_PROBUILDER_HANDLEUTILITY_FACERAYCASTBOTHCULLMODES_OFFSET UNITYSDK_OFFSET(0x21386D10)
#define UNITYENGINE_PROBUILDER_HANDLEUTILITY_FACERAYCAST_OFFSET_3 UNITYSDK_OFFSET(0x21387510)
#define UNITYENGINE_PROBUILDER_HANDLEUTILITY_INVERSETRANSFORMRAY_OFFSET UNITYSDK_OFFSET(0x21387E50)
#define UNITYENGINE_PROBUILDER_HANDLEUTILITY_MESHRAYCAST_OFFSET UNITYSDK_OFFSET(0x213880A0)
#define UNITYENGINE_PROBUILDER_HANDLEUTILITY_MESHRAYCAST_OFFSET_2 UNITYSDK_OFFSET(0x21388270)
#define UNITYENGINE_PROBUILDER_HANDLEUTILITY_POINTISOCCLUDED_OFFSET UNITYSDK_OFFSET(0x21388880)
#define UNITYENGINE_PROBUILDER_HANDLEUTILITY_GETROTATION_OFFSET UNITYSDK_OFFSET(0x21388B00)
#define UNITYENGINE_PROBUILDER_HANDLEUTILITY_GETFACEROTATION_OFFSET UNITYSDK_OFFSET(0x2138A850)
#define UNITYENGINE_PROBUILDER_HANDLEUTILITY_GETFACEROTATION_OFFSET_2 UNITYSDK_OFFSET(0x2138A920)
#define UNITYENGINE_PROBUILDER_HANDLEUTILITY_GETEDGEROTATION_OFFSET UNITYSDK_OFFSET(0x2138B0A0)
#define UNITYENGINE_PROBUILDER_HANDLEUTILITY_GETEDGEROTATION_OFFSET_2 UNITYSDK_OFFSET(0x2138B160)
#define UNITYENGINE_PROBUILDER_HANDLEUTILITY_GETVERTEXROTATION_OFFSET UNITYSDK_OFFSET(0x2138B1C0)
#define UNITYENGINE_PROBUILDER_HANDLEUTILITY_GETVERTEXROTATION_OFFSET_2 UNITYSDK_OFFSET(0x2138B270)
#define UNITYENGINE_PROBUILDER_HANDLEUTILITY_GETACTIVEELEMENTPOSITION_OFFSET UNITYSDK_OFFSET(0x2138B330)
#define UNITYENGINE_PROBUILDER_HANDLEUTILITY_GETACTIVEELEMENTPOSITION_OFFSET_2 UNITYSDK_OFFSET(0x2138C0C0)
#define UNITYENGINE_PROBUILDER_HANDLEUTILITY_GETACTIVEELEMENTPOSITION_OFFSET_3 UNITYSDK_OFFSET(0x2138C1C0)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct HandleUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46265u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ScreenToGuiPoint = 0x21385FE0u;
    static constexpr ::std::uintptr_t kRva_FaceRaycast = 0x21386050u;
    static constexpr ::std::uintptr_t kRva_FaceRaycast_2 = 0x21386090u;
    static constexpr ::std::uintptr_t kRva_FaceRaycastBothCullModes = 0x21386D10u;
    static constexpr ::std::uintptr_t kRva_FaceRaycast_3 = 0x21387510u;
    static constexpr ::std::uintptr_t kRva_InverseTransformRay = 0x21387E50u;
    static constexpr ::std::uintptr_t kRva_MeshRaycast = 0x213880A0u;
    static constexpr ::std::uintptr_t kRva_MeshRaycast_2 = 0x21388270u;
    static constexpr ::std::uintptr_t kRva_PointIsOccluded = 0x21388880u;
    static constexpr ::std::uintptr_t kRva_GetRotation = 0x21388B00u;
    static constexpr ::std::uintptr_t kRva_GetFaceRotation = 0x2138A850u;
    static constexpr ::std::uintptr_t kRva_GetFaceRotation_2 = 0x2138A920u;
    static constexpr ::std::uintptr_t kRva_GetEdgeRotation = 0x2138B0A0u;
    static constexpr ::std::uintptr_t kRva_GetEdgeRotation_2 = 0x2138B160u;
    static constexpr ::std::uintptr_t kRva_GetVertexRotation = 0x2138B1C0u;
    static constexpr ::std::uintptr_t kRva_GetVertexRotation_2 = 0x2138B270u;
    static constexpr ::std::uintptr_t kRva_GetActiveElementPosition = 0x2138B330u;
    static constexpr ::std::uintptr_t kRva_GetActiveElementPosition_2 = 0x2138C0C0u;
    static constexpr ::std::uintptr_t kRva_GetActiveElementPosition_3 = 0x2138C1C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HandleUtility_TypeDefinitionIndex = 46265u;
#pragma pack(push, 1)
class HandleUtility : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ScreenToGuiPoint = ::UnityEngine::Vector3 (*)(::UnityEngine::Camera*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_ScreenToGuiPoint { static constexpr ::std::uintptr_t rva = 0x21385FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ScreenToGuiPoint"; using Fn = Fn_ScreenToGuiPoint; };
    static ::UnityEngine::Vector3 ScreenToGuiPoint(::UnityEngine::Camera* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_HANDLEUTILITY_SCREENTOGUIPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Camera*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_HANDLEUTILITY_SCREENTOGUIPOINT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FaceRaycast = ::System::Boolean (*)(::UnityEngine::Ray, ::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::RaycastHit**, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FaceRaycast { static constexpr ::std::uintptr_t rva = 0x21386050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FaceRaycast"; using Fn = Fn_FaceRaycast; };
    static ::System::Boolean FaceRaycast(::UnityEngine::Ray a1, ::UnityEngine::ProBuilder::ProBuilderMesh* a2, ::UnityEngine::ProBuilder::RaycastHit** a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_HANDLEUTILITY_FACERAYCAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Ray, ::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::RaycastHit**, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_HANDLEUTILITY_FACERAYCAST_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FaceRaycast_2 = ::System::Boolean (*)(::UnityEngine::Ray, ::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::RaycastHit**, ::System::Single, ::UnityEngine::ProBuilder::CullingMode, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FaceRaycast_2 { static constexpr ::std::uintptr_t rva = 0x21386090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FaceRaycast"; using Fn = Fn_FaceRaycast_2; };
    static ::System::Boolean FaceRaycast_2(::UnityEngine::Ray a1, ::UnityEngine::ProBuilder::ProBuilderMesh* a2, ::UnityEngine::ProBuilder::RaycastHit** a3, ::System::Single a4, ::UnityEngine::ProBuilder::CullingMode a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_HANDLEUTILITY_FACERAYCAST_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Ray, ::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::RaycastHit**, ::System::Single, ::UnityEngine::ProBuilder::CullingMode, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_HANDLEUTILITY_FACERAYCAST_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_FaceRaycastBothCullModes = ::System::Boolean (*)(::UnityEngine::Ray, ::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject**, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_FaceRaycastBothCullModes { static constexpr ::std::uintptr_t rva = 0x21386D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FaceRaycastBothCullModes"; using Fn = Fn_FaceRaycastBothCullModes; };
    static ::System::Boolean FaceRaycastBothCullModes(::UnityEngine::Ray a1, ::UnityEngine::ProBuilder::ProBuilderMesh* a2, ::Il2CppObject** a3, ::Il2CppObject** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_HANDLEUTILITY_FACERAYCASTBOTHCULLMODES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Ray, ::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject**, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_HANDLEUTILITY_FACERAYCASTBOTHCULLMODES_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FaceRaycast_3 = ::System::Boolean (*)(::UnityEngine::Ray, ::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppList<::UnityEngine::ProBuilder::RaycastHit*>**, ::UnityEngine::ProBuilder::CullingMode, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FaceRaycast_3 { static constexpr ::std::uintptr_t rva = 0x21387510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FaceRaycast"; using Fn = Fn_FaceRaycast_3; };
    static ::System::Boolean FaceRaycast_3(::UnityEngine::Ray a1, ::UnityEngine::ProBuilder::ProBuilderMesh* a2, ::Il2CppList<::UnityEngine::ProBuilder::RaycastHit*>** a3, ::UnityEngine::ProBuilder::CullingMode a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_HANDLEUTILITY_FACERAYCAST_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Ray, ::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppList<::UnityEngine::ProBuilder::RaycastHit*>**, ::UnityEngine::ProBuilder::CullingMode, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_HANDLEUTILITY_FACERAYCAST_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_InverseTransformRay = ::UnityEngine::Ray (*)(::UnityEngine::Transform*, ::UnityEngine::Ray, const ::MethodInfo*);
    struct Hook_InverseTransformRay { static constexpr ::std::uintptr_t rva = 0x21387E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InverseTransformRay"; using Fn = Fn_InverseTransformRay; };
    static ::UnityEngine::Ray InverseTransformRay(::UnityEngine::Transform* a1, ::UnityEngine::Ray a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_HANDLEUTILITY_INVERSETRANSFORMRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Ray (*)(::UnityEngine::Transform*, ::UnityEngine::Ray, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_HANDLEUTILITY_INVERSETRANSFORMRAY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MeshRaycast = ::System::Boolean (*)(::UnityEngine::Ray, ::UnityEngine::GameObject*, ::UnityEngine::ProBuilder::RaycastHit**, ::System::Single, const ::MethodInfo*);
    struct Hook_MeshRaycast { static constexpr ::std::uintptr_t rva = 0x213880A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MeshRaycast"; using Fn = Fn_MeshRaycast; };
    static ::System::Boolean MeshRaycast(::UnityEngine::Ray a1, ::UnityEngine::GameObject* a2, ::UnityEngine::ProBuilder::RaycastHit** a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_HANDLEUTILITY_MESHRAYCAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Ray, ::UnityEngine::GameObject*, ::UnityEngine::ProBuilder::RaycastHit**, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_HANDLEUTILITY_MESHRAYCAST_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MeshRaycast_2 = ::System::Boolean (*)(::UnityEngine::Ray, ::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppArray<::System::Int32>*, ::UnityEngine::ProBuilder::RaycastHit**, ::System::Single, const ::MethodInfo*);
    struct Hook_MeshRaycast_2 { static constexpr ::std::uintptr_t rva = 0x21388270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MeshRaycast"; using Fn = Fn_MeshRaycast_2; };
    static ::System::Boolean MeshRaycast_2(::UnityEngine::Ray a1, ::Il2CppArray<::UnityEngine::Vector3>* a2, ::Il2CppArray<::System::Int32>* a3, ::UnityEngine::ProBuilder::RaycastHit** a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_HANDLEUTILITY_MESHRAYCAST_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Ray, ::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppArray<::System::Int32>*, ::UnityEngine::ProBuilder::RaycastHit**, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_HANDLEUTILITY_MESHRAYCAST_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PointIsOccluded = ::System::Boolean (*)(::UnityEngine::Camera*, ::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PointIsOccluded { static constexpr ::std::uintptr_t rva = 0x21388880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PointIsOccluded"; using Fn = Fn_PointIsOccluded; };
    static ::System::Boolean PointIsOccluded(::UnityEngine::Camera* a1, ::UnityEngine::ProBuilder::ProBuilderMesh* a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_HANDLEUTILITY_POINTISOCCLUDED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Camera*, ::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_HANDLEUTILITY_POINTISOCCLUDED_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetRotation = ::UnityEngine::Quaternion (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetRotation { static constexpr ::std::uintptr_t rva = 0x21388B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRotation"; using Fn = Fn_GetRotation; };
    static ::UnityEngine::Quaternion GetRotation(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_HANDLEUTILITY_GETROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_HANDLEUTILITY_GETROTATION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetFaceRotation = ::UnityEngine::Quaternion (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::HandleOrientation, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetFaceRotation { static constexpr ::std::uintptr_t rva = 0x2138A850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFaceRotation"; using Fn = Fn_GetFaceRotation; };
    static ::UnityEngine::Quaternion GetFaceRotation(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::ProBuilder::HandleOrientation a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_HANDLEUTILITY_GETFACEROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::HandleOrientation, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_HANDLEUTILITY_GETFACEROTATION_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetFaceRotation_2 = ::UnityEngine::Quaternion (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*);
    struct Hook_GetFaceRotation_2 { static constexpr ::std::uintptr_t rva = 0x2138A920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFaceRotation"; using Fn = Fn_GetFaceRotation_2; };
    static ::UnityEngine::Quaternion GetFaceRotation_2(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::ProBuilder::Face* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_HANDLEUTILITY_GETFACEROTATION_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Face*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_HANDLEUTILITY_GETFACEROTATION_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetEdgeRotation = ::UnityEngine::Quaternion (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::HandleOrientation, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetEdgeRotation { static constexpr ::std::uintptr_t rva = 0x2138B0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEdgeRotation"; using Fn = Fn_GetEdgeRotation; };
    static ::UnityEngine::Quaternion GetEdgeRotation(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::ProBuilder::HandleOrientation a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_HANDLEUTILITY_GETEDGEROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::HandleOrientation, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_HANDLEUTILITY_GETEDGEROTATION_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetEdgeRotation_2 = ::UnityEngine::Quaternion (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Edge, const ::MethodInfo*);
    struct Hook_GetEdgeRotation_2 { static constexpr ::std::uintptr_t rva = 0x2138B160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEdgeRotation"; using Fn = Fn_GetEdgeRotation_2; };
    static ::UnityEngine::Quaternion GetEdgeRotation_2(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::ProBuilder::Edge a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_HANDLEUTILITY_GETEDGEROTATION_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::Edge, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_HANDLEUTILITY_GETEDGEROTATION_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetVertexRotation = ::UnityEngine::Quaternion (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::HandleOrientation, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetVertexRotation { static constexpr ::std::uintptr_t rva = 0x2138B1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVertexRotation"; using Fn = Fn_GetVertexRotation; };
    static ::UnityEngine::Quaternion GetVertexRotation(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::UnityEngine::ProBuilder::HandleOrientation a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_HANDLEUTILITY_GETVERTEXROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::UnityEngine::ProBuilder::HandleOrientation, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_HANDLEUTILITY_GETVERTEXROTATION_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetVertexRotation_2 = ::UnityEngine::Quaternion (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetVertexRotation_2 { static constexpr ::std::uintptr_t rva = 0x2138B270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVertexRotation"; using Fn = Fn_GetVertexRotation_2; };
    static ::UnityEngine::Quaternion GetVertexRotation_2(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_HANDLEUTILITY_GETVERTEXROTATION_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_HANDLEUTILITY_GETVERTEXROTATION_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetActiveElementPosition = ::UnityEngine::Vector3 (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetActiveElementPosition { static constexpr ::std::uintptr_t rva = 0x2138B330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveElementPosition"; using Fn = Fn_GetActiveElementPosition; };
    static ::UnityEngine::Vector3 GetActiveElementPosition(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_HANDLEUTILITY_GETACTIVEELEMENTPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_HANDLEUTILITY_GETACTIVEELEMENTPOSITION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetActiveElementPosition_2 = ::UnityEngine::Vector3 (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetActiveElementPosition_2 { static constexpr ::std::uintptr_t rva = 0x2138C0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveElementPosition"; using Fn = Fn_GetActiveElementPosition_2; };
    static ::UnityEngine::Vector3 GetActiveElementPosition_2(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_HANDLEUTILITY_GETACTIVEELEMENTPOSITION_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_HANDLEUTILITY_GETACTIVEELEMENTPOSITION_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetActiveElementPosition_3 = ::UnityEngine::Vector3 (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetActiveElementPosition_3 { static constexpr ::std::uintptr_t rva = 0x2138C1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveElementPosition"; using Fn = Fn_GetActiveElementPosition_3; };
    static ::UnityEngine::Vector3 GetActiveElementPosition_3(::UnityEngine::ProBuilder::ProBuilderMesh* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_HANDLEUTILITY_GETACTIVEELEMENTPOSITION_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::ProBuilder::ProBuilderMesh*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_HANDLEUTILITY_GETACTIVEELEMENTPOSITION_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HandleUtility) == 0x10, "HandleUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
