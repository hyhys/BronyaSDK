#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ev/EvolveBuildGearManager__EvolveBuildPauseConf.h"

#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_CTOR_OFFSET UNITYSDK_OFFSET(0xFAFCCF0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_GENGEARWEIGHTDICT_OFFSET UNITYSDK_OFFSET(0xFB0A690)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_GETGEARWEIGHT_OFFSET UNITYSDK_OFFSET(0xFB0AA20)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_GETGEARWEIGHT_OFFSET_2 UNITYSDK_OFFSET(0xFB0B070)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_GETGEARWEIGHTINDEX_OFFSET UNITYSDK_OFFSET(0xFB0AAE0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_CONVERTWEIGHTINDEXTOSELECTPRIORITY_OFFSET UNITYSDK_OFFSET(0xFB0B0E0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_FILLCARDSELECTINFO_OFFSET UNITYSDK_OFFSET(0xFB0B140)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_GET_GEARMGR_OFFSET UNITYSDK_OFFSET(0xFB0BC80)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_SET_GEARMGR_OFFSET UNITYSDK_OFFSET(0xFB0BC90)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_SHOWCARDSELECTDIALOG_OFFSET UNITYSDK_OFFSET(0xFB0BCA0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_SHOWPHASERESULTUI_OFFSET UNITYSDK_OFFSET(0xFB0BEE0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_GET_GEARSELECTPAGEPATH_OFFSET UNITYSDK_OFFSET(0xFB0C140)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_GET_GEARSELECTPAGEFILENAME_OFFSET UNITYSDK_OFFSET(0xFB0C180)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_GET_PROGRESSPAGEPATH_OFFSET UNITYSDK_OFFSET(0xFB0C270)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_GET_PAUSECONFIG_OFFSET UNITYSDK_OFFSET(0xFB0C2B0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_SET_PAUSECONFIG_OFFSET UNITYSDK_OFFSET(0xFB0C2D0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_GET_TREASURESTRATEGY_OFFSET UNITYSDK_OFFSET(0xFB0C2E0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_GET_SEASON_OFFSET UNITYSDK_OFFSET(0xFB0C120)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_GET_SORTVISITOR_OFFSET UNITYSDK_OFFSET(0xFB0C2F0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_FILLCARDSELECTINFO_G_ISCARDVALIDFORSELECT_6_0_OFFSET UNITYSDK_OFFSET(0xFB0B5C0)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_FILLCARDSELECTINFO_G_SETUPCARDPOOL_6_1_OFFSET UNITYSDK_OFFSET(0xFB0B770)
#define RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_FILLCARDSELECTINFO_G_FETCHCARDFROMPOOL_6_2_OFFSET UNITYSDK_OFFSET(0xFB0BAA0)

