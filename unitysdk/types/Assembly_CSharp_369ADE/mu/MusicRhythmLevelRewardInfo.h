#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TreasureChallengeTargetStatus.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MUSICRHYTHMLEVELREWARDINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xED19CA0)
#define RPG_CLIENT_MUSICRHYTHMLEVELREWARDINFO_GET_TEXTID_OFFSET UNITYSDK_OFFSET(0xFE770)

namespace RPG::Client {
namespace offsets {
struct MusicRhythmLevelRewardInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64403u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsMaxDifficulty = 0x0u;
    static constexpr ::std::size_t kField_DescParam1 = 0x4u;
    static constexpr ::std::size_t kField_Status = 0x8u;
    static constexpr ::std::size_t kField_RewardDisplayData = 0x10u;
    static constexpr ::std::uintptr_t kRva_Create = 0xED19CA0u;
    static constexpr ::std::uintptr_t kRva_get_TextID = 0xFE770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicRhythmLevelRewardInfo_TypeDefinitionIndex = 64403u;
#pragma pack(push, 1)
struct MusicRhythmLevelRewardInfo {
    ::System::Boolean IsMaxDifficulty; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::UInt32 DescParam1; // 0x4
    ::RPG::Client::TreasureChallengeTargetStatus Status; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::RPG::Client::ItemDisplayData* RewardDisplayData; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Create = ::RPG::Client::MusicRhythmLevelRewardInfo (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xED19CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MusicRhythmLevelRewardInfo Create(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVELREWARDINFO_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MusicRhythmLevelRewardInfo (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVELREWARDINFO_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_TextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TextID { static constexpr ::std::uintptr_t rva = 0xFE770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TextID"; using Fn = Fn_get_TextID; };
    ::RPG::Client::TextID get_TextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MUSICRHYTHMLEVELREWARDINFO_GET_TEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MUSICRHYTHMLEVELREWARDINFO_GET_TEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicRhythmLevelRewardInfo) == 0x18, "MusicRhythmLevelRewardInfo size mismatch");
static_assert(offsetof(MusicRhythmLevelRewardInfo, IsMaxDifficulty) == 0x0, "MusicRhythmLevelRewardInfo.IsMaxDifficulty offset mismatch");
static_assert(offsetof(MusicRhythmLevelRewardInfo, DescParam1) == 0x4, "MusicRhythmLevelRewardInfo.DescParam1 offset mismatch");
static_assert(offsetof(MusicRhythmLevelRewardInfo, Status) == 0x8, "MusicRhythmLevelRewardInfo.Status offset mismatch");
static_assert(offsetof(MusicRhythmLevelRewardInfo, RewardDisplayData) == 0x10, "MusicRhythmLevelRewardInfo.RewardDisplayData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
