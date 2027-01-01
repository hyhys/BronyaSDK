#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPPLAYERRANKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD716060)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPPLAYERRANKINFO_CREATEPLAYERRANKINFO_OFFSET UNITYSDK_OFFSET(0xD715FE0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPPLAYERRANKINFO_COMPARETO_OFFSET UNITYSDK_OFFSET(0xD716080)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPPLAYERRANKINFO_GET_PLAYER_OFFSET UNITYSDK_OFFSET(0xD7161C0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPPLAYERRANKINFO_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xD716170)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPPLAYERRANKINFO_GET_RANK_OFFSET UNITYSDK_OFFSET(0xD716280)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPPLAYERRANKINFO_GET_WINCOUNT_OFFSET UNITYSDK_OFFSET(0xD7162D0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPPLAYERRANKINFO_GET_LOSSCOUNT_OFFSET UNITYSDK_OFFSET(0xD716320)

namespace RPG::Client::ActivityMarble {
namespace offsets {
struct MarbleGroupPlayerRankInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79558u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Player = 0x10u;
    static constexpr ::std::size_t kField_m_Row = 0x18u;
    static constexpr ::std::size_t kField_m_PlayerID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD716060u;
    static constexpr ::std::uintptr_t kRva_CreatePlayerRankInfo = 0xD715FE0u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xD716080u;
    static constexpr int kSlot_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_get_Player = 0xD7161C0u;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xD716170u;
    static constexpr ::std::uintptr_t kRva_get_Rank = 0xD716280u;
    static constexpr ::std::uintptr_t kRva_get_WinCount = 0xD7162D0u;
    static constexpr ::std::uintptr_t kRva_get_LossCount = 0xD716320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleGroupPlayerRankInfo_TypeDefinitionIndex = 79558u;
#pragma pack(push, 1)
class MarbleGroupPlayerRankInfo : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityMarble::MarblePvePlayer* m_Player; // 0x10
    ::RPG::GameCore::MarbleMatchGroupStageRankRow* m_Row; // 0x18
    ::System::UInt32 m_PlayerID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::MarbleMatchGroupStageRankRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD716060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::MarbleMatchGroupStageRankRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPPLAYERRANKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MarbleMatchGroupStageRankRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPPLAYERRANKINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreatePlayerRankInfo = ::RPG::Client::ActivityMarble::MarbleGroupPlayerRankInfo* (*)(::RPG::GameCore::MarbleMatchGroupStageRankRow*, const ::MethodInfo*);
    struct Hook_CreatePlayerRankInfo { static constexpr ::std::uintptr_t rva = 0xD715FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePlayerRankInfo"; using Fn = Fn_CreatePlayerRankInfo; };
    static ::RPG::Client::ActivityMarble::MarbleGroupPlayerRankInfo* CreatePlayerRankInfo(::RPG::GameCore::MarbleMatchGroupStageRankRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPPLAYERRANKINFO_CREATEPLAYERRANKINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarbleGroupPlayerRankInfo* (*)(::RPG::GameCore::MarbleMatchGroupStageRankRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPPLAYERRANKINFO_CREATEPLAYERRANKINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::ActivityMarble::MarbleGroupPlayerRankInfo*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xD716080u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::ActivityMarble::MarbleGroupPlayerRankInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPPLAYERRANKINFO_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ActivityMarble::MarbleGroupPlayerRankInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPPLAYERRANKINFO_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::ActivityMarble::MarbleGroupPlayerRankInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_Player = ::RPG::Client::ActivityMarble::MarblePvePlayer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Player { static constexpr ::std::uintptr_t rva = 0xD7161C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Player"; using Fn = Fn_get_Player; };
    ::RPG::Client::ActivityMarble::MarblePvePlayer* get_Player(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPPLAYERRANKINFO_GET_PLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarblePvePlayer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPPLAYERRANKINFO_GET_PLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Index = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xD716170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::UInt32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPPLAYERRANKINFO_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPPLAYERRANKINFO_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rank { static constexpr ::std::uintptr_t rva = 0xD716280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rank"; using Fn = Fn_get_Rank; };
    ::System::UInt32 get_Rank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPPLAYERRANKINFO_GET_RANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPPLAYERRANKINFO_GET_RANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WinCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WinCount { static constexpr ::std::uintptr_t rva = 0xD7162D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WinCount"; using Fn = Fn_get_WinCount; };
    ::System::UInt32 get_WinCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPPLAYERRANKINFO_GET_WINCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPPLAYERRANKINFO_GET_WINCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LossCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LossCount { static constexpr ::std::uintptr_t rva = 0xD716320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LossCount"; using Fn = Fn_get_LossCount; };
    ::System::UInt32 get_LossCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPPLAYERRANKINFO_GET_LOSSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPPLAYERRANKINFO_GET_LOSSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleGroupPlayerRankInfo) == 0x28, "MarbleGroupPlayerRankInfo size mismatch");
static_assert(offsetof(MarbleGroupPlayerRankInfo, m_Player) == 0x10, "MarbleGroupPlayerRankInfo.m_Player offset mismatch");
static_assert(offsetof(MarbleGroupPlayerRankInfo, m_Row) == 0x18, "MarbleGroupPlayerRankInfo.m_Row offset mismatch");
static_assert(offsetof(MarbleGroupPlayerRankInfo, m_PlayerID) == 0x20, "MarbleGroupPlayerRankInfo.m_PlayerID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityMarble
