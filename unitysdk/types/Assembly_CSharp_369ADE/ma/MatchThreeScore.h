#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATCHTHREESCORE_CTOR_OFFSET UNITYSDK_OFFSET(0xE9C2650)
#define RPG_CLIENT_MATCHTHREESCORE_CREATE_OFFSET UNITYSDK_OFFSET(0xE9AFDA0)
#define RPG_CLIENT_MATCHTHREESCORE_SETSCORE_OFFSET UNITYSDK_OFFSET(0xE9AFE50)
#define RPG_CLIENT_MATCHTHREESCORE_GET_SCOREID_OFFSET UNITYSDK_OFFSET(0xE9C2660)
#define RPG_CLIENT_MATCHTHREESCORE_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xE9C26B0)
#define RPG_CLIENT_MATCHTHREESCORE_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xE9C2830)
#define RPG_CLIENT_MATCHTHREESCORE_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xE9C2880)
#define RPG_CLIENT_MATCHTHREESCORE_GET_SCORE_OFFSET UNITYSDK_OFFSET(0xE9C28D0)
#define RPG_CLIENT_MATCHTHREESCORE_SET_SCORE_OFFSET UNITYSDK_OFFSET(0xE9C28E0)

namespace RPG::Client {
namespace offsets {
struct MatchThreeScore_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69087u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_Score_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9C2650u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE9AFDA0u;
    static constexpr ::std::uintptr_t kRva_SetScore = 0xE9AFE50u;
    static constexpr ::std::uintptr_t kRva_get_ScoreID = 0xE9C2660u;
    static constexpr int kSlot_get_ScoreID = 4;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xE9C26B0u;
    static constexpr int kSlot_get_Title = 5;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xE9C2830u;
    static constexpr int kSlot_get_Type = 6;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xE9C2880u;
    static constexpr int kSlot_get_Rarity = 7;
    static constexpr ::std::uintptr_t kRva_get_Score = 0xE9C28D0u;
    static constexpr int kSlot_get_Score = 8;
    static constexpr ::std::uintptr_t kRva_set_Score = 0xE9C28E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeScore_TypeDefinitionIndex = 69087u;
#pragma pack(push, 1)
class MatchThreeScore : public ::Il2CppObject {
public:
    ::RPG::GameCore::MatchThreePVPScoreRow* m_Row; // 0x10
    ::System::Int32 m_Score_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9C2650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREESCORE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREESCORE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MatchThreeScore* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE9AFDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MatchThreeScore* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREESCORE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MatchThreeScore* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREESCORE_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetScore = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetScore { static constexpr ::std::uintptr_t rva = 0xE9AFE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetScore"; using Fn = Fn_SetScore; };
    ::System::Void SetScore(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREESCORE_SETSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREESCORE_SETSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScoreID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScoreID { static constexpr ::std::uintptr_t rva = 0xE9C2660u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ScoreID"; using Fn = Fn_get_ScoreID; };
    ::System::UInt32 get_ScoreID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREESCORE_GET_SCOREID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREESCORE_GET_SCOREID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ScoreID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Title = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xE9C26B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::System::String* get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREESCORE_GET_TITLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREESCORE_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Title() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Type = ::RPG::GameCore::MatchThreeScoreType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xE9C2830u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::MatchThreeScoreType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREESCORE_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MatchThreeScoreType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREESCORE_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::MatchThreeScoreType CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::MatchThreeScoreType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Rarity = ::RPG::GameCore::MatchThreeRarityType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xE9C2880u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::RPG::GameCore::MatchThreeRarityType get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREESCORE_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MatchThreeRarityType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREESCORE_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::MatchThreeRarityType CallVirtual_get_Rarity() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::MatchThreeRarityType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Score = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Score { static constexpr ::std::uintptr_t rva = 0xE9C28D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Score"; using Fn = Fn_get_Score; };
    ::System::Int32 get_Score(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREESCORE_GET_SCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREESCORE_GET_SCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Score() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_Score = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Score { static constexpr ::std::uintptr_t rva = 0xE9C28E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Score"; using Fn = Fn_set_Score; };
    ::System::Void set_Score(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREESCORE_SET_SCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREESCORE_SET_SCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeScore) == 0x20, "MatchThreeScore size mismatch");
static_assert(offsetof(MatchThreeScore, m_Row) == 0x10, "MatchThreeScore.m_Row offset mismatch");
static_assert(offsetof(MatchThreeScore, m_Score_k_u_BackingField) == 0x18, "MatchThreeScore.m_Score_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
