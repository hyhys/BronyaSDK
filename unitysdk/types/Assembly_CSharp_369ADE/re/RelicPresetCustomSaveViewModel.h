#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RELICPRESETCUSTOMSAVEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF2A5A10)
#define RPG_CLIENT_RELICPRESETCUSTOMSAVEVIEWMODEL_CREATEDEFAULT_OFFSET UNITYSDK_OFFSET(0xF2A3DD0)
#define RPG_CLIENT_RELICPRESETCUSTOMSAVEVIEWMODEL_CREATEWITHSMARTSUITPLAN_OFFSET UNITYSDK_OFFSET(0xF2A5D10)
#define RPG_CLIENT_RELICPRESETCUSTOMSAVEVIEWMODEL_GETRELICPRESETEDITVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xF2A60F0)
#define RPG_CLIENT_RELICPRESETCUSTOMSAVEVIEWMODEL_ISHAVESAMEPLAN_OFFSET UNITYSDK_OFFSET(0xF2A61C0)
#define RPG_CLIENT_RELICPRESETCUSTOMSAVEVIEWMODEL_INITWITHAVATARDEFAULTEQUIPRELIC_OFFSET UNITYSDK_OFFSET(0xF2A5A20)
#define RPG_CLIENT_RELICPRESETCUSTOMSAVEVIEWMODEL_INITWITHSMARTSUITPLAN_OFFSET UNITYSDK_OFFSET(0xF2A5DF0)
#define RPG_CLIENT_RELICPRESETCUSTOMSAVEVIEWMODEL_GET_PRESETPLANVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xF2A6A60)
#define RPG_CLIENT_RELICPRESETCUSTOMSAVEVIEWMODEL_SET_PRESETPLANVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xF2A6A70)
#define RPG_CLIENT_RELICPRESETCUSTOMSAVEVIEWMODEL_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xF2A6A80)
#define RPG_CLIENT_RELICPRESETCUSTOMSAVEVIEWMODEL_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0xF2A6A90)

