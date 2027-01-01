#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftSettleViewModel.h"

#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEAC5CA0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_GET_CONFIGREPOSITORY_OFFSET UNITYSDK_OFFSET(0xEAC55B0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_SET_CONFIGREPOSITORY_OFFSET UNITYSDK_OFFSET(0xEAC55C0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_GET_EARNINGSSUMMARY_OFFSET UNITYSDK_OFFSET(0xEAC55D0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_SET_EARNINGSSUMMARY_OFFSET UNITYSDK_OFFSET(0xEAC55E0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_GET_NPCCOMMENT_OFFSET UNITYSDK_OFFSET(0xEAC55F0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_SET_NPCCOMMENT_OFFSET UNITYSDK_OFFSET(0xEAC5600)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_GET_REVENUE_OFFSET UNITYSDK_OFFSET(0xEAC5610)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_SET_REVENUE_OFFSET UNITYSDK_OFFSET(0xEAC5620)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_GET_DESIGNLEVELREWARD_OFFSET UNITYSDK_OFFSET(0xEAC5630)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_SET_DESIGNLEVELREWARD_OFFSET UNITYSDK_OFFSET(0xEAC5640)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_GET_RUNNINGEXAMID_OFFSET UNITYSDK_OFFSET(0xEAC5650)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_SET_RUNNINGEXAMID_OFFSET UNITYSDK_OFFSET(0xEAC5660)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_GET_FINISHORDERID_OFFSET UNITYSDK_OFFSET(0xEAC5670)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_SET_FINISHORDERID_OFFSET UNITYSDK_OFFSET(0xEAC5680)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_GET_HASREMAININGORDERS_OFFSET UNITYSDK_OFFSET(0xEAC5690)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_SET_HASREMAININGORDERS_OFFSET UNITYSDK_OFFSET(0xEAC56A0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_ONCONTINUE_OFFSET UNITYSDK_OFFSET(0xEAC56B0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_ONCONFIRM_OFFSET UNITYSDK_OFFSET(0xEAC5890)

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftOrderSettleViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84417u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NpcComment_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_DesignLevelReward_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_ConfigRepository_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_Revenue_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_m_EarningsSummary_k_u_BackingField = 0xA8u;
    static constexpr ::std::size_t kField_m_RunningExamID_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField_m_HasRemainingOrders_k_u_BackingField = 0xB4u;
    static constexpr ::std::size_t kField_m_FinishOrderID_k_u_BackingField = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAC5CA0u;
    static constexpr ::std::uintptr_t kRva_get_ConfigRepository = 0xEAC55B0u;
    static constexpr ::std::uintptr_t kRva_set_ConfigRepository = 0xEAC55C0u;
    static constexpr ::std::uintptr_t kRva_get_EarningsSummary = 0xEAC55D0u;
    static constexpr int kSlot_get_EarningsSummary = 15;
    static constexpr ::std::uintptr_t kRva_set_EarningsSummary = 0xEAC55E0u;
    static constexpr ::std::uintptr_t kRva_get_NpcComment = 0xEAC55F0u;
    static constexpr int kSlot_get_NpcComment = 16;
    static constexpr ::std::uintptr_t kRva_set_NpcComment = 0xEAC5600u;
    static constexpr ::std::uintptr_t kRva_get_Revenue = 0xEAC5610u;
    static constexpr int kSlot_get_Revenue = 17;
    static constexpr ::std::uintptr_t kRva_set_Revenue = 0xEAC5620u;
    static constexpr ::std::uintptr_t kRva_get_DesignLevelReward = 0xEAC5630u;
    static constexpr int kSlot_get_DesignLevelReward = 18;
    static constexpr ::std::uintptr_t kRva_set_DesignLevelReward = 0xEAC5640u;
    static constexpr ::std::uintptr_t kRva_get_RunningExamID = 0xEAC5650u;
    static constexpr ::std::uintptr_t kRva_set_RunningExamID = 0xEAC5660u;
    static constexpr ::std::uintptr_t kRva_get_FinishOrderID = 0xEAC5670u;
    static constexpr ::std::uintptr_t kRva_set_FinishOrderID = 0xEAC5680u;
    static constexpr ::std::uintptr_t kRva_get_HasRemainingOrders = 0xEAC5690u;
    static constexpr ::std::uintptr_t kRva_set_HasRemainingOrders = 0xEAC56A0u;
    static constexpr ::std::uintptr_t kRva_m_OnContinue = 0xEAC56B0u;
    static constexpr int kSlot_m_OnContinue = 13;
    static constexpr ::std::uintptr_t kRva_m_OnConfirm = 0xEAC5890u;
    static constexpr int kSlot_m_OnConfirm = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftOrderSettleViewModel_TypeDefinitionIndex = 84417u;
