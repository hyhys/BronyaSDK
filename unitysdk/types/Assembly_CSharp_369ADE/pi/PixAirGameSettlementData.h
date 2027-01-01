#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEF633C0)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xEF632D0)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_SYNCAREAINFO_OFFSET UNITYSDK_OFFSET(0xEF633D0)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_SYNCREWARDS_OFFSET UNITYSDK_OFFSET(0xEF63430)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_GET_ISWIN_OFFSET UNITYSDK_OFFSET(0xEF634B0)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_SET_ISWIN_OFFSET UNITYSDK_OFFSET(0xEF634C0)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_GET_TOTALSCORE_OFFSET UNITYSDK_OFFSET(0xEF634D0)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_SET_TOTALSCORE_OFFSET UNITYSDK_OFFSET(0xEF634E0)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_GET_AREASCORE_OFFSET UNITYSDK_OFFSET(0xEF634F0)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_SET_AREASCORE_OFFSET UNITYSDK_OFFSET(0xEF63500)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_GET_LIFESCORE_OFFSET UNITYSDK_OFFSET(0xEF63510)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_SET_LIFESCORE_OFFSET UNITYSDK_OFFSET(0xEF63520)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_GET_FINALBATTLESCORE_OFFSET UNITYSDK_OFFSET(0xEF63530)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_SET_FINALBATTLESCORE_OFFSET UNITYSDK_OFFSET(0xEF63540)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0xEF63550)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_SET_STAGEID_OFFSET UNITYSDK_OFFSET(0xEF63560)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_GET_PLANEID_OFFSET UNITYSDK_OFFSET(0xEF63570)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_SET_PLANEID_OFFSET UNITYSDK_OFFSET(0xEF63580)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_GET_COREEQUIPID_OFFSET UNITYSDK_OFFSET(0xEF63590)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_SET_COREEQUIPID_OFFSET UNITYSDK_OFFSET(0xEF635A0)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_GET_STOPPEDAREAINDEX_OFFSET UNITYSDK_OFFSET(0xEF635B0)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_SET_STOPPEDAREAINDEX_OFFSET UNITYSDK_OFFSET(0xEF635C0)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_GET_TOTALAREACOUNT_OFFSET UNITYSDK_OFFSET(0xEF635D0)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_SET_TOTALAREACOUNT_OFFSET UNITYSDK_OFFSET(0xEF635E0)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_GET_REWARDS_OFFSET UNITYSDK_OFFSET(0xEF635F0)
#define RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_SET_REWARDS_OFFSET UNITYSDK_OFFSET(0xEF63600)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirGameSettlementData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84048u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Rewards_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PlaneID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_StoppedAreaIndex_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_TotalScore_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TotalAreaCount_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_AreaScore_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_FinalBattleScore_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_LifeScore_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsWin_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_StageID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_CoreEquipID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF633C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEF632D0u;
    static constexpr ::std::uintptr_t kRva_SyncAreaInfo = 0xEF633D0u;
    static constexpr ::std::uintptr_t kRva_SyncRewards = 0xEF63430u;
    static constexpr ::std::uintptr_t kRva_get_IsWin = 0xEF634B0u;
    static constexpr ::std::uintptr_t kRva_set_IsWin = 0xEF634C0u;
    static constexpr ::std::uintptr_t kRva_get_TotalScore = 0xEF634D0u;
    static constexpr ::std::uintptr_t kRva_set_TotalScore = 0xEF634E0u;
    static constexpr ::std::uintptr_t kRva_get_AreaScore = 0xEF634F0u;
    static constexpr ::std::uintptr_t kRva_set_AreaScore = 0xEF63500u;
    static constexpr ::std::uintptr_t kRva_get_LifeScore = 0xEF63510u;
    static constexpr ::std::uintptr_t kRva_set_LifeScore = 0xEF63520u;
    static constexpr ::std::uintptr_t kRva_get_FinalBattleScore = 0xEF63530u;
    static constexpr ::std::uintptr_t kRva_set_FinalBattleScore = 0xEF63540u;
    static constexpr ::std::uintptr_t kRva_get_StageID = 0xEF63550u;
    static constexpr ::std::uintptr_t kRva_set_StageID = 0xEF63560u;
    static constexpr ::std::uintptr_t kRva_get_PlaneID = 0xEF63570u;
    static constexpr ::std::uintptr_t kRva_set_PlaneID = 0xEF63580u;
    static constexpr ::std::uintptr_t kRva_get_CoreEquipID = 0xEF63590u;
    static constexpr ::std::uintptr_t kRva_set_CoreEquipID = 0xEF635A0u;
    static constexpr ::std::uintptr_t kRva_get_StoppedAreaIndex = 0xEF635B0u;
    static constexpr ::std::uintptr_t kRva_set_StoppedAreaIndex = 0xEF635C0u;
    static constexpr ::std::uintptr_t kRva_get_TotalAreaCount = 0xEF635D0u;
    static constexpr ::std::uintptr_t kRva_set_TotalAreaCount = 0xEF635E0u;
    static constexpr ::std::uintptr_t kRva_get_Rewards = 0xEF635F0u;
    static constexpr ::std::uintptr_t kRva_set_Rewards = 0xEF63600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirGameSettlementData_TypeDefinitionIndex = 84048u;
