#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MARBLEBATTLERESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xE985390)
#define RPG_CLIENT_MARBLEBATTLERESULT_CREATE_OFFSET UNITYSDK_OFFSET(0xE984920)
#define RPG_CLIENT_MARBLEBATTLERESULT_REFRESHRANKRESULTINFO_OFFSET UNITYSDK_OFFSET(0xE985570)
#define RPG_CLIENT_MARBLEBATTLERESULT_GET_ISWIN_OFFSET UNITYSDK_OFFSET(0xE985800)
#define RPG_CLIENT_MARBLEBATTLERESULT_SET_ISWIN_OFFSET UNITYSDK_OFFSET(0xE985810)
#define RPG_CLIENT_MARBLEBATTLERESULT_GET_LASTRANKINFO_OFFSET UNITYSDK_OFFSET(0xE985820)
#define RPG_CLIENT_MARBLEBATTLERESULT_SET_LASTRANKINFO_OFFSET UNITYSDK_OFFSET(0xE985830)
#define RPG_CLIENT_MARBLEBATTLERESULT_GET_CURRANKINFO_OFFSET UNITYSDK_OFFSET(0xE985840)
#define RPG_CLIENT_MARBLEBATTLERESULT_SET_CURRANKINFO_OFFSET UNITYSDK_OFFSET(0xE985850)
#define RPG_CLIENT_MARBLEBATTLERESULT_GET_MATCHCONTEXT_OFFSET UNITYSDK_OFFSET(0xE985860)
#define RPG_CLIENT_MARBLEBATTLERESULT_GET_GAMEMODE_OFFSET UNITYSDK_OFFSET(0xE9857A0)

