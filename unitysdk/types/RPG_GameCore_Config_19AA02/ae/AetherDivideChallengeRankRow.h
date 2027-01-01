#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_AETHERDIVIDECHALLENGERANKROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F48DF70)
#define RPG_GAMECORE_AETHERDIVIDECHALLENGERANKROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F48D800)

namespace RPG::GameCore {
namespace offsets {
struct AetherDivideChallengeRankRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11224u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_FunctionUnlockID = 0x18u;
    static constexpr ::std::size_t kField_TrainerLevel = 0x1Cu;
    static constexpr ::std::size_t kField_UnlockText = 0x20u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x30u;
    static constexpr ::std::size_t kField_ChallengeRank = 0x34u;
    static constexpr ::std::size_t kField_IsHard = 0x38u;
    static constexpr ::std::size_t kField_PreRank = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F48DF70u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F48D800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AetherDivideChallengeRankRow_TypeDefinitionIndex = 11224u;
#pragma pack(push, 1)
class AetherDivideChallengeRankRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::System::UInt32 FunctionUnlockID; // 0x18
    ::System::UInt32 TrainerLevel; // 0x1C
    ::RPG::Client::TextID UnlockText; // 0x20
    ::System::UInt32 ActivityModuleID; // 0x30
    ::System::UInt32 ChallengeRank; // 0x34
    ::System::Boolean IsHard; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::UInt32 PreRank; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F48DF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDECHALLENGERANKROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDECHALLENGERANKROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AetherDivideChallengeRankRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F48D800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AetherDivideChallengeRankRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDECHALLENGERANKROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AetherDivideChallengeRankRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDECHALLENGERANKROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AetherDivideChallengeRankRow) == 0x40, "AetherDivideChallengeRankRow size mismatch");
static_assert(offsetof(AetherDivideChallengeRankRow, IconPath) == 0x10, "AetherDivideChallengeRankRow.IconPath offset mismatch");
static_assert(offsetof(AetherDivideChallengeRankRow, FunctionUnlockID) == 0x18, "AetherDivideChallengeRankRow.FunctionUnlockID offset mismatch");
static_assert(offsetof(AetherDivideChallengeRankRow, TrainerLevel) == 0x1C, "AetherDivideChallengeRankRow.TrainerLevel offset mismatch");
static_assert(offsetof(AetherDivideChallengeRankRow, UnlockText) == 0x20, "AetherDivideChallengeRankRow.UnlockText offset mismatch");
static_assert(offsetof(AetherDivideChallengeRankRow, ActivityModuleID) == 0x30, "AetherDivideChallengeRankRow.ActivityModuleID offset mismatch");
static_assert(offsetof(AetherDivideChallengeRankRow, ChallengeRank) == 0x34, "AetherDivideChallengeRankRow.ChallengeRank offset mismatch");
static_assert(offsetof(AetherDivideChallengeRankRow, IsHard) == 0x38, "AetherDivideChallengeRankRow.IsHard offset mismatch");
static_assert(offsetof(AetherDivideChallengeRankRow, PreRank) == 0x3C, "AetherDivideChallengeRankRow.PreRank offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
