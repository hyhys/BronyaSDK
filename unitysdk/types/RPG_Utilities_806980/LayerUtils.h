#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LAYERUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0x20DC7E20)

namespace RPG::Client {
namespace offsets {
struct LayerUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36975u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_LocalPlayerLayerName = 0x1E60u;
    static constexpr ::std::uint32_t kStatic_UILayer2Name = 0x1E68u;
    static constexpr ::std::uint32_t kStatic_DestructLayerName = 0x1E70u;
    static constexpr ::std::uint32_t kStatic_HitBoxLayerName = 0x1E78u;
    static constexpr ::std::uint32_t kStatic_UIAfterPostProcessLayerName = 0x1E80u;
    static constexpr ::std::uint32_t kStatic_ProjectileLayerName = 0x1E88u;
    static constexpr ::std::uint32_t kStatic_UI3DLayerName = 0x1E90u;
    static constexpr ::std::uint32_t kStatic_PerformanceLayerName = 0x1E98u;
    static constexpr ::std::uint32_t kStatic_PhotoColliderName = 0x1EA0u;
    static constexpr ::std::uint32_t kStatic_CharacterLayerName = 0x1EA8u;
    static constexpr ::std::uint32_t kStatic_UILayer3Name = 0x1EB0u;
    static constexpr ::std::uint32_t kStatic_AirWallColliderLayerName = 0x1EB8u;
    static constexpr ::std::uint32_t kStatic_IgnoreCollisionLayerName = 0x1EC0u;
    static constexpr ::std::uint32_t kStatic_LocalPlayerTriggerLayerName = 0x1EC8u;
    static constexpr ::std::uint32_t kStatic_PVSGrdLayerName = 0x1ED0u;
    static constexpr ::std::uint32_t kStatic_CameraColliderLayerName = 0x1ED8u;
    static constexpr ::std::uint32_t kStatic_DefaultLayerName = 0x1EE0u;
    static constexpr ::std::uint32_t kStatic_LocalPlayerColliderLayerName = 0x1EE8u;
    static constexpr ::std::uint32_t kStatic_PropLayerName = 0x1EF0u;
    static constexpr ::std::uint32_t kStatic_StageColliderLayerName = 0x1EF8u;
    static constexpr ::std::uint32_t kStatic_TriggerLayerName = 0x1F00u;
    static constexpr ::std::uint32_t kStatic_NPCLayerName = 0x1F08u;
    static constexpr ::std::uint32_t kStatic_UILayerName = 0x1F10u;
    static constexpr ::std::uint32_t kStatic_PVSGrdLayerIndex = 0xBC0u;
    static constexpr ::std::uint32_t kStatic_PerformanceLayerMask = 0xBC4u;
    static constexpr ::std::uint32_t kStatic_LocalPlayerLayerIndex = 0xBC8u;
    static constexpr ::std::uint32_t kStatic_DefaultTriggerTargetLayerMask = 0xBCCu;
    static constexpr ::std::uint32_t kStatic_AttackDetectLayerMask = 0xBD0u;
    static constexpr ::std::uint32_t kStatic_PropLayerIndex = 0xBD4u;
    static constexpr ::std::uint32_t kStatic_FullTriggerTargetLayerMask = 0xBD8u;
    static constexpr ::std::uint32_t kStatic_TriggerLayerIndex = 0xBDCu;
    static constexpr ::std::uint32_t kStatic_CharacterLayerIndex = 0xBE0u;
    static constexpr ::std::uint32_t kStatic_HitBoxLayerIndex = 0xBE4u;
    static constexpr ::std::uint32_t kStatic_PerformanceLayerIndex = 0xBE8u;
    static constexpr ::std::uint32_t kStatic_CameraColliderLayerMask = 0xBECu;
    static constexpr ::std::uint32_t kStatic_SceneRaycastLayerMask = 0xBF0u;
    static constexpr ::std::uint32_t kStatic_UIAfterPostProcessLayerMask = 0xBF4u;
    static constexpr ::std::uint32_t kStatic_UIAfterPostProcessLayerIndex = 0xBF8u;
    static constexpr ::std::uint32_t kStatic_NPCLayerMask = 0xBFCu;
    static constexpr ::std::uint32_t kStatic_StageColliderLayerMask = 0xC00u;
    static constexpr ::std::uint32_t kStatic_UILayer2LayerMask = 0xC04u;
    static constexpr ::std::uint32_t kStatic_UILayer3LayerIndex = 0xC08u;
    static constexpr ::std::uint32_t kStatic_PhotoColliderLayerMask = 0xC0Cu;
    static constexpr ::std::uint32_t kStatic_PlayerMoveRaycastLayerMask = 0xC10u;
    static constexpr ::std::uint32_t kStatic_EntityLayerMask = 0xC14u;
    static constexpr ::std::uint32_t kStatic_PhotoColliderLayerIndex = 0xC18u;
    static constexpr ::std::uint32_t kStatic_NPCLayerIndex = 0xC1Cu;
    static constexpr ::std::uint32_t kStatic_DefaultLayerIndex = 0xC20u;
    static constexpr ::std::uint32_t kStatic_TriggerLayerMask = 0xC24u;
    static constexpr ::std::uint32_t kStatic_UILayerIndex = 0xC28u;
    static constexpr ::std::uint32_t kStatic_LocalPlayerLayerMask = 0xC2Cu;
    static constexpr ::std::uint32_t kStatic_DefaultLayerMask = 0xC30u;
    static constexpr ::std::uint32_t kStatic_LocalPlayerColliderLayerIndex = 0xC34u;
    static constexpr ::std::uint32_t kStatic_UILayer2LayerIndex = 0xC38u;
    static constexpr ::std::uint32_t kStatic_AirWallColliderLayerIndex = 0xC3Cu;
    static constexpr ::std::uint32_t kStatic_CameraColliderLayerIndex = 0xC40u;
    static constexpr ::std::uint32_t kStatic_LocalPlayerTriggerLayerIndex = 0xC44u;
    static constexpr ::std::uint32_t kStatic_ProjectileLayerMask = 0xC48u;
    static constexpr ::std::uint32_t kStatic_CameraDitherLayerMask = 0xC4Cu;
    static constexpr ::std::uint32_t kStatic_PVSGrdLayerMask = 0xC50u;
    static constexpr ::std::uint32_t kStatic_ProjectileLayerIndex = 0xC54u;
    static constexpr ::std::uint32_t kStatic_DestructLayerIndex = 0xC58u;
    static constexpr ::std::uint32_t kStatic_UILayerMask = 0xC5Cu;
    static constexpr ::std::uint32_t kStatic_StageColliderLayerIndex = 0xC60u;
    static constexpr ::std::uint32_t kStatic_CharacterLayerMask = 0xC64u;
    static constexpr ::std::uint32_t kStatic_PlayerMoveCapsuleCastLayerMask = 0xC68u;
    static constexpr ::std::uint32_t kStatic_VisionDetectLayerMask = 0xC6Cu;
    static constexpr ::std::uint32_t kStatic_NpcMonsterDetectLayerMask = 0xC70u;
    static constexpr ::std::uint32_t kStatic_IgnoreCollisionLayerIndex = 0xC74u;
    static constexpr ::std::uint32_t kStatic_HitBoxLayerMask = 0xC78u;
    static constexpr ::std::uint32_t kStatic_DestructLayerMask = 0xC7Cu;
    static constexpr ::std::uint32_t kStatic_PropLayerMask = 0xC80u;
    static constexpr ::std::uint32_t kStatic_LocalPlayerColliderLayerMask = 0xC84u;
    static constexpr ::std::uint32_t kStatic_MoveRaycastLayerMask = 0xC88u;
    static constexpr ::std::uint32_t kStatic_UILayer3LayerMask = 0xC8Cu;
    static constexpr ::std::uint32_t kStatic_UI3DLayerIndex = 0xC90u;
    static constexpr ::std::uint32_t kStatic_MoveCapsuleCastLayerMask = 0xC94u;
    static constexpr ::std::uint32_t kStatic_AirWallColliderLayerMask = 0xC98u;
    static constexpr ::std::uint32_t kStatic_UI3DLayerLayerMask = 0xC9Cu;
    static constexpr ::std::uint32_t kStatic_IgnoreCollisionLayerMask = 0xCA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20DC7E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LayerUtils_TypeDefinitionIndex = 36975u;
#pragma pack(push, 1)
class LayerUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_LocalPlayerLayerName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0x1E60u));
    }
    [[nodiscard]] static ::System::String** StaticGet_UILayer2Name() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0x1E68u));
    }
    [[nodiscard]] static ::System::String** StaticGet_DestructLayerName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0x1E70u));
    }
    [[nodiscard]] static ::System::String** StaticGet_HitBoxLayerName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0x1E78u));
    }
    [[nodiscard]] static ::System::String** StaticGet_UIAfterPostProcessLayerName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0x1E80u));
    }
    [[nodiscard]] static ::System::String** StaticGet_ProjectileLayerName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0x1E88u));
    }
    [[nodiscard]] static ::System::String** StaticGet_UI3DLayerName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0x1E90u));
    }
    [[nodiscard]] static ::System::String** StaticGet_PerformanceLayerName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0x1E98u));
    }
    [[nodiscard]] static ::System::String** StaticGet_PhotoColliderName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0x1EA0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_CharacterLayerName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0x1EA8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_UILayer3Name() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0x1EB0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_AirWallColliderLayerName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0x1EB8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_IgnoreCollisionLayerName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0x1EC0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_LocalPlayerTriggerLayerName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0x1EC8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_PVSGrdLayerName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0x1ED0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_CameraColliderLayerName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0x1ED8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_DefaultLayerName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0x1EE0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_LocalPlayerColliderLayerName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0x1EE8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_PropLayerName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0x1EF0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_StageColliderLayerName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0x1EF8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_TriggerLayerName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0x1F00u));
    }
    [[nodiscard]] static ::System::String** StaticGet_NPCLayerName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0x1F08u));
    }
    [[nodiscard]] static ::System::String** StaticGet_UILayerName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0x1F10u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PVSGrdLayerIndex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xBC0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PerformanceLayerMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xBC4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LocalPlayerLayerIndex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xBC8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DefaultTriggerTargetLayerMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xBCCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_AttackDetectLayerMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xBD0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PropLayerIndex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xBD4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_FullTriggerTargetLayerMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xBD8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_TriggerLayerIndex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xBDCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CharacterLayerIndex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xBE0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HitBoxLayerIndex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xBE4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PerformanceLayerIndex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xBE8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CameraColliderLayerMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xBECu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_SceneRaycastLayerMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xBF0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_UIAfterPostProcessLayerMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xBF4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_UIAfterPostProcessLayerIndex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xBF8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NPCLayerMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xBFCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_StageColliderLayerMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xC00u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_UILayer2LayerMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xC04u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_UILayer3LayerIndex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xC08u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PhotoColliderLayerMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xC0Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PlayerMoveRaycastLayerMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xC10u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_EntityLayerMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xC14u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PhotoColliderLayerIndex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xC18u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NPCLayerIndex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xC1Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DefaultLayerIndex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xC20u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_TriggerLayerMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xC24u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_UILayerIndex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xC28u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LocalPlayerLayerMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xC2Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DefaultLayerMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xC30u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LocalPlayerColliderLayerIndex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xC34u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_UILayer2LayerIndex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xC38u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_AirWallColliderLayerIndex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xC3Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CameraColliderLayerIndex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xC40u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LocalPlayerTriggerLayerIndex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xC44u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ProjectileLayerMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xC48u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CameraDitherLayerMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xC4Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PVSGrdLayerMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xC50u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ProjectileLayerIndex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xC54u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DestructLayerIndex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xC58u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_UILayerMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xC5Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_StageColliderLayerIndex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xC60u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CharacterLayerMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xC64u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PlayerMoveCapsuleCastLayerMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xC68u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_VisionDetectLayerMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xC6Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NpcMonsterDetectLayerMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xC70u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_IgnoreCollisionLayerIndex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xC74u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HitBoxLayerMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xC78u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DestructLayerMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xC7Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PropLayerMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xC80u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LocalPlayerColliderLayerMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xC84u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MoveRaycastLayerMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xC88u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_UILayer3LayerMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xC8Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_UI3DLayerIndex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xC90u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MoveCapsuleCastLayerMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xC94u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_AirWallColliderLayerMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xC98u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_UI3DLayerLayerMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xC9Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_IgnoreCollisionLayerMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(LayerUtils_TypeDefinitionIndex, 0xCA0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20DC7E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LAYERUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LAYERUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LayerUtils) == 0x10, "LayerUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
