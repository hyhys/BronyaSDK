#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PERFORMANCEUITLS_CCTOR_OFFSET UNITYSDK_OFFSET(0xEEB7980)
#define RPG_CLIENT_PERFORMANCEUITLS_CREATETRIGGERPERFORMANCELEVELGRAPH_OFFSET UNITYSDK_OFFSET(0xEEB5250)
#define RPG_CLIENT_PERFORMANCEUITLS_CREATETRIGGERPERFORMANCELEVELGRAPH_OFFSET_2 UNITYSDK_OFFSET(0xEEB58D0)
#define RPG_CLIENT_PERFORMANCEUITLS_CREATETRIGGERSTANDALONEPERFORMANCELEVELGRAPH_OFFSET UNITYSDK_OFFSET(0xEEB5FE0)
#define RPG_CLIENT_PERFORMANCEUITLS_DESTORYPERFORMANCELEVELGRAPH_OFFSET UNITYSDK_OFFSET(0xEEB6740)
#define RPG_CLIENT_PERFORMANCEUITLS_GETPERFORMANCELEVELGRAPHCONFIG_OFFSET UNITYSDK_OFFSET(0xEEB56D0)
#define RPG_CLIENT_PERFORMANCEUITLS_GETPERFORMANCELEVELGRAPHCONFIG_OFFSET_2 UNITYSDK_OFFSET(0xEEB5C90)
#define RPG_CLIENT_PERFORMANCEUITLS_GETSTANDALONEPERFORMANCELEVELGRAPHCONFIG_OFFSET UNITYSDK_OFFSET(0xEEB6480)
#define RPG_CLIENT_PERFORMANCEUITLS_PREFLISTCONTAINSUINTVALUE_OFFSET UNITYSDK_OFFSET(0xEEB6920)
#define RPG_CLIENT_PERFORMANCEUITLS_PREFLISTADDUINTVALUE_OFFSET UNITYSDK_OFFSET(0xEEB6990)
#define RPG_CLIENT_PERFORMANCEUITLS_ISPERFORMANCESEEN_OFFSET UNITYSDK_OFFSET(0xEEB6AE0)
#define RPG_CLIENT_PERFORMANCEUITLS_SETPERFORMANCESEEN_OFFSET UNITYSDK_OFFSET(0xEEB6EB0)
#define RPG_CLIENT_PERFORMANCEUITLS_GETSEENPREFLIST_OFFSET UNITYSDK_OFFSET(0xEEB6CA0)
#define RPG_CLIENT_PERFORMANCEUITLS_ISPERFORMANCESAVE_OFFSET UNITYSDK_OFFSET(0xEEB7030)
#define RPG_CLIENT_PERFORMANCEUITLS_SETPERFORMANCESAVE_OFFSET UNITYSDK_OFFSET(0xEEB7400)
#define RPG_CLIENT_PERFORMANCEUITLS_GETSAVEPREFLIST_OFFSET UNITYSDK_OFFSET(0xEEB71F0)
#define RPG_CLIENT_PERFORMANCEUITLS_ISBATTLEPLAYVIDEOSEEN_OFFSET UNITYSDK_OFFSET(0xEEB7580)
#define RPG_CLIENT_PERFORMANCEUITLS_SETBATTLEPLAYVIDEOSEEN_OFFSET UNITYSDK_OFFSET(0xEEB77B0)

