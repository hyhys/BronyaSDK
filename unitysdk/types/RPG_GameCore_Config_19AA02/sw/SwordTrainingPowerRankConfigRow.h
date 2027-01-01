#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SWORDTRAININGPOWERRANKCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCA56B0)
#define RPG_GAMECORE_SWORDTRAININGPOWERRANKCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCA5300)

namespace RPG::GameCore {
namespace offsets {
struct SwordTrainingPowerRankConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12867u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RankIcon = 0x10u;
    static constexpr ::std::size_t kField_UnlockID = 0x18u;
    static constexpr ::std::size_t kField_RankGroupID = 0x1Cu;
    static constexpr ::std::size_t kField_RankGroupName = 0x20u;
    static constexpr ::std::size_t kField_RankProgressName = 0x30u;
    static constexpr ::std::size_t kField_RankSubName = 0x40u;
    static constexpr ::std::size_t kField_PowerRequire = 0x50u;
    static constexpr ::std::size_t kField_RankID = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCA56B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCA5300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingPowerRankConfigRow_TypeDefinitionIndex = 12867u;
#pragma pack(push, 1)
class SwordTrainingPowerRankConfigRow : public ::Il2CppObject {
public:
    ::System::String* RankIcon; // 0x10
    ::System::UInt32 UnlockID; // 0x18
    ::System::UInt32 RankGroupID; // 0x1C
    ::RPG::Client::TextID RankGroupName; // 0x20
    ::RPG::Client::TextID RankProgressName; // 0x30
    ::RPG::Client::TextID RankSubName; // 0x40
    ::System::UInt32 PowerRequire; // 0x50
    ::System::UInt32 RankID; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCA56B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGPOWERRANKCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGPOWERRANKCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingPowerRankConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCA5300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwordTrainingPowerRankConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGPOWERRANKCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingPowerRankConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGPOWERRANKCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingPowerRankConfigRow) == 0x58, "SwordTrainingPowerRankConfigRow size mismatch");
static_assert(offsetof(SwordTrainingPowerRankConfigRow, RankIcon) == 0x10, "SwordTrainingPowerRankConfigRow.RankIcon offset mismatch");
static_assert(offsetof(SwordTrainingPowerRankConfigRow, UnlockID) == 0x18, "SwordTrainingPowerRankConfigRow.UnlockID offset mismatch");
static_assert(offsetof(SwordTrainingPowerRankConfigRow, RankGroupID) == 0x1C, "SwordTrainingPowerRankConfigRow.RankGroupID offset mismatch");
static_assert(offsetof(SwordTrainingPowerRankConfigRow, RankGroupName) == 0x20, "SwordTrainingPowerRankConfigRow.RankGroupName offset mismatch");
static_assert(offsetof(SwordTrainingPowerRankConfigRow, RankProgressName) == 0x30, "SwordTrainingPowerRankConfigRow.RankProgressName offset mismatch");
static_assert(offsetof(SwordTrainingPowerRankConfigRow, RankSubName) == 0x40, "SwordTrainingPowerRankConfigRow.RankSubName offset mismatch");
static_assert(offsetof(SwordTrainingPowerRankConfigRow, PowerRequire) == 0x50, "SwordTrainingPowerRankConfigRow.PowerRequire offset mismatch");
static_assert(offsetof(SwordTrainingPowerRankConfigRow, RankID) == 0x54, "SwordTrainingPowerRankConfigRow.RankID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
