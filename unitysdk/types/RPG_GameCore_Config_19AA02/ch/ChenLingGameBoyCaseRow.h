#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CHENLINGGAMEBOYCASEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F650640)
#define RPG_GAMECORE_CHENLINGGAMEBOYCASEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F650060)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingGameBoyCaseRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14621u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GameBoyThemeID = 0x10u;
    static constexpr ::std::size_t kField_GameBoyChallengeIDList = 0x18u;
    static constexpr ::std::size_t kField_RankingsNPCList = 0x20u;
    static constexpr ::std::size_t kField_CoverImagePath = 0x28u;
    static constexpr ::std::size_t kField_CheatCodeList = 0x30u;
    static constexpr ::std::size_t kField_CheatQuestID = 0x38u;
    static constexpr ::std::size_t kField_GameBoyCaseID = 0x3Cu;
    static constexpr ::std::size_t kField_FDGroupID = 0x40u;
    static constexpr ::std::size_t kField_FDHardInstanceID = 0x44u;
    static constexpr ::std::size_t kField_FDCheatInstanceID = 0x48u;
    static constexpr ::std::size_t kField_FDHardEntityID = 0x4Cu;
    static constexpr ::std::size_t kField_CheatSettlementTitleID = 0x50u;
    static constexpr ::std::size_t kField_FDCheatEntityID = 0x60u;
    static constexpr ::std::size_t kField_ChallengeTimeLimit = 0x64u;
    static constexpr ::std::size_t kField_SettlementTitleID = 0x68u;
    static constexpr ::std::size_t kField_GameBoyNameID = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F650640u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F650060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingGameBoyCaseRow_TypeDefinitionIndex = 14621u;
#pragma pack(push, 1)
class ChenLingGameBoyCaseRow : public ::Il2CppObject {
public:
    ::System::String* GameBoyThemeID; // 0x10
    ::Il2CppArray<::System::UInt32>* GameBoyChallengeIDList; // 0x18
    ::Il2CppArray<::System::UInt32>* RankingsNPCList; // 0x20
    ::System::String* CoverImagePath; // 0x28
    ::System::String* CheatCodeList; // 0x30
    ::System::UInt32 CheatQuestID; // 0x38
    ::System::UInt32 GameBoyCaseID; // 0x3C
    ::System::UInt32 FDGroupID; // 0x40
    ::System::UInt32 FDHardInstanceID; // 0x44
    ::System::UInt32 FDCheatInstanceID; // 0x48
    ::System::UInt32 FDHardEntityID; // 0x4C
    ::RPG::Client::TextID CheatSettlementTitleID; // 0x50
    ::System::UInt32 FDCheatEntityID; // 0x60
    ::System::Single ChallengeTimeLimit; // 0x64
    ::RPG::Client::TextID SettlementTitleID; // 0x68
    ::RPG::Client::TextID GameBoyNameID; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F650640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGGAMEBOYCASEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGGAMEBOYCASEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingGameBoyCaseRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F650060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingGameBoyCaseRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGGAMEBOYCASEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingGameBoyCaseRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGGAMEBOYCASEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingGameBoyCaseRow) == 0x88, "ChenLingGameBoyCaseRow size mismatch");
static_assert(offsetof(ChenLingGameBoyCaseRow, GameBoyThemeID) == 0x10, "ChenLingGameBoyCaseRow.GameBoyThemeID offset mismatch");
static_assert(offsetof(ChenLingGameBoyCaseRow, GameBoyChallengeIDList) == 0x18, "ChenLingGameBoyCaseRow.GameBoyChallengeIDList offset mismatch");
static_assert(offsetof(ChenLingGameBoyCaseRow, RankingsNPCList) == 0x20, "ChenLingGameBoyCaseRow.RankingsNPCList offset mismatch");
static_assert(offsetof(ChenLingGameBoyCaseRow, CoverImagePath) == 0x28, "ChenLingGameBoyCaseRow.CoverImagePath offset mismatch");
static_assert(offsetof(ChenLingGameBoyCaseRow, CheatCodeList) == 0x30, "ChenLingGameBoyCaseRow.CheatCodeList offset mismatch");
static_assert(offsetof(ChenLingGameBoyCaseRow, CheatQuestID) == 0x38, "ChenLingGameBoyCaseRow.CheatQuestID offset mismatch");
static_assert(offsetof(ChenLingGameBoyCaseRow, GameBoyCaseID) == 0x3C, "ChenLingGameBoyCaseRow.GameBoyCaseID offset mismatch");
static_assert(offsetof(ChenLingGameBoyCaseRow, FDGroupID) == 0x40, "ChenLingGameBoyCaseRow.FDGroupID offset mismatch");
static_assert(offsetof(ChenLingGameBoyCaseRow, FDHardInstanceID) == 0x44, "ChenLingGameBoyCaseRow.FDHardInstanceID offset mismatch");
static_assert(offsetof(ChenLingGameBoyCaseRow, FDCheatInstanceID) == 0x48, "ChenLingGameBoyCaseRow.FDCheatInstanceID offset mismatch");
static_assert(offsetof(ChenLingGameBoyCaseRow, FDHardEntityID) == 0x4C, "ChenLingGameBoyCaseRow.FDHardEntityID offset mismatch");
static_assert(offsetof(ChenLingGameBoyCaseRow, CheatSettlementTitleID) == 0x50, "ChenLingGameBoyCaseRow.CheatSettlementTitleID offset mismatch");
static_assert(offsetof(ChenLingGameBoyCaseRow, FDCheatEntityID) == 0x60, "ChenLingGameBoyCaseRow.FDCheatEntityID offset mismatch");
static_assert(offsetof(ChenLingGameBoyCaseRow, ChallengeTimeLimit) == 0x64, "ChenLingGameBoyCaseRow.ChallengeTimeLimit offset mismatch");
static_assert(offsetof(ChenLingGameBoyCaseRow, SettlementTitleID) == 0x68, "ChenLingGameBoyCaseRow.SettlementTitleID offset mismatch");
static_assert(offsetof(ChenLingGameBoyCaseRow, GameBoyNameID) == 0x78, "ChenLingGameBoyCaseRow.GameBoyNameID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
