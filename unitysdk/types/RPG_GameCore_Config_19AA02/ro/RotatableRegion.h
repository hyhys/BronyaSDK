#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_ROTATABLEREGION_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB01660)
#define RPG_GAMECORE_ROTATABLEREGION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB011A0)

namespace RPG::GameCore {
namespace offsets {
struct RotatableRegion_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17808u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnchorPrefabPath = 0x10u;
    static constexpr ::std::size_t kField_RegionBlocks = 0x18u;
    static constexpr ::std::size_t kField_Airlocks = 0x20u;
    static constexpr ::std::size_t kField_Map3DAnchorPosition = 0x28u;
    static constexpr ::std::size_t kField_Map3DAnchorRotation = 0x34u;
    static constexpr ::std::size_t kField_Map3DPrefabPath = 0x40u;
    static constexpr ::std::size_t kField_MapSectionID = 0x48u;
    static constexpr ::std::size_t kField_Poses = 0x50u;
    static constexpr ::std::size_t kField_Volumes = 0x58u;
    static constexpr ::std::size_t kField_Chargers = 0x60u;
    static constexpr ::std::size_t kField_OverrideStepOnPoseStateA = 0x68u;
    static constexpr ::std::size_t kField_OverrideStepOnPoseStateB = 0x70u;
    static constexpr ::std::size_t kField_StageRegionID = 0x78u;
    static constexpr ::std::size_t kField_BindStageRegion = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB01660u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB011A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RotatableRegion_TypeDefinitionIndex = 17808u;
#pragma pack(push, 1)
class RotatableRegion : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* AnchorPrefabPath; // 0x10
    ::Il2CppArray<::System::String*>* RegionBlocks; // 0x18
    ::Il2CppArray<::RPG::GameCore::MapRotationAirlockConfig*>* Airlocks; // 0x20
    ::RPG::MVector3 Map3DAnchorPosition; // 0x28
    ::RPG::MVector3 Map3DAnchorRotation; // 0x34
    ::System::String* Map3DPrefabPath; // 0x40
    ::System::UInt32 MapSectionID; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::Il2CppArray<::RPG::GameCore::RotatableRegionPose*>* Poses; // 0x50
    ::Il2CppArray<::RPG::GameCore::MapRotationVolumeConfig*>* Volumes; // 0x58
    ::Il2CppArray<::RPG::GameCore::MapRotationChargerConfig*>* Chargers; // 0x60
    ::System::String* OverrideStepOnPoseStateA; // 0x68
    ::System::String* OverrideStepOnPoseStateB; // 0x70
    ::System::UInt32 StageRegionID; // 0x78
    ::System::Boolean BindStageRegion; // 0x7C
    ::std::uint8_t _tail_pad_0x7D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB01660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROTATABLEREGION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROTATABLEREGION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RotatableRegion**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB011A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RotatableRegion** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROTATABLEREGION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RotatableRegion**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROTATABLEREGION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RotatableRegion) == 0x80, "RotatableRegion size mismatch");
static_assert(offsetof(RotatableRegion, AnchorPrefabPath) == 0x10, "RotatableRegion.AnchorPrefabPath offset mismatch");
static_assert(offsetof(RotatableRegion, RegionBlocks) == 0x18, "RotatableRegion.RegionBlocks offset mismatch");
static_assert(offsetof(RotatableRegion, Airlocks) == 0x20, "RotatableRegion.Airlocks offset mismatch");
static_assert(offsetof(RotatableRegion, Map3DAnchorPosition) == 0x28, "RotatableRegion.Map3DAnchorPosition offset mismatch");
static_assert(offsetof(RotatableRegion, Map3DAnchorRotation) == 0x34, "RotatableRegion.Map3DAnchorRotation offset mismatch");
static_assert(offsetof(RotatableRegion, Map3DPrefabPath) == 0x40, "RotatableRegion.Map3DPrefabPath offset mismatch");
static_assert(offsetof(RotatableRegion, MapSectionID) == 0x48, "RotatableRegion.MapSectionID offset mismatch");
static_assert(offsetof(RotatableRegion, Poses) == 0x50, "RotatableRegion.Poses offset mismatch");
static_assert(offsetof(RotatableRegion, Volumes) == 0x58, "RotatableRegion.Volumes offset mismatch");
static_assert(offsetof(RotatableRegion, Chargers) == 0x60, "RotatableRegion.Chargers offset mismatch");
static_assert(offsetof(RotatableRegion, OverrideStepOnPoseStateA) == 0x68, "RotatableRegion.OverrideStepOnPoseStateA offset mismatch");
static_assert(offsetof(RotatableRegion, OverrideStepOnPoseStateB) == 0x70, "RotatableRegion.OverrideStepOnPoseStateB offset mismatch");
static_assert(offsetof(RotatableRegion, StageRegionID) == 0x78, "RotatableRegion.StageRegionID offset mismatch");
static_assert(offsetof(RotatableRegion, BindStageRegion) == 0x7C, "RotatableRegion.BindStageRegion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
