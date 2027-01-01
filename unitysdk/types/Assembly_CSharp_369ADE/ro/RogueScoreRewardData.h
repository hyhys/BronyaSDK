#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUESCOREREWARDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF3D6840)
#define RPG_CLIENT_ROGUESCOREREWARDDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF3D6850)
#define RPG_CLIENT_ROGUESCOREREWARDDATA_REFRESH_OFFSET UNITYSDK_OFFSET(0xF3D6900)
#define RPG_CLIENT_ROGUESCOREREWARDDATA_REFRESHHASREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xF3D6A00)
#define RPG_CLIENT_ROGUESCOREREWARDDATA_GETCURSCOREREWARDROWS_OFFSET UNITYSDK_OFFSET(0xF3D6AF0)
#define RPG_CLIENT_ROGUESCOREREWARDDATA_ISREWARDROWTAKEN_OFFSET UNITYSDK_OFFSET(0xF3D7030)
#define RPG_CLIENT_ROGUESCOREREWARDDATA_ISREWARDROWCANTAKE_OFFSET UNITYSDK_OFFSET(0xF3D6F00)
#define RPG_CLIENT_ROGUESCOREREWARDDATA_HASREWARDCANTAKE_OFFSET UNITYSDK_OFFSET(0xF3D70F0)
#define RPG_CLIENT_ROGUESCOREREWARDDATA_GETMAXSCORE_OFFSET UNITYSDK_OFFSET(0xF3D7180)
#define RPG_CLIENT_ROGUESCOREREWARDDATA_GETSTRIPERTIPTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF3D7230)
#define RPG_CLIENT_ROGUESCOREREWARDDATA_NEEDSHOWSTRIPERTIP_OFFSET UNITYSDK_OFFSET(0xF3D7280)
#define RPG_CLIENT_ROGUESCOREREWARDDATA_ISNEARLYFINISH_OFFSET UNITYSDK_OFFSET(0xF3D7300)
#define RPG_CLIENT_ROGUESCOREREWARDDATA_GET_ISNEARLYFINISH_OFFSET UNITYSDK_OFFSET(0xF3D7550)
#define RPG_CLIENT_ROGUESCOREREWARDDATA_GET_POOLID_OFFSET UNITYSDK_OFFSET(0xF3D75A0)
#define RPG_CLIENT_ROGUESCOREREWARDDATA_SET_POOLID_OFFSET UNITYSDK_OFFSET(0xF3D75B0)
#define RPG_CLIENT_ROGUESCOREREWARDDATA_GET_SCORE_OFFSET UNITYSDK_OFFSET(0xF3D75C0)
#define RPG_CLIENT_ROGUESCOREREWARDDATA_SET_SCORE_OFFSET UNITYSDK_OFFSET(0xF3D75D0)
#define RPG_CLIENT_ROGUESCOREREWARDDATA_GET_PRESCORE_OFFSET UNITYSDK_OFFSET(0xF3D75E0)
#define RPG_CLIENT_ROGUESCOREREWARDDATA_SET_PRESCORE_OFFSET UNITYSDK_OFFSET(0xF3D75F0)
#define RPG_CLIENT_ROGUESCOREREWARDDATA_GET_POOLREFRESHED_OFFSET UNITYSDK_OFFSET(0xF3D7600)
#define RPG_CLIENT_ROGUESCOREREWARDDATA_SET_POOLREFRESHED_OFFSET UNITYSDK_OFFSET(0xF3D7610)
#define RPG_CLIENT_ROGUESCOREREWARDDATA_GET_HASTAKENINITIALSCORE_OFFSET UNITYSDK_OFFSET(0xF3D7620)
#define RPG_CLIENT_ROGUESCOREREWARDDATA_SET_HASTAKENINITIALSCORE_OFFSET UNITYSDK_OFFSET(0xF3D7630)
#define RPG_CLIENT_ROGUESCOREREWARDDATA_GET_WILLSCOREBEMERGED_OFFSET UNITYSDK_OFFSET(0xF3D7640)
#define RPG_CLIENT_ROGUESCOREREWARDDATA_GET_BEGINTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF3D7690)
#define RPG_CLIENT_ROGUESCOREREWARDDATA_SET_BEGINTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF3D76A0)
#define RPG_CLIENT_ROGUESCOREREWARDDATA_GET_ENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF3D76B0)
#define RPG_CLIENT_ROGUESCOREREWARDDATA_SET_ENDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF3D76C0)

