#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUETOURNCLASSICGAMESETTLERESULTCOMPOSITION_CTOR_OFFSET UNITYSDK_OFFSET(0xF4044D0)
#define RPG_CLIENT_ROGUETOURNCLASSICGAMESETTLERESULTCOMPOSITION_GET_ROGUESCORE_OFFSET UNITYSDK_OFFSET(0xF404390)
#define RPG_CLIENT_ROGUETOURNCLASSICGAMESETTLERESULTCOMPOSITION_SET_ROGUESCORE_OFFSET UNITYSDK_OFFSET(0xF4043A0)
#define RPG_CLIENT_ROGUETOURNCLASSICGAMESETTLERESULTCOMPOSITION_GET_TOURNEXP_OFFSET UNITYSDK_OFFSET(0xF4043B0)
#define RPG_CLIENT_ROGUETOURNCLASSICGAMESETTLERESULTCOMPOSITION_SET_TOURNEXP_OFFSET UNITYSDK_OFFSET(0xF4043C0)
#define RPG_CLIENT_ROGUETOURNCLASSICGAMESETTLERESULTCOMPOSITION_GET_TALENTCOIN_OFFSET UNITYSDK_OFFSET(0xF4043D0)
#define RPG_CLIENT_ROGUETOURNCLASSICGAMESETTLERESULTCOMPOSITION_SET_TALENTCOIN_OFFSET UNITYSDK_OFFSET(0xF4043E0)
#define RPG_CLIENT_ROGUETOURNCLASSICGAMESETTLERESULTCOMPOSITION_ISALLSCORESEMPTY_OFFSET UNITYSDK_OFFSET(0xF4043F0)
#define RPG_CLIENT_ROGUETOURNCLASSICGAMESETTLERESULTCOMPOSITION_ISALLTALENTCOINSEMPTY_OFFSET UNITYSDK_OFFSET(0xF404480)

