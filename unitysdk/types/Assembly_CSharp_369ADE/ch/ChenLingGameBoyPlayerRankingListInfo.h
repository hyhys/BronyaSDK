#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYPLAYERRANKINGLISTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDD280C0)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYPLAYERRANKINGLISTINFO_CREATE_OFFSET UNITYSDK_OFFSET(0xDD27FD0)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYPLAYERRANKINGLISTINFO_INIT_OFFSET UNITYSDK_OFFSET(0xDD28120)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYPLAYERRANKINGLISTINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xDD282E0)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYPLAYERRANKINGLISTINFO_SORT_OFFSET UNITYSDK_OFFSET(0xDD28520)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYPLAYERRANKINGLISTINFO_GET_GAMEID_OFFSET UNITYSDK_OFFSET(0xDD286D0)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYPLAYERRANKINGLISTINFO_SET_GAMEID_OFFSET UNITYSDK_OFFSET(0xDD286E0)

namespace RPG::Client::ChenLingGameBoy {
namespace offsets {
struct ChenLingGameBoyPlayerRankingListInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78200u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RankingInfos = 0x10u;
    static constexpr ::std::size_t kField_m_GameID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_IsHideRankingData = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD280C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDD27FD0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDD28120u;
    static constexpr ::std::uintptr_t kRva_m_Sync = 0xDD282E0u;
    static constexpr ::std::uintptr_t kRva_m_Sort = 0xDD28520u;
    static constexpr ::std::uintptr_t kRva_get_GameID = 0xDD286D0u;
    static constexpr ::std::uintptr_t kRva_set_GameID = 0xDD286E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingGameBoyPlayerRankingListInfo_TypeDefinitionIndex = 78200u;
#pragma pack(push, 1)
class ChenLingGameBoyPlayerRankingListInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ChenLingGameBoy::ChenLingGameBoyPlayerRankingListInfo__u_u_c;
    ::Il2CppList<::RPG::Client::ChenLingGameBoy::ChenLingGameBoyRankingInfo*>* RankingInfos; // 0x10
    ::System::UInt32 m_GameID_k_u_BackingField; // 0x18
    ::System::Boolean IsHideRankingData; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD280C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYPLAYERRANKINGLISTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYPLAYERRANKINGLISTINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChenLingGameBoy::ChenLingGameBoyPlayerRankingListInfo* (*)(::System::UInt32, ::NPPEAEPGEOF*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDD27FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChenLingGameBoy::ChenLingGameBoyPlayerRankingListInfo* Create(::System::UInt32 a1, ::NPPEAEPGEOF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYPLAYERRANKINGLISTINFO_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingGameBoy::ChenLingGameBoyPlayerRankingListInfo* (*)(::System::UInt32, ::NPPEAEPGEOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYPLAYERRANKINGLISTINFO_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDD28120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYPLAYERRANKINGLISTINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYPLAYERRANKINGLISTINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Sync = ::System::Void (*)(void*, ::NPPEAEPGEOF*, const ::MethodInfo*);
    struct Hook_m_Sync { static constexpr ::std::uintptr_t rva = 0xDD282E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Sync"; using Fn = Fn_m_Sync; };
    ::System::Void m_Sync(::NPPEAEPGEOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYPLAYERRANKINGLISTINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NPPEAEPGEOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYPLAYERRANKINGLISTINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Sort = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Sort { static constexpr ::std::uintptr_t rva = 0xDD28520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Sort"; using Fn = Fn_m_Sort; };
    ::System::Void m_Sort(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYPLAYERRANKINGLISTINFO_SORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYPLAYERRANKINGLISTINFO_SORT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameID { static constexpr ::std::uintptr_t rva = 0xDD286D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameID"; using Fn = Fn_get_GameID; };
    ::System::UInt32 get_GameID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYPLAYERRANKINGLISTINFO_GET_GAMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYPLAYERRANKINGLISTINFO_GET_GAMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GameID { static constexpr ::std::uintptr_t rva = 0xDD286E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameID"; using Fn = Fn_set_GameID; };
    ::System::Void set_GameID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYPLAYERRANKINGLISTINFO_SET_GAMEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYPLAYERRANKINGLISTINFO_SET_GAMEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingGameBoyPlayerRankingListInfo) == 0x20, "ChenLingGameBoyPlayerRankingListInfo size mismatch");
static_assert(offsetof(ChenLingGameBoyPlayerRankingListInfo, RankingInfos) == 0x10, "ChenLingGameBoyPlayerRankingListInfo.RankingInfos offset mismatch");
static_assert(offsetof(ChenLingGameBoyPlayerRankingListInfo, m_GameID_k_u_BackingField) == 0x18, "ChenLingGameBoyPlayerRankingListInfo.m_GameID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingGameBoyPlayerRankingListInfo, IsHideRankingData) == 0x1C, "ChenLingGameBoyPlayerRankingListInfo.IsHideRankingData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingGameBoy
