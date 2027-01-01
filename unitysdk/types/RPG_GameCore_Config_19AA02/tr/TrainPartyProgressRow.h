#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TRAINPARTYPROGRESSROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCF19D0)
#define RPG_GAMECORE_TRAINPARTYPROGRESSROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCF1690)

namespace RPG::GameCore {
namespace offsets {
struct TrainPartyProgressRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15833u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TeamIDList = 0x10u;
    static constexpr ::std::size_t kField_PassengerUnlockActPath = 0x18u;
    static constexpr ::std::size_t kField_UnlockPassengerList = 0x20u;
    static constexpr ::std::size_t kField_ProgressTitle = 0x28u;
    static constexpr ::std::size_t kField_StatRatio = 0x38u;
    static constexpr ::std::size_t kField_InitialStatExp = 0x3Cu;
    static constexpr ::std::size_t kField_CoinRatio = 0x40u;
    static constexpr ::std::size_t kField_ProgressID = 0x44u;
    static constexpr ::std::size_t kField_UnlcokRequireArea = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCF19D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCF1690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyProgressRow_TypeDefinitionIndex = 15833u;
#pragma pack(push, 1)
class TrainPartyProgressRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* TeamIDList; // 0x10
    ::System::String* PassengerUnlockActPath; // 0x18
    ::Il2CppArray<::System::UInt32>* UnlockPassengerList; // 0x20
    ::RPG::Client::TextID ProgressTitle; // 0x28
    ::System::UInt32 StatRatio; // 0x38
    ::System::UInt32 InitialStatExp; // 0x3C
    ::System::UInt32 CoinRatio; // 0x40
    ::System::UInt32 ProgressID; // 0x44
    ::System::UInt32 UnlcokRequireArea; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCF19D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYPROGRESSROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYPROGRESSROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyProgressRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCF1690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrainPartyProgressRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYPROGRESSROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyProgressRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYPROGRESSROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyProgressRow) == 0x50, "TrainPartyProgressRow size mismatch");
static_assert(offsetof(TrainPartyProgressRow, TeamIDList) == 0x10, "TrainPartyProgressRow.TeamIDList offset mismatch");
static_assert(offsetof(TrainPartyProgressRow, PassengerUnlockActPath) == 0x18, "TrainPartyProgressRow.PassengerUnlockActPath offset mismatch");
static_assert(offsetof(TrainPartyProgressRow, UnlockPassengerList) == 0x20, "TrainPartyProgressRow.UnlockPassengerList offset mismatch");
static_assert(offsetof(TrainPartyProgressRow, ProgressTitle) == 0x28, "TrainPartyProgressRow.ProgressTitle offset mismatch");
static_assert(offsetof(TrainPartyProgressRow, StatRatio) == 0x38, "TrainPartyProgressRow.StatRatio offset mismatch");
static_assert(offsetof(TrainPartyProgressRow, InitialStatExp) == 0x3C, "TrainPartyProgressRow.InitialStatExp offset mismatch");
static_assert(offsetof(TrainPartyProgressRow, CoinRatio) == 0x40, "TrainPartyProgressRow.CoinRatio offset mismatch");
static_assert(offsetof(TrainPartyProgressRow, ProgressID) == 0x44, "TrainPartyProgressRow.ProgressID offset mismatch");
static_assert(offsetof(TrainPartyProgressRow, UnlcokRequireArea) == 0x48, "TrainPartyProgressRow.UnlcokRequireArea offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
