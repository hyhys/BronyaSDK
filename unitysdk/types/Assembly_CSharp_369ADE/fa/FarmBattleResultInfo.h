#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_FARMBATTLERESULTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE1D37A0)
#define RPG_CLIENT_FARMBATTLERESULTINFO_ADDBATTLERESULT_OFFSET UNITYSDK_OFFSET(0xE1D3380)
#define RPG_CLIENT_FARMBATTLERESULTINFO_ADDBATTLETIME_OFFSET UNITYSDK_OFFSET(0xE1D3470)
#define RPG_CLIENT_FARMBATTLERESULTINFO_ADDBATTLEMULTIPLEDROP_OFFSET UNITYSDK_OFFSET(0xE1D34C0)
#define RPG_CLIENT_FARMBATTLERESULTINFO_GET_REWARDITEMS_OFFSET UNITYSDK_OFFSET(0xE1D3750)
#define RPG_CLIENT_FARMBATTLERESULTINFO_GET_DECOMPOSEINFO_OFFSET UNITYSDK_OFFSET(0xE1D3760)
#define RPG_CLIENT_FARMBATTLERESULTINFO_GET_LASTBATTLETIME_OFFSET UNITYSDK_OFFSET(0xE1D3770)
#define RPG_CLIENT_FARMBATTLERESULTINFO_SET_LASTBATTLETIME_OFFSET UNITYSDK_OFFSET(0xE1D3780)
#define RPG_CLIENT_FARMBATTLERESULTINFO_GET_LASTBATTLEMULTIPLEDROPUSEDDATALIST_OFFSET UNITYSDK_OFFSET(0xE1D3790)

