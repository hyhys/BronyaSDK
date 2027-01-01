#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SWORDTRAININGSTORYLINEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCA8480)
#define RPG_GAMECORE_SWORDTRAININGSTORYLINEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCA7F30)

namespace RPG::GameCore {
namespace offsets {
struct SwordTrainingStoryLineRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12890u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StoryLineImage = 0x10u;
    static constexpr ::std::size_t kField_StartTalkImage = 0x18u;
    static constexpr ::std::size_t kField_TurnIDList = 0x20u;
    static constexpr ::std::size_t kField_EndingOptionKey = 0x28u;
    static constexpr ::std::size_t kField_AvatarIDList = 0x30u;
    static constexpr ::std::size_t kField_EndingStoryIDList = 0x38u;
    static constexpr ::std::size_t kField_StoryLineDesc = 0x40u;
    static constexpr ::std::size_t kField_StartTalkSentenceID = 0x50u;
    static constexpr ::std::size_t kField_StoryLine = 0x54u;
    static constexpr ::std::size_t kField_TalkSentenceID = 0x58u;
    static constexpr ::std::size_t kField_StoryHardDesc = 0x60u;
    static constexpr ::std::size_t kField_UnlockID = 0x70u;
    static constexpr ::std::size_t kField_RewardID = 0x74u;
    static constexpr ::std::size_t kField_StoryLineName = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCA8480u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCA7F30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwordTrainingStoryLineRow_TypeDefinitionIndex = 12890u;
#pragma pack(push, 1)
class SwordTrainingStoryLineRow : public ::Il2CppObject {
public:
    ::System::String* StoryLineImage; // 0x10
    ::System::String* StartTalkImage; // 0x18
    ::Il2CppArray<::System::UInt32>* TurnIDList; // 0x20
    ::System::String* EndingOptionKey; // 0x28
    ::Il2CppArray<::System::UInt32>* AvatarIDList; // 0x30
    ::Il2CppArray<::System::UInt32>* EndingStoryIDList; // 0x38
    ::RPG::Client::TextID StoryLineDesc; // 0x40
    ::System::UInt32 StartTalkSentenceID; // 0x50
    ::System::UInt32 StoryLine; // 0x54
    ::System::UInt32 TalkSentenceID; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::RPG::Client::TextID StoryHardDesc; // 0x60
    ::System::UInt32 UnlockID; // 0x70
    ::System::UInt32 RewardID; // 0x74
    ::RPG::Client::TextID StoryLineName; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCA8480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGSTORYLINEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGSTORYLINEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingStoryLineRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCA7F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SwordTrainingStoryLineRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SWORDTRAININGSTORYLINEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SwordTrainingStoryLineRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SWORDTRAININGSTORYLINEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwordTrainingStoryLineRow) == 0x88, "SwordTrainingStoryLineRow size mismatch");
static_assert(offsetof(SwordTrainingStoryLineRow, StoryLineImage) == 0x10, "SwordTrainingStoryLineRow.StoryLineImage offset mismatch");
static_assert(offsetof(SwordTrainingStoryLineRow, StartTalkImage) == 0x18, "SwordTrainingStoryLineRow.StartTalkImage offset mismatch");
static_assert(offsetof(SwordTrainingStoryLineRow, TurnIDList) == 0x20, "SwordTrainingStoryLineRow.TurnIDList offset mismatch");
static_assert(offsetof(SwordTrainingStoryLineRow, EndingOptionKey) == 0x28, "SwordTrainingStoryLineRow.EndingOptionKey offset mismatch");
static_assert(offsetof(SwordTrainingStoryLineRow, AvatarIDList) == 0x30, "SwordTrainingStoryLineRow.AvatarIDList offset mismatch");
static_assert(offsetof(SwordTrainingStoryLineRow, EndingStoryIDList) == 0x38, "SwordTrainingStoryLineRow.EndingStoryIDList offset mismatch");
static_assert(offsetof(SwordTrainingStoryLineRow, StoryLineDesc) == 0x40, "SwordTrainingStoryLineRow.StoryLineDesc offset mismatch");
static_assert(offsetof(SwordTrainingStoryLineRow, StartTalkSentenceID) == 0x50, "SwordTrainingStoryLineRow.StartTalkSentenceID offset mismatch");
static_assert(offsetof(SwordTrainingStoryLineRow, StoryLine) == 0x54, "SwordTrainingStoryLineRow.StoryLine offset mismatch");
static_assert(offsetof(SwordTrainingStoryLineRow, TalkSentenceID) == 0x58, "SwordTrainingStoryLineRow.TalkSentenceID offset mismatch");
static_assert(offsetof(SwordTrainingStoryLineRow, StoryHardDesc) == 0x60, "SwordTrainingStoryLineRow.StoryHardDesc offset mismatch");
static_assert(offsetof(SwordTrainingStoryLineRow, UnlockID) == 0x70, "SwordTrainingStoryLineRow.UnlockID offset mismatch");
static_assert(offsetof(SwordTrainingStoryLineRow, RewardID) == 0x74, "SwordTrainingStoryLineRow.RewardID offset mismatch");
static_assert(offsetof(SwordTrainingStoryLineRow, StoryLineName) == 0x78, "SwordTrainingStoryLineRow.StoryLineName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
