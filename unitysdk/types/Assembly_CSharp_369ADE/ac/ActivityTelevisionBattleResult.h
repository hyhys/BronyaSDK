#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xD803300)
#define RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_CREATE_OFFSET UNITYSDK_OFFSET(0xD803250)
#define RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_CLONE_OFFSET UNITYSDK_OFFSET(0xD803310)
#define RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD803380)
#define RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_GET_MAXSCORE_OFFSET UNITYSDK_OFFSET(0xD8033C0)
#define RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_SET_MAXSCORE_OFFSET UNITYSDK_OFFSET(0xD8033D0)
#define RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_GET_TOTALSCORE_OFFSET UNITYSDK_OFFSET(0xD8033E0)
#define RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_SET_TOTALSCORE_OFFSET UNITYSDK_OFFSET(0xD8033F0)
#define RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_GET_EXTRASCORE_OFFSET UNITYSDK_OFFSET(0xD803400)
#define RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_SET_EXTRASCORE_OFFSET UNITYSDK_OFFSET(0xD803410)
#define RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_GET_BASESCORE_OFFSET UNITYSDK_OFFSET(0xD803420)
#define RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_GET_LEFTROUNDCNT_OFFSET UNITYSDK_OFFSET(0xD803470)
#define RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_SET_LEFTROUNDCNT_OFFSET UNITYSDK_OFFSET(0xD803480)
#define RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_GET_BUFFLAYER_OFFSET UNITYSDK_OFFSET(0xD803490)
#define RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_SET_BUFFLAYER_OFFSET UNITYSDK_OFFSET(0xD8034A0)
#define RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_GET_ISNEWSCORERECORD_OFFSET UNITYSDK_OFFSET(0xD8034B0)
#define RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_SET_ISNEWSCORERECORD_OFFSET UNITYSDK_OFFSET(0xD8034C0)