namespace RPG::Client {
namespace offsets {
struct MarbleBattleResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68937u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TitleParams = 0x10u;
    static constexpr ::std::size_t kField_Balls = 0x18u;
    static constexpr ::std::size_t kField_Titles = 0x20u;
    static constexpr ::std::size_t kField_m_CurRankInfo_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_SubSealIDs = 0x30u;
    static constexpr ::std::size_t kField_m_LastRankInfo_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsWin_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE985390u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE984920u;
    static constexpr ::std::uintptr_t kRva_m_RefreshRankResultInfo = 0xE985570u;
    static constexpr ::std::uintptr_t kRva_get_IsWin = 0xE985800u;
    static constexpr ::std::uintptr_t kRva_set_IsWin = 0xE985810u;
    static constexpr ::std::uintptr_t kRva_get_LastRankInfo = 0xE985820u;
    static constexpr ::std::uintptr_t kRva_set_LastRankInfo = 0xE985830u;
    static constexpr ::std::uintptr_t kRva_get_CurRankInfo = 0xE985840u;
    static constexpr ::std::uintptr_t kRva_set_CurRankInfo = 0xE985850u;
    static constexpr ::std::uintptr_t kRva_get_MatchContext = 0xE985860u;
    static constexpr ::std::uintptr_t kRva_get_GameMode = 0xE9857A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleBattleResult_TypeDefinitionIndex = 68937u;
#pragma pack(push, 1)
class MarbleBattleResult : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Int32>* TitleParams; // 0x10
    ::Il2CppList<::RPG::Client::MarbleBall*>* Balls; // 0x18
    ::Il2CppList<::RPG::GameCore::MarbleMatchTitleRow*>* Titles; // 0x20
    ::RPG::Client::ActivityMarble::MarblePVPRankInfo* m_CurRankInfo_k_u_BackingField; // 0x28
    ::Il2CppList<::System::UInt32>* SubSealIDs; // 0x30
    ::RPG::Client::ActivityMarble::MarblePVPRankInfo* m_LastRankInfo_k_u_BackingField; // 0x38
    ::System::Boolean m_IsWin_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE985390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLERESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLERESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MarbleBattleResult* (*)(::System::Boolean, ::System::UInt32, ::System::Int32, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE984920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MarbleBattleResult* Create(::System::Boolean a1, ::System::UInt32 a2, ::System::Int32 a3, ::Il2CppObject* a4, ::Il2CppObject* a5, ::Il2CppObject* a6, ::Il2CppObject* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLERESULT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MarbleBattleResult* (*)(::System::Boolean, ::System::UInt32, ::System::Int32, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLERESULT_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_m_RefreshRankResultInfo = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_RefreshRankResultInfo { static constexpr ::std::uintptr_t rva = 0xE985570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshRankResultInfo"; using Fn = Fn_m_RefreshRankResultInfo; };
    ::System::Void m_RefreshRankResultInfo(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLERESULT_REFRESHRANKRESULTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLERESULT_REFRESHRANKRESULTINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsWin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWin { static constexpr ::std::uintptr_t rva = 0xE985800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWin"; using Fn = Fn_get_IsWin; };
    ::System::Boolean get_IsWin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLERESULT_GET_ISWIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLERESULT_GET_ISWIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsWin = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsWin { static constexpr ::std::uintptr_t rva = 0xE985810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsWin"; using Fn = Fn_set_IsWin; };
    ::System::Void set_IsWin(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLERESULT_SET_ISWIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLERESULT_SET_ISWIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastRankInfo = ::RPG::Client::ActivityMarble::MarblePVPRankInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastRankInfo { static constexpr ::std::uintptr_t rva = 0xE985820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastRankInfo"; using Fn = Fn_get_LastRankInfo; };
    ::RPG::Client::ActivityMarble::MarblePVPRankInfo* get_LastRankInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLERESULT_GET_LASTRANKINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarblePVPRankInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLERESULT_GET_LASTRANKINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastRankInfo = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarblePVPRankInfo*, const ::MethodInfo*);
    struct Hook_set_LastRankInfo { static constexpr ::std::uintptr_t rva = 0xE985830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastRankInfo"; using Fn = Fn_set_LastRankInfo; };
    ::System::Void set_LastRankInfo(::RPG::Client::ActivityMarble::MarblePVPRankInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLERESULT_SET_LASTRANKINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarblePVPRankInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLERESULT_SET_LASTRANKINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurRankInfo = ::RPG::Client::ActivityMarble::MarblePVPRankInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurRankInfo { static constexpr ::std::uintptr_t rva = 0xE985840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurRankInfo"; using Fn = Fn_get_CurRankInfo; };
    ::RPG::Client::ActivityMarble::MarblePVPRankInfo* get_CurRankInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLERESULT_GET_CURRANKINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarblePVPRankInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLERESULT_GET_CURRANKINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurRankInfo = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarblePVPRankInfo*, const ::MethodInfo*);
    struct Hook_set_CurRankInfo { static constexpr ::std::uintptr_t rva = 0xE985850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurRankInfo"; using Fn = Fn_set_CurRankInfo; };
    ::System::Void set_CurRankInfo(::RPG::Client::ActivityMarble::MarblePVPRankInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLERESULT_SET_CURRANKINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarblePVPRankInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLERESULT_SET_CURRANKINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MatchContext = ::RPG::Client::ActivityMarble::MarbleMatchContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MatchContext { static constexpr ::std::uintptr_t rva = 0xE985860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MatchContext"; using Fn = Fn_get_MatchContext; };
    ::RPG::Client::ActivityMarble::MarbleMatchContext* get_MatchContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLERESULT_GET_MATCHCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarbleMatchContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLERESULT_GET_MATCHCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameMode = ::FJPMJPEKLJL (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameMode { static constexpr ::std::uintptr_t rva = 0xE9857A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameMode"; using Fn = Fn_get_GameMode; };
    ::FJPMJPEKLJL get_GameMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLERESULT_GET_GAMEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FJPMJPEKLJL (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLERESULT_GET_GAMEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleBattleResult) == 0x48, "MarbleBattleResult size mismatch");
static_assert(offsetof(MarbleBattleResult, TitleParams) == 0x10, "MarbleBattleResult.TitleParams offset mismatch");
static_assert(offsetof(MarbleBattleResult, Balls) == 0x18, "MarbleBattleResult.Balls offset mismatch");
static_assert(offsetof(MarbleBattleResult, Titles) == 0x20, "MarbleBattleResult.Titles offset mismatch");
static_assert(offsetof(MarbleBattleResult, m_CurRankInfo_k_u_BackingField) == 0x28, "MarbleBattleResult.m_CurRankInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleBattleResult, SubSealIDs) == 0x30, "MarbleBattleResult.SubSealIDs offset mismatch");
static_assert(offsetof(MarbleBattleResult, m_LastRankInfo_k_u_BackingField) == 0x38, "MarbleBattleResult.m_LastRankInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleBattleResult, m_IsWin_k_u_BackingField) == 0x40, "MarbleBattleResult.m_IsWin_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
