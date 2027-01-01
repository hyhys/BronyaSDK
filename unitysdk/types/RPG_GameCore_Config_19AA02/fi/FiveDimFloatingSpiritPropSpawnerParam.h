#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimOrthoDirection.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimPropSpawnerParam.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_FIVEDIMFLOATINGSPIRITPROPSPAWNERPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F75EE40)
#define RPG_GAMECORE_FIVEDIMFLOATINGSPIRITPROPSPAWNERPARAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F75EE10)
#define RPG_GAMECORE_FIVEDIMFLOATINGSPIRITPROPSPAWNERPARAM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F75EE50)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimFloatingSpiritPropSpawnerParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19360u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsFollowBeat = 0x10u;
    static constexpr ::std::size_t kField_InitDirection = 0x14u;
    static constexpr ::std::size_t kField_InitMoveRight = 0x18u;
    static constexpr ::std::size_t kField_InitMoveUp = 0x19u;
    static constexpr ::std::size_t kField_EnableOverrideMoveSpeed = 0x1Au;
    static constexpr ::std::size_t kField_MoveSpeedOverride = 0x1Cu;
    static constexpr ::std::size_t kField_Position1 = 0x20u;
    static constexpr ::std::size_t kField_Position2 = 0x2Cu;
    static constexpr ::std::size_t kField_BeatCount = 0x38u;
    static constexpr ::std::size_t kField_StartIndex = 0x3Au;
    static constexpr ::std::size_t kField_StartMoveBackward = 0x3Cu;
    static constexpr ::std::size_t kField_BindLevelVarBlock = 0x3Du;
    static constexpr ::std::size_t kField_BindLevelVarName = 0x40u;
    static constexpr ::std::size_t kField_LevelVarBlockIndex = 0x48u;
    static constexpr ::std::size_t kField_HasAttachEntity = 0x50u;
    static constexpr ::std::size_t kField_AttachEntityID = 0x54u;
    static constexpr ::std::size_t kField_AttachPointName = 0x58u;
    static constexpr ::std::size_t kField_AttachRotationOffset = 0x60u;
    static constexpr ::std::size_t kField_AttachPositionOffset = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F75EE40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F75EE10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F75EE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimFloatingSpiritPropSpawnerParam_TypeDefinitionIndex = 19360u;
#pragma pack(push, 1)
class FiveDimFloatingSpiritPropSpawnerParam : public ::RPG::GameCore::FiveDimPropSpawnerParam {
public:
    ::System::Boolean IsFollowBeat; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::GameCore::FiveDimOrthoDirection InitDirection; // 0x14
    ::System::Boolean InitMoveRight; // 0x18
    ::System::Boolean InitMoveUp; // 0x19
    ::System::Boolean EnableOverrideMoveSpeed; // 0x1A
    ::std::uint8_t _pad_0x1B[0x1];
    ::System::Single MoveSpeedOverride; // 0x1C
    ::RPG::MVector3 Position1; // 0x20
    ::RPG::MVector3 Position2; // 0x2C
    ::System::UInt16 BeatCount; // 0x38
    ::System::UInt16 StartIndex; // 0x3A
    ::System::Boolean StartMoveBackward; // 0x3C
    ::System::Boolean BindLevelVarBlock; // 0x3D
    ::std::uint8_t _pad_0x3E[0x2];
    ::RPG::GameCore::LittleGameDynamicVar* BindLevelVarName; // 0x40
    ::Il2CppArray<::RPG::GameCore::FloatingSpiritBlock*>* LevelVarBlockIndex; // 0x48
    ::System::Boolean HasAttachEntity; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::UInt32 AttachEntityID; // 0x54
    ::System::String* AttachPointName; // 0x58
    ::RPG::MVector3 AttachRotationOffset; // 0x60
    ::RPG::MVector3 AttachPositionOffset; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F75EE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMFLOATINGSPIRITPROPSPAWNERPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMFLOATINGSPIRITPROPSPAWNERPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimFloatingSpiritPropSpawnerParam**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F75EE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimFloatingSpiritPropSpawnerParam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMFLOATINGSPIRITPROPSPAWNERPARAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimFloatingSpiritPropSpawnerParam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMFLOATINGSPIRITPROPSPAWNERPARAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimFloatingSpiritPropSpawnerParam*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F75EE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimFloatingSpiritPropSpawnerParam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMFLOATINGSPIRITPROPSPAWNERPARAM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimFloatingSpiritPropSpawnerParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMFLOATINGSPIRITPROPSPAWNERPARAM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimFloatingSpiritPropSpawnerParam) == 0x78, "FiveDimFloatingSpiritPropSpawnerParam size mismatch");
