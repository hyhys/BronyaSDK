#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_ROTATABLEREGIONPOSE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB019D0)
#define RPG_GAMECORE_ROTATABLEREGIONPOSE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB016D0)

namespace RPG::GameCore {
namespace offsets {
struct RotatableRegionPose_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17804u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RotationAxis = 0x10u;
    static constexpr ::std::size_t kField_RotationAngle = 0x1Cu;
    static constexpr ::std::size_t kField_PosePermanentGroups = 0x20u;
    static constexpr ::std::size_t kField_PoseGroups = 0x28u;
    static constexpr ::std::size_t kField_PoseGroupConfigs = 0x30u;
    static constexpr ::std::size_t kField_UseCustomInitTransform = 0x38u;
    static constexpr ::std::size_t kField_CustomInitPosition = 0x3Cu;
    static constexpr ::std::size_t kField_CustomInitRotation = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB019D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB016D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RotatableRegionPose_TypeDefinitionIndex = 17804u;
#pragma pack(push, 1)
class RotatableRegionPose : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::MVector3 RotationAxis; // 0x10
    ::System::Single RotationAngle; // 0x1C
    ::Il2CppArray<::System::UInt32>* PosePermanentGroups; // 0x20
    ::Il2CppArray<::System::UInt32>* PoseGroups; // 0x28
    ::Il2CppArray<::RPG::GameCore::MapRotationGroupConfig*>* PoseGroupConfigs; // 0x30
    ::System::Boolean UseCustomInitTransform; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::RPG::MVector3 CustomInitPosition; // 0x3C
    ::RPG::MVector3 CustomInitRotation; // 0x48
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB019D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROTATABLEREGIONPOSE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROTATABLEREGIONPOSE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RotatableRegionPose**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB016D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RotatableRegionPose** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROTATABLEREGIONPOSE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RotatableRegionPose**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROTATABLEREGIONPOSE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RotatableRegionPose) == 0x58, "RotatableRegionPose size mismatch");
static_assert(offsetof(RotatableRegionPose, RotationAxis) == 0x10, "RotatableRegionPose.RotationAxis offset mismatch");
static_assert(offsetof(RotatableRegionPose, RotationAngle) == 0x1C, "RotatableRegionPose.RotationAngle offset mismatch");
static_assert(offsetof(RotatableRegionPose, PosePermanentGroups) == 0x20, "RotatableRegionPose.PosePermanentGroups offset mismatch");
static_assert(offsetof(RotatableRegionPose, PoseGroups) == 0x28, "RotatableRegionPose.PoseGroups offset mismatch");
static_assert(offsetof(RotatableRegionPose, PoseGroupConfigs) == 0x30, "RotatableRegionPose.PoseGroupConfigs offset mismatch");
static_assert(offsetof(RotatableRegionPose, UseCustomInitTransform) == 0x38, "RotatableRegionPose.UseCustomInitTransform offset mismatch");
static_assert(offsetof(RotatableRegionPose, CustomInitPosition) == 0x3C, "RotatableRegionPose.CustomInitPosition offset mismatch");
static_assert(offsetof(RotatableRegionPose, CustomInitRotation) == 0x48, "RotatableRegionPose.CustomInitRotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
