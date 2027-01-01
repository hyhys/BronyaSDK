#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CHIMERADUELMASTERROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6646D0)
#define RPG_GAMECORE_CHIMERADUELMASTERROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F663790)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraDuelMasterRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11467u;
    static constexpr ::std::size_t kSize = 0xE8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LossEmojiPath = 0x10u;
    static constexpr ::std::size_t kField_VictoryEmojiPath = 0x18u;
    static constexpr ::std::size_t kField_FigurePath = 0x20u;
    static constexpr ::std::size_t kField_MasterHeadIconPath = 0x28u;
    static constexpr ::std::size_t kField_MasterAudio = 0x30u;
    static constexpr ::std::size_t kField_SkillIDList = 0x38u;
    static constexpr ::std::size_t kField_DrawEmojiPath = 0x40u;
    static constexpr ::std::size_t kField_FriendChallengeMasterIcon = 0x48u;
    static constexpr ::std::size_t kField_BattleVSBodyType = 0x50u;
    static constexpr ::std::size_t kField_FloorGroupID = 0x58u;
    static constexpr ::std::size_t kField_TalkSentenceID = 0x5Cu;
    static constexpr ::std::size_t kField_MasterID = 0x60u;
    static constexpr ::std::size_t kField_UnlockRequiredGameID = 0x64u;
    static constexpr ::std::size_t kField_Difficulty = 0x68u;
    static constexpr ::std::size_t kField_BattleOpponentAvatarFloorConfigID = 0x6Cu;
    static constexpr ::std::size_t kField_BattleAvatarFloorConfigID = 0x70u;
    static constexpr ::std::size_t kField_LossText = 0x78u;
    static constexpr ::std::size_t kField_MasterSkillDescription = 0x88u;
    static constexpr ::std::size_t kField_AvatarID = 0x98u;
    static constexpr ::std::size_t kField_MasterDisplayOrder = 0x9Cu;
    static constexpr ::std::size_t kField_DrawText_ = 0xA0u;
    static constexpr ::std::size_t kField_VictoryText = 0xB0u;
    static constexpr ::std::size_t kField_ChimeraSkillDescription = 0xC0u;
    static constexpr ::std::size_t kField_MasterSelectAvatarFloorConfigID = 0xD0u;
    static constexpr ::std::size_t kField_SignatureChimeraID = 0xD4u;
    static constexpr ::std::size_t kField_RecommendationTitle = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6646D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F663790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelMasterRow_TypeDefinitionIndex = 11467u;