static_assert(offsetof(FiveDimFloatingSpiritPropSpawnerParam, IsFollowBeat) == 0x10, "FiveDimFloatingSpiritPropSpawnerParam.IsFollowBeat offset mismatch");
static_assert(offsetof(FiveDimFloatingSpiritPropSpawnerParam, InitDirection) == 0x14, "FiveDimFloatingSpiritPropSpawnerParam.InitDirection offset mismatch");
static_assert(offsetof(FiveDimFloatingSpiritPropSpawnerParam, InitMoveRight) == 0x18, "FiveDimFloatingSpiritPropSpawnerParam.InitMoveRight offset mismatch");
static_assert(offsetof(FiveDimFloatingSpiritPropSpawnerParam, InitMoveUp) == 0x19, "FiveDimFloatingSpiritPropSpawnerParam.InitMoveUp offset mismatch");
static_assert(offsetof(FiveDimFloatingSpiritPropSpawnerParam, EnableOverrideMoveSpeed) == 0x1A, "FiveDimFloatingSpiritPropSpawnerParam.EnableOverrideMoveSpeed offset mismatch");
static_assert(offsetof(FiveDimFloatingSpiritPropSpawnerParam, MoveSpeedOverride) == 0x1C, "FiveDimFloatingSpiritPropSpawnerParam.MoveSpeedOverride offset mismatch");
static_assert(offsetof(FiveDimFloatingSpiritPropSpawnerParam, Position1) == 0x20, "FiveDimFloatingSpiritPropSpawnerParam.Position1 offset mismatch");
static_assert(offsetof(FiveDimFloatingSpiritPropSpawnerParam, Position2) == 0x2C, "FiveDimFloatingSpiritPropSpawnerParam.Position2 offset mismatch");
static_assert(offsetof(FiveDimFloatingSpiritPropSpawnerParam, BeatCount) == 0x38, "FiveDimFloatingSpiritPropSpawnerParam.BeatCount offset mismatch");
static_assert(offsetof(FiveDimFloatingSpiritPropSpawnerParam, StartIndex) == 0x3A, "FiveDimFloatingSpiritPropSpawnerParam.StartIndex offset mismatch");
static_assert(offsetof(FiveDimFloatingSpiritPropSpawnerParam, StartMoveBackward) == 0x3C, "FiveDimFloatingSpiritPropSpawnerParam.StartMoveBackward offset mismatch");
static_assert(offsetof(FiveDimFloatingSpiritPropSpawnerParam, BindLevelVarBlock) == 0x3D, "FiveDimFloatingSpiritPropSpawnerParam.BindLevelVarBlock offset mismatch");
static_assert(offsetof(FiveDimFloatingSpiritPropSpawnerParam, BindLevelVarName) == 0x40, "FiveDimFloatingSpiritPropSpawnerParam.BindLevelVarName offset mismatch");
static_assert(offsetof(FiveDimFloatingSpiritPropSpawnerParam, LevelVarBlockIndex) == 0x48, "FiveDimFloatingSpiritPropSpawnerParam.LevelVarBlockIndex offset mismatch");
static_assert(offsetof(FiveDimFloatingSpiritPropSpawnerParam, HasAttachEntity) == 0x50, "FiveDimFloatingSpiritPropSpawnerParam.HasAttachEntity offset mismatch");
static_assert(offsetof(FiveDimFloatingSpiritPropSpawnerParam, AttachEntityID) == 0x54, "FiveDimFloatingSpiritPropSpawnerParam.AttachEntityID offset mismatch");
static_assert(offsetof(FiveDimFloatingSpiritPropSpawnerParam, AttachPointName) == 0x58, "FiveDimFloatingSpiritPropSpawnerParam.AttachPointName offset mismatch");
static_assert(offsetof(FiveDimFloatingSpiritPropSpawnerParam, AttachRotationOffset) == 0x60, "FiveDimFloatingSpiritPropSpawnerParam.AttachRotationOffset offset mismatch");
static_assert(offsetof(FiveDimFloatingSpiritPropSpawnerParam, AttachPositionOffset) == 0x6C, "FiveDimFloatingSpiritPropSpawnerParam.AttachPositionOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