namespace RPG::Client {
namespace offsets {
struct ActivityTelevisionBattleResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64585u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BuffLayer_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ExtraScore_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_LeftRoundCnt_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsNewScoreRecord_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_TotalScore_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MaxScore_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD803300u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD803250u;
    static constexpr ::std::uintptr_t kRva_Clone = 0xD803310u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD803380u;
    static constexpr ::std::uintptr_t kRva_get_MaxScore = 0xD8033C0u;
    static constexpr ::std::uintptr_t kRva_set_MaxScore = 0xD8033D0u;
    static constexpr ::std::uintptr_t kRva_get_TotalScore = 0xD8033E0u;
    static constexpr ::std::uintptr_t kRva_set_TotalScore = 0xD8033F0u;
    static constexpr ::std::uintptr_t kRva_get_ExtraScore = 0xD803400u;
    static constexpr ::std::uintptr_t kRva_set_ExtraScore = 0xD803410u;
    static constexpr ::std::uintptr_t kRva_get_BaseScore = 0xD803420u;
    static constexpr ::std::uintptr_t kRva_get_LeftRoundCnt = 0xD803470u;
    static constexpr ::std::uintptr_t kRva_set_LeftRoundCnt = 0xD803480u;
    static constexpr ::std::uintptr_t kRva_get_BuffLayer = 0xD803490u;
    static constexpr ::std::uintptr_t kRva_set_BuffLayer = 0xD8034A0u;
    static constexpr ::std::uintptr_t kRva_get_IsNewScoreRecord = 0xD8034B0u;
    static constexpr ::std::uintptr_t kRva_set_IsNewScoreRecord = 0xD8034C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityTelevisionBattleResult_TypeDefinitionIndex = 64585u;
#pragma pack(push, 1)
class ActivityTelevisionBattleResult : public ::Il2CppObject {
public:
    ::System::UInt32 m_BuffLayer_k_u_BackingField; // 0x10
    ::System::UInt32 m_ExtraScore_k_u_BackingField; // 0x14
    ::System::UInt32 m_LeftRoundCnt_k_u_BackingField; // 0x18
    ::System::Boolean m_IsNewScoreRecord_k_u_BackingField; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 m_TotalScore_k_u_BackingField; // 0x20
    ::System::UInt32 m_MaxScore_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD803300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityTelevisionBattleResult* (*)(::GHFHMCLBJKI*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD803250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityTelevisionBattleResult* Create(::GHFHMCLBJKI* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityTelevisionBattleResult* (*)(::GHFHMCLBJKI*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Clone = ::System::Void (*)(void*, ::RPG::Client::RogueEndlessBattleResult*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xD803310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::System::Void Clone(::RPG::Client::RogueEndlessBattleResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_CLONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueEndlessBattleResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_CLONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD803380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxScore { static constexpr ::std::uintptr_t rva = 0xD8033C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxScore"; using Fn = Fn_get_MaxScore; };
    ::System::UInt32 get_MaxScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_GET_MAXSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_GET_MAXSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxScore { static constexpr ::std::uintptr_t rva = 0xD8033D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxScore"; using Fn = Fn_set_MaxScore; };
    ::System::Void set_MaxScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_SET_MAXSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_SET_MAXSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalScore { static constexpr ::std::uintptr_t rva = 0xD8033E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalScore"; using Fn = Fn_get_TotalScore; };
    ::System::UInt32 get_TotalScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_GET_TOTALSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_GET_TOTALSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalScore { static constexpr ::std::uintptr_t rva = 0xD8033F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalScore"; using Fn = Fn_set_TotalScore; };
    ::System::Void set_TotalScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_SET_TOTALSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_SET_TOTALSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtraScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraScore { static constexpr ::std::uintptr_t rva = 0xD803400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraScore"; using Fn = Fn_get_ExtraScore; };
    ::System::UInt32 get_ExtraScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_GET_EXTRASCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_GET_EXTRASCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExtraScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ExtraScore { static constexpr ::std::uintptr_t rva = 0xD803410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExtraScore"; using Fn = Fn_set_ExtraScore; };
    ::System::Void set_ExtraScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_SET_EXTRASCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_SET_EXTRASCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BaseScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseScore { static constexpr ::std::uintptr_t rva = 0xD803420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseScore"; using Fn = Fn_get_BaseScore; };
    ::System::UInt32 get_BaseScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_GET_BASESCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_GET_BASESCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LeftRoundCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftRoundCnt { static constexpr ::std::uintptr_t rva = 0xD803470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftRoundCnt"; using Fn = Fn_get_LeftRoundCnt; };
    ::System::UInt32 get_LeftRoundCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_GET_LEFTROUNDCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_GET_LEFTROUNDCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LeftRoundCnt = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LeftRoundCnt { static constexpr ::std::uintptr_t rva = 0xD803480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LeftRoundCnt"; using Fn = Fn_set_LeftRoundCnt; };
    ::System::Void set_LeftRoundCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_SET_LEFTROUNDCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_SET_LEFTROUNDCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffLayer = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffLayer { static constexpr ::std::uintptr_t rva = 0xD803490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffLayer"; using Fn = Fn_get_BuffLayer; };
    ::System::UInt32 get_BuffLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_GET_BUFFLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_GET_BUFFLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffLayer = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BuffLayer { static constexpr ::std::uintptr_t rva = 0xD8034A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffLayer"; using Fn = Fn_set_BuffLayer; };
    ::System::Void set_BuffLayer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_SET_BUFFLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_SET_BUFFLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNewScoreRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNewScoreRecord { static constexpr ::std::uintptr_t rva = 0xD8034B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNewScoreRecord"; using Fn = Fn_get_IsNewScoreRecord; };
    ::System::Boolean get_IsNewScoreRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_GET_ISNEWSCORERECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_GET_ISNEWSCORERECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNewScoreRecord = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNewScoreRecord { static constexpr ::std::uintptr_t rva = 0xD8034C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNewScoreRecord"; using Fn = Fn_set_IsNewScoreRecord; };
    ::System::Void set_IsNewScoreRecord(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_SET_ISNEWSCORERECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYTELEVISIONBATTLERESULT_SET_ISNEWSCORERECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityTelevisionBattleResult) == 0x28, "ActivityTelevisionBattleResult size mismatch");
static_assert(offsetof(ActivityTelevisionBattleResult, m_BuffLayer_k_u_BackingField) == 0x10, "ActivityTelevisionBattleResult.m_BuffLayer_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityTelevisionBattleResult, m_ExtraScore_k_u_BackingField) == 0x14, "ActivityTelevisionBattleResult.m_ExtraScore_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityTelevisionBattleResult, m_LeftRoundCnt_k_u_BackingField) == 0x18, "ActivityTelevisionBattleResult.m_LeftRoundCnt_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityTelevisionBattleResult, m_IsNewScoreRecord_k_u_BackingField) == 0x1C, "ActivityTelevisionBattleResult.m_IsNewScoreRecord_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityTelevisionBattleResult, m_TotalScore_k_u_BackingField) == 0x20, "ActivityTelevisionBattleResult.m_TotalScore_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityTelevisionBattleResult, m_MaxScore_k_u_BackingField) == 0x24, "ActivityTelevisionBattleResult.m_MaxScore_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
