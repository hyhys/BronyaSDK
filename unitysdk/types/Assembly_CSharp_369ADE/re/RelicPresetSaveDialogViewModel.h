#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/hn/HNBGMOIHOAN.h"

#define RPG_CLIENT_RELICPRESETSAVEDIALOGVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF2A88A0)
#define RPG_CLIENT_RELICPRESETSAVEDIALOGVIEWMODEL_GET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0xF2AD910)
#define RPG_CLIENT_RELICPRESETSAVEDIALOGVIEWMODEL_SET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0xF2AD920)
#define RPG_CLIENT_RELICPRESETSAVEDIALOGVIEWMODEL_GET_MAXPLANCOUNT_OFFSET UNITYSDK_OFFSET(0xF2AD930)
#define RPG_CLIENT_RELICPRESETSAVEDIALOGVIEWMODEL_GET_PLANS_OFFSET UNITYSDK_OFFSET(0xF2AD940)
#define RPG_CLIENT_RELICPRESETSAVEDIALOGVIEWMODEL_BUILDPLANVIEWMODELS_OFFSET UNITYSDK_OFFSET(0xF2AD950)
#define RPG_CLIENT_RELICPRESETSAVEDIALOGVIEWMODEL_GETDISPLAYPLANS_OFFSET UNITYSDK_OFFSET(0xF2ADEA0)

