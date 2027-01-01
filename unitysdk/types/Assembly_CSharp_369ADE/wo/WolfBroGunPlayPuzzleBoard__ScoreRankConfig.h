#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_SCORERANKCONFIG_GETRANK_OFFSET UNITYSDK_OFFSET(0x106D40)
#define RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_SCORERANKCONFIG_GETRANKSTR_OFFSET UNITYSDK_OFFSET(0x106DC0)

namespace RPG::Client {
namespace offsets {
struct WolfBroGunPlayPuzzleBoard__ScoreRankConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71902u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_S = 0x0u;
    static constexpr ::std::size_t kField_A = 0x4u;
    static constexpr ::std::size_t kField_B = 0x8u;
    static constexpr ::std::size_t kField_C = 0xCu;
    static constexpr ::std::size_t kField_D = 0x10u;
    static constexpr ::std::uintptr_t kRva_GetRank = 0x106D40u;
    static constexpr ::std::uintptr_t kRva_GetRankStr = 0x106DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WolfBroGunPlayPuzzleBoard__ScoreRankConfig_TypeDefinitionIndex = 71902u;
#pragma pack(push, 1)
struct WolfBroGunPlayPuzzleBoard__ScoreRankConfig {
    ::System::Single S; // 0x0
    ::System::Single A; // 0x4
    ::System::Single B; // 0x8
    ::System::Single C; // 0xC
    ::System::Single D; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetRank = ::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetRank { static constexpr ::std::uintptr_t rva = 0x106D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRank"; using Fn = Fn_GetRank; };
    ::System::Int32 GetRank(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_SCORERANKCONFIG_GETRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_SCORERANKCONFIG_GETRANK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRankStr = ::System::String* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GetRankStr { static constexpr ::std::uintptr_t rva = 0x106DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRankStr"; using Fn = Fn_GetRankStr; };
    ::System::String* GetRankStr(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_SCORERANKCONFIG_GETRANKSTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_WOLFBROGUNPLAYPUZZLEBOARD_SCORERANKCONFIG_GETRANKSTR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WolfBroGunPlayPuzzleBoard__ScoreRankConfig) == 0x14, "WolfBroGunPlayPuzzleBoard__ScoreRankConfig size mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard__ScoreRankConfig, S) == 0x0, "WolfBroGunPlayPuzzleBoard__ScoreRankConfig.S offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard__ScoreRankConfig, A) == 0x4, "WolfBroGunPlayPuzzleBoard__ScoreRankConfig.A offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard__ScoreRankConfig, B) == 0x8, "WolfBroGunPlayPuzzleBoard__ScoreRankConfig.B offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard__ScoreRankConfig, C) == 0xC, "WolfBroGunPlayPuzzleBoard__ScoreRankConfig.C offset mismatch");
static_assert(offsetof(WolfBroGunPlayPuzzleBoard__ScoreRankConfig, D) == 0x10, "WolfBroGunPlayPuzzleBoard__ScoreRankConfig.D offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
