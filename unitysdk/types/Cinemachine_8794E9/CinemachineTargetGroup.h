#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineTargetGroup__PositionMode.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineTargetGroup__RotationMode.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineTargetGroup__Target.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineTargetGroup__UpdateMethod.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/BoundingSphere.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_CINEMACHINETARGETGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x17DE1800)
#define CINEMACHINE_CINEMACHINETARGETGROUP_GET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x17DE08C0)
#define CINEMACHINE_CINEMACHINETARGETGROUP_GET_BOUNDINGBOX_OFFSET UNITYSDK_OFFSET(0x17DE08D0)
#define CINEMACHINE_CINEMACHINETARGETGROUP_SET_BOUNDINGBOX_OFFSET UNITYSDK_OFFSET(0x17DE08F0)
#define CINEMACHINE_CINEMACHINETARGETGROUP_GET_SPHERE_OFFSET UNITYSDK_OFFSET(0x17DCBB40)
#define CINEMACHINE_CINEMACHINETARGETGROUP_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x17DE0900)
#define CINEMACHINE_CINEMACHINETARGETGROUP_ADDMEMBER_OFFSET UNITYSDK_OFFSET(0x17DE09A0)
#define CINEMACHINE_CINEMACHINETARGETGROUP_REMOVEMEMBER_OFFSET UNITYSDK_OFFSET(0x17DE0A80)
#define CINEMACHINE_CINEMACHINETARGETGROUP_FINDMEMBER_OFFSET UNITYSDK_OFFSET(0x17DE0BB0)
#define CINEMACHINE_CINEMACHINETARGETGROUP_GETWEIGHTEDBOUNDSFORMEMBER_OFFSET UNITYSDK_OFFSET(0x17DE0C70)
#define CINEMACHINE_CINEMACHINETARGETGROUP_GETVIEWSPACEBOUNDINGBOX_OFFSET UNITYSDK_OFFSET(0x17DC2530)
#define CINEMACHINE_CINEMACHINETARGETGROUP_WEIGHTEDMEMBERBOUNDS_OFFSET UNITYSDK_OFFSET(0x17DE0E70)
#define CINEMACHINE_CINEMACHINETARGETGROUP_DOUPDATE_OFFSET UNITYSDK_OFFSET(0x17DE0F50)
#define CINEMACHINE_CINEMACHINETARGETGROUP_CALCULATEAVERAGEPOSITION_OFFSET UNITYSDK_OFFSET(0x17DE1080)
#define CINEMACHINE_CINEMACHINETARGETGROUP_CALCULATEAVERAGEORIENTATION_OFFSET UNITYSDK_OFFSET(0x17DE14F0)
#define CINEMACHINE_CINEMACHINETARGETGROUP_CALCULATEBOUNDINGBOX_OFFSET UNITYSDK_OFFSET(0x17DE1210)
#define CINEMACHINE_CINEMACHINETARGETGROUP_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x17DE1740)
#define CINEMACHINE_CINEMACHINETARGETGROUP_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0x17DE17B0)
#define CINEMACHINE_CINEMACHINETARGETGROUP_UPDATE_OFFSET UNITYSDK_OFFSET(0x17DE17C0)
#define CINEMACHINE_CINEMACHINETARGETGROUP_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x17DE17F0)
#define CINEMACHINE_CINEMACHINETARGETGROUP_GETVIEWSPACEANGULARBOUNDS_OFFSET UNITYSDK_OFFSET(0x17DC2FC0)

