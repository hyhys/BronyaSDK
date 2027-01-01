#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define HIPPLENBUILDERGAMEMAN_CTOR_OFFSET UNITYSDK_OFFSET(0x178D3170)
#define HIPPLENBUILDERGAMEMAN_AWAKE_OFFSET UNITYSDK_OFFSET(0x178CA0A0)
#define HIPPLENBUILDERGAMEMAN_START_OFFSET UNITYSDK_OFFSET(0x178CA120)
#define HIPPLENBUILDERGAMEMAN_STARTNEWDAY_OFFSET UNITYSDK_OFFSET(0x178CC330)
#define HIPPLENBUILDERGAMEMAN_ENDDAY_OFFSET UNITYSDK_OFFSET(0x178CE050)
#define HIPPLENBUILDERGAMEMAN_REFRESHSTATSDISPLAY_OFFSET UNITYSDK_OFFSET(0x178CDC70)
#define HIPPLENBUILDERGAMEMAN_GETCURRENTDAY_OFFSET UNITYSDK_OFFSET(0x178D0640)
#define HIPPLENBUILDERGAMEMAN_ADDTIME_OFFSET UNITYSDK_OFFSET(0x178D0680)
#define HIPPLENBUILDERGAMEMAN_REFRESHBUFFDISPLAY_OFFSET UNITYSDK_OFFSET(0x178CEA00)
#define HIPPLENBUILDERGAMEMAN_MLOLPPJAGBO_OFFSET UNITYSDK_OFFSET(0x178D0E60)
#define HIPPLENBUILDERGAMEMAN_DJOAHECINHB_OFFSET UNITYSDK_OFFSET(0x178D0FE0)
#define HIPPLENBUILDERGAMEMAN_NCHHJMDLPHK_OFFSET UNITYSDK_OFFSET(0x178CEAA0)
#define HIPPLENBUILDERGAMEMAN_DISPLAYAVAILABLEACTIVITIES_OFFSET UNITYSDK_OFFSET(0x178CC060)
#define HIPPLENBUILDERGAMEMAN_ADDORREMOVEACTIVITY_OFFSET UNITYSDK_OFFSET(0x178D12B0)
#define HIPPLENBUILDERGAMEMAN_ACAFCEJAMDF_OFFSET UNITYSDK_OFFSET(0x178CEBF0)
#define HIPPLENBUILDERGAMEMAN_PERFORMACTIVITY_OFFSET UNITYSDK_OFFSET(0x178D1410)
#define HIPPLENBUILDERGAMEMAN_PERFORMALLACTIVITY_OFFSET UNITYSDK_OFFSET(0x178D1BC0)
#define HIPPLENBUILDERGAMEMAN_ENDACTIVITY_OFFSET UNITYSDK_OFFSET(0x178D1D10)
#define HIPPLENBUILDERGAMEMAN_TAKETEST_OFFSET UNITYSDK_OFFSET(0x178D1F20)
#define HIPPLENBUILDERGAMEMAN_GETSTATNAMEFROMTYPE_OFFSET UNITYSDK_OFFSET(0x178D27C0)
#define HIPPLENBUILDERGAMEMAN_HASSTATNEGATIVENAME_OFFSET UNITYSDK_OFFSET(0x178D2950)
#define HIPPLENBUILDERGAMEMAN_ISSTATSHOW_OFFSET UNITYSDK_OFFSET(0x178D2AD0)
#define HIPPLENBUILDERGAMEMAN_GETBEHAVIORDESC_OFFSET UNITYSDK_OFFSET(0x178D2C20)
#define HIPPLENBUILDERGAMEMAN_ISBEHAVIORPOSSIBLE_OFFSET UNITYSDK_OFFSET(0x178D2E80)
#define HIPPLENBUILDERGAMEMAN_SELECTBUFFS_B_24_0_OFFSET UNITYSDK_OFFSET(0x178D3180)
#define HIPPLENBUILDERGAMEMAN_SELECTACTIVITIES_B_25_0_OFFSET UNITYSDK_OFFSET(0x178D31C0)
#define HIPPLENBUILDERGAMEMAN_DISPLAYAVAILABLEACTIVITIES_B_27_0_OFFSET UNITYSDK_OFFSET(0x178D3200)