namespace RPG::Client {
namespace offsets {
struct RelicPresetSaveDialogViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70024u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Model = 0x10u;
    static constexpr ::std::size_t kField_m_NetworkService = 0x18u;
    static constexpr ::std::size_t kField_m_Plans_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CalculatorService = 0x28u;
    static constexpr ::std::size_t kField_m_DataService = 0x30u;
    static constexpr ::std::size_t kField_m_SourceType_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_AvatarID = 0x3Cu;
    static constexpr ::std::size_t kField_m_MaxPlanCount_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2A88A0u;
    static constexpr ::std::uintptr_t kRva_get_SourceType = 0xF2AD910u;
    static constexpr ::std::uintptr_t kRva_set_SourceType = 0xF2AD920u;
    static constexpr ::std::uintptr_t kRva_get_MaxPlanCount = 0xF2AD930u;
    static constexpr ::std::uintptr_t kRva_get_Plans = 0xF2AD940u;
    static constexpr ::std::uintptr_t kRva_BuildPlanViewModels = 0xF2AD950u;
    static constexpr ::std::uintptr_t kRva_GetDisplayPlans = 0xF2ADEA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicPresetSaveDialogViewModel_TypeDefinitionIndex = 70024u;
#pragma pack(push, 1)
class RelicPresetSaveDialogViewModel : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RelicPresetSaveDialogViewModel__u_u_c;
    ::RPG::Client::RelicPresetModel* m_Model; // 0x10
    ::BFAFDCJCAEC* m_NetworkService; // 0x18
    ::Il2CppList<::RPG::Client::RelicPresetPlanViewModel*>* m_Plans_k_u_BackingField; // 0x20
    ::NAPGKEGIKGN* m_CalculatorService; // 0x28
    ::FGOLMOBLNCN* m_DataService; // 0x30
    ::HNBGMOIHOAN m_SourceType_k_u_BackingField; // 0x38
    ::System::UInt32 m_AvatarID; // 0x3C
    ::System::Int32 m_MaxPlanCount_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::HNBGMOIHOAN, ::RPG::Client::RelicPresetModel*, ::FGOLMOBLNCN*, ::BFAFDCJCAEC*, ::NAPGKEGIKGN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2A88A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::HNBGMOIHOAN a2, ::RPG::Client::RelicPresetModel* a3, ::FGOLMOBLNCN* a4, ::BFAFDCJCAEC* a5, ::NAPGKEGIKGN* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETSAVEDIALOGVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::HNBGMOIHOAN, ::RPG::Client::RelicPresetModel*, ::FGOLMOBLNCN*, ::BFAFDCJCAEC*, ::NAPGKEGIKGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETSAVEDIALOGVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_get_SourceType = ::HNBGMOIHOAN (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceType { static constexpr ::std::uintptr_t rva = 0xF2AD910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceType"; using Fn = Fn_get_SourceType; };
    ::HNBGMOIHOAN get_SourceType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETSAVEDIALOGVIEWMODEL_GET_SOURCETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HNBGMOIHOAN (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETSAVEDIALOGVIEWMODEL_GET_SOURCETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SourceType = ::System::Void (*)(void*, ::HNBGMOIHOAN, const ::MethodInfo*);
    struct Hook_set_SourceType { static constexpr ::std::uintptr_t rva = 0xF2AD920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SourceType"; using Fn = Fn_set_SourceType; };
    ::System::Void set_SourceType(::HNBGMOIHOAN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETSAVEDIALOGVIEWMODEL_SET_SOURCETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNBGMOIHOAN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETSAVEDIALOGVIEWMODEL_SET_SOURCETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxPlanCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxPlanCount { static constexpr ::std::uintptr_t rva = 0xF2AD930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxPlanCount"; using Fn = Fn_get_MaxPlanCount; };
    ::System::Int32 get_MaxPlanCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETSAVEDIALOGVIEWMODEL_GET_MAXPLANCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETSAVEDIALOGVIEWMODEL_GET_MAXPLANCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Plans = ::Il2CppList<::RPG::Client::RelicPresetPlanViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Plans { static constexpr ::std::uintptr_t rva = 0xF2AD940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Plans"; using Fn = Fn_get_Plans; };
    ::Il2CppList<::RPG::Client::RelicPresetPlanViewModel*>* get_Plans(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETSAVEDIALOGVIEWMODEL_GET_PLANS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RelicPresetPlanViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETSAVEDIALOGVIEWMODEL_GET_PLANS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BuildPlanViewModels = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BuildPlanViewModels { static constexpr ::std::uintptr_t rva = 0xF2AD950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildPlanViewModels"; using Fn = Fn_BuildPlanViewModels; };
    ::System::Void BuildPlanViewModels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETSAVEDIALOGVIEWMODEL_BUILDPLANVIEWMODELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETSAVEDIALOGVIEWMODEL_BUILDPLANVIEWMODELS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDisplayPlans = ::Il2CppList<::RPG::Client::RelicPresetPlanViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDisplayPlans { static constexpr ::std::uintptr_t rva = 0xF2ADEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayPlans"; using Fn = Fn_GetDisplayPlans; };
    ::Il2CppList<::RPG::Client::RelicPresetPlanViewModel*>* GetDisplayPlans(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETSAVEDIALOGVIEWMODEL_GETDISPLAYPLANS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RelicPresetPlanViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETSAVEDIALOGVIEWMODEL_GETDISPLAYPLANS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicPresetSaveDialogViewModel) == 0x48, "RelicPresetSaveDialogViewModel size mismatch");
static_assert(offsetof(RelicPresetSaveDialogViewModel, m_Model) == 0x10, "RelicPresetSaveDialogViewModel.m_Model offset mismatch");
static_assert(offsetof(RelicPresetSaveDialogViewModel, m_NetworkService) == 0x18, "RelicPresetSaveDialogViewModel.m_NetworkService offset mismatch");
static_assert(offsetof(RelicPresetSaveDialogViewModel, m_Plans_k_u_BackingField) == 0x20, "RelicPresetSaveDialogViewModel.m_Plans_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicPresetSaveDialogViewModel, m_CalculatorService) == 0x28, "RelicPresetSaveDialogViewModel.m_CalculatorService offset mismatch");
static_assert(offsetof(RelicPresetSaveDialogViewModel, m_DataService) == 0x30, "RelicPresetSaveDialogViewModel.m_DataService offset mismatch");
static_assert(offsetof(RelicPresetSaveDialogViewModel, m_SourceType_k_u_BackingField) == 0x38, "RelicPresetSaveDialogViewModel.m_SourceType_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicPresetSaveDialogViewModel, m_AvatarID) == 0x3C, "RelicPresetSaveDialogViewModel.m_AvatarID offset mismatch");
static_assert(offsetof(RelicPresetSaveDialogViewModel, m_MaxPlanCount_k_u_BackingField) == 0x40, "RelicPresetSaveDialogViewModel.m_MaxPlanCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
