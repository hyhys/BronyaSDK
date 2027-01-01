#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PJFJMEEIOCO_CTOR_OFFSET UNITYSDK_OFFSET(0xD3C9930)
#define PJFJMEEIOCO_GET_MATCHID_OFFSET UNITYSDK_OFFSET(0xD3CA580)
#define PJFJMEEIOCO_GET_PLAYERRANK_OFFSET UNITYSDK_OFFSET(0xD3CA590)
#define PJFJMEEIOCO_GET_FINISHTIMESECONDS_OFFSET UNITYSDK_OFFSET(0xD3CA5A0)
#define PJFJMEEIOCO_GET_ISPLAYERNEWRECORD_OFFSET UNITYSDK_OFFSET(0xD3CA5B0)
#define PJFJMEEIOCO_SET_ISPLAYERNEWRECORD_OFFSET UNITYSDK_OFFSET(0xD3CA5C0)
#define PJFJMEEIOCO_GET_RANKFINISHTIMESECONDS_OFFSET UNITYSDK_OFFSET(0xD3CA5D0)
#define PJFJMEEIOCO_GET_RACERANKING_OFFSET UNITYSDK_OFFSET(0xD3CA5E0)
#define PJFJMEEIOCO_KEKCHEBMIGI_OFFSET UNITYSDK_OFFSET(0xD3C9D40)
#define PJFJMEEIOCO_KEKCHEBMIGI_OFFSET_2 UNITYSDK_OFFSET(0xD3C9F80)
#define PJFJMEEIOCO_CMLAFGNEMKN_OFFSET UNITYSDK_OFFSET(0xD3CA5F0)