namespace RPG::Client {
namespace offsets {
struct RelicPresetCustomSaveViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70006u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NetworkService = 0x10u;
    static constexpr ::std::size_t kField_m_PresetPlanViewModel_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PresetModel = 0x20u;
    static constexpr ::std::size_t kField_m_DataService = 0x28u;
    static constexpr ::std::size_t kField_m_CalculatorService = 0x30u;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2A5A10u;
    static constexpr ::std::uintptr_t kRva_CreateDefault = 0xF2A3DD0u;
    static constexpr ::std::uintptr_t kRva_CreateWithSmartSuitPlan = 0xF2A5D10u;
    static constexpr ::std::uintptr_t kRva_GetRelicPresetEditViewModel = 0xF2A60F0u;
    static constexpr ::std::uintptr_t kRva_IsHaveSamePlan = 0xF2A61C0u;
    static constexpr ::std::uintptr_t kRva_m_InitWithAvatarDefaultEquipRelic = 0xF2A5A20u;
    static constexpr ::std::uintptr_t kRva_m_InitWithSmartSuitPlan = 0xF2A5DF0u;
    static constexpr ::std::uintptr_t kRva_get_PresetPlanViewModel = 0xF2A6A60u;
    static constexpr ::std::uintptr_t kRva_set_PresetPlanViewModel = 0xF2A6A70u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xF2A6A80u;
    static constexpr ::std::uintptr_t kRva_set_AvatarID = 0xF2A6A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicPresetCustomSaveViewModel_TypeDefinitionIndex = 70006u;
#pragma pack(push, 1)
class RelicPresetCustomSaveViewModel : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RelicPresetCustomSaveViewModel__u_u_c;
    ::BFAFDCJCAEC* m_NetworkService; // 0x10
    ::RPG::Client::RelicPresetPlanViewModel* m_PresetPlanViewModel_k_u_BackingField; // 0x18
    ::RPG::Client::RelicPresetModel* m_PresetModel; // 0x20
    ::FGOLMOBLNCN* m_DataService; // 0x28
    ::NAPGKEGIKGN* m_CalculatorService; // 0x30
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2A5A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETCUSTOMSAVEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETCUSTOMSAVEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateDefault = ::RPG::Client::RelicPresetCustomSaveViewModel* (*)(::System::UInt32, ::FGOLMOBLNCN*, ::BFAFDCJCAEC*, ::NAPGKEGIKGN*, ::RPG::Client::RelicPresetModel*, const ::MethodInfo*);
    struct Hook_CreateDefault { static constexpr ::std::uintptr_t rva = 0xF2A3DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDefault"; using Fn = Fn_CreateDefault; };
    static ::RPG::Client::RelicPresetCustomSaveViewModel* CreateDefault(::System::UInt32 a1, ::FGOLMOBLNCN* a2, ::BFAFDCJCAEC* a3, ::NAPGKEGIKGN* a4, ::RPG::Client::RelicPresetModel* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETCUSTOMSAVEVIEWMODEL_CREATEDEFAULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicPresetCustomSaveViewModel* (*)(::System::UInt32, ::FGOLMOBLNCN*, ::BFAFDCJCAEC*, ::NAPGKEGIKGN*, ::RPG::Client::RelicPresetModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETCUSTOMSAVEVIEWMODEL_CREATEDEFAULT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CreateWithSmartSuitPlan = ::RPG::Client::RelicPresetCustomSaveViewModel* (*)(::System::UInt32, ::FGOLMOBLNCN*, ::BFAFDCJCAEC*, ::NAPGKEGIKGN*, ::RPG::Client::RelicPresetModel*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, ::HNBGMOIHOAN, const ::MethodInfo*);
    struct Hook_CreateWithSmartSuitPlan { static constexpr ::std::uintptr_t rva = 0xF2A5D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateWithSmartSuitPlan"; using Fn = Fn_CreateWithSmartSuitPlan; };
    static ::RPG::Client::RelicPresetCustomSaveViewModel* CreateWithSmartSuitPlan(::System::UInt32 a1, ::FGOLMOBLNCN* a2, ::BFAFDCJCAEC* a3, ::NAPGKEGIKGN* a4, ::RPG::Client::RelicPresetModel* a5, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* a6, ::HNBGMOIHOAN a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETCUSTOMSAVEVIEWMODEL_CREATEWITHSMARTSUITPLAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicPresetCustomSaveViewModel* (*)(::System::UInt32, ::FGOLMOBLNCN*, ::BFAFDCJCAEC*, ::NAPGKEGIKGN*, ::RPG::Client::RelicPresetModel*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, ::HNBGMOIHOAN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETCUSTOMSAVEVIEWMODEL_CREATEWITHSMARTSUITPLAN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_GetRelicPresetEditViewModel = ::RPG::Client::RelicPresetEditViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRelicPresetEditViewModel { static constexpr ::std::uintptr_t rva = 0xF2A60F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRelicPresetEditViewModel"; using Fn = Fn_GetRelicPresetEditViewModel; };
    ::RPG::Client::RelicPresetEditViewModel* GetRelicPresetEditViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETCUSTOMSAVEVIEWMODEL_GETRELICPRESETEDITVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicPresetEditViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETCUSTOMSAVEVIEWMODEL_GETRELICPRESETEDITVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsHaveSamePlan = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsHaveSamePlan { static constexpr ::std::uintptr_t rva = 0xF2A61C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHaveSamePlan"; using Fn = Fn_IsHaveSamePlan; };
    ::System::Boolean IsHaveSamePlan(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETCUSTOMSAVEVIEWMODEL_ISHAVESAMEPLAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETCUSTOMSAVEVIEWMODEL_ISHAVESAMEPLAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitWithAvatarDefaultEquipRelic = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitWithAvatarDefaultEquipRelic { static constexpr ::std::uintptr_t rva = 0xF2A5A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitWithAvatarDefaultEquipRelic"; using Fn = Fn_m_InitWithAvatarDefaultEquipRelic; };
    ::System::Void m_InitWithAvatarDefaultEquipRelic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETCUSTOMSAVEVIEWMODEL_INITWITHAVATARDEFAULTEQUIPRELIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETCUSTOMSAVEVIEWMODEL_INITWITHAVATARDEFAULTEQUIPRELIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitWithSmartSuitPlan = ::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, ::HNBGMOIHOAN, const ::MethodInfo*);
    struct Hook_m_InitWithSmartSuitPlan { static constexpr ::std::uintptr_t rva = 0xF2A5DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitWithSmartSuitPlan"; using Fn = Fn_m_InitWithSmartSuitPlan; };
    ::System::Void m_InitWithSmartSuitPlan(::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* a1, ::HNBGMOIHOAN a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETCUSTOMSAVEVIEWMODEL_INITWITHSMARTSUITPLAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData*, ::HNBGMOIHOAN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETCUSTOMSAVEVIEWMODEL_INITWITHSMARTSUITPLAN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_PresetPlanViewModel = ::RPG::Client::RelicPresetPlanViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PresetPlanViewModel { static constexpr ::std::uintptr_t rva = 0xF2A6A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PresetPlanViewModel"; using Fn = Fn_get_PresetPlanViewModel; };
    ::RPG::Client::RelicPresetPlanViewModel* get_PresetPlanViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETCUSTOMSAVEVIEWMODEL_GET_PRESETPLANVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicPresetPlanViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETCUSTOMSAVEVIEWMODEL_GET_PRESETPLANVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PresetPlanViewModel = ::System::Void (*)(void*, ::RPG::Client::RelicPresetPlanViewModel*, const ::MethodInfo*);
    struct Hook_set_PresetPlanViewModel { static constexpr ::std::uintptr_t rva = 0xF2A6A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PresetPlanViewModel"; using Fn = Fn_set_PresetPlanViewModel; };
    ::System::Void set_PresetPlanViewModel(::RPG::Client::RelicPresetPlanViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETCUSTOMSAVEVIEWMODEL_SET_PRESETPLANVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RelicPresetPlanViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETCUSTOMSAVEVIEWMODEL_SET_PRESETPLANVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xF2A6A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETCUSTOMSAVEVIEWMODEL_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETCUSTOMSAVEVIEWMODEL_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarID { static constexpr ::std::uintptr_t rva = 0xF2A6A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarID"; using Fn = Fn_set_AvatarID; };
    ::System::Void set_AvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETCUSTOMSAVEVIEWMODEL_SET_AVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETCUSTOMSAVEVIEWMODEL_SET_AVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicPresetCustomSaveViewModel) == 0x40, "RelicPresetCustomSaveViewModel size mismatch");
static_assert(offsetof(RelicPresetCustomSaveViewModel, m_NetworkService) == 0x10, "RelicPresetCustomSaveViewModel.m_NetworkService offset mismatch");
static_assert(offsetof(RelicPresetCustomSaveViewModel, m_PresetPlanViewModel_k_u_BackingField) == 0x18, "RelicPresetCustomSaveViewModel.m_PresetPlanViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicPresetCustomSaveViewModel, m_PresetModel) == 0x20, "RelicPresetCustomSaveViewModel.m_PresetModel offset mismatch");
static_assert(offsetof(RelicPresetCustomSaveViewModel, m_DataService) == 0x28, "RelicPresetCustomSaveViewModel.m_DataService offset mismatch");
static_assert(offsetof(RelicPresetCustomSaveViewModel, m_CalculatorService) == 0x30, "RelicPresetCustomSaveViewModel.m_CalculatorService offset mismatch");
static_assert(offsetof(RelicPresetCustomSaveViewModel, m_AvatarID_k_u_BackingField) == 0x38, "RelicPresetCustomSaveViewModel.m_AvatarID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
