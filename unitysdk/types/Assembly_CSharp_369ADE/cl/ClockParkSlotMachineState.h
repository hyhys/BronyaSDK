#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseClockParkGameState.h"

#define RPG_CLIENT_CLOCKPARKSLOTMACHINESTATE_CTOR_OFFSET UNITYSDK_OFFSET(0xDE26F10)
#define RPG_CLIENT_CLOCKPARKSLOTMACHINESTATE_ONENTER_OFFSET UNITYSDK_OFFSET(0xDE2D4D0)
#define RPG_CLIENT_CLOCKPARKSLOTMACHINESTATE_ISSHOWDICEPLACEMENT_OFFSET UNITYSDK_OFFSET(0xDE2DB60)
#define RPG_CLIENT_CLOCKPARKSLOTMACHINESTATE_SYNCGACHAINFO_OFFSET UNITYSDK_OFFSET(0xDE2DBA0)
#define RPG_CLIENT_CLOCKPARKSLOTMACHINESTATE_SYNCLOTTERYID_OFFSET UNITYSDK_OFFSET(0xDE2DC00)
#define RPG_CLIENT_CLOCKPARKSLOTMACHINESTATE_GETBUFFEFFECTDATAITEMS_OFFSET UNITYSDK_OFFSET(0xDE2DC80)
#define RPG_CLIENT_CLOCKPARKSLOTMACHINESTATE_CONTINUEGACHA_OFFSET UNITYSDK_OFFSET(0xDE2E100)
#define RPG_CLIENT_CLOCKPARKSLOTMACHINESTATE_EXITGACHA_OFFSET UNITYSDK_OFFSET(0xDE2E2C0)
#define RPG_CLIENT_CLOCKPARKSLOTMACHINESTATE_GETSORTEDLOTTERYLIST_OFFSET UNITYSDK_OFFSET(0xDE2E480)

