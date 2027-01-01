#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RELICPRESETAPPLYDETAILVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF2A35E0)
#define RPG_CLIENT_RELICPRESETAPPLYDETAILVIEWMODEL_GET_MAXPLANCOUNT_OFFSET UNITYSDK_OFFSET(0xF2A35C0)
#define RPG_CLIENT_RELICPRESETAPPLYDETAILVIEWMODEL_GET_PLANS_OFFSET UNITYSDK_OFFSET(0xF2A35D0)
#define RPG_CLIENT_RELICPRESETAPPLYDETAILVIEWMODEL_BUILDPLANVIEWMODELS_OFFSET UNITYSDK_OFFSET(0xF2A3690)
#define RPG_CLIENT_RELICPRESETAPPLYDETAILVIEWMODEL_GETCUSTOMSAVEVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xF2A3D70)
#define RPG_CLIENT_RELICPRESETAPPLYDETAILVIEWMODEL_GETNOTEMPTYPLANVIEWMODELS_OFFSET UNITYSDK_OFFSET(0xF2A3E90)

namespace RPG::Client {
namespace offsets {
struct RelicPresetApplyDetailViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70002u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Model = 0x10u;
    static constexpr ::std::size_t kField_m_Plans_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CalculatorService = 0x20u;
    static constexpr ::std::size_t kField_m_DataService = 0x28u;
    static constexpr ::std::size_t kField_m_NetworkService = 0x30u;
    static constexpr ::std::size_t kField_m_MaxPlanCount_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_AvatarID = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2A35E0u;
    static constexpr ::std::uintptr_t kRva_get_MaxPlanCount = 0xF2A35C0u;
    static constexpr ::std::uintptr_t kRva_get_Plans = 0xF2A35D0u;
    static constexpr ::std::uintptr_t kRva_BuildPlanViewModels = 0xF2A3690u;
    static constexpr ::std::uintptr_t kRva_GetCustomSaveViewModel = 0xF2A3D70u;
    static constexpr ::std::uintptr_t kRva_GetNotEmptyPlanViewModels = 0xF2A3E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicPresetApplyDetailViewModel_TypeDefinitionIndex = 70002u;
#pragma pack(push, 1)
class RelicPresetApplyDetailViewModel : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::RelicPresetApplyDetailViewModel__u_u_c;
    using u_u_c_u_DisplayClass12_0 = ::RPG::Client::RelicPresetApplyDetailViewModel__u_u_c_u_DisplayClass12_0;
    ::RPG::Client::RelicPresetModel* m_Model; // 0x10
    ::Il2CppList<::RPG::Client::RelicPresetPlanViewModel*>* m_Plans_k_u_BackingField; // 0x18
    ::NAPGKEGIKGN* m_CalculatorService; // 0x20
    ::FGOLMOBLNCN* m_DataService; // 0x28
    ::BFAFDCJCAEC* m_NetworkService; // 0x30
    ::System::Int32 m_MaxPlanCount_k_u_BackingField; // 0x38
    ::System::UInt32 m_AvatarID; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::RelicPresetModel*, ::FGOLMOBLNCN*, ::BFAFDCJCAEC*, ::NAPGKEGIKGN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2A35E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::RelicPresetModel* a2, ::FGOLMOBLNCN* a3, ::BFAFDCJCAEC* a4, ::NAPGKEGIKGN* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETAPPLYDETAILVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::RelicPresetModel*, ::FGOLMOBLNCN*, ::BFAFDCJCAEC*, ::NAPGKEGIKGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETAPPLYDETAILVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_MaxPlanCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxPlanCount { static constexpr ::std::uintptr_t rva = 0xF2A35C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxPlanCount"; using Fn = Fn_get_MaxPlanCount; };
    ::System::Int32 get_MaxPlanCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETAPPLYDETAILVIEWMODEL_GET_MAXPLANCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETAPPLYDETAILVIEWMODEL_GET_MAXPLANCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Plans = ::Il2CppList<::RPG::Client::RelicPresetPlanViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Plans { static constexpr ::std::uintptr_t rva = 0xF2A35D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Plans"; using Fn = Fn_get_Plans; };
    ::Il2CppList<::RPG::Client::RelicPresetPlanViewModel*>* get_Plans(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETAPPLYDETAILVIEWMODEL_GET_PLANS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RelicPresetPlanViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETAPPLYDETAILVIEWMODEL_GET_PLANS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BuildPlanViewModels = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BuildPlanViewModels { static constexpr ::std::uintptr_t rva = 0xF2A3690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildPlanViewModels"; using Fn = Fn_BuildPlanViewModels; };
    ::System::Void BuildPlanViewModels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETAPPLYDETAILVIEWMODEL_BUILDPLANVIEWMODELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETAPPLYDETAILVIEWMODEL_BUILDPLANVIEWMODELS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCustomSaveViewModel = ::RPG::Client::RelicPresetCustomSaveViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCustomSaveViewModel { static constexpr ::std::uintptr_t rva = 0xF2A3D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomSaveViewModel"; using Fn = Fn_GetCustomSaveViewModel; };
    ::RPG::Client::RelicPresetCustomSaveViewModel* GetCustomSaveViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETAPPLYDETAILVIEWMODEL_GETCUSTOMSAVEVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicPresetCustomSaveViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETAPPLYDETAILVIEWMODEL_GETCUSTOMSAVEVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNotEmptyPlanViewModels = ::Il2CppList<::RPG::Client::RelicPresetPlanViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNotEmptyPlanViewModels { static constexpr ::std::uintptr_t rva = 0xF2A3E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNotEmptyPlanViewModels"; using Fn = Fn_GetNotEmptyPlanViewModels; };
    ::Il2CppList<::RPG::Client::RelicPresetPlanViewModel*>* GetNotEmptyPlanViewModels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETAPPLYDETAILVIEWMODEL_GETNOTEMPTYPLANVIEWMODELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RelicPresetPlanViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETAPPLYDETAILVIEWMODEL_GETNOTEMPTYPLANVIEWMODELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicPresetApplyDetailViewModel) == 0x40, "RelicPresetApplyDetailViewModel size mismatch");
static_assert(offsetof(RelicPresetApplyDetailViewModel, m_Model) == 0x10, "RelicPresetApplyDetailViewModel.m_Model offset mismatch");
static_assert(offsetof(RelicPresetApplyDetailViewModel, m_Plans_k_u_BackingField) == 0x18, "RelicPresetApplyDetailViewModel.m_Plans_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicPresetApplyDetailViewModel, m_CalculatorService) == 0x20, "RelicPresetApplyDetailViewModel.m_CalculatorService offset mismatch");
static_assert(offsetof(RelicPresetApplyDetailViewModel, m_DataService) == 0x28, "RelicPresetApplyDetailViewModel.m_DataService offset mismatch");
static_assert(offsetof(RelicPresetApplyDetailViewModel, m_NetworkService) == 0x30, "RelicPresetApplyDetailViewModel.m_NetworkService offset mismatch");
static_assert(offsetof(RelicPresetApplyDetailViewModel, m_MaxPlanCount_k_u_BackingField) == 0x38, "RelicPresetApplyDetailViewModel.m_MaxPlanCount_k_u_BackingField offset mismatch");
static_assert(offsetof(RelicPresetApplyDetailViewModel, m_AvatarID) == 0x3C, "RelicPresetApplyDetailViewModel.m_AvatarID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
