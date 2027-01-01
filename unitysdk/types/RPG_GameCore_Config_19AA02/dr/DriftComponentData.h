#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_DRIFTCOMPONENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6EC4C0)
#define RPG_GAMECORE_DRIFTCOMPONENTDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6EBD80)

namespace RPG::GameCore {
namespace offsets {
struct DriftComponentData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 20005u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EntityIndex = 0x10u;
    static constexpr ::std::size_t kField_TransOffsetType = 0x14u;
    static constexpr ::std::size_t kField_UseLocalTransform = 0x15u;
    static constexpr ::std::size_t kField_UseLocalRotation = 0x16u;
    static constexpr ::std::size_t kField_FloAxis = 0x17u;
    static constexpr ::std::size_t kField_FloatFrequency = 0x18u;
    static constexpr ::std::size_t kField_FloatDistance = 0x1Cu;
    static constexpr ::std::size_t kField_OffsetNoise3DSpeed = 0x20u;
    static constexpr ::std::size_t kField_RandomMove3DBoxSize = 0x24u;
    static constexpr ::std::size_t kField_TransRotateType = 0x28u;
    static constexpr ::std::size_t kField_UseLoopRotate = 0x29u;
    static constexpr ::std::size_t kField_RotateObjectSpace = 0x2Au;
    static constexpr ::std::size_t kField_RotAxis = 0x2Bu;
    static constexpr ::std::size_t kField_RotateSpeed = 0x2Cu;
    static constexpr ::std::size_t kField_RotateNoise3DSpeed = 0x30u;
    static constexpr ::std::size_t kField_WobbyScale = 0x34u;
    static constexpr ::std::size_t kField_UseLocalWobblyPosition = 0x38u;
    static constexpr ::std::size_t kField_UseLocalWobblyRotation = 0x39u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6EC4C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6EBD80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DriftComponentData_TypeDefinitionIndex = 20005u;
#pragma pack(push, 1)
class DriftComponentData : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Int32 EntityIndex; // 0x10
    ::System::SByte TransOffsetType; // 0x14
    ::System::Boolean UseLocalTransform; // 0x15
    ::System::Boolean UseLocalRotation; // 0x16
    ::System::SByte FloAxis; // 0x17
    ::System::Single FloatFrequency; // 0x18
    ::System::Single FloatDistance; // 0x1C
    ::System::Single OffsetNoise3DSpeed; // 0x20
    ::System::Single RandomMove3DBoxSize; // 0x24
    ::System::SByte TransRotateType; // 0x28
    ::System::Boolean UseLoopRotate; // 0x29
    ::System::Boolean RotateObjectSpace; // 0x2A
    ::System::SByte RotAxis; // 0x2B
    ::System::Single RotateSpeed; // 0x2C
    ::System::Single RotateNoise3DSpeed; // 0x30
    ::System::Single WobbyScale; // 0x34
    ::System::Boolean UseLocalWobblyPosition; // 0x38
    ::System::Boolean UseLocalWobblyRotation; // 0x39
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6EC4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRIFTCOMPONENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRIFTCOMPONENTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DriftComponentData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6EBD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DriftComponentData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRIFTCOMPONENTDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DriftComponentData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRIFTCOMPONENTDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DriftComponentData) == 0x40, "DriftComponentData size mismatch");
static_assert(offsetof(DriftComponentData, EntityIndex) == 0x10, "DriftComponentData.EntityIndex offset mismatch");
static_assert(offsetof(DriftComponentData, TransOffsetType) == 0x14, "DriftComponentData.TransOffsetType offset mismatch");
static_assert(offsetof(DriftComponentData, UseLocalTransform) == 0x15, "DriftComponentData.UseLocalTransform offset mismatch");
static_assert(offsetof(DriftComponentData, UseLocalRotation) == 0x16, "DriftComponentData.UseLocalRotation offset mismatch");
static_assert(offsetof(DriftComponentData, FloAxis) == 0x17, "DriftComponentData.FloAxis offset mismatch");
static_assert(offsetof(DriftComponentData, FloatFrequency) == 0x18, "DriftComponentData.FloatFrequency offset mismatch");
static_assert(offsetof(DriftComponentData, FloatDistance) == 0x1C, "DriftComponentData.FloatDistance offset mismatch");
static_assert(offsetof(DriftComponentData, OffsetNoise3DSpeed) == 0x20, "DriftComponentData.OffsetNoise3DSpeed offset mismatch");
static_assert(offsetof(DriftComponentData, RandomMove3DBoxSize) == 0x24, "DriftComponentData.RandomMove3DBoxSize offset mismatch");
static_assert(offsetof(DriftComponentData, TransRotateType) == 0x28, "DriftComponentData.TransRotateType offset mismatch");
static_assert(offsetof(DriftComponentData, UseLoopRotate) == 0x29, "DriftComponentData.UseLoopRotate offset mismatch");
static_assert(offsetof(DriftComponentData, RotateObjectSpace) == 0x2A, "DriftComponentData.RotateObjectSpace offset mismatch");
static_assert(offsetof(DriftComponentData, RotAxis) == 0x2B, "DriftComponentData.RotAxis offset mismatch");
static_assert(offsetof(DriftComponentData, RotateSpeed) == 0x2C, "DriftComponentData.RotateSpeed offset mismatch");
static_assert(offsetof(DriftComponentData, RotateNoise3DSpeed) == 0x30, "DriftComponentData.RotateNoise3DSpeed offset mismatch");
static_assert(offsetof(DriftComponentData, WobbyScale) == 0x34, "DriftComponentData.WobbyScale offset mismatch");
static_assert(offsetof(DriftComponentData, UseLocalWobblyPosition) == 0x38, "DriftComponentData.UseLocalWobblyPosition offset mismatch");
static_assert(offsetof(DriftComponentData, UseLocalWobblyRotation) == 0x39, "DriftComponentData.UseLocalWobblyRotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
