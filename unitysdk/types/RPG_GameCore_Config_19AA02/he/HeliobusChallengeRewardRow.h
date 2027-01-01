#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_HELIOBUSCHALLENGEREWARDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F84B460)
#define RPG_GAMECORE_HELIOBUSCHALLENGEREWARDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F84ADC0)

namespace RPG::GameCore {
namespace offsets {
struct HeliobusChallengeRewardRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14292u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_QuestList = 0x10u;
    static constexpr ::std::size_t kField_ChallengeRewardTabID = 0x18u;
    static constexpr ::std::size_t kField_UnlockQuest = 0x1Cu;
    static constexpr ::std::size_t kField_ChallengePhaseID = 0x20u;
    static constexpr ::std::size_t kField_ChallengeRewardTabName = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F84B460u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F84ADC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HeliobusChallengeRewardRow_TypeDefinitionIndex = 14292u;
#pragma pack(push, 1)
class HeliobusChallengeRewardRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* QuestList; // 0x10
    ::System::UInt32 ChallengeRewardTabID; // 0x18
    ::System::UInt32 UnlockQuest; // 0x1C
    ::System::UInt32 ChallengePhaseID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID ChallengeRewardTabName; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F84B460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HELIOBUSCHALLENGEREWARDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HELIOBUSCHALLENGEREWARDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeliobusChallengeRewardRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F84ADC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::HeliobusChallengeRewardRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HELIOBUSCHALLENGEREWARDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HeliobusChallengeRewardRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HELIOBUSCHALLENGEREWARDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HeliobusChallengeRewardRow) == 0x38, "HeliobusChallengeRewardRow size mismatch");
static_assert(offsetof(HeliobusChallengeRewardRow, QuestList) == 0x10, "HeliobusChallengeRewardRow.QuestList offset mismatch");
static_assert(offsetof(HeliobusChallengeRewardRow, ChallengeRewardTabID) == 0x18, "HeliobusChallengeRewardRow.ChallengeRewardTabID offset mismatch");
static_assert(offsetof(HeliobusChallengeRewardRow, UnlockQuest) == 0x1C, "HeliobusChallengeRewardRow.UnlockQuest offset mismatch");
static_assert(offsetof(HeliobusChallengeRewardRow, ChallengePhaseID) == 0x20, "HeliobusChallengeRewardRow.ChallengePhaseID offset mismatch");
static_assert(offsetof(HeliobusChallengeRewardRow, ChallengeRewardTabName) == 0x28, "HeliobusChallengeRewardRow.ChallengeRewardTabName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
