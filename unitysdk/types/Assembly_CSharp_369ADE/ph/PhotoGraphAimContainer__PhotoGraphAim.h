#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ph/PhotoGraphAimUnionNodeType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ph/PhotoGraphAimIdentifyType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_PHOTOGRAPHAIM_CTOR_OFFSET UNITYSDK_OFFSET(0xEF03D50)
#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_PHOTOGRAPHAIM_SWITCHTONORMAL_OFFSET UNITYSDK_OFFSET(0xEF04E00)
#define RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_PHOTOGRAPHAIM_SWITCHTOSUCCESS_OFFSET UNITYSDK_OFFSET(0xEF04EB0)

namespace RPG::Client {
namespace offsets {
struct PhotoGraphAimContainer__PhotoGraphAim_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72588u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ManualAimGO = 0x10u;
    static constexpr ::std::size_t kField_NodeFail = 0x18u;
    static constexpr ::std::size_t kField_AnimationBg = 0x20u;
    static constexpr ::std::size_t kField_NodeStatus = 0x28u;
    static constexpr ::std::size_t kField_ProgressSM = 0x30u;
    static constexpr ::std::size_t kField_TargetTransform = 0x38u;
    static constexpr ::std::size_t kField_Rect = 0x40u;
    static constexpr ::std::size_t kField_TargetEntity = 0x48u;
    static constexpr ::std::size_t kField_RectPending = 0x50u;
    static constexpr ::std::size_t kField_NodeImage = 0x58u;
    static constexpr ::std::size_t kField_PendingAimGO = 0x60u;
    static constexpr ::std::size_t kField_NodeSuccess = 0x68u;
    static constexpr ::std::size_t kField_AnimationPending = 0x70u;
    static constexpr ::std::size_t kField_TargetCollider = 0x78u;
    static constexpr ::std::size_t kField_IsInUse = 0x80u;
    static constexpr ::std::size_t kField_ShowTag = 0x81u;
    static constexpr ::std::size_t kField_m_IsSuccessStyle = 0x82u;
    static constexpr ::std::size_t kField_UseAimUnion = 0x83u;
    static constexpr ::std::size_t kField_UnionNodeUnitIndex = 0x84u;
    static constexpr ::std::size_t kField_UnionNodeIndex = 0x88u;
    static constexpr ::std::size_t kField_ShowTagDirRange = 0x8Cu;
    static constexpr ::std::size_t kField_HandlerIndex = 0x90u;
    static constexpr ::std::size_t kField_AimNodeType = 0x94u;
    static constexpr ::std::size_t kField_TransformOffset = 0x98u;
    static constexpr ::std::size_t kField_ExtraAimTagOffset = 0xA4u;
    static constexpr ::std::size_t kField_UnionIndex = 0xB0u;
    static constexpr ::std::size_t kField_IdentifyType = 0xB4u;
    static constexpr ::std::size_t kField_WorldPos = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF03D50u;
    static constexpr ::std::uintptr_t kRva_SwitchToNormal = 0xEF04E00u;
    static constexpr ::std::uintptr_t kRva_SwitchToSuccess = 0xEF04EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphAimContainer__PhotoGraphAim_TypeDefinitionIndex = 72588u;
#pragma pack(push, 1)
class PhotoGraphAimContainer__PhotoGraphAim : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* ManualAimGO; // 0x10
    ::UnityEngine::Transform* NodeFail; // 0x18
    ::UnityEngine::Animation* AnimationBg; // 0x20
    ::UnityEngine::Transform* NodeStatus; // 0x28
    ::UnityEngine::UI::SmoothMask* ProgressSM; // 0x30
    ::UnityEngine::Transform* TargetTransform; // 0x38
    ::UnityEngine::RectTransform* Rect; // 0x40
    ::RPG::GameCore::GameEntity* TargetEntity; // 0x48
    ::UnityEngine::RectTransform* RectPending; // 0x50
    ::UnityEngine::UI::Image* NodeImage; // 0x58
    ::UnityEngine::GameObject* PendingAimGO; // 0x60
    ::UnityEngine::Transform* NodeSuccess; // 0x68
    ::UnityEngine::Animation* AnimationPending; // 0x70
    ::UnityEngine::Collider* TargetCollider; // 0x78
    ::System::Boolean IsInUse; // 0x80
    ::System::Boolean ShowTag; // 0x81
    ::System::Boolean m_IsSuccessStyle; // 0x82
    ::System::Boolean UseAimUnion; // 0x83
    ::System::Int32 UnionNodeUnitIndex; // 0x84
    ::System::Int32 UnionNodeIndex; // 0x88
    ::System::Single ShowTagDirRange; // 0x8C
    ::System::Int32 HandlerIndex; // 0x90
    ::RPG::Client::PhotoGraphAimUnionNodeType AimNodeType; // 0x94
    ::UnityEngine::Vector3 TransformOffset; // 0x98
    ::UnityEngine::Vector3 ExtraAimTagOffset; // 0xA4
    ::System::Int32 UnionIndex; // 0xB0
    ::RPG::GameCore::PhotoGraphAimIdentifyType IdentifyType; // 0xB4
    ::UnityEngine::Vector3 WorldPos; // 0xB8
    ::std::uint8_t _tail_pad_0xC4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF03D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_PHOTOGRAPHAIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_PHOTOGRAPHAIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SwitchToNormal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SwitchToNormal { static constexpr ::std::uintptr_t rva = 0xEF04E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchToNormal"; using Fn = Fn_SwitchToNormal; };
    ::System::Void SwitchToNormal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_PHOTOGRAPHAIM_SWITCHTONORMAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_PHOTOGRAPHAIM_SWITCHTONORMAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SwitchToSuccess = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SwitchToSuccess { static constexpr ::std::uintptr_t rva = 0xEF04EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchToSuccess"; using Fn = Fn_SwitchToSuccess; };
    ::System::Void SwitchToSuccess(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_PHOTOGRAPHAIM_SWITCHTOSUCCESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PHOTOGRAPHAIMCONTAINER_PHOTOGRAPHAIM_SWITCHTOSUCCESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphAimContainer__PhotoGraphAim) == 0xC8, "PhotoGraphAimContainer__PhotoGraphAim size mismatch");
static_assert(offsetof(PhotoGraphAimContainer__PhotoGraphAim, ManualAimGO) == 0x10, "PhotoGraphAimContainer__PhotoGraphAim.ManualAimGO offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer__PhotoGraphAim, NodeFail) == 0x18, "PhotoGraphAimContainer__PhotoGraphAim.NodeFail offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer__PhotoGraphAim, AnimationBg) == 0x20, "PhotoGraphAimContainer__PhotoGraphAim.AnimationBg offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer__PhotoGraphAim, NodeStatus) == 0x28, "PhotoGraphAimContainer__PhotoGraphAim.NodeStatus offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer__PhotoGraphAim, ProgressSM) == 0x30, "PhotoGraphAimContainer__PhotoGraphAim.ProgressSM offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer__PhotoGraphAim, TargetTransform) == 0x38, "PhotoGraphAimContainer__PhotoGraphAim.TargetTransform offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer__PhotoGraphAim, Rect) == 0x40, "PhotoGraphAimContainer__PhotoGraphAim.Rect offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer__PhotoGraphAim, TargetEntity) == 0x48, "PhotoGraphAimContainer__PhotoGraphAim.TargetEntity offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer__PhotoGraphAim, RectPending) == 0x50, "PhotoGraphAimContainer__PhotoGraphAim.RectPending offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer__PhotoGraphAim, NodeImage) == 0x58, "PhotoGraphAimContainer__PhotoGraphAim.NodeImage offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer__PhotoGraphAim, PendingAimGO) == 0x60, "PhotoGraphAimContainer__PhotoGraphAim.PendingAimGO offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer__PhotoGraphAim, NodeSuccess) == 0x68, "PhotoGraphAimContainer__PhotoGraphAim.NodeSuccess offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer__PhotoGraphAim, AnimationPending) == 0x70, "PhotoGraphAimContainer__PhotoGraphAim.AnimationPending offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer__PhotoGraphAim, TargetCollider) == 0x78, "PhotoGraphAimContainer__PhotoGraphAim.TargetCollider offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer__PhotoGraphAim, IsInUse) == 0x80, "PhotoGraphAimContainer__PhotoGraphAim.IsInUse offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer__PhotoGraphAim, ShowTag) == 0x81, "PhotoGraphAimContainer__PhotoGraphAim.ShowTag offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer__PhotoGraphAim, m_IsSuccessStyle) == 0x82, "PhotoGraphAimContainer__PhotoGraphAim.m_IsSuccessStyle offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer__PhotoGraphAim, UseAimUnion) == 0x83, "PhotoGraphAimContainer__PhotoGraphAim.UseAimUnion offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer__PhotoGraphAim, UnionNodeUnitIndex) == 0x84, "PhotoGraphAimContainer__PhotoGraphAim.UnionNodeUnitIndex offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer__PhotoGraphAim, UnionNodeIndex) == 0x88, "PhotoGraphAimContainer__PhotoGraphAim.UnionNodeIndex offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer__PhotoGraphAim, ShowTagDirRange) == 0x8C, "PhotoGraphAimContainer__PhotoGraphAim.ShowTagDirRange offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer__PhotoGraphAim, HandlerIndex) == 0x90, "PhotoGraphAimContainer__PhotoGraphAim.HandlerIndex offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer__PhotoGraphAim, AimNodeType) == 0x94, "PhotoGraphAimContainer__PhotoGraphAim.AimNodeType offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer__PhotoGraphAim, TransformOffset) == 0x98, "PhotoGraphAimContainer__PhotoGraphAim.TransformOffset offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer__PhotoGraphAim, ExtraAimTagOffset) == 0xA4, "PhotoGraphAimContainer__PhotoGraphAim.ExtraAimTagOffset offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer__PhotoGraphAim, UnionIndex) == 0xB0, "PhotoGraphAimContainer__PhotoGraphAim.UnionIndex offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer__PhotoGraphAim, IdentifyType) == 0xB4, "PhotoGraphAimContainer__PhotoGraphAim.IdentifyType offset mismatch");
static_assert(offsetof(PhotoGraphAimContainer__PhotoGraphAim, WorldPos) == 0xB8, "PhotoGraphAimContainer__PhotoGraphAim.WorldPos offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
