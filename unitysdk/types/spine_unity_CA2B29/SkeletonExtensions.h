#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color32.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define SPINE_UNITY_SKELETONEXTENSIONS_GETCOLOR_OFFSET UNITYSDK_OFFSET(0x20EBEB80)
#define SPINE_UNITY_SKELETONEXTENSIONS_GETCOLOR_OFFSET_2 UNITYSDK_OFFSET(0x20EBEBB0)
#define SPINE_UNITY_SKELETONEXTENSIONS_GETCOLOR_OFFSET_3 UNITYSDK_OFFSET(0x20EBEBF0)
#define SPINE_UNITY_SKELETONEXTENSIONS_GETCOLOR_OFFSET_4 UNITYSDK_OFFSET(0x20EBEC30)
#define SPINE_UNITY_SKELETONEXTENSIONS_GETCOLORTINTBLACK_OFFSET UNITYSDK_OFFSET(0x20EBEC70)
#define SPINE_UNITY_SKELETONEXTENSIONS_SETCOLOR_OFFSET UNITYSDK_OFFSET(0x20EBECB0)
#define SPINE_UNITY_SKELETONEXTENSIONS_SETCOLOR_OFFSET_2 UNITYSDK_OFFSET(0x20EBECF0)
#define SPINE_UNITY_SKELETONEXTENSIONS_SETCOLOR_OFFSET_3 UNITYSDK_OFFSET(0x20EBED60)
#define SPINE_UNITY_SKELETONEXTENSIONS_SETCOLOR_OFFSET_4 UNITYSDK_OFFSET(0x20EBEDA0)
#define SPINE_UNITY_SKELETONEXTENSIONS_SETCOLOR_OFFSET_5 UNITYSDK_OFFSET(0x20EAA3E0)
#define SPINE_UNITY_SKELETONEXTENSIONS_SETCOLOR_OFFSET_6 UNITYSDK_OFFSET(0x20EBEE10)
#define SPINE_UNITY_SKELETONEXTENSIONS_SETCOLOR_OFFSET_7 UNITYSDK_OFFSET(0x20EBEE80)
#define SPINE_UNITY_SKELETONEXTENSIONS_SETCOLOR_OFFSET_8 UNITYSDK_OFFSET(0x20EBEED0)
#define SPINE_UNITY_SKELETONEXTENSIONS_SETLOCALSCALE_OFFSET UNITYSDK_OFFSET(0x20EBEF50)
#define SPINE_UNITY_SKELETONEXTENSIONS_GETMATRIX4X4_OFFSET UNITYSDK_OFFSET(0x20EBEF70)
#define SPINE_UNITY_SKELETONEXTENSIONS_SETLOCALPOSITION_OFFSET UNITYSDK_OFFSET(0x20EBEFF0)
#define SPINE_UNITY_SKELETONEXTENSIONS_SETLOCALPOSITION_OFFSET_2 UNITYSDK_OFFSET(0x20EBF020)
#define SPINE_UNITY_SKELETONEXTENSIONS_GETLOCALPOSITION_OFFSET UNITYSDK_OFFSET(0x20EBF050)
#define SPINE_UNITY_SKELETONEXTENSIONS_GETSKELETONSPACEPOSITION_OFFSET UNITYSDK_OFFSET(0x20EBF080)
#define SPINE_UNITY_SKELETONEXTENSIONS_GETSKELETONSPACEPOSITION_OFFSET_2 UNITYSDK_OFFSET(0x20EBF0B0)
#define SPINE_UNITY_SKELETONEXTENSIONS_GETWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x20EBF120)
#define SPINE_UNITY_SKELETONEXTENSIONS_GETWORLDPOSITION_OFFSET_2 UNITYSDK_OFFSET(0x20EBF1A0)
#define SPINE_UNITY_SKELETONEXTENSIONS_GETQUATERNION_OFFSET UNITYSDK_OFFSET(0x20EADD10)
#define SPINE_UNITY_SKELETONEXTENSIONS_GETLOCALQUATERNION_OFFSET UNITYSDK_OFFSET(0x20EBF220)
#define SPINE_UNITY_SKELETONEXTENSIONS_GETLOCALSCALE_OFFSET UNITYSDK_OFFSET(0x20EBF290)
#define SPINE_UNITY_SKELETONEXTENSIONS_GETWORLDTOLOCALMATRIX_OFFSET UNITYSDK_OFFSET(0x20EBF2D0)
#define SPINE_UNITY_SKELETONEXTENSIONS_WORLDTOLOCAL_OFFSET UNITYSDK_OFFSET(0x20EBF350)
#define SPINE_UNITY_SKELETONEXTENSIONS_SETPOSITIONSKELETONSPACE_OFFSET UNITYSDK_OFFSET(0x20EBF3E0)
#define SPINE_UNITY_SKELETONEXTENSIONS_GETMATERIAL_OFFSET UNITYSDK_OFFSET(0x20EBF480)
#define SPINE_UNITY_SKELETONEXTENSIONS_GETLOCALVERTICES_OFFSET UNITYSDK_OFFSET(0x20EBF630)
#define SPINE_UNITY_SKELETONEXTENSIONS_GETWORLDVERTICES_OFFSET UNITYSDK_OFFSET(0x20EBFA40)
#define SPINE_UNITY_SKELETONEXTENSIONS_GETWORLDPOSITION_OFFSET_3 UNITYSDK_OFFSET(0x20EBFC50)
#define SPINE_UNITY_SKELETONEXTENSIONS_GETWORLDPOSITION_OFFSET_4 UNITYSDK_OFFSET(0x20EBFD30)

