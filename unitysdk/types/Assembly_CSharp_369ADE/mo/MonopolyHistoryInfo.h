#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOPOLYHISTORYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xECA1C10)
#define RPG_CLIENT_MONOPOLYHISTORYINFO_INIT_OFFSET UNITYSDK_OFFSET(0xECA09C0)
#define RPG_CLIENT_MONOPOLYHISTORYINFO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xECA0B30)
#define RPG_CLIENT_MONOPOLYHISTORYINFO_CLEARDATA_OFFSET UNITYSDK_OFFSET(0xECA0A10)
#define RPG_CLIENT_MONOPOLYHISTORYINFO_SYNCDAILY_OFFSET UNITYSDK_OFFSET(0xECA0B70)
#define RPG_CLIENT_MONOPOLYHISTORYINFO_SYNCORIGINCOINNUM_OFFSET UNITYSDK_OFFSET(0xECA0BF0)
#define RPG_CLIENT_MONOPOLYHISTORYINFO_SYNCMBTI_OFFSET UNITYSDK_OFFSET(0xECA0C40)
#define RPG_CLIENT_MONOPOLYHISTORYINFO_SETMBTIREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xECA15A0)
#define RPG_CLIENT_MONOPOLYHISTORYINFO_SETMBTIFINISHED_OFFSET UNITYSDK_OFFSET(0xECA15F0)
#define RPG_CLIENT_MONOPOLYHISTORYINFO_GETMBTIRESULTIDS_OFFSET UNITYSDK_OFFSET(0xECA1640)
#define RPG_CLIENT_MONOPOLYHISTORYINFO_COMPARERESULT_OFFSET UNITYSDK_OFFSET(0xECA18F0)
#define RPG_CLIENT_MONOPOLYHISTORYINFO_GETRESULTDISTANCE_OFFSET UNITYSDK_OFFSET(0xECA1970)
#define RPG_CLIENT_MONOPOLYHISTORYINFO_GET_DAILYDONATECOIN_OFFSET UNITYSDK_OFFSET(0xECA1A00)
#define RPG_CLIENT_MONOPOLYHISTORYINFO_SET_DAILYDONATECOIN_OFFSET UNITYSDK_OFFSET(0xECA1A10)
#define RPG_CLIENT_MONOPOLYHISTORYINFO_GET_DAILYADDCOIN_OFFSET UNITYSDK_OFFSET(0xECA1A20)
#define RPG_CLIENT_MONOPOLYHISTORYINFO_SET_DAILYADDCOIN_OFFSET UNITYSDK_OFFSET(0xECA1A30)
#define RPG_CLIENT_MONOPOLYHISTORYINFO_GET_DAILYSUBCOIN_OFFSET UNITYSDK_OFFSET(0xECA1A40)
#define RPG_CLIENT_MONOPOLYHISTORYINFO_SET_DAILYSUBCOIN_OFFSET UNITYSDK_OFFSET(0xECA1A50)
#define RPG_CLIENT_MONOPOLYHISTORYINFO_GET_DAILYROLLNUM_OFFSET UNITYSDK_OFFSET(0xECA1A60)
#define RPG_CLIENT_MONOPOLYHISTORYINFO_SET_DAILYROLLNUM_OFFSET UNITYSDK_OFFSET(0xECA1A70)
#define RPG_CLIENT_MONOPOLYHISTORYINFO_GET_DAILYMOVESTEP_OFFSET UNITYSDK_OFFSET(0xECA1A80)
#define RPG_CLIENT_MONOPOLYHISTORYINFO_SET_DAILYMOVESTEP_OFFSET UNITYSDK_OFFSET(0xECA1A90)
#define RPG_CLIENT_MONOPOLYHISTORYINFO_GET_CURCOINNUM_OFFSET UNITYSDK_OFFSET(0xECA1AA0)
#define RPG_CLIENT_MONOPOLYHISTORYINFO_SET_CURCOINNUM_OFFSET UNITYSDK_OFFSET(0xECA1AB0)
#define RPG_CLIENT_MONOPOLYHISTORYINFO_GET_CURSERVERPROGRESS_OFFSET UNITYSDK_OFFSET(0xECA1AC0)
#define RPG_CLIENT_MONOPOLYHISTORYINFO_SET_CURSERVERPROGRESS_OFFSET UNITYSDK_OFFSET(0xECA1AD0)
#define RPG_CLIENT_MONOPOLYHISTORYINFO_GET_DAILYASSETFUNDSDONATECOIN_OFFSET UNITYSDK_OFFSET(0xECA1AE0)
#define RPG_CLIENT_MONOPOLYHISTORYINFO_SET_DAILYASSETFUNDSDONATECOIN_OFFSET UNITYSDK_OFFSET(0xECA1AF0)
#define RPG_CLIENT_MONOPOLYHISTORYINFO_GET_ORIGINCOINNUM_OFFSET UNITYSDK_OFFSET(0xECA1B00)
#define RPG_CLIENT_MONOPOLYHISTORYINFO_SET_ORIGINCOINNUM_OFFSET UNITYSDK_OFFSET(0xECA1B10)
#define RPG_CLIENT_MONOPOLYHISTORYINFO_GET_MBTIPROGRESS_OFFSET UNITYSDK_OFFSET(0xECA1B20)
#define RPG_CLIENT_MONOPOLYHISTORYINFO_SET_MBTIPROGRESS_OFFSET UNITYSDK_OFFSET(0xECA1B30)
#define RPG_CLIENT_MONOPOLYHISTORYINFO_GET_MBTIMAXPROGRESS_OFFSET UNITYSDK_OFFSET(0xECA1B40)
#define RPG_CLIENT_MONOPOLYHISTORYINFO_GET_MBTIFINISHED_OFFSET UNITYSDK_OFFSET(0xECA1B90)
#define RPG_CLIENT_MONOPOLYHISTORYINFO_SET_MBTIFINISHED_OFFSET UNITYSDK_OFFSET(0xECA1BA0)
#define RPG_CLIENT_MONOPOLYHISTORYINFO_GET_MBTIREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xECA1BB0)
#define RPG_CLIENT_MONOPOLYHISTORYINFO_SET_MBTIREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xECA1BC0)
#define RPG_CLIENT_MONOPOLYHISTORYINFO_GET_MBTIVALUEX_OFFSET UNITYSDK_OFFSET(0xECA1BD0)
#define RPG_CLIENT_MONOPOLYHISTORYINFO_SET_MBTIVALUEX_OFFSET UNITYSDK_OFFSET(0xECA1BE0)
#define RPG_CLIENT_MONOPOLYHISTORYINFO_GET_MBTIVALUEY_OFFSET UNITYSDK_OFFSET(0xECA1BF0)
#define RPG_CLIENT_MONOPOLYHISTORYINFO_SET_MBTIVALUEY_OFFSET UNITYSDK_OFFSET(0xECA1C00)

