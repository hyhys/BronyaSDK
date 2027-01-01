#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_HELIOBUSCHALLENGEPHASEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8496A0)
#define RPG_GAMECORE_HELIOBUSCHALLENGEPHASEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F848F30)

namespace RPG::GameCore {
namespace offsets {
struct HeliobusChallengePhaseRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14288u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChallengeGroupList = 0x10u;
    static constexpr ::std::size_t kField_ChallengePhaseID = 0x18u;
    static constexpr ::std::size_t kField_MapEntranceID = 0x1Cu;
    static constexpr ::std::size_t kField_ChallengePhaseName = 0x20u;
    static constexpr ::std::size_t kField_MappingInfoID = 0x30u;
    static constexpr ::std::size_t kField_UnlockMissionID = 0x34u;
    static constexpr ::std::size_t kField_ChallengePhaseUnlock = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8496A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F848F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeliobusChallengePhaseRow_TypeDefinitionIndex = 14288u;
#pragma pack(push, 1)
class HeliobusChallengePhaseRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ChallengeGroupList; // 0x10
    ::System::UInt32 ChallengePhaseID; // 0x18
    ::System::UInt32 MapEntranceID; // 0x1C
    ::RPG::Client::TextID ChallengePhaseName; // 0x20
    ::System::UInt32 MappingInfoID; // 0x30
    ::System::UInt32 UnlockMissionID; // 0x34
    ::RPG::Client::TextID ChallengePhaseUnlock; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8496A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HELIOBUSCHALLENGEPHASEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HELIOBUSCHALLENGEPHASEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeliobusChallengePhaseRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F848F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::HeliobusChallengePhaseRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HELIOBUSCHALLENGEPHASEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeliobusChallengePhaseRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HELIOBUSCHALLENGEPHASEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeliobusChallengePhaseRow) == 0x48, "HeliobusChallengePhaseRow size mismatch");
static_assert(offsetof(HeliobusChallengePhaseRow, ChallengeGroupList) == 0x10, "HeliobusChallengePhaseRow.ChallengeGroupList offset mismatch");
static_assert(offsetof(HeliobusChallengePhaseRow, ChallengePhaseID) == 0x18, "HeliobusChallengePhaseRow.ChallengePhaseID offset mismatch");
static_assert(offsetof(HeliobusChallengePhaseRow, MapEntranceID) == 0x1C, "HeliobusChallengePhaseRow.MapEntranceID offset mismatch");
static_assert(offsetof(HeliobusChallengePhaseRow, ChallengePhaseName) == 0x20, "HeliobusChallengePhaseRow.ChallengePhaseName offset mismatch");
static_assert(offsetof(HeliobusChallengePhaseRow, MappingInfoID) == 0x30, "HeliobusChallengePhaseRow.MappingInfoID offset mismatch");
static_assert(offsetof(HeliobusChallengePhaseRow, UnlockMissionID) == 0x34, "HeliobusChallengePhaseRow.UnlockMissionID offset mismatch");
static_assert(offsetof(HeliobusChallengePhaseRow, ChallengePhaseUnlock) == 0x38, "HeliobusChallengePhaseRow.ChallengePhaseUnlock offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
