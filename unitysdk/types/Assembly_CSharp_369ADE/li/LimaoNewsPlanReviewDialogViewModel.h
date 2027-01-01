#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWDIALOGVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE7AA220)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWDIALOGVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xE7AA180)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWDIALOGVIEWMODEL_GET_PLANITEMS_OFFSET UNITYSDK_OFFSET(0xE7AA240)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWDIALOGVIEWMODEL_SET_PLANITEMS_OFFSET UNITYSDK_OFFSET(0xE7AA250)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsPlanReviewDialogViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85129u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlanItems_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7AA220u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE7AA180u;
    static constexpr ::std::uintptr_t kRva_get_PlanItems = 0xE7AA240u;
    static constexpr ::std::uintptr_t kRva_set_PlanItems = 0xE7AA250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsPlanReviewDialogViewModel_TypeDefinitionIndex = 85129u;
#pragma pack(push, 1)
class LimaoNewsPlanReviewDialogViewModel : public ::Sofa::BaseViewModel {
public:
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPlanReviewPlanItemViewModel*>* m_PlanItems_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7AA220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWDIALOGVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWDIALOGVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LimaoNews::LimaoNewsPlanReviewDialogViewModel* (*)(::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPlanReviewPlanItemViewModel*>*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE7AA180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LimaoNews::LimaoNewsPlanReviewDialogViewModel* Create(::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPlanReviewPlanItemViewModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWDIALOGVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsPlanReviewDialogViewModel* (*)(::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPlanReviewPlanItemViewModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWDIALOGVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_PlanItems = ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPlanReviewPlanItemViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlanItems { static constexpr ::std::uintptr_t rva = 0xE7AA240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlanItems"; using Fn = Fn_get_PlanItems; };
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPlanReviewPlanItemViewModel*>* get_PlanItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWDIALOGVIEWMODEL_GET_PLANITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPlanReviewPlanItemViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWDIALOGVIEWMODEL_GET_PLANITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlanItems = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPlanReviewPlanItemViewModel*>*, const ::MethodInfo*);
    struct Hook_set_PlanItems { static constexpr ::std::uintptr_t rva = 0xE7AA250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlanItems"; using Fn = Fn_set_PlanItems; };
    ::System::Void set_PlanItems(::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPlanReviewPlanItemViewModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWDIALOGVIEWMODEL_SET_PLANITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPlanReviewPlanItemViewModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWDIALOGVIEWMODEL_SET_PLANITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsPlanReviewDialogViewModel) == 0x28, "LimaoNewsPlanReviewDialogViewModel size mismatch");
static_assert(offsetof(LimaoNewsPlanReviewDialogViewModel, m_PlanItems_k_u_BackingField) == 0x20, "LimaoNewsPlanReviewDialogViewModel.m_PlanItems_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