namespace RPG::Client {
namespace offsets {
struct MonopolyHistoryInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69389u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ServerOptionRatio = 0x10u;
    static constexpr ::std::size_t kField_HistoryActionCount = 0x18u;
    static constexpr ::std::size_t kField_m_MBTIFinished_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MBTIRewardTaken_k_u_BackingField = 0x21u;
    static constexpr ::std::size_t kField_m_OriginCoinNum_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_DailyMoveStep_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_DailyAddCoin_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_MBTIValueX_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_CurServerProgress_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_MBTIProgress_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_DailySubCoin_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_MBTIValueY_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_CurCoinNum_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_DailyDonateCoin_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_DailyRollNum_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_m_DailyAssetFundsDonateCoin_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECA1C10u;
    static constexpr ::std::uintptr_t kRva_Init = 0xECA09C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xECA0B30u;
    static constexpr ::std::uintptr_t kRva_m_ClearData = 0xECA0A10u;
    static constexpr ::std::uintptr_t kRva_SyncDaily = 0xECA0B70u;
    static constexpr ::std::uintptr_t kRva_SyncOriginCoinNum = 0xECA0BF0u;
    static constexpr ::std::uintptr_t kRva_SyncMBTI = 0xECA0C40u;
    static constexpr ::std::uintptr_t kRva_SetMBTIRewardTaken = 0xECA15A0u;
    static constexpr ::std::uintptr_t kRva_SetMBTIFinished = 0xECA15F0u;
    static constexpr ::std::uintptr_t kRva_GetMBTIResultIDs = 0xECA1640u;
    static constexpr ::std::uintptr_t kRva_m_CompareResult = 0xECA18F0u;
    static constexpr ::std::uintptr_t kRva_m_GetResultDistance = 0xECA1970u;
    static constexpr ::std::uintptr_t kRva_get_DailyDonateCoin = 0xECA1A00u;
    static constexpr ::std::uintptr_t kRva_set_DailyDonateCoin = 0xECA1A10u;
    static constexpr ::std::uintptr_t kRva_get_DailyAddCoin = 0xECA1A20u;
    static constexpr ::std::uintptr_t kRva_set_DailyAddCoin = 0xECA1A30u;
    static constexpr ::std::uintptr_t kRva_get_DailySubCoin = 0xECA1A40u;
    static constexpr ::std::uintptr_t kRva_set_DailySubCoin = 0xECA1A50u;
    static constexpr ::std::uintptr_t kRva_get_DailyRollNum = 0xECA1A60u;
    static constexpr ::std::uintptr_t kRva_set_DailyRollNum = 0xECA1A70u;
    static constexpr ::std::uintptr_t kRva_get_DailyMoveStep = 0xECA1A80u;
    static constexpr ::std::uintptr_t kRva_set_DailyMoveStep = 0xECA1A90u;
    static constexpr ::std::uintptr_t kRva_get_CurCoinNum = 0xECA1AA0u;
    static constexpr ::std::uintptr_t kRva_set_CurCoinNum = 0xECA1AB0u;
    static constexpr ::std::uintptr_t kRva_get_CurServerProgress = 0xECA1AC0u;
    static constexpr ::std::uintptr_t kRva_set_CurServerProgress = 0xECA1AD0u;
    static constexpr ::std::uintptr_t kRva_get_DailyAssetFundsDonateCoin = 0xECA1AE0u;
    static constexpr ::std::uintptr_t kRva_set_DailyAssetFundsDonateCoin = 0xECA1AF0u;
    static constexpr ::std::uintptr_t kRva_get_OriginCoinNum = 0xECA1B00u;
    static constexpr ::std::uintptr_t kRva_set_OriginCoinNum = 0xECA1B10u;
    static constexpr ::std::uintptr_t kRva_get_MBTIProgress = 0xECA1B20u;
    static constexpr ::std::uintptr_t kRva_set_MBTIProgress = 0xECA1B30u;
    static constexpr ::std::uintptr_t kRva_get_MBTIMaxProgress = 0xECA1B40u;
    static constexpr ::std::uintptr_t kRva_get_MBTIFinished = 0xECA1B90u;
    static constexpr ::std::uintptr_t kRva_set_MBTIFinished = 0xECA1BA0u;
    static constexpr ::std::uintptr_t kRva_get_MBTIRewardTaken = 0xECA1BB0u;
    static constexpr ::std::uintptr_t kRva_set_MBTIRewardTaken = 0xECA1BC0u;
    static constexpr ::std::uintptr_t kRva_get_MBTIValueX = 0xECA1BD0u;
    static constexpr ::std::uintptr_t kRva_set_MBTIValueX = 0xECA1BE0u;
    static constexpr ::std::uintptr_t kRva_get_MBTIValueY = 0xECA1BF0u;
    static constexpr ::std::uintptr_t kRva_set_MBTIValueY = 0xECA1C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyHistoryInfo_TypeDefinitionIndex = 69389u;
#pragma pack(push, 1)
class MonopolyHistoryInfo : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::Il2CppObject*, ::System::UInt32>* ServerOptionRatio; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* HistoryActionCount; // 0x18
    ::System::Boolean m_MBTIFinished_k_u_BackingField; // 0x20
    ::System::Boolean m_MBTIRewardTaken_k_u_BackingField; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::UInt32 m_OriginCoinNum_k_u_BackingField; // 0x24
    ::System::UInt32 m_DailyMoveStep_k_u_BackingField; // 0x28
    ::System::UInt32 m_DailyAddCoin_k_u_BackingField; // 0x2C
    ::System::Int32 m_MBTIValueX_k_u_BackingField; // 0x30
    ::System::UInt32 m_CurServerProgress_k_u_BackingField; // 0x34
    ::System::UInt32 m_MBTIProgress_k_u_BackingField; // 0x38
    ::System::UInt32 m_DailySubCoin_k_u_BackingField; // 0x3C
    ::System::Int32 m_MBTIValueY_k_u_BackingField; // 0x40
    ::System::UInt32 m_CurCoinNum_k_u_BackingField; // 0x44
    ::System::UInt32 m_DailyDonateCoin_k_u_BackingField; // 0x48
    ::System::UInt32 m_DailyRollNum_k_u_BackingField; // 0x4C
    ::System::UInt32 m_DailyAssetFundsDonateCoin_k_u_BackingField; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECA1C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYHISTORYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYHISTORYINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xECA09C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYHISTORYINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYHISTORYINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xECA0B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYHISTORYINFO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYHISTORYINFO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearData { static constexpr ::std::uintptr_t rva = 0xECA0A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearData"; using Fn = Fn_m_ClearData; };
    ::System::Void m_ClearData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYHISTORYINFO_CLEARDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYHISTORYINFO_CLEARDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SyncDaily = ::System::Void (*)(void*, ::NJHAGKGHKJJ*, const ::MethodInfo*);
    struct Hook_SyncDaily { static constexpr ::std::uintptr_t rva = 0xECA0B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncDaily"; using Fn = Fn_SyncDaily; };
    ::System::Void SyncDaily(::NJHAGKGHKJJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYHISTORYINFO_SYNCDAILY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJHAGKGHKJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYHISTORYINFO_SYNCDAILY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncOriginCoinNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncOriginCoinNum { static constexpr ::std::uintptr_t rva = 0xECA0BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncOriginCoinNum"; using Fn = Fn_SyncOriginCoinNum; };
    ::System::Void SyncOriginCoinNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYHISTORYINFO_SYNCORIGINCOINNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYHISTORYINFO_SYNCORIGINCOINNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncMBTI = ::System::Void (*)(void*, ::MBKLKIAJPDD*, const ::MethodInfo*);
    struct Hook_SyncMBTI { static constexpr ::std::uintptr_t rva = 0xECA0C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncMBTI"; using Fn = Fn_SyncMBTI; };
    ::System::Void SyncMBTI(::MBKLKIAJPDD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYHISTORYINFO_SYNCMBTI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MBKLKIAJPDD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYHISTORYINFO_SYNCMBTI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMBTIRewardTaken = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMBTIRewardTaken { static constexpr ::std::uintptr_t rva = 0xECA15A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMBTIRewardTaken"; using Fn = Fn_SetMBTIRewardTaken; };
    ::System::Void SetMBTIRewardTaken(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYHISTORYINFO_SETMBTIREWARDTAKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYHISTORYINFO_SETMBTIREWARDTAKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMBTIFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMBTIFinished { static constexpr ::std::uintptr_t rva = 0xECA15F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMBTIFinished"; using Fn = Fn_SetMBTIFinished; };
    ::System::Void SetMBTIFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYHISTORYINFO_SETMBTIFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYHISTORYINFO_SETMBTIFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMBTIResultIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMBTIResultIDs { static constexpr ::std::uintptr_t rva = 0xECA1640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMBTIResultIDs"; using Fn = Fn_GetMBTIResultIDs; };
    ::Il2CppList<::System::UInt32>* GetMBTIResultIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYHISTORYINFO_GETMBTIRESULTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYHISTORYINFO_GETMBTIRESULTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CompareResult = ::System::Int32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CompareResult { static constexpr ::std::uintptr_t rva = 0xECA18F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CompareResult"; using Fn = Fn_m_CompareResult; };
    ::System::Int32 m_CompareResult(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYHISTORYINFO_COMPARERESULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYHISTORYINFO_COMPARERESULT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetResultDistance = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetResultDistance { static constexpr ::std::uintptr_t rva = 0xECA1970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetResultDistance"; using Fn = Fn_m_GetResultDistance; };
    ::System::Int32 m_GetResultDistance(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYHISTORYINFO_GETRESULTDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYHISTORYINFO_GETRESULTDISTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DailyDonateCoin = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DailyDonateCoin { static constexpr ::std::uintptr_t rva = 0xECA1A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DailyDonateCoin"; using Fn = Fn_get_DailyDonateCoin; };
    ::System::UInt32 get_DailyDonateCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYHISTORYINFO_GET_DAILYDONATECOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYHISTORYINFO_GET_DAILYDONATECOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DailyDonateCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DailyDonateCoin { static constexpr ::std::uintptr_t rva = 0xECA1A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DailyDonateCoin"; using Fn = Fn_set_DailyDonateCoin; };
    ::System::Void set_DailyDonateCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYHISTORYINFO_SET_DAILYDONATECOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYHISTORYINFO_SET_DAILYDONATECOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DailyAddCoin = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DailyAddCoin { static constexpr ::std::uintptr_t rva = 0xECA1A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DailyAddCoin"; using Fn = Fn_get_DailyAddCoin; };
    ::System::UInt32 get_DailyAddCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYHISTORYINFO_GET_DAILYADDCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYHISTORYINFO_GET_DAILYADDCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DailyAddCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DailyAddCoin { static constexpr ::std::uintptr_t rva = 0xECA1A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DailyAddCoin"; using Fn = Fn_set_DailyAddCoin; };
    ::System::Void set_DailyAddCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYHISTORYINFO_SET_DAILYADDCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYHISTORYINFO_SET_DAILYADDCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DailySubCoin = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DailySubCoin { static constexpr ::std::uintptr_t rva = 0xECA1A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DailySubCoin"; using Fn = Fn_get_DailySubCoin; };
    ::System::UInt32 get_DailySubCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYHISTORYINFO_GET_DAILYSUBCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYHISTORYINFO_GET_DAILYSUBCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DailySubCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DailySubCoin { static constexpr ::std::uintptr_t rva = 0xECA1A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DailySubCoin"; using Fn = Fn_set_DailySubCoin; };
    ::System::Void set_DailySubCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYHISTORYINFO_SET_DAILYSUBCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYHISTORYINFO_SET_DAILYSUBCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DailyRollNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DailyRollNum { static constexpr ::std::uintptr_t rva = 0xECA1A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DailyRollNum"; using Fn = Fn_get_DailyRollNum; };
    ::System::UInt32 get_DailyRollNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYHISTORYINFO_GET_DAILYROLLNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYHISTORYINFO_GET_DAILYROLLNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DailyRollNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DailyRollNum { static constexpr ::std::uintptr_t rva = 0xECA1A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DailyRollNum"; using Fn = Fn_set_DailyRollNum; };
    ::System::Void set_DailyRollNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYHISTORYINFO_SET_DAILYROLLNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYHISTORYINFO_SET_DAILYROLLNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DailyMoveStep = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DailyMoveStep { static constexpr ::std::uintptr_t rva = 0xECA1A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DailyMoveStep"; using Fn = Fn_get_DailyMoveStep; };
    ::System::UInt32 get_DailyMoveStep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYHISTORYINFO_GET_DAILYMOVESTEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYHISTORYINFO_GET_DAILYMOVESTEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DailyMoveStep = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DailyMoveStep { static constexpr ::std::uintptr_t rva = 0xECA1A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DailyMoveStep"; using Fn = Fn_set_DailyMoveStep; };
    ::System::Void set_DailyMoveStep(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYHISTORYINFO_SET_DAILYMOVESTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYHISTORYINFO_SET_DAILYMOVESTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurCoinNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurCoinNum { static constexpr ::std::uintptr_t rva = 0xECA1AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurCoinNum"; using Fn = Fn_get_CurCoinNum; };
    ::System::UInt32 get_CurCoinNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYHISTORYINFO_GET_CURCOINNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYHISTORYINFO_GET_CURCOINNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurCoinNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurCoinNum { static constexpr ::std::uintptr_t rva = 0xECA1AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurCoinNum"; using Fn = Fn_set_CurCoinNum; };
    ::System::Void set_CurCoinNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYHISTORYINFO_SET_CURCOINNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYHISTORYINFO_SET_CURCOINNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurServerProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurServerProgress { static constexpr ::std::uintptr_t rva = 0xECA1AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurServerProgress"; using Fn = Fn_get_CurServerProgress; };
    ::System::UInt32 get_CurServerProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYHISTORYINFO_GET_CURSERVERPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYHISTORYINFO_GET_CURSERVERPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurServerProgress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurServerProgress { static constexpr ::std::uintptr_t rva = 0xECA1AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurServerProgress"; using Fn = Fn_set_CurServerProgress; };
    ::System::Void set_CurServerProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYHISTORYINFO_SET_CURSERVERPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYHISTORYINFO_SET_CURSERVERPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DailyAssetFundsDonateCoin = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DailyAssetFundsDonateCoin { static constexpr ::std::uintptr_t rva = 0xECA1AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DailyAssetFundsDonateCoin"; using Fn = Fn_get_DailyAssetFundsDonateCoin; };
    ::System::UInt32 get_DailyAssetFundsDonateCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYHISTORYINFO_GET_DAILYASSETFUNDSDONATECOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYHISTORYINFO_GET_DAILYASSETFUNDSDONATECOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DailyAssetFundsDonateCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DailyAssetFundsDonateCoin { static constexpr ::std::uintptr_t rva = 0xECA1AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DailyAssetFundsDonateCoin"; using Fn = Fn_set_DailyAssetFundsDonateCoin; };
    ::System::Void set_DailyAssetFundsDonateCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYHISTORYINFO_SET_DAILYASSETFUNDSDONATECOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYHISTORYINFO_SET_DAILYASSETFUNDSDONATECOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OriginCoinNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OriginCoinNum { static constexpr ::std::uintptr_t rva = 0xECA1B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OriginCoinNum"; using Fn = Fn_get_OriginCoinNum; };
    ::System::UInt32 get_OriginCoinNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYHISTORYINFO_GET_ORIGINCOINNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYHISTORYINFO_GET_ORIGINCOINNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OriginCoinNum = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OriginCoinNum { static constexpr ::std::uintptr_t rva = 0xECA1B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OriginCoinNum"; using Fn = Fn_set_OriginCoinNum; };
    ::System::Void set_OriginCoinNum(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYHISTORYINFO_SET_ORIGINCOINNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYHISTORYINFO_SET_ORIGINCOINNUM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MBTIProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MBTIProgress { static constexpr ::std::uintptr_t rva = 0xECA1B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MBTIProgress"; using Fn = Fn_get_MBTIProgress; };
    ::System::UInt32 get_MBTIProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYHISTORYINFO_GET_MBTIPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYHISTORYINFO_GET_MBTIPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MBTIProgress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MBTIProgress { static constexpr ::std::uintptr_t rva = 0xECA1B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MBTIProgress"; using Fn = Fn_set_MBTIProgress; };
    ::System::Void set_MBTIProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYHISTORYINFO_SET_MBTIPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYHISTORYINFO_SET_MBTIPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MBTIMaxProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MBTIMaxProgress { static constexpr ::std::uintptr_t rva = 0xECA1B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MBTIMaxProgress"; using Fn = Fn_get_MBTIMaxProgress; };
    ::System::UInt32 get_MBTIMaxProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYHISTORYINFO_GET_MBTIMAXPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYHISTORYINFO_GET_MBTIMAXPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MBTIFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MBTIFinished { static constexpr ::std::uintptr_t rva = 0xECA1B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MBTIFinished"; using Fn = Fn_get_MBTIFinished; };
    ::System::Boolean get_MBTIFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYHISTORYINFO_GET_MBTIFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYHISTORYINFO_GET_MBTIFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MBTIFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_MBTIFinished { static constexpr ::std::uintptr_t rva = 0xECA1BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MBTIFinished"; using Fn = Fn_set_MBTIFinished; };
    ::System::Void set_MBTIFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYHISTORYINFO_SET_MBTIFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYHISTORYINFO_SET_MBTIFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MBTIRewardTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MBTIRewardTaken { static constexpr ::std::uintptr_t rva = 0xECA1BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MBTIRewardTaken"; using Fn = Fn_get_MBTIRewardTaken; };
    ::System::Boolean get_MBTIRewardTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYHISTORYINFO_GET_MBTIREWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYHISTORYINFO_GET_MBTIREWARDTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MBTIRewardTaken = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_MBTIRewardTaken { static constexpr ::std::uintptr_t rva = 0xECA1BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MBTIRewardTaken"; using Fn = Fn_set_MBTIRewardTaken; };
    ::System::Void set_MBTIRewardTaken(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYHISTORYINFO_SET_MBTIREWARDTAKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYHISTORYINFO_SET_MBTIREWARDTAKEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MBTIValueX = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MBTIValueX { static constexpr ::std::uintptr_t rva = 0xECA1BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MBTIValueX"; using Fn = Fn_get_MBTIValueX; };
    ::System::Int32 get_MBTIValueX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYHISTORYINFO_GET_MBTIVALUEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYHISTORYINFO_GET_MBTIVALUEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MBTIValueX = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MBTIValueX { static constexpr ::std::uintptr_t rva = 0xECA1BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MBTIValueX"; using Fn = Fn_set_MBTIValueX; };
    ::System::Void set_MBTIValueX(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYHISTORYINFO_SET_MBTIVALUEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYHISTORYINFO_SET_MBTIVALUEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MBTIValueY = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MBTIValueY { static constexpr ::std::uintptr_t rva = 0xECA1BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MBTIValueY"; using Fn = Fn_get_MBTIValueY; };
    ::System::Int32 get_MBTIValueY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYHISTORYINFO_GET_MBTIVALUEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYHISTORYINFO_GET_MBTIVALUEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MBTIValueY = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MBTIValueY { static constexpr ::std::uintptr_t rva = 0xECA1C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MBTIValueY"; using Fn = Fn_set_MBTIValueY; };
    ::System::Void set_MBTIValueY(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYHISTORYINFO_SET_MBTIVALUEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYHISTORYINFO_SET_MBTIVALUEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyHistoryInfo) == 0x58, "MonopolyHistoryInfo size mismatch");
static_assert(offsetof(MonopolyHistoryInfo, ServerOptionRatio) == 0x10, "MonopolyHistoryInfo.ServerOptionRatio offset mismatch");
static_assert(offsetof(MonopolyHistoryInfo, HistoryActionCount) == 0x18, "MonopolyHistoryInfo.HistoryActionCount offset mismatch");
static_assert(offsetof(MonopolyHistoryInfo, m_MBTIFinished_k_u_BackingField) == 0x20, "MonopolyHistoryInfo.m_MBTIFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyHistoryInfo, m_MBTIRewardTaken_k_u_BackingField) == 0x21, "MonopolyHistoryInfo.m_MBTIRewardTaken_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyHistoryInfo, m_OriginCoinNum_k_u_BackingField) == 0x24, "MonopolyHistoryInfo.m_OriginCoinNum_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyHistoryInfo, m_DailyMoveStep_k_u_BackingField) == 0x28, "MonopolyHistoryInfo.m_DailyMoveStep_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyHistoryInfo, m_DailyAddCoin_k_u_BackingField) == 0x2C, "MonopolyHistoryInfo.m_DailyAddCoin_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyHistoryInfo, m_MBTIValueX_k_u_BackingField) == 0x30, "MonopolyHistoryInfo.m_MBTIValueX_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyHistoryInfo, m_CurServerProgress_k_u_BackingField) == 0x34, "MonopolyHistoryInfo.m_CurServerProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyHistoryInfo, m_MBTIProgress_k_u_BackingField) == 0x38, "MonopolyHistoryInfo.m_MBTIProgress_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyHistoryInfo, m_DailySubCoin_k_u_BackingField) == 0x3C, "MonopolyHistoryInfo.m_DailySubCoin_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyHistoryInfo, m_MBTIValueY_k_u_BackingField) == 0x40, "MonopolyHistoryInfo.m_MBTIValueY_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyHistoryInfo, m_CurCoinNum_k_u_BackingField) == 0x44, "MonopolyHistoryInfo.m_CurCoinNum_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyHistoryInfo, m_DailyDonateCoin_k_u_BackingField) == 0x48, "MonopolyHistoryInfo.m_DailyDonateCoin_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyHistoryInfo, m_DailyRollNum_k_u_BackingField) == 0x4C, "MonopolyHistoryInfo.m_DailyRollNum_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyHistoryInfo, m_DailyAssetFundsDonateCoin_k_u_BackingField) == 0x50, "MonopolyHistoryInfo.m_DailyAssetFundsDonateCoin_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
