#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DiceyDungeonResultMode.h"

#define FPGGGNFAJBF_IKJJACPOPOL_CAGHDFCGOPN_CTOR_OFFSET UNITYSDK_OFFSET(0x3076270)
#define FPGGGNFAJBF_IKJJACPOPOL_CAGHDFCGOPN_GET_MODE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define FPGGGNFAJBF_IKJJACPOPOL_CAGHDFCGOPN_GET_STORYFINISHEDNODECOUNT_OFFSET UNITYSDK_OFFSET(0xEE50)
#define FPGGGNFAJBF_IKJJACPOPOL_CAGHDFCGOPN_GET_STORYISNEWRECORD_OFFSET UNITYSDK_OFFSET(0x2A380)
#define FPGGGNFAJBF_IKJJACPOPOL_CAGHDFCGOPN_GET_CHALLENGEREMAININGHPRATIO_OFFSET UNITYSDK_OFFSET(0x1C80)
#define FPGGGNFAJBF_IKJJACPOPOL_CAGHDFCGOPN_GET_CHALLENGESTARCOUNT_OFFSET UNITYSDK_OFFSET(0x3260)

namespace offsets {
struct FPGGGNFAJBF__IKJJACPOPOL__CAGHDFCGOPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86638u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Mode_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_StoryFinishedNodeCount_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField_m_StoryIsNewRecord_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField_m_ChallengeRemainingHPRatio_k_u_BackingField = 0xCu;
    static constexpr ::std::size_t kField_m_ChallengeStarCount_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3076270u;
    static constexpr ::std::uintptr_t kRva_get_Mode = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_StoryFinishedNodeCount = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_get_StoryIsNewRecord = 0x2A380u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeRemainingHPRatio = 0x1C80u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeStarCount = 0x3260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPGGGNFAJBF__IKJJACPOPOL__CAGHDFCGOPN_TypeDefinitionIndex = 86638u;
#pragma pack(push, 1)
struct FPGGGNFAJBF__IKJJACPOPOL__CAGHDFCGOPN {
    ::RPG::Client::DiceyDungeon::DiceyDungeonResultMode m_Mode_k_u_BackingField; // 0x0
    ::System::Int32 m_StoryFinishedNodeCount_k_u_BackingField; // 0x4
    ::System::Boolean m_StoryIsNewRecord_k_u_BackingField; // 0x8
    ::std::uint8_t _pad_0x9[0x3];
    ::System::Single m_ChallengeRemainingHPRatio_k_u_BackingField; // 0xC
    ::System::Int32 m_ChallengeStarCount_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonResultMode, ::System::Int32, ::System::Boolean, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3076270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::DiceyDungeon::DiceyDungeonResultMode a1, ::System::Int32 a2, ::System::Boolean a3, ::System::Single a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_IKJJACPOPOL_CAGHDFCGOPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonResultMode, ::System::Int32, ::System::Boolean, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_IKJJACPOPOL_CAGHDFCGOPN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_Mode = ::RPG::Client::DiceyDungeon::DiceyDungeonResultMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mode { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Mode"; using Fn = Fn_get_Mode; };
    ::RPG::Client::DiceyDungeon::DiceyDungeonResultMode get_Mode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_IKJJACPOPOL_CAGHDFCGOPN_GET_MODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceyDungeon::DiceyDungeonResultMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_IKJJACPOPOL_CAGHDFCGOPN_GET_MODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryFinishedNodeCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryFinishedNodeCount { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryFinishedNodeCount"; using Fn = Fn_get_StoryFinishedNodeCount; };
    ::System::Int32 get_StoryFinishedNodeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_IKJJACPOPOL_CAGHDFCGOPN_GET_STORYFINISHEDNODECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_IKJJACPOPOL_CAGHDFCGOPN_GET_STORYFINISHEDNODECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryIsNewRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryIsNewRecord { static constexpr ::std::uintptr_t rva = 0x2A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryIsNewRecord"; using Fn = Fn_get_StoryIsNewRecord; };
    ::System::Boolean get_StoryIsNewRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_IKJJACPOPOL_CAGHDFCGOPN_GET_STORYISNEWRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_IKJJACPOPOL_CAGHDFCGOPN_GET_STORYISNEWRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChallengeRemainingHPRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeRemainingHPRatio { static constexpr ::std::uintptr_t rva = 0x1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeRemainingHPRatio"; using Fn = Fn_get_ChallengeRemainingHPRatio; };
    ::System::Single get_ChallengeRemainingHPRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_IKJJACPOPOL_CAGHDFCGOPN_GET_CHALLENGEREMAININGHPRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_IKJJACPOPOL_CAGHDFCGOPN_GET_CHALLENGEREMAININGHPRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChallengeStarCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeStarCount { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeStarCount"; using Fn = Fn_get_ChallengeStarCount; };
    ::System::Int32 get_ChallengeStarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPGGGNFAJBF_IKJJACPOPOL_CAGHDFCGOPN_GET_CHALLENGESTARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPGGGNFAJBF_IKJJACPOPOL_CAGHDFCGOPN_GET_CHALLENGESTARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPGGGNFAJBF__IKJJACPOPOL__CAGHDFCGOPN) == 0x14, "FPGGGNFAJBF__IKJJACPOPOL__CAGHDFCGOPN size mismatch");
static_assert(offsetof(FPGGGNFAJBF__IKJJACPOPOL__CAGHDFCGOPN, m_Mode_k_u_BackingField) == 0x0, "FPGGGNFAJBF__IKJJACPOPOL__CAGHDFCGOPN.m_Mode_k_u_BackingField offset mismatch");
static_assert(offsetof(FPGGGNFAJBF__IKJJACPOPOL__CAGHDFCGOPN, m_StoryFinishedNodeCount_k_u_BackingField) == 0x4, "FPGGGNFAJBF__IKJJACPOPOL__CAGHDFCGOPN.m_StoryFinishedNodeCount_k_u_BackingField offset mismatch");
static_assert(offsetof(FPGGGNFAJBF__IKJJACPOPOL__CAGHDFCGOPN, m_StoryIsNewRecord_k_u_BackingField) == 0x8, "FPGGGNFAJBF__IKJJACPOPOL__CAGHDFCGOPN.m_StoryIsNewRecord_k_u_BackingField offset mismatch");
static_assert(offsetof(FPGGGNFAJBF__IKJJACPOPOL__CAGHDFCGOPN, m_ChallengeRemainingHPRatio_k_u_BackingField) == 0xC, "FPGGGNFAJBF__IKJJACPOPOL__CAGHDFCGOPN.m_ChallengeRemainingHPRatio_k_u_BackingField offset mismatch");
static_assert(offsetof(FPGGGNFAJBF__IKJJACPOPOL__CAGHDFCGOPN, m_ChallengeStarCount_k_u_BackingField) == 0x10, "FPGGGNFAJBF__IKJJACPOPOL__CAGHDFCGOPN.m_ChallengeStarCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