namespace RPG::Client {
namespace offsets {
struct FarmBattleResultInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66607u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LastBattleMultipleDropUsedDataList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DecomposeInfo_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RewardItems_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_LastBattleTime_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1D37A0u;
    static constexpr ::std::uintptr_t kRva_AddBattleResult = 0xE1D3380u;
    static constexpr ::std::uintptr_t kRva_AddBattleTime = 0xE1D3470u;
    static constexpr ::std::uintptr_t kRva_AddBattleMultipleDrop = 0xE1D34C0u;
    static constexpr ::std::uintptr_t kRva_get_RewardItems = 0xE1D3750u;
    static constexpr ::std::uintptr_t kRva_get_DecomposeInfo = 0xE1D3760u;
    static constexpr ::std::uintptr_t kRva_get_LastBattleTime = 0xE1D3770u;
    static constexpr ::std::uintptr_t kRva_set_LastBattleTime = 0xE1D3780u;
    static constexpr ::std::uintptr_t kRva_get_LastBattleMultipleDropUsedDataList = 0xE1D3790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FarmBattleResultInfo_TypeDefinitionIndex = 66607u;
#pragma pack(push, 1)
class FarmBattleResultInfo : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::FarmBattleResultInfo__u_u_c_u_DisplayClass2_0;
    ::Il2CppList<::RPG::Client::MultipleDropUsedData*>* m_LastBattleMultipleDropUsedDataList_k_u_BackingField; // 0x10
    ::RPG::Client::BattleResulAutoDecomposeInfo* m_DecomposeInfo_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* m_RewardItems_k_u_BackingField; // 0x20
    ::System::UInt32 m_LastBattleTime_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1D37A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMBATTLERESULTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMBATTLERESULTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddBattleResult = ::System::Void (*)(void*, ::RPG::Client::BattleResultInfo*, const ::MethodInfo*);
    struct Hook_AddBattleResult { static constexpr ::std::uintptr_t rva = 0xE1D3380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddBattleResult"; using Fn = Fn_AddBattleResult; };
    ::System::Void AddBattleResult(::RPG::Client::BattleResultInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMBATTLERESULTINFO_ADDBATTLERESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleResultInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMBATTLERESULTINFO_ADDBATTLERESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddBattleTime = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddBattleTime { static constexpr ::std::uintptr_t rva = 0xE1D3470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddBattleTime"; using Fn = Fn_AddBattleTime; };
    ::System::Void AddBattleTime(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMBATTLERESULTINFO_ADDBATTLETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMBATTLERESULTINFO_ADDBATTLETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddBattleMultipleDrop = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MultipleDropUsedData*>*, const ::MethodInfo*);
    struct Hook_AddBattleMultipleDrop { static constexpr ::std::uintptr_t rva = 0xE1D34C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddBattleMultipleDrop"; using Fn = Fn_AddBattleMultipleDrop; };
    ::System::Void AddBattleMultipleDrop(::Il2CppList<::RPG::Client::MultipleDropUsedData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMBATTLERESULTINFO_ADDBATTLEMULTIPLEDROP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::MultipleDropUsedData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMBATTLERESULTINFO_ADDBATTLEMULTIPLEDROP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardItems = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardItems { static constexpr ::std::uintptr_t rva = 0xE1D3750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardItems"; using Fn = Fn_get_RewardItems; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* get_RewardItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMBATTLERESULTINFO_GET_REWARDITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMBATTLERESULTINFO_GET_REWARDITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DecomposeInfo = ::RPG::Client::BattleResulAutoDecomposeInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DecomposeInfo { static constexpr ::std::uintptr_t rva = 0xE1D3760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DecomposeInfo"; using Fn = Fn_get_DecomposeInfo; };
    ::RPG::Client::BattleResulAutoDecomposeInfo* get_DecomposeInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMBATTLERESULTINFO_GET_DECOMPOSEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleResulAutoDecomposeInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMBATTLERESULTINFO_GET_DECOMPOSEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastBattleTime = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastBattleTime { static constexpr ::std::uintptr_t rva = 0xE1D3770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastBattleTime"; using Fn = Fn_get_LastBattleTime; };
    ::System::UInt32 get_LastBattleTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMBATTLERESULTINFO_GET_LASTBATTLETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMBATTLERESULTINFO_GET_LASTBATTLETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastBattleTime = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastBattleTime { static constexpr ::std::uintptr_t rva = 0xE1D3780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastBattleTime"; using Fn = Fn_set_LastBattleTime; };
    ::System::Void set_LastBattleTime(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMBATTLERESULTINFO_SET_LASTBATTLETIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMBATTLERESULTINFO_SET_LASTBATTLETIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastBattleMultipleDropUsedDataList = ::Il2CppList<::RPG::Client::MultipleDropUsedData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastBattleMultipleDropUsedDataList { static constexpr ::std::uintptr_t rva = 0xE1D3790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastBattleMultipleDropUsedDataList"; using Fn = Fn_get_LastBattleMultipleDropUsedDataList; };
    ::Il2CppList<::RPG::Client::MultipleDropUsedData*>* get_LastBattleMultipleDropUsedDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FARMBATTLERESULTINFO_GET_LASTBATTLEMULTIPLEDROPUSEDDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MultipleDropUsedData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FARMBATTLERESULTINFO_GET_LASTBATTLEMULTIPLEDROPUSEDDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FarmBattleResultInfo) == 0x30, "FarmBattleResultInfo size mismatch");
static_assert(offsetof(FarmBattleResultInfo, m_LastBattleMultipleDropUsedDataList_k_u_BackingField) == 0x10, "FarmBattleResultInfo.m_LastBattleMultipleDropUsedDataList_k_u_BackingField offset mismatch");
static_assert(offsetof(FarmBattleResultInfo, m_DecomposeInfo_k_u_BackingField) == 0x18, "FarmBattleResultInfo.m_DecomposeInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(FarmBattleResultInfo, m_RewardItems_k_u_BackingField) == 0x20, "FarmBattleResultInfo.m_RewardItems_k_u_BackingField offset mismatch");
static_assert(offsetof(FarmBattleResultInfo, m_LastBattleTime_k_u_BackingField) == 0x28, "FarmBattleResultInfo.m_LastBattleTime_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
