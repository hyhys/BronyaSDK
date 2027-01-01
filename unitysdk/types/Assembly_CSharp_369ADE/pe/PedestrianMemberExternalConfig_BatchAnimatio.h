#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ip/IPedestrianMemberExternalConfig.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ea/EAsyncNavMeshAgentPriority.h"

#define RPG_CLIENT_PEDESTRIANMEMBEREXTERNALCONFIG_BATCHANIMATION_CTOR_OFFSET UNITYSDK_OFFSET(0xEEA2D60)
#define RPG_CLIENT_PEDESTRIANMEMBEREXTERNALCONFIG_BATCHANIMATION_GET_SPECIALTAG_OFFSET UNITYSDK_OFFSET(0xEEA2D50)

namespace RPG::Client {
namespace offsets {
struct PedestrianMemberExternalConfig_BatchAnimation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72409u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IndependentQuality = 0x10u;
    static constexpr ::std::size_t kField_BatchAnimationGroupPath = 0x18u;
    static constexpr ::std::size_t kField_StandbyAnimIndex = 0x20u;
    static constexpr ::std::size_t kField_Walk1AnimIndex = 0x24u;
    static constexpr ::std::size_t kField_Walk2AnimIndex = 0x28u;
    static constexpr ::std::size_t kField_ColliderRadius = 0x2Cu;
    static constexpr ::std::size_t kField_ModelScale = 0x30u;
    static constexpr ::std::size_t kField_SpecialAnims = 0x38u;
    static constexpr ::std::size_t kField_MaskLayerConfig = 0x40u;
    static constexpr ::std::size_t kField_VariantCollection = 0x48u;
    static constexpr ::std::size_t kField_UseDynamicWorldUp = 0x50u;
    static constexpr ::std::size_t kField_ForbidDitherWithPlayer = 0x51u;
    static constexpr ::std::size_t kField_NavMeshPriority = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEA2D60u;
    static constexpr ::std::uintptr_t kRva_get_SpecialTag = 0xEEA2D50u;
    static constexpr int kSlot_get_SpecialTag = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PedestrianMemberExternalConfig_BatchAnimation_TypeDefinitionIndex = 72409u;
#pragma pack(push, 1)
class PedestrianMemberExternalConfig_BatchAnimation : public ::RPG::Client::IPedestrianMemberExternalConfig {
public:
    using SpecialAnim = ::RPG::Client::PedestrianMemberExternalConfig_BatchAnimation__SpecialAnim;
    ::System::String* IndependentQuality; // 0x10
    ::System::String* BatchAnimationGroupPath; // 0x18
    ::System::Int32 StandbyAnimIndex; // 0x20
    ::System::Int32 Walk1AnimIndex; // 0x24
    ::System::Int32 Walk2AnimIndex; // 0x28
    ::System::Single ColliderRadius; // 0x2C
    ::System::Single ModelScale; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::Il2CppArray<::RPG::Client::PedestrianMemberExternalConfig_BatchAnimation__SpecialAnim>* SpecialAnims; // 0x38
    ::RPG::Client::BatchAnimationGraphMaskLayerConfig* MaskLayerConfig; // 0x40
    ::UnityEngine::ScriptableObject* VariantCollection; // 0x48
    ::System::Boolean UseDynamicWorldUp; // 0x50
    ::System::Boolean ForbidDitherWithPlayer; // 0x51
    ::std::uint8_t _pad_0x52[0x2];
    ::RVO::EAsyncNavMeshAgentPriority NavMeshPriority; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEA2D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PEDESTRIANMEMBEREXTERNALCONFIG_BATCHANIMATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PEDESTRIANMEMBEREXTERNALCONFIG_BATCHANIMATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialTag = ::RPG::Client::EPedestrianMemberSpecialTag (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialTag { static constexpr ::std::uintptr_t rva = 0xEEA2D50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_SpecialTag"; using Fn = Fn_get_SpecialTag; };
    ::RPG::Client::EPedestrianMemberSpecialTag get_SpecialTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PEDESTRIANMEMBEREXTERNALCONFIG_BATCHANIMATION_GET_SPECIALTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EPedestrianMemberSpecialTag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PEDESTRIANMEMBEREXTERNALCONFIG_BATCHANIMATION_GET_SPECIALTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::EPedestrianMemberSpecialTag CallVirtual_get_SpecialTag() {
        return ::unitysdk::invoke_virtual<::RPG::Client::EPedestrianMemberSpecialTag>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PedestrianMemberExternalConfig_BatchAnimation) == 0x58, "PedestrianMemberExternalConfig_BatchAnimation size mismatch");
static_assert(offsetof(PedestrianMemberExternalConfig_BatchAnimation, IndependentQuality) == 0x10, "PedestrianMemberExternalConfig_BatchAnimation.IndependentQuality offset mismatch");
static_assert(offsetof(PedestrianMemberExternalConfig_BatchAnimation, BatchAnimationGroupPath) == 0x18, "PedestrianMemberExternalConfig_BatchAnimation.BatchAnimationGroupPath offset mismatch");
static_assert(offsetof(PedestrianMemberExternalConfig_BatchAnimation, StandbyAnimIndex) == 0x20, "PedestrianMemberExternalConfig_BatchAnimation.StandbyAnimIndex offset mismatch");
static_assert(offsetof(PedestrianMemberExternalConfig_BatchAnimation, Walk1AnimIndex) == 0x24, "PedestrianMemberExternalConfig_BatchAnimation.Walk1AnimIndex offset mismatch");
static_assert(offsetof(PedestrianMemberExternalConfig_BatchAnimation, Walk2AnimIndex) == 0x28, "PedestrianMemberExternalConfig_BatchAnimation.Walk2AnimIndex offset mismatch");
static_assert(offsetof(PedestrianMemberExternalConfig_BatchAnimation, ColliderRadius) == 0x2C, "PedestrianMemberExternalConfig_BatchAnimation.ColliderRadius offset mismatch");
static_assert(offsetof(PedestrianMemberExternalConfig_BatchAnimation, ModelScale) == 0x30, "PedestrianMemberExternalConfig_BatchAnimation.ModelScale offset mismatch");
static_assert(offsetof(PedestrianMemberExternalConfig_BatchAnimation, SpecialAnims) == 0x38, "PedestrianMemberExternalConfig_BatchAnimation.SpecialAnims offset mismatch");
static_assert(offsetof(PedestrianMemberExternalConfig_BatchAnimation, MaskLayerConfig) == 0x40, "PedestrianMemberExternalConfig_BatchAnimation.MaskLayerConfig offset mismatch");
static_assert(offsetof(PedestrianMemberExternalConfig_BatchAnimation, VariantCollection) == 0x48, "PedestrianMemberExternalConfig_BatchAnimation.VariantCollection offset mismatch");
static_assert(offsetof(PedestrianMemberExternalConfig_BatchAnimation, UseDynamicWorldUp) == 0x50, "PedestrianMemberExternalConfig_BatchAnimation.UseDynamicWorldUp offset mismatch");
static_assert(offsetof(PedestrianMemberExternalConfig_BatchAnimation, ForbidDitherWithPlayer) == 0x51, "PedestrianMemberExternalConfig_BatchAnimation.ForbidDitherWithPlayer offset mismatch");
static_assert(offsetof(PedestrianMemberExternalConfig_BatchAnimation, NavMeshPriority) == 0x54, "PedestrianMemberExternalConfig_BatchAnimation.NavMeshPriority offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
