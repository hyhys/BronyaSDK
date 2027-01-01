#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ia/IA_TransformAnimHoverDriveScope.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sc/SceneTransformAnim__FloatAxis.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sc/SceneTransformAnim__OffsetType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sc/SceneTransformAnim__RotateAxis.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sc/SceneTransformAnim__RotateType.h"

#define RPG_CLIENT_IA_TRANSFORMANIM_HOVERMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE70ED70)

namespace RPG::Client {
namespace offsets {
struct IA_TransformAnim_HoverMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74038u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ProceduralDriveScope = 0x30u;
    static constexpr ::std::size_t kField_PushViaInstanceArrayBridge = 0x34u;
    static constexpr ::std::size_t kField_RestoreTransformWhenDisabled = 0x35u;
    static constexpr ::std::size_t kField_IsUpdateInEditorMode = 0x36u;
    static constexpr ::std::size_t kField_TransOffsetType = 0x38u;
    static constexpr ::std::size_t kField_UseLocalDirection = 0x3Cu;
    static constexpr ::std::size_t kField_FloAxis = 0x40u;
    static constexpr ::std::size_t kField_FloatFrequency = 0x44u;
    static constexpr ::std::size_t kField_FloatDistance = 0x48u;
    static constexpr ::std::size_t kField_OffsetNoise3DSpeed = 0x4Cu;
    static constexpr ::std::size_t kField_RandomMove3DBoxSize = 0x50u;
    static constexpr ::std::size_t kField_TransRotateType = 0x54u;
    static constexpr ::std::size_t kField_UsePingPongRotate = 0x58u;
    static constexpr ::std::size_t kField_UseLocalRotation = 0x59u;
    static constexpr ::std::size_t kField_RotAxis = 0x5Cu;
    static constexpr ::std::size_t kField_RotateSpeed = 0x60u;
    static constexpr ::std::size_t kField_RotateNoise3DSpeed = 0x64u;
    static constexpr ::std::size_t kField_WobbyScale = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE70ED70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IA_TransformAnim_HoverMonoPlugin_TypeDefinitionIndex = 74038u;
#pragma pack(push, 1)
class IA_TransformAnim_HoverMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::RPG::Client::IA_TransformAnimHoverDriveScope ProceduralDriveScope; // 0x30
    ::System::Boolean PushViaInstanceArrayBridge; // 0x34
    ::System::Boolean RestoreTransformWhenDisabled; // 0x35
    ::System::Boolean IsUpdateInEditorMode; // 0x36
    ::std::uint8_t _pad_0x37[0x1];
    ::RPG::Client::SceneTransformAnim__OffsetType TransOffsetType; // 0x38
    ::System::Boolean UseLocalDirection; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::RPG::Client::SceneTransformAnim__FloatAxis FloAxis; // 0x40
    ::System::Single FloatFrequency; // 0x44
    ::System::Single FloatDistance; // 0x48
    ::System::Single OffsetNoise3DSpeed; // 0x4C
    ::System::Single RandomMove3DBoxSize; // 0x50
    ::RPG::Client::SceneTransformAnim__RotateType TransRotateType; // 0x54
    ::System::Boolean UsePingPongRotate; // 0x58
    ::System::Boolean UseLocalRotation; // 0x59
    ::std::uint8_t _pad_0x5A[0x2];
    ::RPG::Client::SceneTransformAnim__RotateAxis RotAxis; // 0x5C
    ::System::Single RotateSpeed; // 0x60
    ::System::Single RotateNoise3DSpeed; // 0x64
    ::System::Single WobbyScale; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE70ED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_IA_TRANSFORMANIM_HOVERMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_IA_TRANSFORMANIM_HOVERMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IA_TransformAnim_HoverMonoPlugin) == 0x70, "IA_TransformAnim_HoverMonoPlugin size mismatch");
static_assert(offsetof(IA_TransformAnim_HoverMonoPlugin, ProceduralDriveScope) == 0x30, "IA_TransformAnim_HoverMonoPlugin.ProceduralDriveScope offset mismatch");
static_assert(offsetof(IA_TransformAnim_HoverMonoPlugin, PushViaInstanceArrayBridge) == 0x34, "IA_TransformAnim_HoverMonoPlugin.PushViaInstanceArrayBridge offset mismatch");
static_assert(offsetof(IA_TransformAnim_HoverMonoPlugin, RestoreTransformWhenDisabled) == 0x35, "IA_TransformAnim_HoverMonoPlugin.RestoreTransformWhenDisabled offset mismatch");
static_assert(offsetof(IA_TransformAnim_HoverMonoPlugin, IsUpdateInEditorMode) == 0x36, "IA_TransformAnim_HoverMonoPlugin.IsUpdateInEditorMode offset mismatch");
static_assert(offsetof(IA_TransformAnim_HoverMonoPlugin, TransOffsetType) == 0x38, "IA_TransformAnim_HoverMonoPlugin.TransOffsetType offset mismatch");
static_assert(offsetof(IA_TransformAnim_HoverMonoPlugin, UseLocalDirection) == 0x3C, "IA_TransformAnim_HoverMonoPlugin.UseLocalDirection offset mismatch");
static_assert(offsetof(IA_TransformAnim_HoverMonoPlugin, FloAxis) == 0x40, "IA_TransformAnim_HoverMonoPlugin.FloAxis offset mismatch");
static_assert(offsetof(IA_TransformAnim_HoverMonoPlugin, FloatFrequency) == 0x44, "IA_TransformAnim_HoverMonoPlugin.FloatFrequency offset mismatch");
static_assert(offsetof(IA_TransformAnim_HoverMonoPlugin, FloatDistance) == 0x48, "IA_TransformAnim_HoverMonoPlugin.FloatDistance offset mismatch");
static_assert(offsetof(IA_TransformAnim_HoverMonoPlugin, OffsetNoise3DSpeed) == 0x4C, "IA_TransformAnim_HoverMonoPlugin.OffsetNoise3DSpeed offset mismatch");
static_assert(offsetof(IA_TransformAnim_HoverMonoPlugin, RandomMove3DBoxSize) == 0x50, "IA_TransformAnim_HoverMonoPlugin.RandomMove3DBoxSize offset mismatch");
static_assert(offsetof(IA_TransformAnim_HoverMonoPlugin, TransRotateType) == 0x54, "IA_TransformAnim_HoverMonoPlugin.TransRotateType offset mismatch");
static_assert(offsetof(IA_TransformAnim_HoverMonoPlugin, UsePingPongRotate) == 0x58, "IA_TransformAnim_HoverMonoPlugin.UsePingPongRotate offset mismatch");
static_assert(offsetof(IA_TransformAnim_HoverMonoPlugin, UseLocalRotation) == 0x59, "IA_TransformAnim_HoverMonoPlugin.UseLocalRotation offset mismatch");
static_assert(offsetof(IA_TransformAnim_HoverMonoPlugin, RotAxis) == 0x5C, "IA_TransformAnim_HoverMonoPlugin.RotAxis offset mismatch");
static_assert(offsetof(IA_TransformAnim_HoverMonoPlugin, RotateSpeed) == 0x60, "IA_TransformAnim_HoverMonoPlugin.RotateSpeed offset mismatch");
static_assert(offsetof(IA_TransformAnim_HoverMonoPlugin, RotateNoise3DSpeed) == 0x64, "IA_TransformAnim_HoverMonoPlugin.RotateNoise3DSpeed offset mismatch");
static_assert(offsetof(IA_TransformAnim_HoverMonoPlugin, WobbyScale) == 0x68, "IA_TransformAnim_HoverMonoPlugin.WobbyScale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
