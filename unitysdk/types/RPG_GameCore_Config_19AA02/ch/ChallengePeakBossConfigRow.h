#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CHALLENGEPEAKBOSSCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F621D70)
#define RPG_GAMECORE_CHALLENGEPEAKBOSSCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F621AA0)

namespace RPG::GameCore {
namespace offsets {
struct ChallengePeakBossConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13415u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BuffList = 0x10u;
    static constexpr ::std::size_t kField_HardTagList = 0x18u;
    static constexpr ::std::size_t kField_HardEventIDList = 0x20u;
    static constexpr ::std::size_t kField_HardTitle = 0x28u;
    static constexpr ::std::size_t kField_HardTarget = 0x38u;
    static constexpr ::std::size_t kField_ID = 0x3Cu;
    static constexpr ::std::size_t kField_ColorMedalTarget = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F621D70u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F621AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengePeakBossConfigRow_TypeDefinitionIndex = 13415u;
#pragma pack(push, 1)
class ChallengePeakBossConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* BuffList; // 0x10
    ::Il2CppArray<::System::UInt32>* HardTagList; // 0x18
    ::Il2CppArray<::System::UInt32>* HardEventIDList; // 0x20
    ::RPG::Client::TextID HardTitle; // 0x28
    ::System::UInt32 HardTarget; // 0x38
    ::System::UInt32 ID; // 0x3C
    ::System::UInt32 ColorMedalTarget; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F621D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHALLENGEPEAKBOSSCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHALLENGEPEAKBOSSCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChallengePeakBossConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F621AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChallengePeakBossConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHALLENGEPEAKBOSSCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChallengePeakBossConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHALLENGEPEAKBOSSCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengePeakBossConfigRow) == 0x48, "ChallengePeakBossConfigRow size mismatch");
static_assert(offsetof(ChallengePeakBossConfigRow, BuffList) == 0x10, "ChallengePeakBossConfigRow.BuffList offset mismatch");
static_assert(offsetof(ChallengePeakBossConfigRow, HardTagList) == 0x18, "ChallengePeakBossConfigRow.HardTagList offset mismatch");
static_assert(offsetof(ChallengePeakBossConfigRow, HardEventIDList) == 0x20, "ChallengePeakBossConfigRow.HardEventIDList offset mismatch");
static_assert(offsetof(ChallengePeakBossConfigRow, HardTitle) == 0x28, "ChallengePeakBossConfigRow.HardTitle offset mismatch");
static_assert(offsetof(ChallengePeakBossConfigRow, HardTarget) == 0x38, "ChallengePeakBossConfigRow.HardTarget offset mismatch");
static_assert(offsetof(ChallengePeakBossConfigRow, ID) == 0x3C, "ChallengePeakBossConfigRow.ID offset mismatch");
static_assert(offsetof(ChallengePeakBossConfigRow, ColorMedalTarget) == 0x40, "ChallengePeakBossConfigRow.ColorMedalTarget offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