#pragma pack(push, 1)
class PixAirGameSettlementData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* m_Rewards_k_u_BackingField; // 0x10
    ::System::UInt32 m_PlaneID_k_u_BackingField; // 0x18
    ::System::Int32 m_StoppedAreaIndex_k_u_BackingField; // 0x1C
    ::System::UInt32 m_TotalScore_k_u_BackingField; // 0x20
    ::System::Int32 m_TotalAreaCount_k_u_BackingField; // 0x24
    ::System::UInt32 m_AreaScore_k_u_BackingField; // 0x28
    ::System::UInt32 m_FinalBattleScore_k_u_BackingField; // 0x2C
    ::System::UInt32 m_LifeScore_k_u_BackingField; // 0x30
    ::System::Boolean m_IsWin_k_u_BackingField; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::UInt32 m_StageID_k_u_BackingField; // 0x38
    ::System::UInt32 m_CoreEquipID_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF633C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PixAir::PixAirGameSettlementData* (*)(::System::Boolean, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEF632D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PixAir::PixAirGameSettlementData* Create(::System::Boolean a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::UInt32 a6, ::System::UInt32 a7, ::System::UInt32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirGameSettlementData* (*)(::System::Boolean, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_SyncAreaInfo = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SyncAreaInfo { static constexpr ::std::uintptr_t rva = 0xEF633D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncAreaInfo"; using Fn = Fn_SyncAreaInfo; };
    ::System::Void SyncAreaInfo(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_SYNCAREAINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_SYNCAREAINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncRewards = ::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*);
    struct Hook_SyncRewards { static constexpr ::std::uintptr_t rva = 0xEF63430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncRewards"; using Fn = Fn_SyncRewards; };
    ::System::Void SyncRewards(::Proto::ItemList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_SYNCREWARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_SYNCREWARDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsWin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWin { static constexpr ::std::uintptr_t rva = 0xEF634B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWin"; using Fn = Fn_get_IsWin; };
    ::System::Boolean get_IsWin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_GET_ISWIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_GET_ISWIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsWin = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsWin { static constexpr ::std::uintptr_t rva = 0xEF634C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsWin"; using Fn = Fn_set_IsWin; };
    ::System::Void set_IsWin(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_SET_ISWIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_SET_ISWIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalScore { static constexpr ::std::uintptr_t rva = 0xEF634D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalScore"; using Fn = Fn_get_TotalScore; };
    ::System::UInt32 get_TotalScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_GET_TOTALSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_GET_TOTALSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalScore { static constexpr ::std::uintptr_t rva = 0xEF634E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalScore"; using Fn = Fn_set_TotalScore; };
    ::System::Void set_TotalScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_SET_TOTALSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_SET_TOTALSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AreaScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaScore { static constexpr ::std::uintptr_t rva = 0xEF634F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaScore"; using Fn = Fn_get_AreaScore; };
    ::System::UInt32 get_AreaScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_GET_AREASCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_GET_AREASCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AreaScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AreaScore { static constexpr ::std::uintptr_t rva = 0xEF63500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AreaScore"; using Fn = Fn_set_AreaScore; };
    ::System::Void set_AreaScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_SET_AREASCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_SET_AREASCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LifeScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LifeScore { static constexpr ::std::uintptr_t rva = 0xEF63510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LifeScore"; using Fn = Fn_get_LifeScore; };
    ::System::UInt32 get_LifeScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_GET_LIFESCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_GET_LIFESCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LifeScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LifeScore { static constexpr ::std::uintptr_t rva = 0xEF63520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LifeScore"; using Fn = Fn_set_LifeScore; };
    ::System::Void set_LifeScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_SET_LIFESCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_SET_LIFESCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinalBattleScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinalBattleScore { static constexpr ::std::uintptr_t rva = 0xEF63530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinalBattleScore"; using Fn = Fn_get_FinalBattleScore; };
    ::System::UInt32 get_FinalBattleScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_GET_FINALBATTLESCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_GET_FINALBATTLESCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinalBattleScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FinalBattleScore { static constexpr ::std::uintptr_t rva = 0xEF63540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinalBattleScore"; using Fn = Fn_set_FinalBattleScore; };
    ::System::Void set_FinalBattleScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_SET_FINALBATTLESCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_SET_FINALBATTLESCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageID { static constexpr ::std::uintptr_t rva = 0xEF63550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageID"; using Fn = Fn_get_StageID; };
    ::System::UInt32 get_StageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_GET_STAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_GET_STAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StageID { static constexpr ::std::uintptr_t rva = 0xEF63560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageID"; using Fn = Fn_set_StageID; };
    ::System::Void set_StageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_SET_STAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_SET_STAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlaneID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlaneID { static constexpr ::std::uintptr_t rva = 0xEF63570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlaneID"; using Fn = Fn_get_PlaneID; };
    ::System::UInt32 get_PlaneID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_GET_PLANEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_GET_PLANEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlaneID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PlaneID { static constexpr ::std::uintptr_t rva = 0xEF63580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlaneID"; using Fn = Fn_set_PlaneID; };
    ::System::Void set_PlaneID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_SET_PLANEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_SET_PLANEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CoreEquipID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoreEquipID { static constexpr ::std::uintptr_t rva = 0xEF63590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoreEquipID"; using Fn = Fn_get_CoreEquipID; };
    ::System::UInt32 get_CoreEquipID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_GET_COREEQUIPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_GET_COREEQUIPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CoreEquipID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CoreEquipID { static constexpr ::std::uintptr_t rva = 0xEF635A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CoreEquipID"; using Fn = Fn_set_CoreEquipID; };
    ::System::Void set_CoreEquipID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_SET_COREEQUIPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_SET_COREEQUIPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StoppedAreaIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoppedAreaIndex { static constexpr ::std::uintptr_t rva = 0xEF635B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoppedAreaIndex"; using Fn = Fn_get_StoppedAreaIndex; };
    ::System::Int32 get_StoppedAreaIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_GET_STOPPEDAREAINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_GET_STOPPEDAREAINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StoppedAreaIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_StoppedAreaIndex { static constexpr ::std::uintptr_t rva = 0xEF635C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StoppedAreaIndex"; using Fn = Fn_set_StoppedAreaIndex; };
    ::System::Void set_StoppedAreaIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_SET_STOPPEDAREAINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_SET_STOPPEDAREAINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalAreaCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalAreaCount { static constexpr ::std::uintptr_t rva = 0xEF635D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalAreaCount"; using Fn = Fn_get_TotalAreaCount; };
    ::System::Int32 get_TotalAreaCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_GET_TOTALAREACOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_GET_TOTALAREACOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalAreaCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_TotalAreaCount { static constexpr ::std::uintptr_t rva = 0xEF635E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalAreaCount"; using Fn = Fn_set_TotalAreaCount; };
    ::System::Void set_TotalAreaCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_SET_TOTALAREACOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_SET_TOTALAREACOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rewards = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rewards { static constexpr ::std::uintptr_t rva = 0xEF635F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rewards"; using Fn = Fn_get_Rewards; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* get_Rewards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_GET_REWARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_GET_REWARDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rewards = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*);
    struct Hook_set_Rewards { static constexpr ::std::uintptr_t rva = 0xEF63600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rewards"; using Fn = Fn_set_Rewards; };
    ::System::Void set_Rewards(::Il2CppList<::RPG::Client::ItemDisplayData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_SET_REWARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIRGAMESETTLEMENTDATA_SET_REWARDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirGameSettlementData) == 0x40, "PixAirGameSettlementData size mismatch");
static_assert(offsetof(PixAirGameSettlementData, m_Rewards_k_u_BackingField) == 0x10, "PixAirGameSettlementData.m_Rewards_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirGameSettlementData, m_PlaneID_k_u_BackingField) == 0x18, "PixAirGameSettlementData.m_PlaneID_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirGameSettlementData, m_StoppedAreaIndex_k_u_BackingField) == 0x1C, "PixAirGameSettlementData.m_StoppedAreaIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirGameSettlementData, m_TotalScore_k_u_BackingField) == 0x20, "PixAirGameSettlementData.m_TotalScore_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirGameSettlementData, m_TotalAreaCount_k_u_BackingField) == 0x24, "PixAirGameSettlementData.m_TotalAreaCount_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirGameSettlementData, m_AreaScore_k_u_BackingField) == 0x28, "PixAirGameSettlementData.m_AreaScore_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirGameSettlementData, m_FinalBattleScore_k_u_BackingField) == 0x2C, "PixAirGameSettlementData.m_FinalBattleScore_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirGameSettlementData, m_LifeScore_k_u_BackingField) == 0x30, "PixAirGameSettlementData.m_LifeScore_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirGameSettlementData, m_IsWin_k_u_BackingField) == 0x34, "PixAirGameSettlementData.m_IsWin_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirGameSettlementData, m_StageID_k_u_BackingField) == 0x38, "PixAirGameSettlementData.m_StageID_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirGameSettlementData, m_CoreEquipID_k_u_BackingField) == 0x3C, "PixAirGameSettlementData.m_CoreEquipID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