namespace offsets {
struct HipplenBuilderGameMan_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49075u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BabyHipplen = 0x18u;
    static constexpr ::std::size_t kField_HipplenStatus = 0x20u;
    static constexpr ::std::size_t kField_TestModule = 0x28u;
    static constexpr ::std::size_t kField_TimeAsset = 0x30u;
    static constexpr ::std::size_t kField_BehaviorAsset = 0x38u;
    static constexpr ::std::size_t kField_ActivityAsset = 0x40u;
    static constexpr ::std::size_t kField_StatusAsset = 0x48u;
    static constexpr ::std::size_t kField_BuffAsset = 0x50u;
    static constexpr ::std::size_t kField_UIMan = 0x58u;
    static constexpr ::std::size_t kField_ActivitiesPerDay = 0x60u;
    static constexpr ::std::size_t kField_currentDay = 0x64u;
    static constexpr ::std::size_t kField_activitiesLeftToday = 0x68u;
    static constexpr ::std::size_t kField_NNDAKKCNOKB = 0x6Cu;
    static constexpr ::std::size_t kField_ILAAFAGBKOI = 0x6Du;
    static constexpr ::std::size_t kField_MGBMKCDIGPP = 0x70u;
    static constexpr ::std::uint32_t kStatic_Instance = 0xE9D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178D3170u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x178CA0A0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x178CA120u;
    static constexpr ::std::uintptr_t kRva_StartNewDay = 0x178CC330u;
    static constexpr ::std::uintptr_t kRva_EndDay = 0x178CE050u;
    static constexpr ::std::uintptr_t kRva_RefreshStatsDisplay = 0x178CDC70u;
    static constexpr ::std::uintptr_t kRva_GetCurrentDay = 0x178D0640u;
    static constexpr ::std::uintptr_t kRva_AddTime = 0x178D0680u;
    static constexpr ::std::uintptr_t kRva_RefreshBuffDisplay = 0x178CEA00u;
    static constexpr ::std::uintptr_t kRva_MLOLPPJAGBO = 0x178D0E60u;
    static constexpr ::std::uintptr_t kRva_DJOAHECINHB = 0x178D0FE0u;
    static constexpr ::std::uintptr_t kRva_NCHHJMDLPHK = 0x178CEAA0u;
    static constexpr ::std::uintptr_t kRva_DisplayAvailableActivities = 0x178CC060u;
    static constexpr ::std::uintptr_t kRva_AddOrRemoveActivity = 0x178D12B0u;
    static constexpr ::std::uintptr_t kRva_ACAFCEJAMDF = 0x178CEBF0u;
    static constexpr ::std::uintptr_t kRva_PerformActivity = 0x178D1410u;
    static constexpr ::std::uintptr_t kRva_PerformAllActivity = 0x178D1BC0u;
    static constexpr ::std::uintptr_t kRva_EndActivity = 0x178D1D10u;
    static constexpr ::std::uintptr_t kRva_TakeTest = 0x178D1F20u;
    static constexpr ::std::uintptr_t kRva_GetStatNameFromType = 0x178D27C0u;
    static constexpr ::std::uintptr_t kRva_HasStatNegativeName = 0x178D2950u;
    static constexpr ::std::uintptr_t kRva_IsStatShow = 0x178D2AD0u;
    static constexpr ::std::uintptr_t kRva_GetBehaviorDesc = 0x178D2C20u;
    static constexpr ::std::uintptr_t kRva_IsBehaviorPossible = 0x178D2E80u;
    static constexpr ::std::uintptr_t kRva_m_SelectBuffs_b_u_24_0 = 0x178D3180u;
    static constexpr ::std::uintptr_t kRva_m_SelectActivities_b_u_25_0 = 0x178D31C0u;
    static constexpr ::std::uintptr_t kRva_m_DisplayAvailableActivities_b_u_27_0 = 0x178D3200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenBuilderGameMan_TypeDefinitionIndex = 49075u;
#pragma pack(push, 1)
class HipplenBuilderGameMan : public ::UnityEngine::MonoBehaviour {
public:
    ::BabyHipplenController* BabyHipplen; // 0x18
    ::HipplenBuilderStatus* HipplenStatus; // 0x20
    ::HipplenBuilderTestModule* TestModule; // 0x28
    ::HipplenBuilderTimeAsset* TimeAsset; // 0x30
    ::HipplenBuilderBehaviorAsset* BehaviorAsset; // 0x38
    ::HipplenBuilderActivityAsset* ActivityAsset; // 0x40
    ::HipplenBuilderStatusAsset* StatusAsset; // 0x48
    ::HipplenBuilderBuffAsset* BuffAsset; // 0x50
    ::HipplenBuilderUIMan* UIMan; // 0x58
    ::System::Int32 ActivitiesPerDay; // 0x60
    ::System::Int32 currentDay; // 0x64
    ::System::Int32 activitiesLeftToday; // 0x68
    ::System::Boolean NNDAKKCNOKB; // 0x6C
    ::System::Boolean ILAAFAGBKOI; // 0x6D
    ::std::uint8_t _pad_0x6E[0x2];
    ::Il2CppList<::HipplenBuilderActivityAsset__Activity*>* MGBMKCDIGPP; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::HipplenBuilderGameMan** StaticGet_Instance() noexcept {
        return reinterpret_cast<::HipplenBuilderGameMan**>(::Il2CppClass::GetStaticFieldFromIndex(HipplenBuilderGameMan_TypeDefinitionIndex, 0xE9D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178D3170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERGAMEMAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERGAMEMAN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x178CA0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERGAMEMAN_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERGAMEMAN_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x178CA120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERGAMEMAN_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERGAMEMAN_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartNewDay = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartNewDay { static constexpr ::std::uintptr_t rva = 0x178CC330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartNewDay"; using Fn = Fn_StartNewDay; };
    ::System::Void StartNewDay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERGAMEMAN_STARTNEWDAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERGAMEMAN_STARTNEWDAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EndDay = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndDay { static constexpr ::std::uintptr_t rva = 0x178CE050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndDay"; using Fn = Fn_EndDay; };
    ::System::Void EndDay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERGAMEMAN_ENDDAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERGAMEMAN_ENDDAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshStatsDisplay = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshStatsDisplay { static constexpr ::std::uintptr_t rva = 0x178CDC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshStatsDisplay"; using Fn = Fn_RefreshStatsDisplay; };
    ::System::Void RefreshStatsDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERGAMEMAN_REFRESHSTATSDISPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERGAMEMAN_REFRESHSTATSDISPLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentDay = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentDay { static constexpr ::std::uintptr_t rva = 0x178D0640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentDay"; using Fn = Fn_GetCurrentDay; };
    ::System::Int32 GetCurrentDay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERGAMEMAN_GETCURRENTDAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERGAMEMAN_GETCURRENTDAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddTime = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddTime { static constexpr ::std::uintptr_t rva = 0x178D0680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTime"; using Fn = Fn_AddTime; };
    ::System::Void AddTime(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERGAMEMAN_ADDTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERGAMEMAN_ADDTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshBuffDisplay = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshBuffDisplay { static constexpr ::std::uintptr_t rva = 0x178CEA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshBuffDisplay"; using Fn = Fn_RefreshBuffDisplay; };
    ::System::Void RefreshBuffDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERGAMEMAN_REFRESHBUFFDISPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERGAMEMAN_REFRESHBUFFDISPLAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MLOLPPJAGBO = ::Il2CppList<::HipplenBuilderBuffAsset__BuffConfig*>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MLOLPPJAGBO { static constexpr ::std::uintptr_t rva = 0x178D0E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLOLPPJAGBO"; using Fn = Fn_MLOLPPJAGBO; };
    ::Il2CppList<::HipplenBuilderBuffAsset__BuffConfig*>* MLOLPPJAGBO(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERGAMEMAN_MLOLPPJAGBO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HipplenBuilderBuffAsset__BuffConfig*>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERGAMEMAN_MLOLPPJAGBO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJOAHECINHB = ::Il2CppList<::HipplenBuilderActivityAsset__Activity*>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DJOAHECINHB { static constexpr ::std::uintptr_t rva = 0x178D0FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJOAHECINHB"; using Fn = Fn_DJOAHECINHB; };
    ::Il2CppList<::HipplenBuilderActivityAsset__Activity*>* DJOAHECINHB(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERGAMEMAN_DJOAHECINHB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HipplenBuilderActivityAsset__Activity*>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERGAMEMAN_DJOAHECINHB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NCHHJMDLPHK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NCHHJMDLPHK { static constexpr ::std::uintptr_t rva = 0x178CEAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCHHJMDLPHK"; using Fn = Fn_NCHHJMDLPHK; };
    ::System::Void NCHHJMDLPHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERGAMEMAN_NCHHJMDLPHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERGAMEMAN_NCHHJMDLPHK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DisplayAvailableActivities = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisplayAvailableActivities { static constexpr ::std::uintptr_t rva = 0x178CC060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisplayAvailableActivities"; using Fn = Fn_DisplayAvailableActivities; };
    ::System::Void DisplayAvailableActivities(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERGAMEMAN_DISPLAYAVAILABLEACTIVITIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERGAMEMAN_DISPLAYAVAILABLEACTIVITIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddOrRemoveActivity = ::System::Void (*)(void*, ::HipplenBuilderActivityAsset__Activity*, const ::MethodInfo*);
    struct Hook_AddOrRemoveActivity { static constexpr ::std::uintptr_t rva = 0x178D12B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddOrRemoveActivity"; using Fn = Fn_AddOrRemoveActivity; };
    ::System::Void AddOrRemoveActivity(::HipplenBuilderActivityAsset__Activity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERGAMEMAN_ADDORREMOVEACTIVITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HipplenBuilderActivityAsset__Activity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERGAMEMAN_ADDORREMOVEACTIVITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACAFCEJAMDF = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ACAFCEJAMDF { static constexpr ::std::uintptr_t rva = 0x178CEBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACAFCEJAMDF"; using Fn = Fn_ACAFCEJAMDF; };
    ::System::Int32 ACAFCEJAMDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERGAMEMAN_ACAFCEJAMDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERGAMEMAN_ACAFCEJAMDF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PerformActivity = ::System::Void (*)(void*, ::HipplenBuilderActivityAsset__Activity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PerformActivity { static constexpr ::std::uintptr_t rva = 0x178D1410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PerformActivity"; using Fn = Fn_PerformActivity; };
    ::System::Void PerformActivity(::HipplenBuilderActivityAsset__Activity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERGAMEMAN_PERFORMACTIVITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HipplenBuilderActivityAsset__Activity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERGAMEMAN_PERFORMACTIVITY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PerformAllActivity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PerformAllActivity { static constexpr ::std::uintptr_t rva = 0x178D1BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PerformAllActivity"; using Fn = Fn_PerformAllActivity; };
    ::System::Void PerformAllActivity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERGAMEMAN_PERFORMALLACTIVITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERGAMEMAN_PERFORMALLACTIVITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EndActivity = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndActivity { static constexpr ::std::uintptr_t rva = 0x178D1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndActivity"; using Fn = Fn_EndActivity; };
    ::System::Void EndActivity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERGAMEMAN_ENDACTIVITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERGAMEMAN_ENDACTIVITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TakeTest = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TakeTest { static constexpr ::std::uintptr_t rva = 0x178D1F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakeTest"; using Fn = Fn_TakeTest; };
    ::System::Void TakeTest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERGAMEMAN_TAKETEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERGAMEMAN_TAKETEST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStatNameFromType = ::System::String* (*)(void*, ::HipplenBuilderStatus__StatType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetStatNameFromType { static constexpr ::std::uintptr_t rva = 0x178D27C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStatNameFromType"; using Fn = Fn_GetStatNameFromType; };
    ::System::String* GetStatNameFromType(::HipplenBuilderStatus__StatType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERGAMEMAN_GETSTATNAMEFROMTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::HipplenBuilderStatus__StatType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERGAMEMAN_GETSTATNAMEFROMTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HasStatNegativeName = ::System::Boolean (*)(void*, ::HipplenBuilderStatus__StatType, const ::MethodInfo*);
    struct Hook_HasStatNegativeName { static constexpr ::std::uintptr_t rva = 0x178D2950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasStatNegativeName"; using Fn = Fn_HasStatNegativeName; };
    ::System::Boolean HasStatNegativeName(::HipplenBuilderStatus__StatType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERGAMEMAN_HASSTATNEGATIVENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HipplenBuilderStatus__StatType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERGAMEMAN_HASSTATNEGATIVENAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsStatShow = ::System::Boolean (*)(void*, ::HipplenBuilderStatus__StatType, const ::MethodInfo*);
    struct Hook_IsStatShow { static constexpr ::std::uintptr_t rva = 0x178D2AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsStatShow"; using Fn = Fn_IsStatShow; };
    ::System::Boolean IsStatShow(::HipplenBuilderStatus__StatType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERGAMEMAN_ISSTATSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HipplenBuilderStatus__StatType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERGAMEMAN_ISSTATSHOW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBehaviorDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBehaviorDesc { static constexpr ::std::uintptr_t rva = 0x178D2C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBehaviorDesc"; using Fn = Fn_GetBehaviorDesc; };
    ::System::String* GetBehaviorDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERGAMEMAN_GETBEHAVIORDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERGAMEMAN_GETBEHAVIORDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsBehaviorPossible = ::System::Boolean (*)(void*, ::HipplenBuilderBehaviorAsset__BehaviorConfig*, const ::MethodInfo*);
    struct Hook_IsBehaviorPossible { static constexpr ::std::uintptr_t rva = 0x178D2E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBehaviorPossible"; using Fn = Fn_IsBehaviorPossible; };
    ::System::Boolean IsBehaviorPossible(::HipplenBuilderBehaviorAsset__BehaviorConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERGAMEMAN_ISBEHAVIORPOSSIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HipplenBuilderBehaviorAsset__BehaviorConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERGAMEMAN_ISBEHAVIORPOSSIBLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SelectBuffs_b_u_24_0 = ::System::Int32 (*)(void*, ::HipplenBuilderBuffAsset__BuffConfig*, const ::MethodInfo*);
    struct Hook_m_SelectBuffs_b_u_24_0 { static constexpr ::std::uintptr_t rva = 0x178D3180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SelectBuffs>b__24_0"; using Fn = Fn_m_SelectBuffs_b_u_24_0; };
    ::System::Int32 m_SelectBuffs_b_u_24_0(::HipplenBuilderBuffAsset__BuffConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERGAMEMAN_SELECTBUFFS_B_24_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::HipplenBuilderBuffAsset__BuffConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERGAMEMAN_SELECTBUFFS_B_24_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SelectActivities_b_u_25_0 = ::System::Int32 (*)(void*, ::HipplenBuilderActivityAsset__Activity*, const ::MethodInfo*);
    struct Hook_m_SelectActivities_b_u_25_0 { static constexpr ::std::uintptr_t rva = 0x178D31C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SelectActivities>b__25_0"; using Fn = Fn_m_SelectActivities_b_u_25_0; };
    ::System::Int32 m_SelectActivities_b_u_25_0(::HipplenBuilderActivityAsset__Activity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERGAMEMAN_SELECTACTIVITIES_B_25_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::HipplenBuilderActivityAsset__Activity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERGAMEMAN_SELECTACTIVITIES_B_25_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DisplayAvailableActivities_b_u_27_0 = ::System::Boolean (*)(void*, ::HipplenBuilderActivityAsset__Activity*, const ::MethodInfo*);
    struct Hook_m_DisplayAvailableActivities_b_u_27_0 { static constexpr ::std::uintptr_t rva = 0x178D3200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<DisplayAvailableActivities>b__27_0"; using Fn = Fn_m_DisplayAvailableActivities_b_u_27_0; };
    ::System::Boolean m_DisplayAvailableActivities_b_u_27_0(::HipplenBuilderActivityAsset__Activity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIPPLENBUILDERGAMEMAN_DISPLAYAVAILABLEACTIVITIES_B_27_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HipplenBuilderActivityAsset__Activity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIPPLENBUILDERGAMEMAN_DISPLAYAVAILABLEACTIVITIES_B_27_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenBuilderGameMan) == 0x78, "HipplenBuilderGameMan size mismatch");
static_assert(offsetof(HipplenBuilderGameMan, BabyHipplen) == 0x18, "HipplenBuilderGameMan.BabyHipplen offset mismatch");
static_assert(offsetof(HipplenBuilderGameMan, HipplenStatus) == 0x20, "HipplenBuilderGameMan.HipplenStatus offset mismatch");
static_assert(offsetof(HipplenBuilderGameMan, TestModule) == 0x28, "HipplenBuilderGameMan.TestModule offset mismatch");
static_assert(offsetof(HipplenBuilderGameMan, TimeAsset) == 0x30, "HipplenBuilderGameMan.TimeAsset offset mismatch");
static_assert(offsetof(HipplenBuilderGameMan, BehaviorAsset) == 0x38, "HipplenBuilderGameMan.BehaviorAsset offset mismatch");
static_assert(offsetof(HipplenBuilderGameMan, ActivityAsset) == 0x40, "HipplenBuilderGameMan.ActivityAsset offset mismatch");
static_assert(offsetof(HipplenBuilderGameMan, StatusAsset) == 0x48, "HipplenBuilderGameMan.StatusAsset offset mismatch");
static_assert(offsetof(HipplenBuilderGameMan, BuffAsset) == 0x50, "HipplenBuilderGameMan.BuffAsset offset mismatch");
static_assert(offsetof(HipplenBuilderGameMan, UIMan) == 0x58, "HipplenBuilderGameMan.UIMan offset mismatch");
static_assert(offsetof(HipplenBuilderGameMan, ActivitiesPerDay) == 0x60, "HipplenBuilderGameMan.ActivitiesPerDay offset mismatch");
static_assert(offsetof(HipplenBuilderGameMan, currentDay) == 0x64, "HipplenBuilderGameMan.currentDay offset mismatch");
static_assert(offsetof(HipplenBuilderGameMan, activitiesLeftToday) == 0x68, "HipplenBuilderGameMan.activitiesLeftToday offset mismatch");
static_assert(offsetof(HipplenBuilderGameMan, NNDAKKCNOKB) == 0x6C, "HipplenBuilderGameMan.NNDAKKCNOKB offset mismatch");
static_assert(offsetof(HipplenBuilderGameMan, ILAAFAGBKOI) == 0x6D, "HipplenBuilderGameMan.ILAAFAGBKOI offset mismatch");
static_assert(offsetof(HipplenBuilderGameMan, MGBMKCDIGPP) == 0x70, "HipplenBuilderGameMan.MGBMKCDIGPP offset mismatch");
UNITYSDK_DIAG_POP