namespace RPG::GameCore {
namespace offsets {
struct EvolveBuildGearManager__SecondChapterStrategy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58408u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PauseConfig_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_GearMgr_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_SortVisitor = 0x30u;
    static constexpr ::std::size_t kField_m_TreasureStrategy_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFAFCCF0u;
    static constexpr ::std::uintptr_t kRva_m_GenGearWeightDict = 0xFB0A690u;
    static constexpr int kSlot_m_GenGearWeightDict = 6;
    static constexpr ::std::uintptr_t kRva_m_GetGearWeight = 0xFB0AA20u;
    static constexpr int kSlot_m_GetGearWeight = 7;
    static constexpr ::std::uintptr_t kRva_m_GetGearWeight_2 = 0xFB0B070u;
    static constexpr int kSlot_m_GetGearWeight_2 = 8;
    static constexpr ::std::uintptr_t kRva_m_GetGearWeightIndex = 0xFB0AAE0u;
    static constexpr int kSlot_m_GetGearWeightIndex = 9;
    static constexpr ::std::uintptr_t kRva_m_ConvertWeightIndexToSelectPriority = 0xFB0B0E0u;
    static constexpr int kSlot_m_ConvertWeightIndexToSelectPriority = 10;
    static constexpr ::std::uintptr_t kRva_m_FillCardSelectInfo = 0xFB0B140u;
    static constexpr int kSlot_m_FillCardSelectInfo = 11;
    static constexpr ::std::uintptr_t kRva_get_GearMgr = 0xFB0BC80u;
    static constexpr int kSlot_get_GearMgr = 4;
    static constexpr ::std::uintptr_t kRva_set_GearMgr = 0xFB0BC90u;
    static constexpr int kSlot_set_GearMgr = 5;
    static constexpr ::std::uintptr_t kRva_ShowCardSelectDialog = 0xFB0BCA0u;
    static constexpr int kSlot_ShowCardSelectDialog = 12;
    static constexpr ::std::uintptr_t kRva_ShowPhaseResultUI = 0xFB0BEE0u;
    static constexpr int kSlot_ShowPhaseResultUI = 13;
    static constexpr ::std::uintptr_t kRva_get_GearSelectPagePath = 0xFB0C140u;
    static constexpr int kSlot_get_GearSelectPagePath = 14;
    static constexpr ::std::uintptr_t kRva_get_GearSelectPageFileName = 0xFB0C180u;
    static constexpr int kSlot_get_GearSelectPageFileName = 15;
    static constexpr ::std::uintptr_t kRva_get_ProgressPagePath = 0xFB0C270u;
    static constexpr int kSlot_get_ProgressPagePath = 16;
    static constexpr ::std::uintptr_t kRva_get_PauseConfig = 0xFB0C2B0u;
    static constexpr int kSlot_get_PauseConfig = 17;
    static constexpr ::std::uintptr_t kRva_set_PauseConfig = 0xFB0C2D0u;
    static constexpr ::std::uintptr_t kRva_get_TreasureStrategy = 0xFB0C2E0u;
    static constexpr int kSlot_get_TreasureStrategy = 18;
    static constexpr ::std::uintptr_t kRva_get_Season = 0xFB0C120u;
    static constexpr int kSlot_get_Season = 20;
    static constexpr ::std::uintptr_t kRva_get_SortVisitor = 0xFB0C2F0u;
    static constexpr int kSlot_get_SortVisitor = 19;
    static constexpr ::std::uintptr_t kRva_u_u_FillCardSelectInfo_g_u_IsCardValidForSelect_6_0 = 0xFB0B5C0u;
    static constexpr ::std::uintptr_t kRva_u_u_FillCardSelectInfo_g_u_SetupCardPool_6_1 = 0xFB0B770u;
    static constexpr ::std::uintptr_t kRva_u_u_FillCardSelectInfo_g_u_FetchCardFromPool_6_2 = 0xFB0BAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildGearManager__SecondChapterStrategy_TypeDefinitionIndex = 58408u;
#pragma pack(push, 1)
class EvolveBuildGearManager__SecondChapterStrategy : public ::Il2CppObject {
public:
    using EvolveBuildSecondChapterTreasureStrategy = ::RPG::GameCore::EvolveBuildGearManager__SecondChapterStrategy__EvolveBuildSecondChapterTreasureStrategy;
    using u_u_c_u_DisplayClass6_0 = ::RPG::GameCore::EvolveBuildGearManager__SecondChapterStrategy__u_u_c_u_DisplayClass6_0;
    ::RPG::GameCore::EvolveBuildGearManager__EvolveBuildPauseConfig m_PauseConfig_k_u_BackingField; // 0x10
    ::RPG::GameCore::EvolveBuildGearManager* m_GearMgr_k_u_BackingField; // 0x28
    ::DAOMLGLGBPP* m_SortVisitor; // 0x30
    ::RPG::GameCore::EvolveBuildGearManager__IEvolveBuildTreasureStrategy* m_TreasureStrategy_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildGearManager*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFAFCCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::EvolveBuildGearManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildGearManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GenGearWeightDict = ::Il2CppObject* (*)(void*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_m_GenGearWeightDict { static constexpr ::std::uintptr_t rva = 0xFB0A690u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_GenGearWeightDict"; using Fn = Fn_m_GenGearWeightDict; };
    ::Il2CppObject* m_GenGearWeightDict(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_GENGEARWEIGHTDICT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_GENGEARWEIGHTDICT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_m_GenGearWeightDict(::System::Int32* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_m_GetGearWeight = ::System::Int32 (*)(void*, ::RPG::GameCore::ActivityEvolveBuildGearCollectionRow*, const ::MethodInfo*);
    struct Hook_m_GetGearWeight { static constexpr ::std::uintptr_t rva = 0xFB0AA20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_GetGearWeight"; using Fn = Fn_m_GetGearWeight; };
    ::System::Int32 m_GetGearWeight(::RPG::GameCore::ActivityEvolveBuildGearCollectionRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_GETGEARWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::ActivityEvolveBuildGearCollectionRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_GETGEARWEIGHT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_m_GetGearWeight(::RPG::GameCore::ActivityEvolveBuildGearCollectionRow* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_m_GetGearWeight_2 = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetGearWeight_2 { static constexpr ::std::uintptr_t rva = 0xFB0B070u; static constexpr int slot = 8; static constexpr ::std::string_view name = "_GetGearWeight"; using Fn = Fn_m_GetGearWeight_2; };
    ::System::Int32 m_GetGearWeight_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_GETGEARWEIGHT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_GETGEARWEIGHT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_m_GetGearWeight_2(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_m_GetGearWeightIndex = ::System::Int32 (*)(void*, ::RPG::GameCore::ActivityEvolveBuildGearCollectionRow*, const ::MethodInfo*);
    struct Hook_m_GetGearWeightIndex { static constexpr ::std::uintptr_t rva = 0xFB0AAE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_GetGearWeightIndex"; using Fn = Fn_m_GetGearWeightIndex; };
    ::System::Int32 m_GetGearWeightIndex(::RPG::GameCore::ActivityEvolveBuildGearCollectionRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_GETGEARWEIGHTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::ActivityEvolveBuildGearCollectionRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_GETGEARWEIGHTINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_m_GetGearWeightIndex(::RPG::GameCore::ActivityEvolveBuildGearCollectionRow* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_ConvertWeightIndexToSelectPriority = ::System::Byte (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_ConvertWeightIndexToSelectPriority { static constexpr ::std::uintptr_t rva = 0xFB0B0E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_ConvertWeightIndexToSelectPriority"; using Fn = Fn_m_ConvertWeightIndexToSelectPriority; };
    ::System::Byte m_ConvertWeightIndexToSelectPriority(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_CONVERTWEIGHTINDEXTOSELECTPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_CONVERTWEIGHTINDEXTOSELECTPRIORITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Byte CallVirtual_m_ConvertWeightIndexToSelectPriority(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Byte>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_m_FillCardSelectInfo = ::System::Void (*)(void*, ::Il2CppList<::HKOJMGEMDNN*>*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_FillCardSelectInfo { static constexpr ::std::uintptr_t rva = 0xFB0B140u; static constexpr int slot = 11; static constexpr ::std::string_view name = "_FillCardSelectInfo"; using Fn = Fn_m_FillCardSelectInfo; };
    ::System::Void m_FillCardSelectInfo(::Il2CppList<::HKOJMGEMDNN*>* a1, ::Il2CppArray<::System::UInt32>* a2, ::Il2CppArray<::System::UInt32>* a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_FILLCARDSELECTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::HKOJMGEMDNN*>*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_FILLCARDSELECTINFO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_m_FillCardSelectInfo(::Il2CppList<::HKOJMGEMDNN*>* a1, ::Il2CppArray<::System::UInt32>* a2, ::Il2CppArray<::System::UInt32>* a3, ::System::UInt32 a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2, a3, a4);
    }
    using Fn_get_GearMgr = ::RPG::GameCore::EvolveBuildGearManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GearMgr { static constexpr ::std::uintptr_t rva = 0xFB0BC80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_GearMgr"; using Fn = Fn_get_GearMgr; };
    ::RPG::GameCore::EvolveBuildGearManager* get_GearMgr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_GET_GEARMGR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildGearManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_GET_GEARMGR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EvolveBuildGearManager* CallVirtual_get_GearMgr() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EvolveBuildGearManager*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_GearMgr = ::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildGearManager*, const ::MethodInfo*);
    struct Hook_set_GearMgr { static constexpr ::std::uintptr_t rva = 0xFB0BC90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_GearMgr"; using Fn = Fn_set_GearMgr; };
    ::System::Void set_GearMgr(::RPG::GameCore::EvolveBuildGearManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_SET_GEARMGR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildGearManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_SET_GEARMGR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_GearMgr(::RPG::GameCore::EvolveBuildGearManager* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ShowCardSelectDialog = ::RPG::Client::UIController* (*)(void*, ::JGPLDAFBAEO*, const ::MethodInfo*);
    struct Hook_ShowCardSelectDialog { static constexpr ::std::uintptr_t rva = 0xFB0BCA0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ShowCardSelectDialog"; using Fn = Fn_ShowCardSelectDialog; };
    ::RPG::Client::UIController* ShowCardSelectDialog(::JGPLDAFBAEO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_SHOWCARDSELECTDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, ::JGPLDAFBAEO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_SHOWCARDSELECTDIALOG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::UIController* CallVirtual_ShowCardSelectDialog(::JGPLDAFBAEO* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::UIController*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_ShowPhaseResultUI = ::RPG::Client::UIController* (*)(void*, ::LDLCMMOPKNG*, const ::MethodInfo*);
    struct Hook_ShowPhaseResultUI { static constexpr ::std::uintptr_t rva = 0xFB0BEE0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ShowPhaseResultUI"; using Fn = Fn_ShowPhaseResultUI; };
    ::RPG::Client::UIController* ShowPhaseResultUI(::LDLCMMOPKNG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_SHOWPHASERESULTUI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, ::LDLCMMOPKNG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_SHOWPHASERESULTUI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::UIController* CallVirtual_ShowPhaseResultUI(::LDLCMMOPKNG* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::UIController*>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_get_GearSelectPagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GearSelectPagePath { static constexpr ::std::uintptr_t rva = 0xFB0C140u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_GearSelectPagePath"; using Fn = Fn_get_GearSelectPagePath; };
    ::System::String* get_GearSelectPagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_GET_GEARSELECTPAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_GET_GEARSELECTPAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_GearSelectPagePath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_GearSelectPageFileName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GearSelectPageFileName { static constexpr ::std::uintptr_t rva = 0xFB0C180u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_GearSelectPageFileName"; using Fn = Fn_get_GearSelectPageFileName; };
    ::System::String* get_GearSelectPageFileName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_GET_GEARSELECTPAGEFILENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_GET_GEARSELECTPAGEFILENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_GearSelectPageFileName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_ProgressPagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressPagePath { static constexpr ::std::uintptr_t rva = 0xFB0C270u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_ProgressPagePath"; using Fn = Fn_get_ProgressPagePath; };
    ::System::String* get_ProgressPagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_GET_PROGRESSPAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_GET_PROGRESSPAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ProgressPagePath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_PauseConfig = ::RPG::GameCore::EvolveBuildGearManager__EvolveBuildPauseConfig (*)(void*, const ::MethodInfo*);
    struct Hook_get_PauseConfig { static constexpr ::std::uintptr_t rva = 0xFB0C2B0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_PauseConfig"; using Fn = Fn_get_PauseConfig; };
    ::RPG::GameCore::EvolveBuildGearManager__EvolveBuildPauseConfig get_PauseConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_GET_PAUSECONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildGearManager__EvolveBuildPauseConfig (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_GET_PAUSECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EvolveBuildGearManager__EvolveBuildPauseConfig CallVirtual_get_PauseConfig() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EvolveBuildGearManager__EvolveBuildPauseConfig>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_set_PauseConfig = ::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildGearManager__EvolveBuildPauseConfig, const ::MethodInfo*);
    struct Hook_set_PauseConfig { static constexpr ::std::uintptr_t rva = 0xFB0C2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PauseConfig"; using Fn = Fn_set_PauseConfig; };
    ::System::Void set_PauseConfig(::RPG::GameCore::EvolveBuildGearManager__EvolveBuildPauseConfig a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_SET_PAUSECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildGearManager__EvolveBuildPauseConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_SET_PAUSECONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TreasureStrategy = ::RPG::GameCore::EvolveBuildGearManager__IEvolveBuildTreasureStrategy* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TreasureStrategy { static constexpr ::std::uintptr_t rva = 0xFB0C2E0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_TreasureStrategy"; using Fn = Fn_get_TreasureStrategy; };
    ::RPG::GameCore::EvolveBuildGearManager__IEvolveBuildTreasureStrategy* get_TreasureStrategy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_GET_TREASURESTRATEGY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildGearManager__IEvolveBuildTreasureStrategy* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_GET_TREASURESTRATEGY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EvolveBuildGearManager__IEvolveBuildTreasureStrategy* CallVirtual_get_TreasureStrategy() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EvolveBuildGearManager__IEvolveBuildTreasureStrategy*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_Season = ::RPG::GameCore::EvolveBuildSeason (*)(void*, const ::MethodInfo*);
    struct Hook_get_Season { static constexpr ::std::uintptr_t rva = 0xFB0C120u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_Season"; using Fn = Fn_get_Season; };
    ::RPG::GameCore::EvolveBuildSeason get_Season(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_GET_SEASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildSeason (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_GET_SEASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EvolveBuildSeason CallVirtual_get_Season() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EvolveBuildSeason>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_SortVisitor = ::DAOMLGLGBPP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortVisitor { static constexpr ::std::uintptr_t rva = 0xFB0C2F0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_SortVisitor"; using Fn = Fn_get_SortVisitor; };
    ::DAOMLGLGBPP* get_SortVisitor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_GET_SORTVISITOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DAOMLGLGBPP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_GET_SORTVISITOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DAOMLGLGBPP* CallVirtual_get_SortVisitor() {
        return ::unitysdk::invoke_virtual<::DAOMLGLGBPP*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_u_u_FillCardSelectInfo_g_u_IsCardValidForSelect_6_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::ActivityEvolveBuildCardRow*, ::RPG::GameCore::EvolveBuildGearManager__SecondChapterStrategy__u_u_c_u_DisplayClass6_0*, const ::MethodInfo*);
    struct Hook_u_u_FillCardSelectInfo_g_u_IsCardValidForSelect_6_0 { static constexpr ::std::uintptr_t rva = 0xFB0B5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FillCardSelectInfo>g__IsCardValidForSelect|6_0"; using Fn = Fn_u_u_FillCardSelectInfo_g_u_IsCardValidForSelect_6_0; };
    ::System::Boolean u_u_FillCardSelectInfo_g_u_IsCardValidForSelect_6_0(::RPG::GameCore::ActivityEvolveBuildCardRow* a1, ::RPG::GameCore::EvolveBuildGearManager__SecondChapterStrategy__u_u_c_u_DisplayClass6_0* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_FILLCARDSELECTINFO_G_ISCARDVALIDFORSELECT_6_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ActivityEvolveBuildCardRow*, ::RPG::GameCore::EvolveBuildGearManager__SecondChapterStrategy__u_u_c_u_DisplayClass6_0*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_FILLCARDSELECTINFO_G_ISCARDVALIDFORSELECT_6_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_FillCardSelectInfo_g_u_SetupCardPool_6_1 = ::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildGearManager__SecondChapterStrategy__u_u_c_u_DisplayClass6_0*, const ::MethodInfo*);
    struct Hook_u_u_FillCardSelectInfo_g_u_SetupCardPool_6_1 { static constexpr ::std::uintptr_t rva = 0xFB0B770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FillCardSelectInfo>g___SetupCardPool|6_1"; using Fn = Fn_u_u_FillCardSelectInfo_g_u_SetupCardPool_6_1; };
    ::System::Void u_u_FillCardSelectInfo_g_u_SetupCardPool_6_1(::RPG::GameCore::EvolveBuildGearManager__SecondChapterStrategy__u_u_c_u_DisplayClass6_0* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_FILLCARDSELECTINFO_G_SETUPCARDPOOL_6_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildGearManager__SecondChapterStrategy__u_u_c_u_DisplayClass6_0*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_FILLCARDSELECTINFO_G_SETUPCARDPOOL_6_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_FillCardSelectInfo_g_u_FetchCardFromPool_6_2 = ::HKOJMGEMDNN* (*)(void*, ::System::Boolean, ::RPG::GameCore::EvolveBuildGearManager__SecondChapterStrategy__u_u_c_u_DisplayClass6_0*, const ::MethodInfo*);
    struct Hook_u_u_FillCardSelectInfo_g_u_FetchCardFromPool_6_2 { static constexpr ::std::uintptr_t rva = 0xFB0BAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FillCardSelectInfo>g___FetchCardFromPool|6_2"; using Fn = Fn_u_u_FillCardSelectInfo_g_u_FetchCardFromPool_6_2; };
    ::HKOJMGEMDNN* u_u_FillCardSelectInfo_g_u_FetchCardFromPool_6_2(::System::Boolean a1, ::RPG::GameCore::EvolveBuildGearManager__SecondChapterStrategy__u_u_c_u_DisplayClass6_0* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_FILLCARDSELECTINFO_G_FETCHCARDFROMPOOL_6_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HKOJMGEMDNN* (*)(void*, ::System::Boolean, ::RPG::GameCore::EvolveBuildGearManager__SecondChapterStrategy__u_u_c_u_DisplayClass6_0*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDGEARMANAGER_SECONDCHAPTERSTRATEGY_FILLCARDSELECTINFO_G_FETCHCARDFROMPOOL_6_2_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildGearManager__SecondChapterStrategy) == 0x40, "EvolveBuildGearManager__SecondChapterStrategy size mismatch");
static_assert(offsetof(EvolveBuildGearManager__SecondChapterStrategy, m_PauseConfig_k_u_BackingField) == 0x10, "EvolveBuildGearManager__SecondChapterStrategy.m_PauseConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildGearManager__SecondChapterStrategy, m_GearMgr_k_u_BackingField) == 0x28, "EvolveBuildGearManager__SecondChapterStrategy.m_GearMgr_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildGearManager__SecondChapterStrategy, m_SortVisitor) == 0x30, "EvolveBuildGearManager__SecondChapterStrategy.m_SortVisitor offset mismatch");
static_assert(offsetof(EvolveBuildGearManager__SecondChapterStrategy, m_TreasureStrategy_k_u_BackingField) == 0x38, "EvolveBuildGearManager__SecondChapterStrategy.m_TreasureStrategy_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