namespace RPG::Client {
namespace offsets {
struct PerformanceUitls_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63293u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_PREFS_MAX_COUNT = 0x9490u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEEB7980u;
    static constexpr ::std::uintptr_t kRva_CreateTriggerPerformanceLevelGraph = 0xEEB5250u;
    static constexpr ::std::uintptr_t kRva_CreateTriggerPerformanceLevelGraph_2 = 0xEEB58D0u;
    static constexpr ::std::uintptr_t kRva_CreateTriggerStandalonePerformanceLevelGraph = 0xEEB5FE0u;
    static constexpr ::std::uintptr_t kRva_DestoryPerformanceLevelGraph = 0xEEB6740u;
    static constexpr ::std::uintptr_t kRva_m_GetPerformanceLevelGraphConfig = 0xEEB56D0u;
    static constexpr ::std::uintptr_t kRva_m_GetPerformanceLevelGraphConfig_2 = 0xEEB5C90u;
    static constexpr ::std::uintptr_t kRva_m_GetStandalonePerformanceLevelGraphConfig = 0xEEB6480u;
    static constexpr ::std::uintptr_t kRva_m_PrefListContainsUintValue = 0xEEB6920u;
    static constexpr ::std::uintptr_t kRva_m_PrefListAddUintValue = 0xEEB6990u;
    static constexpr ::std::uintptr_t kRva_IsPerformanceSeen = 0xEEB6AE0u;
    static constexpr ::std::uintptr_t kRva_SetPerformanceSeen = 0xEEB6EB0u;
    static constexpr ::std::uintptr_t kRva_GetSeenPrefList = 0xEEB6CA0u;
    static constexpr ::std::uintptr_t kRva_IsPerformanceSave = 0xEEB7030u;
    static constexpr ::std::uintptr_t kRva_SetPerformanceSave = 0xEEB7400u;
    static constexpr ::std::uintptr_t kRva_GetSavePrefList = 0xEEB71F0u;
    static constexpr ::std::uintptr_t kRva_IsBattlePlayVideoSeen = 0xEEB7580u;
    static constexpr ::std::uintptr_t kRva_SetBattlePlayVideoSeen = 0xEEB77B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceUitls_TypeDefinitionIndex = 63293u;
#pragma pack(push, 1)
class PerformanceUitls : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_PREFS_MAX_COUNT() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PerformanceUitls_TypeDefinitionIndex, 0x9490u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEEB7980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEUITLS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEUITLS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateTriggerPerformanceLevelGraph = ::RPG::GameCore::LevelGraphComponent* (*)(::System::UInt32, ::RPG::GameCore::ELevelPerformanceType, ::System::String*, ::BKCLEAHHCOI*, ::RPG::GameCore::TriggerPerformanceMask*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*);
    struct Hook_CreateTriggerPerformanceLevelGraph { static constexpr ::std::uintptr_t rva = 0xEEB5250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTriggerPerformanceLevelGraph"; using Fn = Fn_CreateTriggerPerformanceLevelGraph; };
    static ::RPG::GameCore::LevelGraphComponent* CreateTriggerPerformanceLevelGraph(::System::UInt32 a1, ::RPG::GameCore::ELevelPerformanceType a2, ::System::String* a3, ::BKCLEAHHCOI* a4, ::RPG::GameCore::TriggerPerformanceMask* a5, ::RPG::GameCore::RuntimeGroupInfo* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEUITLS_CREATETRIGGERPERFORMANCELEVELGRAPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGraphComponent* (*)(::System::UInt32, ::RPG::GameCore::ELevelPerformanceType, ::System::String*, ::BKCLEAHHCOI*, ::RPG::GameCore::TriggerPerformanceMask*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEUITLS_CREATETRIGGERPERFORMANCELEVELGRAPH_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CreateTriggerPerformanceLevelGraph_2 = ::RPG::GameCore::LevelGraphComponent* (*)(::Il2CppList<::RPG::GameCore::PerformanceIDPair*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateTriggerPerformanceLevelGraph_2 { static constexpr ::std::uintptr_t rva = 0xEEB58D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTriggerPerformanceLevelGraph"; using Fn = Fn_CreateTriggerPerformanceLevelGraph_2; };
    static ::RPG::GameCore::LevelGraphComponent* CreateTriggerPerformanceLevelGraph_2(::Il2CppList<::RPG::GameCore::PerformanceIDPair*>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEUITLS_CREATETRIGGERPERFORMANCELEVELGRAPH_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGraphComponent* (*)(::Il2CppList<::RPG::GameCore::PerformanceIDPair*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEUITLS_CREATETRIGGERPERFORMANCELEVELGRAPH_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateTriggerStandalonePerformanceLevelGraph = ::RPG::GameCore::LevelGraphComponent* (*)(::System::UInt32, ::RPG::GameCore::ELevelPerformanceType, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::String*, ::RPG::GameCore::TriggerPerformanceMask*, ::Il2CppList<::RPG::GameCore::FloorSavedValueOverride*>*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateTriggerStandalonePerformanceLevelGraph { static constexpr ::std::uintptr_t rva = 0xEEB5FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTriggerStandalonePerformanceLevelGraph"; using Fn = Fn_CreateTriggerStandalonePerformanceLevelGraph; };
    static ::RPG::GameCore::LevelGraphComponent* CreateTriggerStandalonePerformanceLevelGraph(::System::UInt32 a1, ::RPG::GameCore::ELevelPerformanceType a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::String* a6, ::RPG::GameCore::TriggerPerformanceMask* a7, ::Il2CppList<::RPG::GameCore::FloorSavedValueOverride*>* a8, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a9, ::System::String* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEUITLS_CREATETRIGGERSTANDALONEPERFORMANCELEVELGRAPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGraphComponent* (*)(::System::UInt32, ::RPG::GameCore::ELevelPerformanceType, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::String*, ::RPG::GameCore::TriggerPerformanceMask*, ::Il2CppList<::RPG::GameCore::FloorSavedValueOverride*>*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEUITLS_CREATETRIGGERSTANDALONEPERFORMANCELEVELGRAPH_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_DestoryPerformanceLevelGraph = ::System::Void (*)(::RPG::GameCore::LevelGraphComponent*, const ::MethodInfo*);
    struct Hook_DestoryPerformanceLevelGraph { static constexpr ::std::uintptr_t rva = 0xEEB6740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestoryPerformanceLevelGraph"; using Fn = Fn_DestoryPerformanceLevelGraph; };
    static ::System::Void DestoryPerformanceLevelGraph(::RPG::GameCore::LevelGraphComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEUITLS_DESTORYPERFORMANCELEVELGRAPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::LevelGraphComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEUITLS_DESTORYPERFORMANCELEVELGRAPH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetPerformanceLevelGraphConfig = ::RPG::GameCore::LevelGraphConfig* (*)(::System::UInt32, ::RPG::GameCore::ELevelPerformanceType, ::RPG::GameCore::TriggerPerformanceMask*, const ::MethodInfo*);
    struct Hook_m_GetPerformanceLevelGraphConfig { static constexpr ::std::uintptr_t rva = 0xEEB56D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPerformanceLevelGraphConfig"; using Fn = Fn_m_GetPerformanceLevelGraphConfig; };
    static ::RPG::GameCore::LevelGraphConfig* m_GetPerformanceLevelGraphConfig(::System::UInt32 a1, ::RPG::GameCore::ELevelPerformanceType a2, ::RPG::GameCore::TriggerPerformanceMask* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEUITLS_GETPERFORMANCELEVELGRAPHCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGraphConfig* (*)(::System::UInt32, ::RPG::GameCore::ELevelPerformanceType, ::RPG::GameCore::TriggerPerformanceMask*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEUITLS_GETPERFORMANCELEVELGRAPHCONFIG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetPerformanceLevelGraphConfig_2 = ::RPG::GameCore::LevelGraphConfig* (*)(::Il2CppList<::RPG::GameCore::PerformanceIDPair*>*, const ::MethodInfo*);
    struct Hook_m_GetPerformanceLevelGraphConfig_2 { static constexpr ::std::uintptr_t rva = 0xEEB5C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPerformanceLevelGraphConfig"; using Fn = Fn_m_GetPerformanceLevelGraphConfig_2; };
    static ::RPG::GameCore::LevelGraphConfig* m_GetPerformanceLevelGraphConfig_2(::Il2CppList<::RPG::GameCore::PerformanceIDPair*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEUITLS_GETPERFORMANCELEVELGRAPHCONFIG_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGraphConfig* (*)(::Il2CppList<::RPG::GameCore::PerformanceIDPair*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEUITLS_GETPERFORMANCELEVELGRAPHCONFIG_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetStandalonePerformanceLevelGraphConfig = ::RPG::GameCore::LevelGraphConfig* (*)(::System::UInt32, ::RPG::GameCore::ELevelPerformanceType, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::TriggerPerformanceMask*, ::Il2CppList<::RPG::GameCore::FloorSavedValueOverride*>*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetStandalonePerformanceLevelGraphConfig { static constexpr ::std::uintptr_t rva = 0xEEB6480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetStandalonePerformanceLevelGraphConfig"; using Fn = Fn_m_GetStandalonePerformanceLevelGraphConfig; };
    static ::RPG::GameCore::LevelGraphConfig* m_GetStandalonePerformanceLevelGraphConfig(::System::UInt32 a1, ::RPG::GameCore::ELevelPerformanceType a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::UInt32 a5, ::RPG::GameCore::TriggerPerformanceMask* a6, ::Il2CppList<::RPG::GameCore::FloorSavedValueOverride*>* a7, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a8, ::System::String* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEUITLS_GETSTANDALONEPERFORMANCELEVELGRAPHCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LevelGraphConfig* (*)(::System::UInt32, ::RPG::GameCore::ELevelPerformanceType, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::TriggerPerformanceMask*, ::Il2CppList<::RPG::GameCore::FloorSavedValueOverride*>*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEUITLS_GETSTANDALONEPERFORMANCELEVELGRAPHCONFIG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_m_PrefListContainsUintValue = ::System::Boolean (*)(::Il2CppObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_PrefListContainsUintValue { static constexpr ::std::uintptr_t rva = 0xEEB6920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrefListContainsUintValue"; using Fn = Fn_m_PrefListContainsUintValue; };
    static ::System::Boolean m_PrefListContainsUintValue(::Il2CppObject* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEUITLS_PREFLISTCONTAINSUINTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEUITLS_PREFLISTCONTAINSUINTVALUE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_PrefListAddUintValue = ::System::Void (*)(::Il2CppObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_PrefListAddUintValue { static constexpr ::std::uintptr_t rva = 0xEEB6990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrefListAddUintValue"; using Fn = Fn_m_PrefListAddUintValue; };
    static ::System::Void m_PrefListAddUintValue(::Il2CppObject* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEUITLS_PREFLISTADDUINTVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEUITLS_PREFLISTADDUINTVALUE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsPerformanceSeen = ::System::Boolean (*)(::RPG::GameCore::ELevelPerformanceType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsPerformanceSeen { static constexpr ::std::uintptr_t rva = 0xEEB6AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPerformanceSeen"; using Fn = Fn_IsPerformanceSeen; };
    static ::System::Boolean IsPerformanceSeen(::RPG::GameCore::ELevelPerformanceType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEUITLS_ISPERFORMANCESEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::ELevelPerformanceType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEUITLS_ISPERFORMANCESEEN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetPerformanceSeen = ::System::Void (*)(::RPG::GameCore::ELevelPerformanceType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetPerformanceSeen { static constexpr ::std::uintptr_t rva = 0xEEB6EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPerformanceSeen"; using Fn = Fn_SetPerformanceSeen; };
    static ::System::Void SetPerformanceSeen(::RPG::GameCore::ELevelPerformanceType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEUITLS_SETPERFORMANCESEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::ELevelPerformanceType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEUITLS_SETPERFORMANCESEEN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetSeenPrefList = ::Il2CppObject* (*)(::RPG::GameCore::ELevelPerformanceType, const ::MethodInfo*);
    struct Hook_GetSeenPrefList { static constexpr ::std::uintptr_t rva = 0xEEB6CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSeenPrefList"; using Fn = Fn_GetSeenPrefList; };
    static ::Il2CppObject* GetSeenPrefList(::RPG::GameCore::ELevelPerformanceType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEUITLS_GETSEENPREFLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::GameCore::ELevelPerformanceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEUITLS_GETSEENPREFLIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPerformanceSave = ::System::Boolean (*)(::RPG::GameCore::ELevelPerformanceType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsPerformanceSave { static constexpr ::std::uintptr_t rva = 0xEEB7030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPerformanceSave"; using Fn = Fn_IsPerformanceSave; };
    static ::System::Boolean IsPerformanceSave(::RPG::GameCore::ELevelPerformanceType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEUITLS_ISPERFORMANCESAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::ELevelPerformanceType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEUITLS_ISPERFORMANCESAVE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetPerformanceSave = ::System::Void (*)(::RPG::GameCore::ELevelPerformanceType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetPerformanceSave { static constexpr ::std::uintptr_t rva = 0xEEB7400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPerformanceSave"; using Fn = Fn_SetPerformanceSave; };
    static ::System::Void SetPerformanceSave(::RPG::GameCore::ELevelPerformanceType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEUITLS_SETPERFORMANCESAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::ELevelPerformanceType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEUITLS_SETPERFORMANCESAVE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetSavePrefList = ::Il2CppObject* (*)(::RPG::GameCore::ELevelPerformanceType, const ::MethodInfo*);
    struct Hook_GetSavePrefList { static constexpr ::std::uintptr_t rva = 0xEEB71F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSavePrefList"; using Fn = Fn_GetSavePrefList; };
    static ::Il2CppObject* GetSavePrefList(::RPG::GameCore::ELevelPerformanceType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEUITLS_GETSAVEPREFLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::GameCore::ELevelPerformanceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEUITLS_GETSAVEPREFLIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsBattlePlayVideoSeen = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsBattlePlayVideoSeen { static constexpr ::std::uintptr_t rva = 0xEEB7580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBattlePlayVideoSeen"; using Fn = Fn_IsBattlePlayVideoSeen; };
    static ::System::Boolean IsBattlePlayVideoSeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEUITLS_ISBATTLEPLAYVIDEOSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEUITLS_ISBATTLEPLAYVIDEOSEEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetBattlePlayVideoSeen = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_SetBattlePlayVideoSeen { static constexpr ::std::uintptr_t rva = 0xEEB77B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBattlePlayVideoSeen"; using Fn = Fn_SetBattlePlayVideoSeen; };
    static ::System::Void SetBattlePlayVideoSeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PERFORMANCEUITLS_SETBATTLEPLAYVIDEOSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PERFORMANCEUITLS_SETBATTLEPLAYVIDEOSEEN_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceUitls) == 0x10, "PerformanceUitls size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
