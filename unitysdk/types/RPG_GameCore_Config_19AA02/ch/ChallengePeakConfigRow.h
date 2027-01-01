#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CHALLENGEPEAKCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6220D0)
#define RPG_GAMECORE_CHALLENGEPEAKCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F621D80)

namespace RPG::GameCore {
namespace offsets {
struct ChallengePeakConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13413u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPProgressValueList = 0x10u;
    static constexpr ::std::size_t kField_DamageType = 0x18u;
    static constexpr ::std::size_t kField_TagList = 0x20u;
    static constexpr ::std::size_t kField_NormalTargetList = 0x28u;
    static constexpr ::std::size_t kField_ProgressValueList = 0x30u;
    static constexpr ::std::size_t kField_EventIDList = 0x38u;
    static constexpr ::std::size_t kField_Title = 0x40u;
    static constexpr ::std::size_t kField_ID = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6220D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F621D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengePeakConfigRow_TypeDefinitionIndex = 13413u;
#pragma pack(push, 1)
class ChallengePeakConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* HPProgressValueList; // 0x10
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* DamageType; // 0x18
    ::Il2CppArray<::System::UInt32>* TagList; // 0x20
    ::Il2CppArray<::System::UInt32>* NormalTargetList; // 0x28
    ::Il2CppArray<::System::UInt32>* ProgressValueList; // 0x30
    ::Il2CppArray<::System::UInt32>* EventIDList; // 0x38
    ::RPG::Client::TextID Title; // 0x40
    ::System::UInt32 ID; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6220D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHALLENGEPEAKCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHALLENGEPEAKCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChallengePeakConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F621D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChallengePeakConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHALLENGEPEAKCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChallengePeakConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHALLENGEPEAKCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengePeakConfigRow) == 0x58, "ChallengePeakConfigRow size mismatch");
static_assert(offsetof(ChallengePeakConfigRow, HPProgressValueList) == 0x10, "ChallengePeakConfigRow.HPProgressValueList offset mismatch");
static_assert(offsetof(ChallengePeakConfigRow, DamageType) == 0x18, "ChallengePeakConfigRow.DamageType offset mismatch");
static_assert(offsetof(ChallengePeakConfigRow, TagList) == 0x20, "ChallengePeakConfigRow.TagList offset mismatch");
static_assert(offsetof(ChallengePeakConfigRow, NormalTargetList) == 0x28, "ChallengePeakConfigRow.NormalTargetList offset mismatch");
static_assert(offsetof(ChallengePeakConfigRow, ProgressValueList) == 0x30, "ChallengePeakConfigRow.ProgressValueList offset mismatch");
static_assert(offsetof(ChallengePeakConfigRow, EventIDList) == 0x38, "ChallengePeakConfigRow.EventIDList offset mismatch");
static_assert(offsetof(ChallengePeakConfigRow, Title) == 0x40, "ChallengePeakConfigRow.Title offset mismatch");
static_assert(offsetof(ChallengePeakConfigRow, ID) == 0x50, "ChallengePeakConfigRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
