#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EXPEDITIONBATTLEFLOWRANKRECORDVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE1A6670)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWRANKRECORDVIEWMODEL_GET_RANK_OFFSET UNITYSDK_OFFSET(0xE1A5F70)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWRANKRECORDVIEWMODEL_SET_RANK_OFFSET UNITYSDK_OFFSET(0xE1A5F80)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWRANKRECORDVIEWMODEL_GET_STARCNT_OFFSET UNITYSDK_OFFSET(0xE1A5F90)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWRANKRECORDVIEWMODEL_SET_STARCNT_OFFSET UNITYSDK_OFFSET(0xE1A5FA0)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWRANKRECORDVIEWMODEL_GET_RANKVALUE_OFFSET UNITYSDK_OFFSET(0xE1A5FB0)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWRANKRECORDVIEWMODEL_GET_ISNEWRECORD_OFFSET UNITYSDK_OFFSET(0xE1A6650)
#define RPG_CLIENT_EXPEDITIONBATTLEFLOWRANKRECORDVIEWMODEL_SET_ISNEWRECORD_OFFSET UNITYSDK_OFFSET(0xE1A6660)

namespace RPG::Client {
namespace offsets {
struct ExpeditionBattleFlowRankRecordViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66540u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Rank_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_StarCnt_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsNewRecord_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1A6670u;
    static constexpr ::std::uintptr_t kRva_get_Rank = 0xE1A5F70u;
    static constexpr ::std::uintptr_t kRva_set_Rank = 0xE1A5F80u;
    static constexpr ::std::uintptr_t kRva_get_StarCnt = 0xE1A5F90u;
    static constexpr ::std::uintptr_t kRva_set_StarCnt = 0xE1A5FA0u;
    static constexpr ::std::uintptr_t kRva_get_RankValue = 0xE1A5FB0u;
    static constexpr ::std::uintptr_t kRva_get_IsNewRecord = 0xE1A6650u;
    static constexpr ::std::uintptr_t kRva_set_IsNewRecord = 0xE1A6660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpeditionBattleFlowRankRecordViewModel_TypeDefinitionIndex = 66540u;
#pragma pack(push, 1)
class ExpeditionBattleFlowRankRecordViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::ExpeditionBattleRankViewModel* m_Rank_k_u_BackingField; // 0x10
    ::System::UInt32 m_StarCnt_k_u_BackingField; // 0x18
    ::System::Boolean m_IsNewRecord_k_u_BackingField; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1A6670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWRANKRECORDVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWRANKRECORDVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rank = ::RPG::Client::ExpeditionBattleRankViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rank { static constexpr ::std::uintptr_t rva = 0xE1A5F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rank"; using Fn = Fn_get_Rank; };
    ::RPG::Client::ExpeditionBattleRankViewModel* get_Rank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWRANKRECORDVIEWMODEL_GET_RANK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ExpeditionBattleRankViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWRANKRECORDVIEWMODEL_GET_RANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rank = ::System::Void (*)(void*, ::RPG::Client::ExpeditionBattleRankViewModel*, const ::MethodInfo*);
    struct Hook_set_Rank { static constexpr ::std::uintptr_t rva = 0xE1A5F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rank"; using Fn = Fn_set_Rank; };
    ::System::Void set_Rank(::RPG::Client::ExpeditionBattleRankViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWRANKRECORDVIEWMODEL_SET_RANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ExpeditionBattleRankViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWRANKRECORDVIEWMODEL_SET_RANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StarCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StarCnt { static constexpr ::std::uintptr_t rva = 0xE1A5F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StarCnt"; using Fn = Fn_get_StarCnt; };
    ::System::UInt32 get_StarCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWRANKRECORDVIEWMODEL_GET_STARCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWRANKRECORDVIEWMODEL_GET_STARCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StarCnt = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StarCnt { static constexpr ::std::uintptr_t rva = 0xE1A5FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StarCnt"; using Fn = Fn_set_StarCnt; };
    ::System::Void set_StarCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWRANKRECORDVIEWMODEL_SET_STARCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWRANKRECORDVIEWMODEL_SET_STARCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RankValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankValue { static constexpr ::std::uintptr_t rva = 0xE1A5FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankValue"; using Fn = Fn_get_RankValue; };
    ::System::UInt32 get_RankValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWRANKRECORDVIEWMODEL_GET_RANKVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWRANKRECORDVIEWMODEL_GET_RANKVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNewRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNewRecord { static constexpr ::std::uintptr_t rva = 0xE1A6650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNewRecord"; using Fn = Fn_get_IsNewRecord; };
    ::System::Boolean get_IsNewRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWRANKRECORDVIEWMODEL_GET_ISNEWRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWRANKRECORDVIEWMODEL_GET_ISNEWRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNewRecord = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNewRecord { static constexpr ::std::uintptr_t rva = 0xE1A6660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNewRecord"; using Fn = Fn_set_IsNewRecord; };
    ::System::Void set_IsNewRecord(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EXPEDITIONBATTLEFLOWRANKRECORDVIEWMODEL_SET_ISNEWRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EXPEDITIONBATTLEFLOWRANKRECORDVIEWMODEL_SET_ISNEWRECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpeditionBattleFlowRankRecordViewModel) == 0x20, "ExpeditionBattleFlowRankRecordViewModel size mismatch");
static_assert(offsetof(ExpeditionBattleFlowRankRecordViewModel, m_Rank_k_u_BackingField) == 0x10, "ExpeditionBattleFlowRankRecordViewModel.m_Rank_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleFlowRankRecordViewModel, m_StarCnt_k_u_BackingField) == 0x18, "ExpeditionBattleFlowRankRecordViewModel.m_StarCnt_k_u_BackingField offset mismatch");
static_assert(offsetof(ExpeditionBattleFlowRankRecordViewModel, m_IsNewRecord_k_u_BackingField) == 0x1C, "ExpeditionBattleFlowRankRecordViewModel.m_IsNewRecord_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
