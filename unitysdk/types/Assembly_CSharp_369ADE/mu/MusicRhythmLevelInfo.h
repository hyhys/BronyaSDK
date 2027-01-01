#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MUSICRHYTHMLEVELINFO_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xFE700)

namespace RPG::Client {
namespace offsets {
struct MusicRhythmLevelInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64400u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Level = 0x0u;
    static constexpr ::std::size_t kField_IsUnlock = 0x4u;
    static constexpr ::std::size_t kField_NowStarNum = 0x8u;
    static constexpr ::std::size_t kField_AllStarNum = 0xCu;
    static constexpr ::std::size_t kField_RewardIDs = 0x10u;
    static constexpr ::std::size_t kField_Title = 0x18u;
    static constexpr ::std::size_t kField_StarDesc = 0x28u;
    static constexpr ::std::uintptr_t kRva_get_IsFinish = 0xFE700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicRhythmLevelInfo_TypeDefinitionIndex = 64400u;
#pragma pack(push, 1)
struct MusicRhythmLevelInfo {
    ::System::UInt32 Level; // 0x0
    ::System::Boolean IsUnlock; // 0x4
    ::std::uint8_t _pad_0x5[0x3];
    ::System::UInt32 NowStarNum; // 0x8
    ::System::UInt32 AllStarNum; // 0xC
    ::Il2CppArray<::System::UInt32>* RewardIDs; // 0x10
    ::RPG::Client::TextID Title; // 0x18
    ::RPG::Client::TextID StarDesc; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinish { static constexpr ::std::uintptr_t rva = 0xFE700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinish"; using Fn = Fn_get_IsFinish; };
    ::System::Boolean get_IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVELINFO_GET_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVELINFO_GET_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicRhythmLevelInfo) == 0x38, "MusicRhythmLevelInfo size mismatch");
static_assert(offsetof(MusicRhythmLevelInfo, Level) == 0x0, "MusicRhythmLevelInfo.Level offset mismatch");
static_assert(offsetof(MusicRhythmLevelInfo, IsUnlock) == 0x4, "MusicRhythmLevelInfo.IsUnlock offset mismatch");
static_assert(offsetof(MusicRhythmLevelInfo, NowStarNum) == 0x8, "MusicRhythmLevelInfo.NowStarNum offset mismatch");
static_assert(offsetof(MusicRhythmLevelInfo, AllStarNum) == 0xC, "MusicRhythmLevelInfo.AllStarNum offset mismatch");
static_assert(offsetof(MusicRhythmLevelInfo, RewardIDs) == 0x10, "MusicRhythmLevelInfo.RewardIDs offset mismatch");
static_assert(offsetof(MusicRhythmLevelInfo, Title) == 0x18, "MusicRhythmLevelInfo.Title offset mismatch");
static_assert(offsetof(MusicRhythmLevelInfo, StarDesc) == 0x28, "MusicRhythmLevelInfo.StarDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
