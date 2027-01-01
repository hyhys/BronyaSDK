#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/av/AvatarEffectInfo__EExecutionOrder.h"

#define RPG_CUSTOMRP_AVATAREFFECTINFO_PERRENDEREREFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBFF890)
#define RPG_CUSTOMRP_AVATAREFFECTINFO_PERRENDEREREFFECT_RESET_OFFSET UNITYSDK_OFFSET(0x1EBFF7A0)
#define RPG_CUSTOMRP_AVATAREFFECTINFO_PERRENDEREREFFECT_SETSUBMESHINDEX_OFFSET UNITYSDK_OFFSET(0x1EBFF7D0)
#define RPG_CUSTOMRP_AVATAREFFECTINFO_PERRENDEREREFFECT_UNSETSUBMESHINDEX_OFFSET UNITYSDK_OFFSET(0x1EBFF830)

namespace RPG::CustomRP {
namespace offsets {
struct AvatarEffectInfo__PerRendererEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39171u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rendererMaterials = 0x10u;
    static constexpr ::std::size_t kField_subMeshIndexMasks = 0x18u;
    static constexpr ::std::size_t kField_renderers = 0x20u;
    static constexpr ::std::size_t kField_passIDs = 0x28u;
    static constexpr ::std::size_t kField_renderingLayerMasks = 0x30u;
    static constexpr ::std::size_t kField_passesExecutionOrder = 0x38u;
    static constexpr ::std::size_t kField_ignoreMpb = 0x3Cu;
    static constexpr ::std::size_t kField_afterTransparent = 0x3Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBFF890u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1EBFF7A0u;
    static constexpr int kSlot_Reset = 4;
    static constexpr ::std::uintptr_t kRva_SetSubMeshIndex = 0x1EBFF7D0u;
    static constexpr ::std::uintptr_t kRva_UnsetSubMeshIndex = 0x1EBFF830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarEffectInfo__PerRendererEffect_TypeDefinitionIndex = 39171u;
#pragma pack(push, 1)
class AvatarEffectInfo__PerRendererEffect : public ::Il2CppObject {
public:
    ::Il2CppArray<::Il2CppArray<::UnityEngine::Material*>*>* rendererMaterials; // 0x10
    ::Il2CppArray<::System::Int32>* subMeshIndexMasks; // 0x18
    ::Il2CppArray<::UnityEngine::Renderer*>* renderers; // 0x20
    ::Il2CppArray<::System::Int32>* passIDs; // 0x28
    ::Il2CppArray<::System::UInt32>* renderingLayerMasks; // 0x30
    ::RPG::CustomRP::AvatarEffectInfo__EExecutionOrder passesExecutionOrder; // 0x38
    ::System::Boolean ignoreMpb; // 0x3C
    ::System::Boolean afterTransparent; // 0x3D
    ::std::uint8_t _tail_pad_0x3E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBFF890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTINFO_PERRENDEREREFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTINFO_PERRENDEREREFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1EBFF7A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTINFO_PERRENDEREREFFECT_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTINFO_PERRENDEREREFFECT_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_SetSubMeshIndex = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetSubMeshIndex { static constexpr ::std::uintptr_t rva = 0x1EBFF7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSubMeshIndex"; using Fn = Fn_SetSubMeshIndex; };
    ::System::Void SetSubMeshIndex(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTINFO_PERRENDEREREFFECT_SETSUBMESHINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTINFO_PERRENDEREREFFECT_SETSUBMESHINDEX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnsetSubMeshIndex = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_UnsetSubMeshIndex { static constexpr ::std::uintptr_t rva = 0x1EBFF830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnsetSubMeshIndex"; using Fn = Fn_UnsetSubMeshIndex; };
    ::System::Void UnsetSubMeshIndex(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_AVATAREFFECTINFO_PERRENDEREREFFECT_UNSETSUBMESHINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_AVATAREFFECTINFO_PERRENDEREREFFECT_UNSETSUBMESHINDEX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarEffectInfo__PerRendererEffect) == 0x40, "AvatarEffectInfo__PerRendererEffect size mismatch");
static_assert(offsetof(AvatarEffectInfo__PerRendererEffect, rendererMaterials) == 0x10, "AvatarEffectInfo__PerRendererEffect.rendererMaterials offset mismatch");
static_assert(offsetof(AvatarEffectInfo__PerRendererEffect, subMeshIndexMasks) == 0x18, "AvatarEffectInfo__PerRendererEffect.subMeshIndexMasks offset mismatch");
static_assert(offsetof(AvatarEffectInfo__PerRendererEffect, renderers) == 0x20, "AvatarEffectInfo__PerRendererEffect.renderers offset mismatch");
static_assert(offsetof(AvatarEffectInfo__PerRendererEffect, passIDs) == 0x28, "AvatarEffectInfo__PerRendererEffect.passIDs offset mismatch");
static_assert(offsetof(AvatarEffectInfo__PerRendererEffect, renderingLayerMasks) == 0x30, "AvatarEffectInfo__PerRendererEffect.renderingLayerMasks offset mismatch");
static_assert(offsetof(AvatarEffectInfo__PerRendererEffect, passesExecutionOrder) == 0x38, "AvatarEffectInfo__PerRendererEffect.passesExecutionOrder offset mismatch");
static_assert(offsetof(AvatarEffectInfo__PerRendererEffect, ignoreMpb) == 0x3C, "AvatarEffectInfo__PerRendererEffect.ignoreMpb offset mismatch");
static_assert(offsetof(AvatarEffectInfo__PerRendererEffect, afterTransparent) == 0x3D, "AvatarEffectInfo__PerRendererEffect.afterTransparent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