namespace Cinemachine {
namespace offsets {
struct CinemachineTargetGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41347u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PositionMode = 0x18u;
    static constexpr ::std::size_t kField_m_RotationMode = 0x1Cu;
    static constexpr ::std::size_t kField_m_UpdateMethod = 0x20u;
    static constexpr ::std::size_t kField_m_Targets = 0x28u;
    static constexpr ::std::size_t kField_m_BoundingBox_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_mMaxWeight = 0x48u;
    static constexpr ::std::size_t kField_mAveragePos = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DE1800u;
    static constexpr ::std::uintptr_t kRva_get_Transform = 0x17DE08C0u;
    static constexpr int kSlot_get_Transform = 4;
    static constexpr ::std::uintptr_t kRva_get_BoundingBox = 0x17DE08D0u;
    static constexpr int kSlot_get_BoundingBox = 5;
    static constexpr ::std::uintptr_t kRva_set_BoundingBox = 0x17DE08F0u;
    static constexpr ::std::uintptr_t kRva_get_Sphere = 0x17DCBB40u;
    static constexpr int kSlot_get_Sphere = 6;
    static constexpr ::std::uintptr_t kRva_get_IsEmpty = 0x17DE0900u;
    static constexpr int kSlot_get_IsEmpty = 7;
    static constexpr ::std::uintptr_t kRva_AddMember = 0x17DE09A0u;
    static constexpr ::std::uintptr_t kRva_RemoveMember = 0x17DE0A80u;
    static constexpr ::std::uintptr_t kRva_FindMember = 0x17DE0BB0u;
    static constexpr ::std::uintptr_t kRva_GetWeightedBoundsForMember = 0x17DE0C70u;
    static constexpr ::std::uintptr_t kRva_GetViewSpaceBoundingBox = 0x17DC2530u;
    static constexpr int kSlot_GetViewSpaceBoundingBox = 8;
    static constexpr ::std::uintptr_t kRva_WeightedMemberBounds = 0x17DE0E70u;
    static constexpr ::std::uintptr_t kRva_DoUpdate = 0x17DE0F50u;
    static constexpr ::std::uintptr_t kRva_CalculateAveragePosition = 0x17DE1080u;
    static constexpr ::std::uintptr_t kRva_CalculateAverageOrientation = 0x17DE14F0u;
    static constexpr ::std::uintptr_t kRva_CalculateBoundingBox = 0x17DE1210u;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0x17DE1740u;
    static constexpr ::std::uintptr_t kRva_FixedUpdate = 0x17DE17B0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x17DE17C0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0x17DE17F0u;
    static constexpr ::std::uintptr_t kRva_GetViewSpaceAngularBounds = 0x17DC2FC0u;
    static constexpr int kSlot_GetViewSpaceAngularBounds = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineTargetGroup_TypeDefinitionIndex = 41347u;
#pragma pack(push, 1)
class CinemachineTargetGroup : public ::UnityEngine::MonoBehaviour {
public:
    using Target = ::Cinemachine::CinemachineTargetGroup__Target;
    using PositionMode = ::Cinemachine::CinemachineTargetGroup__PositionMode;
    using RotationMode = ::Cinemachine::CinemachineTargetGroup__RotationMode;
    using UpdateMethod = ::Cinemachine::CinemachineTargetGroup__UpdateMethod;
    ::Cinemachine::CinemachineTargetGroup__PositionMode m_PositionMode; // 0x18
    ::Cinemachine::CinemachineTargetGroup__RotationMode m_RotationMode; // 0x1C
    ::Cinemachine::CinemachineTargetGroup__UpdateMethod m_UpdateMethod; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::Cinemachine::CinemachineTargetGroup__Target>* m_Targets; // 0x28
    ::UnityEngine::Bounds m_BoundingBox_k_u_BackingField; // 0x30
    ::System::Single mMaxWeight; // 0x48
    ::UnityEngine::Vector3 mAveragePos; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DE1800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETARGETGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETARGETGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Transform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Transform { static constexpr ::std::uintptr_t rva = 0x17DE08C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Transform"; using Fn = Fn_get_Transform; };
    ::UnityEngine::Transform* get_Transform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETARGETGROUP_GET_TRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETARGETGROUP_GET_TRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Transform* CallVirtual_get_Transform() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Transform*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_BoundingBox = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoundingBox { static constexpr ::std::uintptr_t rva = 0x17DE08D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_BoundingBox"; using Fn = Fn_get_BoundingBox; };
    ::UnityEngine::Bounds get_BoundingBox(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETARGETGROUP_GET_BOUNDINGBOX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETARGETGROUP_GET_BOUNDINGBOX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Bounds CallVirtual_get_BoundingBox() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Bounds>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_BoundingBox = ::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_set_BoundingBox { static constexpr ::std::uintptr_t rva = 0x17DE08F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BoundingBox"; using Fn = Fn_set_BoundingBox; };
    ::System::Void set_BoundingBox(::UnityEngine::Bounds a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETARGETGROUP_SET_BOUNDINGBOX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETARGETGROUP_SET_BOUNDINGBOX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Sphere = ::UnityEngine::BoundingSphere (*)(void*, const ::MethodInfo*);
    struct Hook_get_Sphere { static constexpr ::std::uintptr_t rva = 0x17DCBB40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Sphere"; using Fn = Fn_get_Sphere; };
    ::UnityEngine::BoundingSphere get_Sphere(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETARGETGROUP_GET_SPHERE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::BoundingSphere (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETARGETGROUP_GET_SPHERE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::BoundingSphere CallVirtual_get_Sphere() {
        return ::unitysdk::invoke_virtual<::UnityEngine::BoundingSphere>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_IsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEmpty { static constexpr ::std::uintptr_t rva = 0x17DE0900u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsEmpty"; using Fn = Fn_get_IsEmpty; };
    ::System::Boolean get_IsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETARGETGROUP_GET_ISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETARGETGROUP_GET_ISEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsEmpty() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_AddMember = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_AddMember { static constexpr ::std::uintptr_t rva = 0x17DE09A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMember"; using Fn = Fn_AddMember; };
    ::System::Void AddMember(::UnityEngine::Transform* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETARGETGROUP_ADDMEMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETARGETGROUP_ADDMEMBER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveMember = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_RemoveMember { static constexpr ::std::uintptr_t rva = 0x17DE0A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveMember"; using Fn = Fn_RemoveMember; };
    ::System::Void RemoveMember(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETARGETGROUP_REMOVEMEMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETARGETGROUP_REMOVEMEMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindMember = ::System::Int32 (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_FindMember { static constexpr ::std::uintptr_t rva = 0x17DE0BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindMember"; using Fn = Fn_FindMember; };
    ::System::Int32 FindMember(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETARGETGROUP_FINDMEMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETARGETGROUP_FINDMEMBER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetWeightedBoundsForMember = ::UnityEngine::BoundingSphere (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetWeightedBoundsForMember { static constexpr ::std::uintptr_t rva = 0x17DE0C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWeightedBoundsForMember"; using Fn = Fn_GetWeightedBoundsForMember; };
    ::UnityEngine::BoundingSphere GetWeightedBoundsForMember(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETARGETGROUP_GETWEIGHTEDBOUNDSFORMEMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::BoundingSphere (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETARGETGROUP_GETWEIGHTEDBOUNDSFORMEMBER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetViewSpaceBoundingBox = ::UnityEngine::Bounds (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_GetViewSpaceBoundingBox { static constexpr ::std::uintptr_t rva = 0x17DC2530u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetViewSpaceBoundingBox"; using Fn = Fn_GetViewSpaceBoundingBox; };
    ::UnityEngine::Bounds GetViewSpaceBoundingBox(::UnityEngine::Matrix4x4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETARGETGROUP_GETVIEWSPACEBOUNDINGBOX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETARGETGROUP_GETVIEWSPACEBOUNDINGBOX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Bounds CallVirtual_GetViewSpaceBoundingBox(::UnityEngine::Matrix4x4 a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Bounds>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_WeightedMemberBounds = ::UnityEngine::BoundingSphere (*)(::Cinemachine::CinemachineTargetGroup__Target, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_WeightedMemberBounds { static constexpr ::std::uintptr_t rva = 0x17DE0E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WeightedMemberBounds"; using Fn = Fn_WeightedMemberBounds; };
    static ::UnityEngine::BoundingSphere WeightedMemberBounds(::Cinemachine::CinemachineTargetGroup__Target a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETARGETGROUP_WEIGHTEDMEMBERBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::BoundingSphere (*)(::Cinemachine::CinemachineTargetGroup__Target, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETARGETGROUP_WEIGHTEDMEMBERBOUNDS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DoUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DoUpdate { static constexpr ::std::uintptr_t rva = 0x17DE0F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoUpdate"; using Fn = Fn_DoUpdate; };
    ::System::Void DoUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETARGETGROUP_DOUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETARGETGROUP_DOUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CalculateAveragePosition = ::UnityEngine::Vector3 (*)(void*, ::System::Single*, const ::MethodInfo*);
    struct Hook_CalculateAveragePosition { static constexpr ::std::uintptr_t rva = 0x17DE1080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateAveragePosition"; using Fn = Fn_CalculateAveragePosition; };
    ::UnityEngine::Vector3 CalculateAveragePosition(::System::Single* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETARGETGROUP_CALCULATEAVERAGEPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETARGETGROUP_CALCULATEAVERAGEPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalculateAverageOrientation = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateAverageOrientation { static constexpr ::std::uintptr_t rva = 0x17DE14F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateAverageOrientation"; using Fn = Fn_CalculateAverageOrientation; };
    ::UnityEngine::Quaternion CalculateAverageOrientation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETARGETGROUP_CALCULATEAVERAGEORIENTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETARGETGROUP_CALCULATEAVERAGEORIENTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CalculateBoundingBox = ::UnityEngine::Bounds (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_CalculateBoundingBox { static constexpr ::std::uintptr_t rva = 0x17DE1210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateBoundingBox"; using Fn = Fn_CalculateBoundingBox; };
    ::UnityEngine::Bounds CalculateBoundingBox(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETARGETGROUP_CALCULATEBOUNDINGBOX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETARGETGROUP_CALCULATEBOUNDINGBOX_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0x17DE1740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETARGETGROUP_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETARGETGROUP_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FixedUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixedUpdate { static constexpr ::std::uintptr_t rva = 0x17DE17B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixedUpdate"; using Fn = Fn_FixedUpdate; };
    ::System::Void FixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETARGETGROUP_FIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETARGETGROUP_FIXEDUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x17DE17C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETARGETGROUP_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETARGETGROUP_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0x17DE17F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETARGETGROUP_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETARGETGROUP_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetViewSpaceAngularBounds = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_GetViewSpaceAngularBounds { static constexpr ::std::uintptr_t rva = 0x17DC2FC0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetViewSpaceAngularBounds"; using Fn = Fn_GetViewSpaceAngularBounds; };
    ::System::Void GetViewSpaceAngularBounds(::UnityEngine::Matrix4x4 a1, ::UnityEngine::Vector2* a2, ::UnityEngine::Vector2* a3, ::UnityEngine::Vector2* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINETARGETGROUP_GETVIEWSPACEANGULARBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINETARGETGROUP_GETVIEWSPACEANGULARBOUNDS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_GetViewSpaceAngularBounds(::UnityEngine::Matrix4x4 a1, ::UnityEngine::Vector2* a2, ::UnityEngine::Vector2* a3, ::UnityEngine::Vector2* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineTargetGroup) == 0x58, "CinemachineTargetGroup size mismatch");
static_assert(offsetof(CinemachineTargetGroup, m_PositionMode) == 0x18, "CinemachineTargetGroup.m_PositionMode offset mismatch");
static_assert(offsetof(CinemachineTargetGroup, m_RotationMode) == 0x1C, "CinemachineTargetGroup.m_RotationMode offset mismatch");
static_assert(offsetof(CinemachineTargetGroup, m_UpdateMethod) == 0x20, "CinemachineTargetGroup.m_UpdateMethod offset mismatch");
static_assert(offsetof(CinemachineTargetGroup, m_Targets) == 0x28, "CinemachineTargetGroup.m_Targets offset mismatch");
static_assert(offsetof(CinemachineTargetGroup, m_BoundingBox_k_u_BackingField) == 0x30, "CinemachineTargetGroup.m_BoundingBox_k_u_BackingField offset mismatch");
static_assert(offsetof(CinemachineTargetGroup, mMaxWeight) == 0x48, "CinemachineTargetGroup.mMaxWeight offset mismatch");
static_assert(offsetof(CinemachineTargetGroup, mAveragePos) == 0x4C, "CinemachineTargetGroup.mAveragePos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