namespace RPG::Client {
namespace offsets {
struct ClockParkSlotMachineState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64063u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GachaCost = 0x18u;
    static constexpr ::std::size_t kField_m_EffectDataItemList = 0x20u;
    static constexpr ::std::size_t kField_LotteryIDList = 0x28u;
    static constexpr ::std::size_t kField_GachaRemainTime = 0x30u;
    static constexpr ::std::size_t kField_GachaRandom = 0x34u;
    static constexpr ::std::size_t kField_ResultLotteryID = 0x38u;
    static constexpr ::std::size_t kField_GachaTotalCount = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE26F10u;
    static constexpr ::std::uintptr_t kRva_m_OnEnter = 0xDE2D4D0u;
    static constexpr int kSlot_m_OnEnter = 8;
    static constexpr ::std::uintptr_t kRva_IsShowDicePlacement = 0xDE2DB60u;
    static constexpr int kSlot_IsShowDicePlacement = 12;
    static constexpr ::std::uintptr_t kRva_SyncGachaInfo = 0xDE2DBA0u;
    static constexpr ::std::uintptr_t kRva_SyncLotteryID = 0xDE2DC00u;
    static constexpr ::std::uintptr_t kRva_GetBuffEffectDataItems = 0xDE2DC80u;
    static constexpr ::std::uintptr_t kRva_ContinueGacha = 0xDE2E100u;
    static constexpr ::std::uintptr_t kRva_ExitGacha = 0xDE2E2C0u;
    static constexpr ::std::uintptr_t kRva_GetSortedLotteryList = 0xDE2E480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ClockParkSlotMachineState_TypeDefinitionIndex = 64063u;
#pragma pack(push, 1)
class ClockParkSlotMachineState : public ::RPG::Client::BaseClockParkGameState {
public:
    ::Il2CppDictionary<::RPG::Client::ClockParkAttributeType, ::System::Int32>* GachaCost; // 0x18
    ::Il2CppList<::RPG::Client::ClockParkEffectDataItem*>* m_EffectDataItemList; // 0x20
    ::Il2CppList<::System::UInt32>* LotteryIDList; // 0x28
    ::System::UInt32 GachaRemainTime; // 0x30
    ::System::UInt32 GachaRandom; // 0x34
    ::System::UInt32 ResultLotteryID; // 0x38
    ::System::UInt32 GachaTotalCount; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE26F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSLOTMACHINESTATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSLOTMACHINESTATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnEnter = ::System::Void (*)(void*, ::RPG::Client::ClockParkGameStateEnum, const ::MethodInfo*);
    struct Hook_m_OnEnter { static constexpr ::std::uintptr_t rva = 0xDE2D4D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_OnEnter"; using Fn = Fn_m_OnEnter; };
    ::System::Void m_OnEnter(::RPG::Client::ClockParkGameStateEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSLOTMACHINESTATE_ONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ClockParkGameStateEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSLOTMACHINESTATE_ONENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnEnter(::RPG::Client::ClockParkGameStateEnum a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_IsShowDicePlacement = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowDicePlacement { static constexpr ::std::uintptr_t rva = 0xDE2DB60u; static constexpr int slot = 12; static constexpr ::std::string_view name = "IsShowDicePlacement"; using Fn = Fn_IsShowDicePlacement; };
    ::System::Boolean IsShowDicePlacement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSLOTMACHINESTATE_ISSHOWDICEPLACEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSLOTMACHINESTATE_ISSHOWDICEPLACEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsShowDicePlacement() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_SyncGachaInfo = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncGachaInfo { static constexpr ::std::uintptr_t rva = 0xDE2DBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncGachaInfo"; using Fn = Fn_SyncGachaInfo; };
    ::System::Void SyncGachaInfo(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSLOTMACHINESTATE_SYNCGACHAINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSLOTMACHINESTATE_SYNCGACHAINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncLotteryID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncLotteryID { static constexpr ::std::uintptr_t rva = 0xDE2DC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncLotteryID"; using Fn = Fn_SyncLotteryID; };
    ::System::Void SyncLotteryID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSLOTMACHINESTATE_SYNCLOTTERYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSLOTMACHINESTATE_SYNCLOTTERYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBuffEffectDataItems = ::Il2CppList<::RPG::Client::ClockParkEffectDataItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBuffEffectDataItems { static constexpr ::std::uintptr_t rva = 0xDE2DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBuffEffectDataItems"; using Fn = Fn_GetBuffEffectDataItems; };
    ::Il2CppList<::RPG::Client::ClockParkEffectDataItem*>* GetBuffEffectDataItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSLOTMACHINESTATE_GETBUFFEFFECTDATAITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ClockParkEffectDataItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSLOTMACHINESTATE_GETBUFFEFFECTDATAITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ContinueGacha = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ContinueGacha { static constexpr ::std::uintptr_t rva = 0xDE2E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContinueGacha"; using Fn = Fn_ContinueGacha; };
    ::System::Void ContinueGacha(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSLOTMACHINESTATE_CONTINUEGACHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSLOTMACHINESTATE_CONTINUEGACHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ExitGacha = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExitGacha { static constexpr ::std::uintptr_t rva = 0xDE2E2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitGacha"; using Fn = Fn_ExitGacha; };
    ::System::Void ExitGacha(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSLOTMACHINESTATE_EXITGACHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSLOTMACHINESTATE_EXITGACHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSortedLotteryList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSortedLotteryList { static constexpr ::std::uintptr_t rva = 0xDE2E480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedLotteryList"; using Fn = Fn_GetSortedLotteryList; };
    ::Il2CppList<::System::UInt32>* GetSortedLotteryList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CLOCKPARKSLOTMACHINESTATE_GETSORTEDLOTTERYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CLOCKPARKSLOTMACHINESTATE_GETSORTEDLOTTERYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ClockParkSlotMachineState) == 0x40, "ClockParkSlotMachineState size mismatch");
static_assert(offsetof(ClockParkSlotMachineState, GachaCost) == 0x18, "ClockParkSlotMachineState.GachaCost offset mismatch");
static_assert(offsetof(ClockParkSlotMachineState, m_EffectDataItemList) == 0x20, "ClockParkSlotMachineState.m_EffectDataItemList offset mismatch");
static_assert(offsetof(ClockParkSlotMachineState, LotteryIDList) == 0x28, "ClockParkSlotMachineState.LotteryIDList offset mismatch");
static_assert(offsetof(ClockParkSlotMachineState, GachaRemainTime) == 0x30, "ClockParkSlotMachineState.GachaRemainTime offset mismatch");
static_assert(offsetof(ClockParkSlotMachineState, GachaRandom) == 0x34, "ClockParkSlotMachineState.GachaRandom offset mismatch");
static_assert(offsetof(ClockParkSlotMachineState, ResultLotteryID) == 0x38, "ClockParkSlotMachineState.ResultLotteryID offset mismatch");
static_assert(offsetof(ClockParkSlotMachineState, GachaTotalCount) == 0x3C, "ClockParkSlotMachineState.GachaTotalCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