#pragma pack(push, 1)
class ChimeraDuelMasterRow : public ::Il2CppObject {
public:
    ::System::String* LossEmojiPath; // 0x10
    ::System::String* VictoryEmojiPath; // 0x18
    ::System::String* FigurePath; // 0x20
    ::System::String* MasterHeadIconPath; // 0x28
    ::System::String* MasterAudio; // 0x30
    ::Il2CppArray<::System::UInt32>* SkillIDList; // 0x38
    ::System::String* DrawEmojiPath; // 0x40
    ::System::String* FriendChallengeMasterIcon; // 0x48
    ::System::String* BattleVSBodyType; // 0x50
    ::System::UInt32 FloorGroupID; // 0x58
    ::System::UInt32 TalkSentenceID; // 0x5C
    ::System::UInt32 MasterID; // 0x60
    ::System::UInt32 UnlockRequiredGameID; // 0x64
    ::System::UInt32 Difficulty; // 0x68
    ::System::UInt32 BattleOpponentAvatarFloorConfigID; // 0x6C
    ::System::UInt32 BattleAvatarFloorConfigID; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::RPG::Client::TextID LossText; // 0x78
    ::RPG::Client::TextID MasterSkillDescription; // 0x88
    ::System::UInt32 AvatarID; // 0x98
    ::System::UInt32 MasterDisplayOrder; // 0x9C
    ::RPG::Client::TextID DrawText_; // 0xA0
    ::RPG::Client::TextID VictoryText; // 0xB0
    ::RPG::Client::TextID ChimeraSkillDescription; // 0xC0
    ::System::UInt32 MasterSelectAvatarFloorConfigID; // 0xD0
    ::System::UInt32 SignatureChimeraID; // 0xD4
    ::RPG::Client::TextID RecommendationTitle; // 0xD8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6646D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELMASTERROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELMASTERROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelMasterRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F663790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraDuelMasterRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERADUELMASTERROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraDuelMasterRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERADUELMASTERROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelMasterRow) == 0xE8, "ChimeraDuelMasterRow size mismatch");
static_assert(offsetof(ChimeraDuelMasterRow, LossEmojiPath) == 0x10, "ChimeraDuelMasterRow.LossEmojiPath offset mismatch");
static_assert(offsetof(ChimeraDuelMasterRow, VictoryEmojiPath) == 0x18, "ChimeraDuelMasterRow.VictoryEmojiPath offset mismatch");
static_assert(offsetof(ChimeraDuelMasterRow, FigurePath) == 0x20, "ChimeraDuelMasterRow.FigurePath offset mismatch");
static_assert(offsetof(ChimeraDuelMasterRow, MasterHeadIconPath) == 0x28, "ChimeraDuelMasterRow.MasterHeadIconPath offset mismatch");
static_assert(offsetof(ChimeraDuelMasterRow, MasterAudio) == 0x30, "ChimeraDuelMasterRow.MasterAudio offset mismatch");
static_assert(offsetof(ChimeraDuelMasterRow, SkillIDList) == 0x38, "ChimeraDuelMasterRow.SkillIDList offset mismatch");
static_assert(offsetof(ChimeraDuelMasterRow, DrawEmojiPath) == 0x40, "ChimeraDuelMasterRow.DrawEmojiPath offset mismatch");
static_assert(offsetof(ChimeraDuelMasterRow, FriendChallengeMasterIcon) == 0x48, "ChimeraDuelMasterRow.FriendChallengeMasterIcon offset mismatch");
static_assert(offsetof(ChimeraDuelMasterRow, BattleVSBodyType) == 0x50, "ChimeraDuelMasterRow.BattleVSBodyType offset mismatch");
static_assert(offsetof(ChimeraDuelMasterRow, FloorGroupID) == 0x58, "ChimeraDuelMasterRow.FloorGroupID offset mismatch");
static_assert(offsetof(ChimeraDuelMasterRow, TalkSentenceID) == 0x5C, "ChimeraDuelMasterRow.TalkSentenceID offset mismatch");
static_assert(offsetof(ChimeraDuelMasterRow, MasterID) == 0x60, "ChimeraDuelMasterRow.MasterID offset mismatch");
static_assert(offsetof(ChimeraDuelMasterRow, UnlockRequiredGameID) == 0x64, "ChimeraDuelMasterRow.UnlockRequiredGameID offset mismatch");
static_assert(offsetof(ChimeraDuelMasterRow, Difficulty) == 0x68, "ChimeraDuelMasterRow.Difficulty offset mismatch");
static_assert(offsetof(ChimeraDuelMasterRow, BattleOpponentAvatarFloorConfigID) == 0x6C, "ChimeraDuelMasterRow.BattleOpponentAvatarFloorConfigID offset mismatch");
static_assert(offsetof(ChimeraDuelMasterRow, BattleAvatarFloorConfigID) == 0x70, "ChimeraDuelMasterRow.BattleAvatarFloorConfigID offset mismatch");
static_assert(offsetof(ChimeraDuelMasterRow, LossText) == 0x78, "ChimeraDuelMasterRow.LossText offset mismatch");
static_assert(offsetof(ChimeraDuelMasterRow, MasterSkillDescription) == 0x88, "ChimeraDuelMasterRow.MasterSkillDescription offset mismatch");
static_assert(offsetof(ChimeraDuelMasterRow, AvatarID) == 0x98, "ChimeraDuelMasterRow.AvatarID offset mismatch");
static_assert(offsetof(ChimeraDuelMasterRow, MasterDisplayOrder) == 0x9C, "ChimeraDuelMasterRow.MasterDisplayOrder offset mismatch");
static_assert(offsetof(ChimeraDuelMasterRow, DrawText_) == 0xA0, "ChimeraDuelMasterRow.DrawText_ offset mismatch");
static_assert(offsetof(ChimeraDuelMasterRow, VictoryText) == 0xB0, "ChimeraDuelMasterRow.VictoryText offset mismatch");
static_assert(offsetof(ChimeraDuelMasterRow, ChimeraSkillDescription) == 0xC0, "ChimeraDuelMasterRow.ChimeraSkillDescription offset mismatch");
static_assert(offsetof(ChimeraDuelMasterRow, MasterSelectAvatarFloorConfigID) == 0xD0, "ChimeraDuelMasterRow.MasterSelectAvatarFloorConfigID offset mismatch");
static_assert(offsetof(ChimeraDuelMasterRow, SignatureChimeraID) == 0xD4, "ChimeraDuelMasterRow.SignatureChimeraID offset mismatch");
static_assert(offsetof(ChimeraDuelMasterRow, RecommendationTitle) == 0xD8, "ChimeraDuelMasterRow.RecommendationTitle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