namespace RPG::Client {
namespace offsets {
struct RogueTournClassicGameSettleResultComposition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70987u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RogueScore_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TalentCoin_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TournExp_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4044D0u;
    static constexpr ::std::uintptr_t kRva_get_RogueScore = 0xF404390u;
    static constexpr int kSlot_get_RogueScore = 4;
    static constexpr ::std::uintptr_t kRva_set_RogueScore = 0xF4043A0u;
    static constexpr ::std::uintptr_t kRva_get_TournExp = 0xF4043B0u;
    static constexpr int kSlot_get_TournExp = 5;
    static constexpr ::std::uintptr_t kRva_set_TournExp = 0xF4043C0u;
    static constexpr ::std::uintptr_t kRva_get_TalentCoin = 0xF4043D0u;
    static constexpr int kSlot_get_TalentCoin = 6;
    static constexpr ::std::uintptr_t kRva_set_TalentCoin = 0xF4043E0u;
    static constexpr ::std::uintptr_t kRva_IsAllScoresEmpty = 0xF4043F0u;
    static constexpr int kSlot_IsAllScoresEmpty = 7;
    static constexpr ::std::uintptr_t kRva_IsAllTalentCoinsEmpty = 0xF404480u;
    static constexpr int kSlot_IsAllTalentCoinsEmpty = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournClassicGameSettleResultComposition_TypeDefinitionIndex = 70987u;
#pragma pack(push, 1)
class RogueTournClassicGameSettleResultComposition : public ::Il2CppObject {
public:
    ::RPG::Client::IRogueTournGameScoreSettleResult* m_RogueScore_k_u_BackingField; // 0x10
    ::RPG::Client::IRogueTournGameScoreSettleResult* m_TalentCoin_k_u_BackingField; // 0x18
    ::RPG::Client::IRogueTournGameScoreSettleResult* m_TournExp_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4044D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICGAMESETTLERESULTCOMPOSITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICGAMESETTLERESULTCOMPOSITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RogueScore = ::RPG::Client::IRogueTournGameScoreSettleResult* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueScore { static constexpr ::std::uintptr_t rva = 0xF404390u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_RogueScore"; using Fn = Fn_get_RogueScore; };
    ::RPG::Client::IRogueTournGameScoreSettleResult* get_RogueScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICGAMESETTLERESULTCOMPOSITION_GET_ROGUESCORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournGameScoreSettleResult* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICGAMESETTLERESULTCOMPOSITION_GET_ROGUESCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueTournGameScoreSettleResult* CallVirtual_get_RogueScore() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueTournGameScoreSettleResult*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_RogueScore = ::System::Void (*)(void*, ::RPG::Client::IRogueTournGameScoreSettleResult*, const ::MethodInfo*);
    struct Hook_set_RogueScore { static constexpr ::std::uintptr_t rva = 0xF4043A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RogueScore"; using Fn = Fn_set_RogueScore; };
    ::System::Void set_RogueScore(::RPG::Client::IRogueTournGameScoreSettleResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICGAMESETTLERESULTCOMPOSITION_SET_ROGUESCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IRogueTournGameScoreSettleResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICGAMESETTLERESULTCOMPOSITION_SET_ROGUESCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TournExp = ::RPG::Client::IRogueTournGameScoreSettleResult* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TournExp { static constexpr ::std::uintptr_t rva = 0xF4043B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_TournExp"; using Fn = Fn_get_TournExp; };
    ::RPG::Client::IRogueTournGameScoreSettleResult* get_TournExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICGAMESETTLERESULTCOMPOSITION_GET_TOURNEXP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournGameScoreSettleResult* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICGAMESETTLERESULTCOMPOSITION_GET_TOURNEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueTournGameScoreSettleResult* CallVirtual_get_TournExp() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueTournGameScoreSettleResult*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_TournExp = ::System::Void (*)(void*, ::RPG::Client::IRogueTournGameScoreSettleResult*, const ::MethodInfo*);
    struct Hook_set_TournExp { static constexpr ::std::uintptr_t rva = 0xF4043C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TournExp"; using Fn = Fn_set_TournExp; };
    ::System::Void set_TournExp(::RPG::Client::IRogueTournGameScoreSettleResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICGAMESETTLERESULTCOMPOSITION_SET_TOURNEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IRogueTournGameScoreSettleResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICGAMESETTLERESULTCOMPOSITION_SET_TOURNEXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TalentCoin = ::RPG::Client::IRogueTournGameScoreSettleResult* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalentCoin { static constexpr ::std::uintptr_t rva = 0xF4043D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_TalentCoin"; using Fn = Fn_get_TalentCoin; };
    ::RPG::Client::IRogueTournGameScoreSettleResult* get_TalentCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICGAMESETTLERESULTCOMPOSITION_GET_TALENTCOIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournGameScoreSettleResult* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICGAMESETTLERESULTCOMPOSITION_GET_TALENTCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::IRogueTournGameScoreSettleResult* CallVirtual_get_TalentCoin() {
        return ::unitysdk::invoke_virtual<::RPG::Client::IRogueTournGameScoreSettleResult*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_TalentCoin = ::System::Void (*)(void*, ::RPG::Client::IRogueTournGameScoreSettleResult*, const ::MethodInfo*);
    struct Hook_set_TalentCoin { static constexpr ::std::uintptr_t rva = 0xF4043E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TalentCoin"; using Fn = Fn_set_TalentCoin; };
    ::System::Void set_TalentCoin(::RPG::Client::IRogueTournGameScoreSettleResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICGAMESETTLERESULTCOMPOSITION_SET_TALENTCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IRogueTournGameScoreSettleResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICGAMESETTLERESULTCOMPOSITION_SET_TALENTCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAllScoresEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllScoresEmpty { static constexpr ::std::uintptr_t rva = 0xF4043F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "IsAllScoresEmpty"; using Fn = Fn_IsAllScoresEmpty; };
    ::System::Boolean IsAllScoresEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICGAMESETTLERESULTCOMPOSITION_ISALLSCORESEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICGAMESETTLERESULTCOMPOSITION_ISALLSCORESEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsAllScoresEmpty() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_IsAllTalentCoinsEmpty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllTalentCoinsEmpty { static constexpr ::std::uintptr_t rva = 0xF404480u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IsAllTalentCoinsEmpty"; using Fn = Fn_IsAllTalentCoinsEmpty; };
    ::System::Boolean IsAllTalentCoinsEmpty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNCLASSICGAMESETTLERESULTCOMPOSITION_ISALLTALENTCOINSEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNCLASSICGAMESETTLERESULTCOMPOSITION_ISALLTALENTCOINSEMPTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsAllTalentCoinsEmpty() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournClassicGameSettleResultComposition) == 0x28, "RogueTournClassicGameSettleResultComposition size mismatch");
static_assert(offsetof(RogueTournClassicGameSettleResultComposition, m_RogueScore_k_u_BackingField) == 0x10, "RogueTournClassicGameSettleResultComposition.m_RogueScore_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournClassicGameSettleResultComposition, m_TalentCoin_k_u_BackingField) == 0x18, "RogueTournClassicGameSettleResultComposition.m_TalentCoin_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueTournClassicGameSettleResultComposition, m_TournExp_k_u_BackingField) == 0x20, "RogueTournClassicGameSettleResultComposition.m_TournExp_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
