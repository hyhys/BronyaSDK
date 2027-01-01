#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RELICPRESETEDITVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF2A6CA0)
#define RPG_CLIENT_RELICPRESETEDITVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xF2A6B50)
#define RPG_CLIENT_RELICPRESETEDITVIEWMODEL_GETINVENTORYRELICITEMDATALIST_OFFSET UNITYSDK_OFFSET(0xF2A6D20)
#define RPG_CLIENT_RELICPRESETEDITVIEWMODEL_GETRELICITEMDATA_OFFSET UNITYSDK_OFFSET(0xF2A7170)
#define RPG_CLIENT_RELICPRESETEDITVIEWMODEL_GETRELICRECOMMENDDATA_OFFSET UNITYSDK_OFFSET(0xF2A7300)
#define RPG_CLIENT_RELICPRESETEDITVIEWMODEL_SORTINVENTORYRELICITEMS_OFFSET UNITYSDK_OFFSET(0xF2A6D90)
#define RPG_CLIENT_RELICPRESETEDITVIEWMODEL_GETRELICTYPEMATCHSCORE_OFFSET UNITYSDK_OFFSET(0xF2A7350)
#define RPG_CLIENT_RELICPRESETEDITVIEWMODEL_GET_PLANVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xF2A7750)
#define RPG_CLIENT_RELICPRESETEDITVIEWMODEL_SET_PLANVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xF2A7760)

