#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/qu/QuestFinishType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/qu/QuestParaType.h"

#define RPG_GAMECORE_FINISHWAYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F74CE30)
#define RPG_GAMECORE_FINISHWAYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F74BDF0)

namespace RPG::GameCore {
namespace offsets {
struct FinishWayRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15099u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamStr1 = 0x10u;
    static constexpr ::std::size_t kField_ParamItemList = 0x18u;
    static constexpr ::std::size_t kField_ParamIntList = 0x20u;
    static constexpr ::std::size_t kField_ParamInt2 = 0x28u;
    static constexpr ::std::size_t kField_ParamInt1 = 0x2Cu;
    static constexpr ::std::size_t kField_FinishType = 0x30u;
    static constexpr ::std::size_t kField_Progress = 0x34u;
    static constexpr ::std::size_t kField_ParamInt3 = 0x38u;
    static constexpr ::std::size_t kField_MazePlaneID = 0x3Cu;
    static constexpr ::std::size_t kField_IsBackTrack = 0x40u;
    static constexpr ::std::size_t kField_MazeDimensionID = 0x44u;
    static constexpr ::std::size_t kField_MazeFloorID = 0x48u;
    static constexpr ::std::size_t kField_ID = 0x4Cu;
    static constexpr ::std::size_t kField_ParamType = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F74CE30u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F74BDF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FinishWayRow_TypeDefinitionIndex = 15099u;
#pragma pack(push, 1)
class FinishWayRow : public ::Il2CppObject {
public:
    ::System::String* ParamStr1; // 0x10
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* ParamItemList; // 0x18
    ::Il2CppArray<::System::UInt32>* ParamIntList; // 0x20
    ::System::UInt32 ParamInt2; // 0x28
    ::System::UInt32 ParamInt1; // 0x2C
    ::RPG::GameCore::QuestFinishType FinishType; // 0x30
    ::System::UInt32 Progress; // 0x34
    ::System::UInt32 ParamInt3; // 0x38
    ::System::UInt32 MazePlaneID; // 0x3C
    ::System::Boolean IsBackTrack; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::UInt32 MazeDimensionID; // 0x44
    ::System::UInt32 MazeFloorID; // 0x48
    ::System::UInt32 ID; // 0x4C
    ::RPG::GameCore::QuestParaType ParamType; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F74CE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FINISHWAYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FINISHWAYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FinishWayRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F74BDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::FinishWayRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FINISHWAYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FinishWayRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FINISHWAYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FinishWayRow) == 0x58, "FinishWayRow size mismatch");
static_assert(offsetof(FinishWayRow, ParamStr1) == 0x10, "FinishWayRow.ParamStr1 offset mismatch");
static_assert(offsetof(FinishWayRow, ParamItemList) == 0x18, "FinishWayRow.ParamItemList offset mismatch");
static_assert(offsetof(FinishWayRow, ParamIntList) == 0x20, "FinishWayRow.ParamIntList offset mismatch");
static_assert(offsetof(FinishWayRow, ParamInt2) == 0x28, "FinishWayRow.ParamInt2 offset mismatch");
static_assert(offsetof(FinishWayRow, ParamInt1) == 0x2C, "FinishWayRow.ParamInt1 offset mismatch");
static_assert(offsetof(FinishWayRow, FinishType) == 0x30, "FinishWayRow.FinishType offset mismatch");
static_assert(offsetof(FinishWayRow, Progress) == 0x34, "FinishWayRow.Progress offset mismatch");
static_assert(offsetof(FinishWayRow, ParamInt3) == 0x38, "FinishWayRow.ParamInt3 offset mismatch");
static_assert(offsetof(FinishWayRow, MazePlaneID) == 0x3C, "FinishWayRow.MazePlaneID offset mismatch");
static_assert(offsetof(FinishWayRow, IsBackTrack) == 0x40, "FinishWayRow.IsBackTrack offset mismatch");
static_assert(offsetof(FinishWayRow, MazeDimensionID) == 0x44, "FinishWayRow.MazeDimensionID offset mismatch");
static_assert(offsetof(FinishWayRow, MazeFloorID) == 0x48, "FinishWayRow.MazeFloorID offset mismatch");
static_assert(offsetof(FinishWayRow, ID) == 0x4C, "FinishWayRow.ID offset mismatch");
static_assert(offsetof(FinishWayRow, ParamType) == 0x50, "FinishWayRow.ParamType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
