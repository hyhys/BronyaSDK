#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_HELIOBUSPHASEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F84DB10)
#define RPG_GAMECORE_HELIOBUSPHASEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F84D240)

namespace RPG::GameCore {
namespace offsets {
struct HeliobusPhaseRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14262u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PhaseBigIconPath = 0x10u;
    static constexpr ::std::size_t kField_PhaseSmallIconPath = 0x18u;
    static constexpr ::std::size_t kField_Heliobus_ToDoListTitle_Before = 0x20u;
    static constexpr ::std::size_t kField_PhaseFans = 0x30u;
    static constexpr ::std::size_t kField_UnlockMissionID = 0x34u;
    static constexpr ::std::size_t kField_Heliobus_ToDoListTitle_After = 0x38u;
    static constexpr ::std::size_t kField_HeliobusPhaseID = 0x48u;
    static constexpr ::std::size_t kField_ReceiveMissionID = 0x4Cu;
    static constexpr ::std::size_t kField_Heliobus_UpMissionDesc = 0x50u;
    static constexpr ::std::size_t kField_PhaseTextID = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F84DB10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F84D240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeliobusPhaseRow_TypeDefinitionIndex = 14262u;
#pragma pack(push, 1)
class HeliobusPhaseRow : public ::Il2CppObject {
public:
    ::System::String* PhaseBigIconPath; // 0x10
    ::System::String* PhaseSmallIconPath; // 0x18
    ::RPG::Client::TextID Heliobus_ToDoListTitle_Before; // 0x20
    ::System::UInt32 PhaseFans; // 0x30
    ::System::UInt32 UnlockMissionID; // 0x34
    ::RPG::Client::TextID Heliobus_ToDoListTitle_After; // 0x38
    ::System::UInt32 HeliobusPhaseID; // 0x48
    ::System::UInt32 ReceiveMissionID; // 0x4C
    ::RPG::Client::TextID Heliobus_UpMissionDesc; // 0x50
    ::RPG::Client::TextID PhaseTextID; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F84DB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HELIOBUSPHASEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HELIOBUSPHASEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeliobusPhaseRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F84D240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::HeliobusPhaseRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HELIOBUSPHASEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeliobusPhaseRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HELIOBUSPHASEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeliobusPhaseRow) == 0x70, "HeliobusPhaseRow size mismatch");
static_assert(offsetof(HeliobusPhaseRow, PhaseBigIconPath) == 0x10, "HeliobusPhaseRow.PhaseBigIconPath offset mismatch");
static_assert(offsetof(HeliobusPhaseRow, PhaseSmallIconPath) == 0x18, "HeliobusPhaseRow.PhaseSmallIconPath offset mismatch");
static_assert(offsetof(HeliobusPhaseRow, Heliobus_ToDoListTitle_Before) == 0x20, "HeliobusPhaseRow.Heliobus_ToDoListTitle_Before offset mismatch");
static_assert(offsetof(HeliobusPhaseRow, PhaseFans) == 0x30, "HeliobusPhaseRow.PhaseFans offset mismatch");
static_assert(offsetof(HeliobusPhaseRow, UnlockMissionID) == 0x34, "HeliobusPhaseRow.UnlockMissionID offset mismatch");
static_assert(offsetof(HeliobusPhaseRow, Heliobus_ToDoListTitle_After) == 0x38, "HeliobusPhaseRow.Heliobus_ToDoListTitle_After offset mismatch");
static_assert(offsetof(HeliobusPhaseRow, HeliobusPhaseID) == 0x48, "HeliobusPhaseRow.HeliobusPhaseID offset mismatch");
static_assert(offsetof(HeliobusPhaseRow, ReceiveMissionID) == 0x4C, "HeliobusPhaseRow.ReceiveMissionID offset mismatch");
static_assert(offsetof(HeliobusPhaseRow, Heliobus_UpMissionDesc) == 0x50, "HeliobusPhaseRow.Heliobus_UpMissionDesc offset mismatch");
static_assert(offsetof(HeliobusPhaseRow, PhaseTextID) == 0x60, "HeliobusPhaseRow.PhaseTextID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