namespace RPG::Client {
namespace offsets {
struct RelicPresetEditViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70010u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RecommendData = 0x10u;
    static constexpr ::std::size_t kField_m_PresetCalculatorService = 0x18u;
    static constexpr ::std::size_t kField_m_PresetDataService = 0x20u;
    static constexpr ::std::size_t kField_m_PlanViewModel_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_RelicTypeMatchBaseScore = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2A6CA0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF2A6B50u;
    static constexpr ::std::uintptr_t kRva_GetInventoryRelicItemDataList = 0xF2A6D20u;
    static constexpr ::std::uintptr_t kRva_GetRelicItemData = 0xF2A7170u;
    static constexpr ::std::uintptr_t kRva_GetRelicRecommendData = 0xF2A7300u;
    static constexpr ::std::uintptr_t kRva_m_SortInventoryRelicItems = 0xF2A6D90u;
    static constexpr ::std::uintptr_t kRva_m_GetRelicTypeMatchScore = 0xF2A7350u;
    static constexpr ::std::uintptr_t kRva_get_PlanViewModel = 0xF2A7750u;
    static constexpr ::std::uintptr_t kRva_set_PlanViewModel = 0xF2A7760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicPresetEditViewModel_TypeDefinitionIndex = 70010u;
#pragma pack(push, 1)
class RelicPresetEditViewModel : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::RelicPresetEditViewModel__u_u_c_u_DisplayClass4_0;
    ::RPG::Client::RelicRecommendData* m_RecommendData; // 0x10
    ::NAPGKEGIKGN* m_PresetCalculatorService; // 0x18
    ::FGOLMOBLNCN* m_PresetDataService; // 0x20
    ::RPG::Client::RelicPresetPlanViewModel* m_PlanViewModel_k_u_BackingField; // 0x28
    ::System::Int32 RelicTypeMatchBaseScore; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2A6CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETEDITVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETEDITVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RelicPresetEditViewModel* (*)(::RPG::Client::RelicPresetPlanViewModel*, ::FGOLMOBLNCN*, ::NAPGKEGIKGN*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF2A6B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RelicPresetEditViewModel* Create(::RPG::Client::RelicPresetPlanViewModel* a1, ::FGOLMOBLNCN* a2, ::NAPGKEGIKGN* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETEDITVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicPresetEditViewModel* (*)(::RPG::Client::RelicPresetPlanViewModel*, ::FGOLMOBLNCN*, ::NAPGKEGIKGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETEDITVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetInventoryRelicItemDataList = ::Il2CppList<::RPG::Client::RelicItemData*>* (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*);
    struct Hook_GetInventoryRelicItemDataList { static constexpr ::std::uintptr_t rva = 0xF2A6D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInventoryRelicItemDataList"; using Fn = Fn_GetInventoryRelicItemDataList; };
    ::Il2CppList<::RPG::Client::RelicItemData*>* GetInventoryRelicItemDataList(::RPG::GameCore::RelicType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETEDITVIEWMODEL_GETINVENTORYRELICITEMDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RelicItemData*>* (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETEDITVIEWMODEL_GETINVENTORYRELICITEMDATALIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRelicItemData = ::RPG::Client::RelicItemData* (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*);
    struct Hook_GetRelicItemData { static constexpr ::std::uintptr_t rva = 0xF2A7170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRelicItemData"; using Fn = Fn_GetRelicItemData; };
    ::RPG::Client::RelicItemData* GetRelicItemData(::RPG::GameCore::RelicType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETEDITVIEWMODEL_GETRELICITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicItemData* (*)(void*, ::RPG::GameCore::RelicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETEDITVIEWMODEL_GETRELICITEMDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRelicRecommendData = ::RPG::Client::RelicRecommendData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRelicRecommendData { static constexpr ::std::uintptr_t rva = 0xF2A7300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRelicRecommendData"; using Fn = Fn_GetRelicRecommendData; };
    ::RPG::Client::RelicRecommendData* GetRelicRecommendData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETEDITVIEWMODEL_GETRELICRECOMMENDDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicRecommendData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETEDITVIEWMODEL_GETRELICRECOMMENDDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SortInventoryRelicItems = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RelicItemData*>*, ::RPG::GameCore::RelicType, const ::MethodInfo*);
    struct Hook_m_SortInventoryRelicItems { static constexpr ::std::uintptr_t rva = 0xF2A6D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SortInventoryRelicItems"; using Fn = Fn_m_SortInventoryRelicItems; };
    ::System::Void m_SortInventoryRelicItems(::Il2CppList<::RPG::Client::RelicItemData*>* a1, ::RPG::GameCore::RelicType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETEDITVIEWMODEL_SORTINVENTORYRELICITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::RelicItemData*>*, ::RPG::GameCore::RelicType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETEDITVIEWMODEL_SORTINVENTORYRELICITEMS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetRelicTypeMatchScore = ::System::Int32 (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_m_GetRelicTypeMatchScore { static constexpr ::std::uintptr_t rva = 0xF2A7350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRelicTypeMatchScore"; using Fn = Fn_m_GetRelicTypeMatchScore; };
    ::System::Int32 m_GetRelicTypeMatchScore(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETEDITVIEWMODEL_GETRELICTYPEMATCHSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETEDITVIEWMODEL_GETRELICTYPEMATCHSCORE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlanViewModel = ::RPG::Client::RelicPresetPlanViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlanViewModel { static constexpr ::std::uintptr_t rva = 0xF2A7750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlanViewModel"; using Fn = Fn_get_PlanViewModel; };
    ::RPG::Client::RelicPresetPlanViewModel* get_PlanViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETEDITVIEWMODEL_GET_PLANVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicPresetPlanViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETEDITVIEWMODEL_GET_PLANVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlanViewModel = ::System::Void (*)(void*, ::RPG::Client::RelicPresetPlanViewModel*, const ::MethodInfo*);
    struct Hook_set_PlanViewModel { static constexpr ::std::uintptr_t rva = 0xF2A7760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlanViewModel"; using Fn = Fn_set_PlanViewModel; };
    ::System::Void set_PlanViewModel(::RPG::Client::RelicPresetPlanViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETEDITVIEWMODEL_SET_PLANVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicPresetPlanViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETEDITVIEWMODEL_SET_PLANVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicPresetEditViewModel) == 0x38, "RelicPresetEditViewModel size mismatch");
static_assert(offsetof(RelicPresetEditViewModel, m_RecommendData) == 0x10, "RelicPresetEditViewModel.m_RecommendData offset mismatch");
static_assert(offsetof(RelicPresetEditViewModel, m_PresetCalculatorService) == 0x18, "RelicPresetEditViewModel.m_PresetCalculatorService offset mismatch");
static_assert(offsetof(RelicPresetEditViewModel, m_PresetDataService) == 0x20, "RelicPresetEditViewModel.m_PresetDataService offset mismatch");
static_assert(offsetof(RelicPresetEditViewModel, m_PlanViewModel_k_u_BackingField) == 0x28, "RelicPresetEditViewModel.m_PlanViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicPresetEditViewModel, RelicTypeMatchBaseScore) == 0x30, "RelicPresetEditViewModel.RelicTypeMatchBaseScore offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