namespace offsets {
struct PJFJMEEIOCO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87396u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RaceRanking_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RankFinishTimeSeconds_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_FinishTimeSeconds_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MatchId_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_PlayerRank_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsPlayerNewRecord_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3C9930u;
    static constexpr ::std::uintptr_t kRva_get_MatchId = 0xD3CA580u;
    static constexpr ::std::uintptr_t kRva_get_PlayerRank = 0xD3CA590u;
    static constexpr ::std::uintptr_t kRva_get_FinishTimeSeconds = 0xD3CA5A0u;
    static constexpr ::std::uintptr_t kRva_get_IsPlayerNewRecord = 0xD3CA5B0u;
    static constexpr ::std::uintptr_t kRva_set_IsPlayerNewRecord = 0xD3CA5C0u;
    static constexpr ::std::uintptr_t kRva_get_RankFinishTimeSeconds = 0xD3CA5D0u;
    static constexpr ::std::uintptr_t kRva_get_RaceRanking = 0xD3CA5E0u;
    static constexpr ::std::uintptr_t kRva_KEKCHEBMIGI = 0xD3C9D40u;
    static constexpr ::std::uintptr_t kRva_KEKCHEBMIGI_2 = 0xD3C9F80u;
    static constexpr ::std::uintptr_t kRva_CMLAFGNEMKN = 0xD3CA5F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJFJMEEIOCO_TypeDefinitionIndex = 87396u;
#pragma pack(push, 1)
class PJFJMEEIOCO : public ::Il2CppObject {
public:
    ::Il2CppList<::GNEEDEDGCOI>* m_RaceRanking_k_u_BackingField; // 0x10
    ::Il2CppObject* m_RankFinishTimeSeconds_k_u_BackingField; // 0x18
    ::System::Single m_FinishTimeSeconds_k_u_BackingField; // 0x20
    ::System::UInt32 m_MatchId_k_u_BackingField; // 0x24
    ::System::Int32 m_PlayerRank_k_u_BackingField; // 0x28
    ::System::Boolean m_IsPlayerNewRecord_k_u_BackingField; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::Single, ::Il2CppList<::GNEEDEDGCOI>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3C9930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Int32 a2, ::System::Single a3, ::Il2CppList<::GNEEDEDGCOI>* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJFJMEEIOCO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::System::Single, ::Il2CppList<::GNEEDEDGCOI>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJFJMEEIOCO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_MatchId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MatchId { static constexpr ::std::uintptr_t rva = 0xD3CA580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MatchId"; using Fn = Fn_get_MatchId; };
    ::System::UInt32 get_MatchId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJFJMEEIOCO_GET_MATCHID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJFJMEEIOCO_GET_MATCHID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerRank = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerRank { static constexpr ::std::uintptr_t rva = 0xD3CA590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerRank"; using Fn = Fn_get_PlayerRank; };
    ::System::Int32 get_PlayerRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJFJMEEIOCO_GET_PLAYERRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJFJMEEIOCO_GET_PLAYERRANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinishTimeSeconds = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishTimeSeconds { static constexpr ::std::uintptr_t rva = 0xD3CA5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishTimeSeconds"; using Fn = Fn_get_FinishTimeSeconds; };
    ::System::Single get_FinishTimeSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJFJMEEIOCO_GET_FINISHTIMESECONDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJFJMEEIOCO_GET_FINISHTIMESECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPlayerNewRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlayerNewRecord { static constexpr ::std::uintptr_t rva = 0xD3CA5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlayerNewRecord"; using Fn = Fn_get_IsPlayerNewRecord; };
    ::System::Boolean get_IsPlayerNewRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJFJMEEIOCO_GET_ISPLAYERNEWRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJFJMEEIOCO_GET_ISPLAYERNEWRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPlayerNewRecord = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPlayerNewRecord { static constexpr ::std::uintptr_t rva = 0xD3CA5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPlayerNewRecord"; using Fn = Fn_set_IsPlayerNewRecord; };
    ::System::Void set_IsPlayerNewRecord(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJFJMEEIOCO_SET_ISPLAYERNEWRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJFJMEEIOCO_SET_ISPLAYERNEWRECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RankFinishTimeSeconds = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankFinishTimeSeconds { static constexpr ::std::uintptr_t rva = 0xD3CA5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankFinishTimeSeconds"; using Fn = Fn_get_RankFinishTimeSeconds; };
    ::Il2CppObject* get_RankFinishTimeSeconds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJFJMEEIOCO_GET_RANKFINISHTIMESECONDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJFJMEEIOCO_GET_RANKFINISHTIMESECONDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RaceRanking = ::Il2CppList<::GNEEDEDGCOI>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RaceRanking { static constexpr ::std::uintptr_t rva = 0xD3CA5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RaceRanking"; using Fn = Fn_get_RaceRanking; };
    ::Il2CppList<::GNEEDEDGCOI>* get_RaceRanking(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJFJMEEIOCO_GET_RACERANKING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::GNEEDEDGCOI>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJFJMEEIOCO_GET_RACERANKING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KEKCHEBMIGI = ::Il2CppList<::System::Single>* (*)(::System::UInt32, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_KEKCHEBMIGI { static constexpr ::std::uintptr_t rva = 0xD3C9D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEKCHEBMIGI"; using Fn = Fn_KEKCHEBMIGI; };
    static ::Il2CppList<::System::Single>* KEKCHEBMIGI(::System::UInt32 a1, ::System::Single a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJFJMEEIOCO_KEKCHEBMIGI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Single>* (*)(::System::UInt32, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJFJMEEIOCO_KEKCHEBMIGI_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KEKCHEBMIGI_2 = ::Il2CppList<::System::Single>* (*)(::System::UInt32, ::System::Single, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KEKCHEBMIGI_2 { static constexpr ::std::uintptr_t rva = 0xD3C9F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEKCHEBMIGI"; using Fn = Fn_KEKCHEBMIGI_2; };
    static ::Il2CppList<::System::Single>* KEKCHEBMIGI_2(::System::UInt32 a1, ::System::Single a2, ::System::Int32 a3, ::System::Int32 a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJFJMEEIOCO_KEKCHEBMIGI_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Single>* (*)(::System::UInt32, ::System::Single, ::System::Int32, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJFJMEEIOCO_KEKCHEBMIGI_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CMLAFGNEMKN = ::System::Single (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CMLAFGNEMKN { static constexpr ::std::uintptr_t rva = 0xD3CA5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMLAFGNEMKN"; using Fn = Fn_CMLAFGNEMKN; };
    static ::System::Single CMLAFGNEMKN(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJFJMEEIOCO_CMLAFGNEMKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJFJMEEIOCO_CMLAFGNEMKN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJFJMEEIOCO) == 0x30, "PJFJMEEIOCO size mismatch");
static_assert(offsetof(PJFJMEEIOCO, m_RaceRanking_k_u_BackingField) == 0x10, "PJFJMEEIOCO.m_RaceRanking_k_u_BackingField offset mismatch");
static_assert(offsetof(PJFJMEEIOCO, m_RankFinishTimeSeconds_k_u_BackingField) == 0x18, "PJFJMEEIOCO.m_RankFinishTimeSeconds_k_u_BackingField offset mismatch");
static_assert(offsetof(PJFJMEEIOCO, m_FinishTimeSeconds_k_u_BackingField) == 0x20, "PJFJMEEIOCO.m_FinishTimeSeconds_k_u_BackingField offset mismatch");
static_assert(offsetof(PJFJMEEIOCO, m_MatchId_k_u_BackingField) == 0x24, "PJFJMEEIOCO.m_MatchId_k_u_BackingField offset mismatch");
static_assert(offsetof(PJFJMEEIOCO, m_PlayerRank_k_u_BackingField) == 0x28, "PJFJMEEIOCO.m_PlayerRank_k_u_BackingField offset mismatch");
static_assert(offsetof(PJFJMEEIOCO, m_IsPlayerNewRecord_k_u_BackingField) == 0x2C, "PJFJMEEIOCO.m_IsPlayerNewRecord_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