namespace RPG::Client {
namespace offsets {
struct RogueScoreRewardData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70614u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TakenScoreRewardRowIDs = 0x10u;
    static constexpr ::std::size_t kField_m_CacheScoreRewardRows = 0x18u;
    static constexpr ::std::size_t kField_m_BeginTimeStamp_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_PreScore_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_PoolID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_HasTakenInitialScore_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_HasRewaradCanTake = 0x31u;
    static constexpr ::std::size_t kField_m_PoolRefreshed_k_u_BackingField = 0x33u;
    static constexpr ::std::size_t kField_m_Score_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_EndTimeStamp_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3D6840u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF3D6850u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xF3D6900u;
    static constexpr ::std::uintptr_t kRva_RefreshHasRewardCanTake = 0xF3D6A00u;
    static constexpr ::std::uintptr_t kRva_GetCurScoreRewardRows = 0xF3D6AF0u;
    static constexpr ::std::uintptr_t kRva_IsRewardRowTaken = 0xF3D7030u;
    static constexpr ::std::uintptr_t kRva_IsRewardRowCanTake = 0xF3D6F00u;
    static constexpr ::std::uintptr_t kRva_HasRewardCanTake = 0xF3D70F0u;
    static constexpr ::std::uintptr_t kRva_GetMaxScore = 0xF3D7180u;
    static constexpr ::std::uintptr_t kRva_GetStriperTipTimeStamp = 0xF3D7230u;
    static constexpr ::std::uintptr_t kRva_NeedShowStriperTip = 0xF3D7280u;
    static constexpr ::std::uintptr_t kRva_m_IsNearlyFinish = 0xF3D7300u;
    static constexpr ::std::uintptr_t kRva_get_IsNearlyFinish = 0xF3D7550u;
    static constexpr ::std::uintptr_t kRva_get_PoolID = 0xF3D75A0u;
    static constexpr ::std::uintptr_t kRva_set_PoolID = 0xF3D75B0u;
    static constexpr ::std::uintptr_t kRva_get_Score = 0xF3D75C0u;
    static constexpr ::std::uintptr_t kRva_set_Score = 0xF3D75D0u;
    static constexpr ::std::uintptr_t kRva_get_PreScore = 0xF3D75E0u;
    static constexpr ::std::uintptr_t kRva_set_PreScore = 0xF3D75F0u;
    static constexpr ::std::uintptr_t kRva_get_PoolRefreshed = 0xF3D7600u;
    static constexpr ::std::uintptr_t kRva_set_PoolRefreshed = 0xF3D7610u;
    static constexpr ::std::uintptr_t kRva_get_HasTakenInitialScore = 0xF3D7620u;
    static constexpr ::std::uintptr_t kRva_set_HasTakenInitialScore = 0xF3D7630u;
    static constexpr ::std::uintptr_t kRva_get_WillScoreBeMerged = 0xF3D7640u;
    static constexpr ::std::uintptr_t kRva_get_BeginTimeStamp = 0xF3D7690u;
    static constexpr ::std::uintptr_t kRva_set_BeginTimeStamp = 0xF3D76A0u;
    static constexpr ::std::uintptr_t kRva_get_EndTimeStamp = 0xF3D76B0u;
    static constexpr ::std::uintptr_t kRva_set_EndTimeStamp = 0xF3D76C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueScoreRewardData_TypeDefinitionIndex = 70614u;
#pragma pack(push, 1)
class RogueScoreRewardData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RogueScoreRewardData__u_u_c;
    ::Il2CppList<::System::UInt32>* m_TakenScoreRewardRowIDs; // 0x10
    ::Il2CppList<::RPG::GameCore::RogueScoreRewardRow*>* m_CacheScoreRewardRows; // 0x18
    ::System::Int64 m_BeginTimeStamp_k_u_BackingField; // 0x20
    ::System::UInt32 m_PreScore_k_u_BackingField; // 0x28
    ::System::UInt32 m_PoolID_k_u_BackingField; // 0x2C
    ::System::Boolean m_HasTakenInitialScore_k_u_BackingField; // 0x30
    ::std::uint8_t m_HasRewaradCanTake[0x2]; // 0x31 (opaque: System.Nullable<System.Boolean>)
    ::System::Boolean m_PoolRefreshed_k_u_BackingField; // 0x33
    ::System::UInt32 m_Score_k_u_BackingField; // 0x34
    ::System::Int64 m_EndTimeStamp_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3D6840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESCOREREWARDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESCOREREWARDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF3D6850u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESCOREREWARDDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESCOREREWARDDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::PHINPOJOJGD*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xF3D6900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::PHINPOJOJGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESCOREREWARDDATA_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PHINPOJOJGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESCOREREWARDDATA_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshHasRewardCanTake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshHasRewardCanTake { static constexpr ::std::uintptr_t rva = 0xF3D6A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshHasRewardCanTake"; using Fn = Fn_RefreshHasRewardCanTake; };
    ::System::Void RefreshHasRewardCanTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESCOREREWARDDATA_REFRESHHASREWARDCANTAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESCOREREWARDDATA_REFRESHHASREWARDCANTAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurScoreRewardRows = ::Il2CppList<::RPG::GameCore::RogueScoreRewardRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurScoreRewardRows { static constexpr ::std::uintptr_t rva = 0xF3D6AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurScoreRewardRows"; using Fn = Fn_GetCurScoreRewardRows; };
    ::Il2CppList<::RPG::GameCore::RogueScoreRewardRow*>* GetCurScoreRewardRows(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESCOREREWARDDATA_GETCURSCOREREWARDROWS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::RogueScoreRewardRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESCOREREWARDDATA_GETCURSCOREREWARDROWS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsRewardRowTaken = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRewardRowTaken { static constexpr ::std::uintptr_t rva = 0xF3D7030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRewardRowTaken"; using Fn = Fn_IsRewardRowTaken; };
    ::System::Boolean IsRewardRowTaken(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESCOREREWARDDATA_ISREWARDROWTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESCOREREWARDDATA_ISREWARDROWTAKEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsRewardRowCanTake = ::System::Boolean (*)(void*, ::RPG::GameCore::RogueScoreRewardRow*, const ::MethodInfo*);
    struct Hook_IsRewardRowCanTake { static constexpr ::std::uintptr_t rva = 0xF3D6F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRewardRowCanTake"; using Fn = Fn_IsRewardRowCanTake; };
    ::System::Boolean IsRewardRowCanTake(::RPG::GameCore::RogueScoreRewardRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESCOREREWARDDATA_ISREWARDROWCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::RogueScoreRewardRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESCOREREWARDDATA_ISREWARDROWCANTAKE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasRewardCanTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasRewardCanTake { static constexpr ::std::uintptr_t rva = 0xF3D70F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasRewardCanTake"; using Fn = Fn_HasRewardCanTake; };
    ::System::Boolean HasRewardCanTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESCOREREWARDDATA_HASREWARDCANTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESCOREREWARDDATA_HASREWARDCANTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMaxScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxScore { static constexpr ::std::uintptr_t rva = 0xF3D7180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxScore"; using Fn = Fn_GetMaxScore; };
    ::System::UInt32 GetMaxScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESCOREREWARDDATA_GETMAXSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESCOREREWARDDATA_GETMAXSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStriperTipTimeStamp = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_GetStriperTipTimeStamp { static constexpr ::std::uintptr_t rva = 0xF3D7230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStriperTipTimeStamp"; using Fn = Fn_GetStriperTipTimeStamp; };
    ::System::UInt64 GetStriperTipTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESCOREREWARDDATA_GETSTRIPERTIPTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESCOREREWARDDATA_GETSTRIPERTIPTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NeedShowStriperTip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NeedShowStriperTip { static constexpr ::std::uintptr_t rva = 0xF3D7280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NeedShowStriperTip"; using Fn = Fn_NeedShowStriperTip; };
    ::System::Boolean NeedShowStriperTip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESCOREREWARDDATA_NEEDSHOWSTRIPERTIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESCOREREWARDDATA_NEEDSHOWSTRIPERTIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsNearlyFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsNearlyFinish { static constexpr ::std::uintptr_t rva = 0xF3D7300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsNearlyFinish"; using Fn = Fn_m_IsNearlyFinish; };
    ::System::Boolean m_IsNearlyFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESCOREREWARDDATA_ISNEARLYFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESCOREREWARDDATA_ISNEARLYFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNearlyFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNearlyFinish { static constexpr ::std::uintptr_t rva = 0xF3D7550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNearlyFinish"; using Fn = Fn_get_IsNearlyFinish; };
    ::System::Boolean get_IsNearlyFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESCOREREWARDDATA_GET_ISNEARLYFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESCOREREWARDDATA_GET_ISNEARLYFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PoolID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PoolID { static constexpr ::std::uintptr_t rva = 0xF3D75A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PoolID"; using Fn = Fn_get_PoolID; };
    ::System::UInt32 get_PoolID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESCOREREWARDDATA_GET_POOLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESCOREREWARDDATA_GET_POOLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PoolID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PoolID { static constexpr ::std::uintptr_t rva = 0xF3D75B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PoolID"; using Fn = Fn_set_PoolID; };
    ::System::Void set_PoolID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESCOREREWARDDATA_SET_POOLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESCOREREWARDDATA_SET_POOLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Score = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Score { static constexpr ::std::uintptr_t rva = 0xF3D75C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Score"; using Fn = Fn_get_Score; };
    ::System::UInt32 get_Score(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESCOREREWARDDATA_GET_SCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESCOREREWARDDATA_GET_SCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Score = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Score { static constexpr ::std::uintptr_t rva = 0xF3D75D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Score"; using Fn = Fn_set_Score; };
    ::System::Void set_Score(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESCOREREWARDDATA_SET_SCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESCOREREWARDDATA_SET_SCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PreScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreScore { static constexpr ::std::uintptr_t rva = 0xF3D75E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreScore"; using Fn = Fn_get_PreScore; };
    ::System::UInt32 get_PreScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESCOREREWARDDATA_GET_PRESCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESCOREREWARDDATA_GET_PRESCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PreScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PreScore { static constexpr ::std::uintptr_t rva = 0xF3D75F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PreScore"; using Fn = Fn_set_PreScore; };
    ::System::Void set_PreScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESCOREREWARDDATA_SET_PRESCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESCOREREWARDDATA_SET_PRESCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PoolRefreshed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PoolRefreshed { static constexpr ::std::uintptr_t rva = 0xF3D7600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PoolRefreshed"; using Fn = Fn_get_PoolRefreshed; };
    ::System::Boolean get_PoolRefreshed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESCOREREWARDDATA_GET_POOLREFRESHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESCOREREWARDDATA_GET_POOLREFRESHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PoolRefreshed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_PoolRefreshed { static constexpr ::std::uintptr_t rva = 0xF3D7610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PoolRefreshed"; using Fn = Fn_set_PoolRefreshed; };
    ::System::Void set_PoolRefreshed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESCOREREWARDDATA_SET_POOLREFRESHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESCOREREWARDDATA_SET_POOLREFRESHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasTakenInitialScore = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasTakenInitialScore { static constexpr ::std::uintptr_t rva = 0xF3D7620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasTakenInitialScore"; using Fn = Fn_get_HasTakenInitialScore; };
    ::System::Boolean get_HasTakenInitialScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESCOREREWARDDATA_GET_HASTAKENINITIALSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESCOREREWARDDATA_GET_HASTAKENINITIALSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasTakenInitialScore = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasTakenInitialScore { static constexpr ::std::uintptr_t rva = 0xF3D7630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasTakenInitialScore"; using Fn = Fn_set_HasTakenInitialScore; };
    ::System::Void set_HasTakenInitialScore(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESCOREREWARDDATA_SET_HASTAKENINITIALSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESCOREREWARDDATA_SET_HASTAKENINITIALSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WillScoreBeMerged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_WillScoreBeMerged { static constexpr ::std::uintptr_t rva = 0xF3D7640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WillScoreBeMerged"; using Fn = Fn_get_WillScoreBeMerged; };
    ::System::Boolean get_WillScoreBeMerged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESCOREREWARDDATA_GET_WILLSCOREBEMERGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESCOREREWARDDATA_GET_WILLSCOREBEMERGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BeginTimeStamp = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeginTimeStamp { static constexpr ::std::uintptr_t rva = 0xF3D7690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BeginTimeStamp"; using Fn = Fn_get_BeginTimeStamp; };
    ::System::Int64 get_BeginTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESCOREREWARDDATA_GET_BEGINTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESCOREREWARDDATA_GET_BEGINTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BeginTimeStamp = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_BeginTimeStamp { static constexpr ::std::uintptr_t rva = 0xF3D76A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BeginTimeStamp"; using Fn = Fn_set_BeginTimeStamp; };
    ::System::Void set_BeginTimeStamp(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESCOREREWARDDATA_SET_BEGINTIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESCOREREWARDDATA_SET_BEGINTIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndTimeStamp = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndTimeStamp { static constexpr ::std::uintptr_t rva = 0xF3D76B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndTimeStamp"; using Fn = Fn_get_EndTimeStamp; };
    ::System::Int64 get_EndTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESCOREREWARDDATA_GET_ENDTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESCOREREWARDDATA_GET_ENDTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndTimeStamp = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_EndTimeStamp { static constexpr ::std::uintptr_t rva = 0xF3D76C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndTimeStamp"; using Fn = Fn_set_EndTimeStamp; };
    ::System::Void set_EndTimeStamp(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUESCOREREWARDDATA_SET_ENDTIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUESCOREREWARDDATA_SET_ENDTIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueScoreRewardData) == 0x40, "RogueScoreRewardData size mismatch");
static_assert(offsetof(RogueScoreRewardData, m_TakenScoreRewardRowIDs) == 0x10, "RogueScoreRewardData.m_TakenScoreRewardRowIDs offset mismatch");
static_assert(offsetof(RogueScoreRewardData, m_CacheScoreRewardRows) == 0x18, "RogueScoreRewardData.m_CacheScoreRewardRows offset mismatch");
static_assert(offsetof(RogueScoreRewardData, m_BeginTimeStamp_k_u_BackingField) == 0x20, "RogueScoreRewardData.m_BeginTimeStamp_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueScoreRewardData, m_PreScore_k_u_BackingField) == 0x28, "RogueScoreRewardData.m_PreScore_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueScoreRewardData, m_PoolID_k_u_BackingField) == 0x2C, "RogueScoreRewardData.m_PoolID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueScoreRewardData, m_HasTakenInitialScore_k_u_BackingField) == 0x30, "RogueScoreRewardData.m_HasTakenInitialScore_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueScoreRewardData, m_HasRewaradCanTake) == 0x31, "RogueScoreRewardData.m_HasRewaradCanTake offset mismatch");
static_assert(offsetof(RogueScoreRewardData, m_PoolRefreshed_k_u_BackingField) == 0x33, "RogueScoreRewardData.m_PoolRefreshed_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueScoreRewardData, m_Score_k_u_BackingField) == 0x34, "RogueScoreRewardData.m_Score_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueScoreRewardData, m_EndTimeStamp_k_u_BackingField) == 0x38, "RogueScoreRewardData.m_EndTimeStamp_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
