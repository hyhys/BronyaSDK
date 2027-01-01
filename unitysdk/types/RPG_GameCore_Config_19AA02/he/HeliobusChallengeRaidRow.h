#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_HELIOBUSCHALLENGERAIDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F84A580)
#define RPG_GAMECORE_HELIOBUSCHALLENGERAIDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F849EE0)

namespace RPG::GameCore {
namespace offsets {
struct HeliobusChallengeRaidRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14290u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HeliobusSkillRecList = 0x10u;
    static constexpr ::std::size_t kField_UnlockTips = 0x18u;
    static constexpr ::std::size_t kField_UnlockQuestID = 0x28u;
    static constexpr ::std::size_t kField_ChallengeRaidID = 0x2Cu;
    static constexpr ::std::size_t kField_RaidID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F84A580u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F849EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeliobusChallengeRaidRow_TypeDefinitionIndex = 14290u;
#pragma pack(push, 1)
class HeliobusChallengeRaidRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* HeliobusSkillRecList; // 0x10
    ::RPG::Client::TextID UnlockTips; // 0x18
    ::System::UInt32 UnlockQuestID; // 0x28
    ::System::UInt32 ChallengeRaidID; // 0x2C
    ::System::UInt32 RaidID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F84A580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HELIOBUSCHALLENGERAIDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HELIOBUSCHALLENGERAIDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeliobusChallengeRaidRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F849EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::HeliobusChallengeRaidRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HELIOBUSCHALLENGERAIDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeliobusChallengeRaidRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HELIOBUSCHALLENGERAIDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeliobusChallengeRaidRow) == 0x38, "HeliobusChallengeRaidRow size mismatch");
static_assert(offsetof(HeliobusChallengeRaidRow, HeliobusSkillRecList) == 0x10, "HeliobusChallengeRaidRow.HeliobusSkillRecList offset mismatch");
static_assert(offsetof(HeliobusChallengeRaidRow, UnlockTips) == 0x18, "HeliobusChallengeRaidRow.UnlockTips offset mismatch");
static_assert(offsetof(HeliobusChallengeRaidRow, UnlockQuestID) == 0x28, "HeliobusChallengeRaidRow.UnlockQuestID offset mismatch");
static_assert(offsetof(HeliobusChallengeRaidRow, ChallengeRaidID) == 0x2C, "HeliobusChallengeRaidRow.ChallengeRaidID offset mismatch");
static_assert(offsetof(HeliobusChallengeRaidRow, RaidID) == 0x30, "HeliobusChallengeRaidRow.RaidID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