#pragma pack(push, 1)
class MechCraftOrderSettleViewModel : public ::RPG::Client::MechCraft::ViewModel::MechCraftSettleViewModel {
public:
    ::FPPPPDMFMCC* m_NpcComment_k_u_BackingField; // 0x88
    ::GLNDAKAGDKA* m_DesignLevelReward_k_u_BackingField; // 0x90
    ::FNBGDIAOCAL* m_ConfigRepository_k_u_BackingField; // 0x98
    ::CADBGOOEJLA* m_Revenue_k_u_BackingField; // 0xA0
    ::FFLFKEHLPBE* m_EarningsSummary_k_u_BackingField; // 0xA8
    ::System::UInt32 m_RunningExamID_k_u_BackingField; // 0xB0
    ::System::Boolean m_HasRemainingOrders_k_u_BackingField; // 0xB4
    ::std::uint8_t _pad_0xB5[0x3];
    ::System::UInt32 m_FinishOrderID_k_u_BackingField; // 0xB8
    ::std::uint8_t _tail_pad_0xBC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAC5CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConfigRepository = ::FNBGDIAOCAL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigRepository { static constexpr ::std::uintptr_t rva = 0xEAC55B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfigRepository"; using Fn = Fn_get_ConfigRepository; };
    ::FNBGDIAOCAL* get_ConfigRepository(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_GET_CONFIGREPOSITORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FNBGDIAOCAL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_GET_CONFIGREPOSITORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConfigRepository = ::System::Void (*)(void*, ::FNBGDIAOCAL*, const ::MethodInfo*);
    struct Hook_set_ConfigRepository { static constexpr ::std::uintptr_t rva = 0xEAC55C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConfigRepository"; using Fn = Fn_set_ConfigRepository; };
    ::System::Void set_ConfigRepository(::FNBGDIAOCAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_SET_CONFIGREPOSITORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FNBGDIAOCAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_SET_CONFIGREPOSITORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EarningsSummary = ::FFLFKEHLPBE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EarningsSummary { static constexpr ::std::uintptr_t rva = 0xEAC55D0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_EarningsSummary"; using Fn = Fn_get_EarningsSummary; };
    ::FFLFKEHLPBE* get_EarningsSummary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_GET_EARNINGSSUMMARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FFLFKEHLPBE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_GET_EARNINGSSUMMARY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FFLFKEHLPBE* CallVirtual_get_EarningsSummary() {
        return ::unitysdk::invoke_virtual<::FFLFKEHLPBE*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_set_EarningsSummary = ::System::Void (*)(void*, ::FFLFKEHLPBE*, const ::MethodInfo*);
    struct Hook_set_EarningsSummary { static constexpr ::std::uintptr_t rva = 0xEAC55E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EarningsSummary"; using Fn = Fn_set_EarningsSummary; };
    ::System::Void set_EarningsSummary(::FFLFKEHLPBE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_SET_EARNINGSSUMMARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FFLFKEHLPBE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_SET_EARNINGSSUMMARY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NpcComment = ::FPPPPDMFMCC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NpcComment { static constexpr ::std::uintptr_t rva = 0xEAC55F0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_NpcComment"; using Fn = Fn_get_NpcComment; };
    ::FPPPPDMFMCC* get_NpcComment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_GET_NPCCOMMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FPPPPDMFMCC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_GET_NPCCOMMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FPPPPDMFMCC* CallVirtual_get_NpcComment() {
        return ::unitysdk::invoke_virtual<::FPPPPDMFMCC*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_set_NpcComment = ::System::Void (*)(void*, ::FPPPPDMFMCC*, const ::MethodInfo*);
    struct Hook_set_NpcComment { static constexpr ::std::uintptr_t rva = 0xEAC5600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NpcComment"; using Fn = Fn_set_NpcComment; };
    ::System::Void set_NpcComment(::FPPPPDMFMCC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_SET_NPCCOMMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FPPPPDMFMCC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_SET_NPCCOMMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Revenue = ::CADBGOOEJLA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Revenue { static constexpr ::std::uintptr_t rva = 0xEAC5610u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_Revenue"; using Fn = Fn_get_Revenue; };
    ::CADBGOOEJLA* get_Revenue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_GET_REVENUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CADBGOOEJLA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_GET_REVENUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CADBGOOEJLA* CallVirtual_get_Revenue() {
        return ::unitysdk::invoke_virtual<::CADBGOOEJLA*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_set_Revenue = ::System::Void (*)(void*, ::CADBGOOEJLA*, const ::MethodInfo*);
    struct Hook_set_Revenue { static constexpr ::std::uintptr_t rva = 0xEAC5620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Revenue"; using Fn = Fn_set_Revenue; };
    ::System::Void set_Revenue(::CADBGOOEJLA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_SET_REVENUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CADBGOOEJLA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_SET_REVENUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DesignLevelReward = ::GLNDAKAGDKA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DesignLevelReward { static constexpr ::std::uintptr_t rva = 0xEAC5630u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_DesignLevelReward"; using Fn = Fn_get_DesignLevelReward; };
    ::GLNDAKAGDKA* get_DesignLevelReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_GET_DESIGNLEVELREWARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GLNDAKAGDKA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_GET_DESIGNLEVELREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::GLNDAKAGDKA* CallVirtual_get_DesignLevelReward() {
        return ::unitysdk::invoke_virtual<::GLNDAKAGDKA*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_set_DesignLevelReward = ::System::Void (*)(void*, ::GLNDAKAGDKA*, const ::MethodInfo*);
    struct Hook_set_DesignLevelReward { static constexpr ::std::uintptr_t rva = 0xEAC5640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DesignLevelReward"; using Fn = Fn_set_DesignLevelReward; };
    ::System::Void set_DesignLevelReward(::GLNDAKAGDKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_SET_DESIGNLEVELREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GLNDAKAGDKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_SET_DESIGNLEVELREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RunningExamID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RunningExamID { static constexpr ::std::uintptr_t rva = 0xEAC5650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RunningExamID"; using Fn = Fn_get_RunningExamID; };
    ::System::UInt32 get_RunningExamID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_GET_RUNNINGEXAMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_GET_RUNNINGEXAMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RunningExamID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RunningExamID { static constexpr ::std::uintptr_t rva = 0xEAC5660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RunningExamID"; using Fn = Fn_set_RunningExamID; };
    ::System::Void set_RunningExamID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_SET_RUNNINGEXAMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_SET_RUNNINGEXAMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishOrderID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishOrderID { static constexpr ::std::uintptr_t rva = 0xEAC5670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishOrderID"; using Fn = Fn_get_FinishOrderID; };
    ::System::UInt32 get_FinishOrderID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_GET_FINISHORDERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_GET_FINISHORDERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishOrderID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FinishOrderID { static constexpr ::std::uintptr_t rva = 0xEAC5680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishOrderID"; using Fn = Fn_set_FinishOrderID; };
    ::System::Void set_FinishOrderID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_SET_FINISHORDERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_SET_FINISHORDERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasRemainingOrders = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRemainingOrders { static constexpr ::std::uintptr_t rva = 0xEAC5690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasRemainingOrders"; using Fn = Fn_get_HasRemainingOrders; };
    ::System::Boolean get_HasRemainingOrders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_GET_HASREMAININGORDERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_GET_HASREMAININGORDERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasRemainingOrders = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasRemainingOrders { static constexpr ::std::uintptr_t rva = 0xEAC56A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasRemainingOrders"; using Fn = Fn_set_HasRemainingOrders; };
    ::System::Void set_HasRemainingOrders(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_SET_HASREMAININGORDERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_SET_HASREMAININGORDERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnContinue = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnContinue { static constexpr ::std::uintptr_t rva = 0xEAC56B0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnContinue"; using Fn = Fn_m_OnContinue; };
    ::System::Void m_OnContinue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_ONCONTINUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_ONCONTINUE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnContinue() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnConfirm = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnConfirm { static constexpr ::std::uintptr_t rva = 0xEAC5890u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnConfirm"; using Fn = Fn_m_OnConfirm; };
    ::System::Void m_OnConfirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_ONCONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTORDERSETTLEVIEWMODEL_ONCONFIRM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnConfirm() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftOrderSettleViewModel) == 0xC0, "MechCraftOrderSettleViewModel size mismatch");
static_assert(offsetof(MechCraftOrderSettleViewModel, m_NpcComment_k_u_BackingField) == 0x88, "MechCraftOrderSettleViewModel.m_NpcComment_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftOrderSettleViewModel, m_DesignLevelReward_k_u_BackingField) == 0x90, "MechCraftOrderSettleViewModel.m_DesignLevelReward_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftOrderSettleViewModel, m_ConfigRepository_k_u_BackingField) == 0x98, "MechCraftOrderSettleViewModel.m_ConfigRepository_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftOrderSettleViewModel, m_Revenue_k_u_BackingField) == 0xA0, "MechCraftOrderSettleViewModel.m_Revenue_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftOrderSettleViewModel, m_EarningsSummary_k_u_BackingField) == 0xA8, "MechCraftOrderSettleViewModel.m_EarningsSummary_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftOrderSettleViewModel, m_RunningExamID_k_u_BackingField) == 0xB0, "MechCraftOrderSettleViewModel.m_RunningExamID_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftOrderSettleViewModel, m_HasRemainingOrders_k_u_BackingField) == 0xB4, "MechCraftOrderSettleViewModel.m_HasRemainingOrders_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftOrderSettleViewModel, m_FinishOrderID_k_u_BackingField) == 0xB8, "MechCraftOrderSettleViewModel.m_FinishOrderID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::ViewModel
