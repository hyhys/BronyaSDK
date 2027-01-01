#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterMotionFlag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/ST_PositionType.h"

#define RPG_GAMECORE_ST_MAIN_MOVETOPOSITION_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB392B0)
#define RPG_GAMECORE_ST_MAIN_MOVETOPOSITION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB39250)
#define RPG_GAMECORE_ST_MAIN_MOVETOPOSITION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB392E0)

namespace RPG::GameCore {
namespace offsets {
struct ST_Main_MoveToPosition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21081u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PositionType = 0x18u;
    static constexpr ::std::size_t kField_PointID = 0x1Cu;
    static constexpr ::std::size_t kField_MoveStance = 0x20u;
    static constexpr ::std::size_t kField_StanceUseVariable = 0x24u;
    static constexpr ::std::size_t kField_StanceVariableName = 0x28u;
    static constexpr ::std::size_t kField_SkipStartTurn = 0x30u;
    static constexpr ::std::size_t kField_FinishAfterStop = 0x31u;
    static constexpr ::std::size_t kField_SpeedScale = 0x34u;
    static constexpr ::std::size_t kField_TargetSampleRadius = 0x38u;
    static constexpr ::std::size_t kField_AccurateStop = 0x3Cu;
    static constexpr ::std::size_t kField_AlignRotation = 0x3Du;
    static constexpr ::std::size_t kField_SetReachConfig = 0x3Eu;
    static constexpr ::std::size_t kField_ReachRadius = 0x40u;
    static constexpr ::std::size_t kField_ReachAngle = 0x44u;
    static constexpr ::std::size_t kField_SetBlockConfig = 0x48u;
    static constexpr ::std::size_t kField_BlockSampleInterval = 0x4Cu;
    static constexpr ::std::size_t kField_BlockSampleCount = 0x50u;
    static constexpr ::std::size_t kField_BlockDetectDistance = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB392B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB39250u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB392E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_Main_MoveToPosition_TypeDefinitionIndex = 21081u;
#pragma pack(push, 1)
class ST_Main_MoveToPosition : public ::RPG::GameCore::STTaskConfig {
public:
    ::RPG::GameCore::ST_PositionType PositionType; // 0x18
    ::System::UInt32 PointID; // 0x1C
    ::RPG::GameCore::CharacterMotionFlag MoveStance; // 0x20
    ::System::Boolean StanceUseVariable; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::String* StanceVariableName; // 0x28
    ::System::Boolean SkipStartTurn; // 0x30
    ::System::Boolean FinishAfterStop; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::System::Single SpeedScale; // 0x34
    ::System::Single TargetSampleRadius; // 0x38
    ::System::Boolean AccurateStop; // 0x3C
    ::System::Boolean AlignRotation; // 0x3D
    ::System::Boolean SetReachConfig; // 0x3E
    ::std::uint8_t _pad_0x3F[0x1];
    ::System::Single ReachRadius; // 0x40
    ::System::Single ReachAngle; // 0x44
    ::System::Boolean SetBlockConfig; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Single BlockSampleInterval; // 0x4C
    ::System::Int32 BlockSampleCount; // 0x50
    ::System::Single BlockDetectDistance; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB392B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_MAIN_MOVETOPOSITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_MAIN_MOVETOPOSITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_MoveToPosition**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB39250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Main_MoveToPosition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_MAIN_MOVETOPOSITION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_MoveToPosition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_MAIN_MOVETOPOSITION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_MoveToPosition*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB392E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Main_MoveToPosition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_MAIN_MOVETOPOSITION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_MoveToPosition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_MAIN_MOVETOPOSITION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_Main_MoveToPosition) == 0x58, "ST_Main_MoveToPosition size mismatch");
static_assert(offsetof(ST_Main_MoveToPosition, PositionType) == 0x18, "ST_Main_MoveToPosition.PositionType offset mismatch");
static_assert(offsetof(ST_Main_MoveToPosition, PointID) == 0x1C, "ST_Main_MoveToPosition.PointID offset mismatch");
static_assert(offsetof(ST_Main_MoveToPosition, MoveStance) == 0x20, "ST_Main_MoveToPosition.MoveStance offset mismatch");
static_assert(offsetof(ST_Main_MoveToPosition, StanceUseVariable) == 0x24, "ST_Main_MoveToPosition.StanceUseVariable offset mismatch");
static_assert(offsetof(ST_Main_MoveToPosition, StanceVariableName) == 0x28, "ST_Main_MoveToPosition.StanceVariableName offset mismatch");
static_assert(offsetof(ST_Main_MoveToPosition, SkipStartTurn) == 0x30, "ST_Main_MoveToPosition.SkipStartTurn offset mismatch");
static_assert(offsetof(ST_Main_MoveToPosition, FinishAfterStop) == 0x31, "ST_Main_MoveToPosition.FinishAfterStop offset mismatch");
static_assert(offsetof(ST_Main_MoveToPosition, SpeedScale) == 0x34, "ST_Main_MoveToPosition.SpeedScale offset mismatch");
static_assert(offsetof(ST_Main_MoveToPosition, TargetSampleRadius) == 0x38, "ST_Main_MoveToPosition.TargetSampleRadius offset mismatch");
static_assert(offsetof(ST_Main_MoveToPosition, AccurateStop) == 0x3C, "ST_Main_MoveToPosition.AccurateStop offset mismatch");
static_assert(offsetof(ST_Main_MoveToPosition, AlignRotation) == 0x3D, "ST_Main_MoveToPosition.AlignRotation offset mismatch");
static_assert(offsetof(ST_Main_MoveToPosition, SetReachConfig) == 0x3E, "ST_Main_MoveToPosition.SetReachConfig offset mismatch");
static_assert(offsetof(ST_Main_MoveToPosition, ReachRadius) == 0x40, "ST_Main_MoveToPosition.ReachRadius offset mismatch");
static_assert(offsetof(ST_Main_MoveToPosition, ReachAngle) == 0x44, "ST_Main_MoveToPosition.ReachAngle offset mismatch");
static_assert(offsetof(ST_Main_MoveToPosition, SetBlockConfig) == 0x48, "ST_Main_MoveToPosition.SetBlockConfig offset mismatch");
static_assert(offsetof(ST_Main_MoveToPosition, BlockSampleInterval) == 0x4C, "ST_Main_MoveToPosition.BlockSampleInterval offset mismatch");
static_assert(offsetof(ST_Main_MoveToPosition, BlockSampleCount) == 0x50, "ST_Main_MoveToPosition.BlockSampleCount offset mismatch");
static_assert(offsetof(ST_Main_MoveToPosition, BlockDetectDistance) == 0x54, "ST_Main_MoveToPosition.BlockDetectDistance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