namespace Spine::Unity {
namespace offsets {
struct SkeletonExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47007u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetColor = 0x20EBEB80u;
    static constexpr ::std::uintptr_t kRva_GetColor_2 = 0x20EBEBB0u;
    static constexpr ::std::uintptr_t kRva_GetColor_3 = 0x20EBEBF0u;
    static constexpr ::std::uintptr_t kRva_GetColor_4 = 0x20EBEC30u;
    static constexpr ::std::uintptr_t kRva_GetColorTintBlack = 0x20EBEC70u;
    static constexpr ::std::uintptr_t kRva_SetColor = 0x20EBECB0u;
    static constexpr ::std::uintptr_t kRva_SetColor_2 = 0x20EBECF0u;
    static constexpr ::std::uintptr_t kRva_SetColor_3 = 0x20EBED60u;
    static constexpr ::std::uintptr_t kRva_SetColor_4 = 0x20EBEDA0u;
    static constexpr ::std::uintptr_t kRva_SetColor_5 = 0x20EAA3E0u;
    static constexpr ::std::uintptr_t kRva_SetColor_6 = 0x20EBEE10u;
    static constexpr ::std::uintptr_t kRva_SetColor_7 = 0x20EBEE80u;
    static constexpr ::std::uintptr_t kRva_SetColor_8 = 0x20EBEED0u;
    static constexpr ::std::uintptr_t kRva_SetLocalScale = 0x20EBEF50u;
    static constexpr ::std::uintptr_t kRva_GetMatrix4x4 = 0x20EBEF70u;
    static constexpr ::std::uintptr_t kRva_SetLocalPosition = 0x20EBEFF0u;
    static constexpr ::std::uintptr_t kRva_SetLocalPosition_2 = 0x20EBF020u;
    static constexpr ::std::uintptr_t kRva_GetLocalPosition = 0x20EBF050u;
    static constexpr ::std::uintptr_t kRva_GetSkeletonSpacePosition = 0x20EBF080u;
    static constexpr ::std::uintptr_t kRva_GetSkeletonSpacePosition_2 = 0x20EBF0B0u;
    static constexpr ::std::uintptr_t kRva_GetWorldPosition = 0x20EBF120u;
    static constexpr ::std::uintptr_t kRva_GetWorldPosition_2 = 0x20EBF1A0u;
    static constexpr ::std::uintptr_t kRva_GetQuaternion = 0x20EADD10u;
    static constexpr ::std::uintptr_t kRva_GetLocalQuaternion = 0x20EBF220u;
    static constexpr ::std::uintptr_t kRva_GetLocalScale = 0x20EBF290u;
    static constexpr ::std::uintptr_t kRva_GetWorldToLocalMatrix = 0x20EBF2D0u;
    static constexpr ::std::uintptr_t kRva_WorldToLocal = 0x20EBF350u;
    static constexpr ::std::uintptr_t kRva_SetPositionSkeletonSpace = 0x20EBF3E0u;
    static constexpr ::std::uintptr_t kRva_GetMaterial = 0x20EBF480u;
    static constexpr ::std::uintptr_t kRva_GetLocalVertices = 0x20EBF630u;
    static constexpr ::std::uintptr_t kRva_GetWorldVertices = 0x20EBFA40u;
    static constexpr ::std::uintptr_t kRva_GetWorldPosition_3 = 0x20EBFC50u;
    static constexpr ::std::uintptr_t kRva_GetWorldPosition_4 = 0x20EBFD30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkeletonExtensions_TypeDefinitionIndex = 47007u;
#pragma pack(push, 1)
class SkeletonExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetColor = ::UnityEngine::Color (*)(::Spine::Skeleton*, const ::MethodInfo*);
    struct Hook_GetColor { static constexpr ::std::uintptr_t rva = 0x20EBEB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColor"; using Fn = Fn_GetColor; };
    static ::UnityEngine::Color GetColor(::Spine::Skeleton* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONEXTENSIONS_GETCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::Spine::Skeleton*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONEXTENSIONS_GETCOLOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetColor_2 = ::UnityEngine::Color (*)(::Spine::RegionAttachment*, const ::MethodInfo*);
    struct Hook_GetColor_2 { static constexpr ::std::uintptr_t rva = 0x20EBEBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColor"; using Fn = Fn_GetColor_2; };
    static ::UnityEngine::Color GetColor_2(::Spine::RegionAttachment* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONEXTENSIONS_GETCOLOR_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::Spine::RegionAttachment*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONEXTENSIONS_GETCOLOR_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetColor_3 = ::UnityEngine::Color (*)(::Spine::MeshAttachment*, const ::MethodInfo*);
    struct Hook_GetColor_3 { static constexpr ::std::uintptr_t rva = 0x20EBEBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColor"; using Fn = Fn_GetColor_3; };
    static ::UnityEngine::Color GetColor_3(::Spine::MeshAttachment* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONEXTENSIONS_GETCOLOR_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::Spine::MeshAttachment*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONEXTENSIONS_GETCOLOR_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetColor_4 = ::UnityEngine::Color (*)(::Spine::Slot*, const ::MethodInfo*);
    struct Hook_GetColor_4 { static constexpr ::std::uintptr_t rva = 0x20EBEC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColor"; using Fn = Fn_GetColor_4; };
    static ::UnityEngine::Color GetColor_4(::Spine::Slot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONEXTENSIONS_GETCOLOR_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::Spine::Slot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONEXTENSIONS_GETCOLOR_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetColorTintBlack = ::UnityEngine::Color (*)(::Spine::Slot*, const ::MethodInfo*);
    struct Hook_GetColorTintBlack { static constexpr ::std::uintptr_t rva = 0x20EBEC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColorTintBlack"; using Fn = Fn_GetColorTintBlack; };
    static ::UnityEngine::Color GetColorTintBlack(::Spine::Slot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONEXTENSIONS_GETCOLORTINTBLACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::Spine::Slot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONEXTENSIONS_GETCOLORTINTBLACK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetColor = ::System::Void (*)(::Spine::Skeleton*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_SetColor { static constexpr ::std::uintptr_t rva = 0x20EBECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColor"; using Fn = Fn_SetColor; };
    static ::System::Void SetColor(::Spine::Skeleton* a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONEXTENSIONS_SETCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Spine::Skeleton*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONEXTENSIONS_SETCOLOR_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetColor_2 = ::System::Void (*)(::Spine::Skeleton*, ::UnityEngine::Color32, const ::MethodInfo*);
    struct Hook_SetColor_2 { static constexpr ::std::uintptr_t rva = 0x20EBECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColor"; using Fn = Fn_SetColor_2; };
    static ::System::Void SetColor_2(::Spine::Skeleton* a1, ::UnityEngine::Color32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONEXTENSIONS_SETCOLOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Spine::Skeleton*, ::UnityEngine::Color32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONEXTENSIONS_SETCOLOR_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetColor_3 = ::System::Void (*)(::Spine::Slot*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_SetColor_3 { static constexpr ::std::uintptr_t rva = 0x20EBED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColor"; using Fn = Fn_SetColor_3; };
    static ::System::Void SetColor_3(::Spine::Slot* a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONEXTENSIONS_SETCOLOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Spine::Slot*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONEXTENSIONS_SETCOLOR_OFFSET_3);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetColor_4 = ::System::Void (*)(::Spine::Slot*, ::UnityEngine::Color32, const ::MethodInfo*);
    struct Hook_SetColor_4 { static constexpr ::std::uintptr_t rva = 0x20EBEDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColor"; using Fn = Fn_SetColor_4; };
    static ::System::Void SetColor_4(::Spine::Slot* a1, ::UnityEngine::Color32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONEXTENSIONS_SETCOLOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Spine::Slot*, ::UnityEngine::Color32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONEXTENSIONS_SETCOLOR_OFFSET_4);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetColor_5 = ::System::Void (*)(::Spine::RegionAttachment*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_SetColor_5 { static constexpr ::std::uintptr_t rva = 0x20EAA3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColor"; using Fn = Fn_SetColor_5; };
    static ::System::Void SetColor_5(::Spine::RegionAttachment* a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONEXTENSIONS_SETCOLOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Spine::RegionAttachment*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONEXTENSIONS_SETCOLOR_OFFSET_5);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetColor_6 = ::System::Void (*)(::Spine::RegionAttachment*, ::UnityEngine::Color32, const ::MethodInfo*);
    struct Hook_SetColor_6 { static constexpr ::std::uintptr_t rva = 0x20EBEE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColor"; using Fn = Fn_SetColor_6; };
    static ::System::Void SetColor_6(::Spine::RegionAttachment* a1, ::UnityEngine::Color32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONEXTENSIONS_SETCOLOR_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Spine::RegionAttachment*, ::UnityEngine::Color32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONEXTENSIONS_SETCOLOR_OFFSET_6);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetColor_7 = ::System::Void (*)(::Spine::MeshAttachment*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_SetColor_7 { static constexpr ::std::uintptr_t rva = 0x20EBEE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColor"; using Fn = Fn_SetColor_7; };
    static ::System::Void SetColor_7(::Spine::MeshAttachment* a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONEXTENSIONS_SETCOLOR_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Spine::MeshAttachment*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONEXTENSIONS_SETCOLOR_OFFSET_7);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetColor_8 = ::System::Void (*)(::Spine::MeshAttachment*, ::UnityEngine::Color32, const ::MethodInfo*);
    struct Hook_SetColor_8 { static constexpr ::std::uintptr_t rva = 0x20EBEED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColor"; using Fn = Fn_SetColor_8; };
    static ::System::Void SetColor_8(::Spine::MeshAttachment* a1, ::UnityEngine::Color32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONEXTENSIONS_SETCOLOR_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Spine::MeshAttachment*, ::UnityEngine::Color32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONEXTENSIONS_SETCOLOR_OFFSET_8);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetLocalScale = ::System::Void (*)(::Spine::Skeleton*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SetLocalScale { static constexpr ::std::uintptr_t rva = 0x20EBEF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLocalScale"; using Fn = Fn_SetLocalScale; };
    static ::System::Void SetLocalScale(::Spine::Skeleton* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONEXTENSIONS_SETLOCALSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Spine::Skeleton*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONEXTENSIONS_SETLOCALSCALE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetMatrix4x4 = ::UnityEngine::Matrix4x4 (*)(::Spine::Bone*, const ::MethodInfo*);
    struct Hook_GetMatrix4x4 { static constexpr ::std::uintptr_t rva = 0x20EBEF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMatrix4x4"; using Fn = Fn_GetMatrix4x4; };
    static ::UnityEngine::Matrix4x4 GetMatrix4x4(::Spine::Bone* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONEXTENSIONS_GETMATRIX4X4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(::Spine::Bone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONEXTENSIONS_GETMATRIX4X4_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetLocalPosition = ::System::Void (*)(::Spine::Bone*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SetLocalPosition { static constexpr ::std::uintptr_t rva = 0x20EBEFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLocalPosition"; using Fn = Fn_SetLocalPosition; };
    static ::System::Void SetLocalPosition(::Spine::Bone* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONEXTENSIONS_SETLOCALPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Spine::Bone*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONEXTENSIONS_SETLOCALPOSITION_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetLocalPosition_2 = ::System::Void (*)(::Spine::Bone*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetLocalPosition_2 { static constexpr ::std::uintptr_t rva = 0x20EBF020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLocalPosition"; using Fn = Fn_SetLocalPosition_2; };
    static ::System::Void SetLocalPosition_2(::Spine::Bone* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONEXTENSIONS_SETLOCALPOSITION_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Spine::Bone*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONEXTENSIONS_SETLOCALPOSITION_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetLocalPosition = ::UnityEngine::Vector2 (*)(::Spine::Bone*, const ::MethodInfo*);
    struct Hook_GetLocalPosition { static constexpr ::std::uintptr_t rva = 0x20EBF050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalPosition"; using Fn = Fn_GetLocalPosition; };
    static ::UnityEngine::Vector2 GetLocalPosition(::Spine::Bone* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONEXTENSIONS_GETLOCALPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::Spine::Bone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONEXTENSIONS_GETLOCALPOSITION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSkeletonSpacePosition = ::UnityEngine::Vector2 (*)(::Spine::Bone*, const ::MethodInfo*);
    struct Hook_GetSkeletonSpacePosition { static constexpr ::std::uintptr_t rva = 0x20EBF080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkeletonSpacePosition"; using Fn = Fn_GetSkeletonSpacePosition; };
    static ::UnityEngine::Vector2 GetSkeletonSpacePosition(::Spine::Bone* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONEXTENSIONS_GETSKELETONSPACEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::Spine::Bone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONEXTENSIONS_GETSKELETONSPACEPOSITION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSkeletonSpacePosition_2 = ::UnityEngine::Vector2 (*)(::Spine::Bone*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_GetSkeletonSpacePosition_2 { static constexpr ::std::uintptr_t rva = 0x20EBF0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkeletonSpacePosition"; using Fn = Fn_GetSkeletonSpacePosition_2; };
    static ::UnityEngine::Vector2 GetSkeletonSpacePosition_2(::Spine::Bone* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONEXTENSIONS_GETSKELETONSPACEPOSITION_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::Spine::Bone*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONEXTENSIONS_GETSKELETONSPACEPOSITION_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetWorldPosition = ::UnityEngine::Vector3 (*)(::Spine::Bone*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GetWorldPosition { static constexpr ::std::uintptr_t rva = 0x20EBF120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorldPosition"; using Fn = Fn_GetWorldPosition; };
    static ::UnityEngine::Vector3 GetWorldPosition(::Spine::Bone* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONEXTENSIONS_GETWORLDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::Spine::Bone*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONEXTENSIONS_GETWORLDPOSITION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetWorldPosition_2 = ::UnityEngine::Vector3 (*)(::Spine::Bone*, ::UnityEngine::Transform*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetWorldPosition_2 { static constexpr ::std::uintptr_t rva = 0x20EBF1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorldPosition"; using Fn = Fn_GetWorldPosition_2; };
    static ::UnityEngine::Vector3 GetWorldPosition_2(::Spine::Bone* a1, ::UnityEngine::Transform* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONEXTENSIONS_GETWORLDPOSITION_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::Spine::Bone*, ::UnityEngine::Transform*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONEXTENSIONS_GETWORLDPOSITION_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetQuaternion = ::UnityEngine::Quaternion (*)(::Spine::Bone*, const ::MethodInfo*);
    struct Hook_GetQuaternion { static constexpr ::std::uintptr_t rva = 0x20EADD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuaternion"; using Fn = Fn_GetQuaternion; };
    static ::UnityEngine::Quaternion GetQuaternion(::Spine::Bone* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONEXTENSIONS_GETQUATERNION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::Spine::Bone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONEXTENSIONS_GETQUATERNION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetLocalQuaternion = ::UnityEngine::Quaternion (*)(::Spine::Bone*, const ::MethodInfo*);
    struct Hook_GetLocalQuaternion { static constexpr ::std::uintptr_t rva = 0x20EBF220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalQuaternion"; using Fn = Fn_GetLocalQuaternion; };
    static ::UnityEngine::Quaternion GetLocalQuaternion(::Spine::Bone* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONEXTENSIONS_GETLOCALQUATERNION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::Spine::Bone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONEXTENSIONS_GETLOCALQUATERNION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetLocalScale = ::UnityEngine::Vector2 (*)(::Spine::Skeleton*, const ::MethodInfo*);
    struct Hook_GetLocalScale { static constexpr ::std::uintptr_t rva = 0x20EBF290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalScale"; using Fn = Fn_GetLocalScale; };
    static ::UnityEngine::Vector2 GetLocalScale(::Spine::Skeleton* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONEXTENSIONS_GETLOCALSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::Spine::Skeleton*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONEXTENSIONS_GETLOCALSCALE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetWorldToLocalMatrix = ::System::Void (*)(::Spine::Bone*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_GetWorldToLocalMatrix { static constexpr ::std::uintptr_t rva = 0x20EBF2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorldToLocalMatrix"; using Fn = Fn_GetWorldToLocalMatrix; };
    static ::System::Void GetWorldToLocalMatrix(::Spine::Bone* a1, ::System::Single* a2, ::System::Single* a3, ::System::Single* a4, ::System::Single* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONEXTENSIONS_GETWORLDTOLOCALMATRIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Spine::Bone*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONEXTENSIONS_GETWORLDTOLOCALMATRIX_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_WorldToLocal = ::UnityEngine::Vector2 (*)(::Spine::Bone*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_WorldToLocal { static constexpr ::std::uintptr_t rva = 0x20EBF350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WorldToLocal"; using Fn = Fn_WorldToLocal; };
    static ::UnityEngine::Vector2 WorldToLocal(::Spine::Bone* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONEXTENSIONS_WORLDTOLOCAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::Spine::Bone*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONEXTENSIONS_WORLDTOLOCAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetPositionSkeletonSpace = ::UnityEngine::Vector2 (*)(::Spine::Bone*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SetPositionSkeletonSpace { static constexpr ::std::uintptr_t rva = 0x20EBF3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPositionSkeletonSpace"; using Fn = Fn_SetPositionSkeletonSpace; };
    static ::UnityEngine::Vector2 SetPositionSkeletonSpace(::Spine::Bone* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONEXTENSIONS_SETPOSITIONSKELETONSPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::Spine::Bone*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONEXTENSIONS_SETPOSITIONSKELETONSPACE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetMaterial = ::UnityEngine::Material* (*)(::Spine::Attachment*, const ::MethodInfo*);
    struct Hook_GetMaterial { static constexpr ::std::uintptr_t rva = 0x20EBF480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaterial"; using Fn = Fn_GetMaterial; };
    static ::UnityEngine::Material* GetMaterial(::Spine::Attachment* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONEXTENSIONS_GETMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(::Spine::Attachment*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONEXTENSIONS_GETMATERIAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetLocalVertices = ::Il2CppArray<::UnityEngine::Vector2>* (*)(::Spine::VertexAttachment*, ::Spine::Slot*, ::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_GetLocalVertices { static constexpr ::std::uintptr_t rva = 0x20EBF630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalVertices"; using Fn = Fn_GetLocalVertices; };
    static ::Il2CppArray<::UnityEngine::Vector2>* GetLocalVertices(::Spine::VertexAttachment* a1, ::Spine::Slot* a2, ::Il2CppArray<::UnityEngine::Vector2>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONEXTENSIONS_GETLOCALVERTICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector2>* (*)(::Spine::VertexAttachment*, ::Spine::Slot*, ::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONEXTENSIONS_GETLOCALVERTICES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetWorldVertices = ::Il2CppArray<::UnityEngine::Vector2>* (*)(::Spine::VertexAttachment*, ::Spine::Slot*, ::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*);
    struct Hook_GetWorldVertices { static constexpr ::std::uintptr_t rva = 0x20EBFA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorldVertices"; using Fn = Fn_GetWorldVertices; };
    static ::Il2CppArray<::UnityEngine::Vector2>* GetWorldVertices(::Spine::VertexAttachment* a1, ::Spine::Slot* a2, ::Il2CppArray<::UnityEngine::Vector2>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONEXTENSIONS_GETWORLDVERTICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector2>* (*)(::Spine::VertexAttachment*, ::Spine::Slot*, ::Il2CppArray<::UnityEngine::Vector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONEXTENSIONS_GETWORLDVERTICES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetWorldPosition_3 = ::UnityEngine::Vector3 (*)(::Spine::PointAttachment*, ::Spine::Slot*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GetWorldPosition_3 { static constexpr ::std::uintptr_t rva = 0x20EBFC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorldPosition"; using Fn = Fn_GetWorldPosition_3; };
    static ::UnityEngine::Vector3 GetWorldPosition_3(::Spine::PointAttachment* a1, ::Spine::Slot* a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONEXTENSIONS_GETWORLDPOSITION_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::Spine::PointAttachment*, ::Spine::Slot*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONEXTENSIONS_GETWORLDPOSITION_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetWorldPosition_4 = ::UnityEngine::Vector3 (*)(::Spine::PointAttachment*, ::Spine::Bone*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_GetWorldPosition_4 { static constexpr ::std::uintptr_t rva = 0x20EBFD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorldPosition"; using Fn = Fn_GetWorldPosition_4; };
    static ::UnityEngine::Vector3 GetWorldPosition_4(::Spine::PointAttachment* a1, ::Spine::Bone* a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SPINE_UNITY_SKELETONEXTENSIONS_GETWORLDPOSITION_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::Spine::PointAttachment*, ::Spine::Bone*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SPINE_UNITY_SKELETONEXTENSIONS_GETWORLDPOSITION_OFFSET_4);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkeletonExtensions) == 0x10, "SkeletonExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine::Unity
