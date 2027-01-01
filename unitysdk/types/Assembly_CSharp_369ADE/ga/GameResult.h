#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_FIVEDIM_MINIGAMENOTIFY_GAMERESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xE883120)

namespace RPG::Client::LittleGame::FiveDim::MiniGameNotify {
namespace offsets {
struct GameResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80826u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RepeatableRewardItems = 0x10u;
    static constexpr ::std::size_t kField_OneTimeRewardItems = 0x18u;
    static constexpr ::std::size_t kField_CoinNum = 0x20u;
    static constexpr ::std::size_t kField_ScoreMultiplier = 0x24u;
    static constexpr ::std::size_t kField_CoinScore = 0x28u;
    static constexpr ::std::size_t kField_TimeInSeconds = 0x2Cu;
    static constexpr ::std::size_t kField_IsMaxScore = 0x30u;
    static constexpr ::std::size_t kField_TotalScore = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE883120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameResult_TypeDefinitionIndex = 80826u;
#pragma pack(push, 1)
class GameResult : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* RepeatableRewardItems; // 0x10
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* OneTimeRewardItems; // 0x18
    ::System::UInt32 CoinNum; // 0x20
    ::System::Single ScoreMultiplier; // 0x24
    ::System::UInt32 CoinScore; // 0x28
    ::System::UInt32 TimeInSeconds; // 0x2C
    ::System::Boolean IsMaxScore; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::UInt32 TotalScore; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE883120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FIVEDIM_MINIGAMENOTIFY_GAMERESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FIVEDIM_MINIGAMENOTIFY_GAMERESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameResult) == 0x38, "GameResult size mismatch");
static_assert(offsetof(GameResult, RepeatableRewardItems) == 0x10, "GameResult.RepeatableRewardItems offset mismatch");
static_assert(offsetof(GameResult, OneTimeRewardItems) == 0x18, "GameResult.OneTimeRewardItems offset mismatch");
static_assert(offsetof(GameResult, CoinNum) == 0x20, "GameResult.CoinNum offset mismatch");
static_assert(offsetof(GameResult, ScoreMultiplier) == 0x24, "GameResult.ScoreMultiplier offset mismatch");
static_assert(offsetof(GameResult, CoinScore) == 0x28, "GameResult.CoinScore offset mismatch");
static_assert(offsetof(GameResult, TimeInSeconds) == 0x2C, "GameResult.TimeInSeconds offset mismatch");
static_assert(offsetof(GameResult, IsMaxScore) == 0x30, "GameResult.IsMaxScore offset mismatch");
static_assert(offsetof(GameResult, TotalScore) == 0x34, "GameResult.TotalScore offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FiveDim::MiniGameNotify
