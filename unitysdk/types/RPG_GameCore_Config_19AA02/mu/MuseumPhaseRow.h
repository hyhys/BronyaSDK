#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MUSEUMPHASEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F98BF50)
#define RPG_GAMECORE_MUSEUMPHASEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F98B730)

namespace RPG::GameCore {
namespace offsets {
struct MuseumPhaseRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14735u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PhaseIconPath = 0x10u;
    static constexpr ::std::size_t kField_PhaseName = 0x18u;
    static constexpr ::std::size_t kField_PhaseTextID = 0x28u;
    static constexpr ::std::size_t kField_RenewPointCost = 0x38u;
    static constexpr ::std::size_t kField_MuseumPhaseID = 0x3Cu;
    static constexpr ::std::size_t kField_PhaseFund = 0x40u;
    static constexpr ::std::size_t kField_UnlockAreaID = 0x44u;
    static constexpr ::std::size_t kField_UnlockMissionID = 0x48u;
    static constexpr ::std::size_t kField_PhaseQuestID = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F98BF50u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F98B730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MuseumPhaseRow_TypeDefinitionIndex = 14735u;
#pragma pack(push, 1)
class MuseumPhaseRow : public ::Il2CppObject {
public:
    ::System::String* PhaseIconPath; // 0x10
    ::RPG::Client::TextID PhaseName; // 0x18
    ::RPG::Client::TextID PhaseTextID; // 0x28
    ::System::UInt32 RenewPointCost; // 0x38
    ::System::UInt32 MuseumPhaseID; // 0x3C
    ::System::UInt32 PhaseFund; // 0x40
    ::System::UInt32 UnlockAreaID; // 0x44
    ::System::UInt32 UnlockMissionID; // 0x48
    ::System::UInt32 PhaseQuestID; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F98BF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSEUMPHASEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSEUMPHASEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MuseumPhaseRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F98B730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MuseumPhaseRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSEUMPHASEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MuseumPhaseRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSEUMPHASEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MuseumPhaseRow) == 0x50, "MuseumPhaseRow size mismatch");
static_assert(offsetof(MuseumPhaseRow, PhaseIconPath) == 0x10, "MuseumPhaseRow.PhaseIconPath offset mismatch");
static_assert(offsetof(MuseumPhaseRow, PhaseName) == 0x18, "MuseumPhaseRow.PhaseName offset mismatch");
static_assert(offsetof(MuseumPhaseRow, PhaseTextID) == 0x28, "MuseumPhaseRow.PhaseTextID offset mismatch");
static_assert(offsetof(MuseumPhaseRow, RenewPointCost) == 0x38, "MuseumPhaseRow.RenewPointCost offset mismatch");
static_assert(offsetof(MuseumPhaseRow, MuseumPhaseID) == 0x3C, "MuseumPhaseRow.MuseumPhaseID offset mismatch");
static_assert(offsetof(MuseumPhaseRow, PhaseFund) == 0x40, "MuseumPhaseRow.PhaseFund offset mismatch");
static_assert(offsetof(MuseumPhaseRow, UnlockAreaID) == 0x44, "MuseumPhaseRow.UnlockAreaID offset mismatch");
static_assert(offsetof(MuseumPhaseRow, UnlockMissionID) == 0x48, "MuseumPhaseRow.UnlockMissionID offset mismatch");
static_assert(offsetof(MuseumPhaseRow, PhaseQuestID) == 0x4C, "MuseumPhaseRow.PhaseQuestID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
