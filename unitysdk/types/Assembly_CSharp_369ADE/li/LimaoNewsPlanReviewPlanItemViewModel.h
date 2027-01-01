#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPLANITEMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE7AAC20)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPLANITEMVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xE7AAB40)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPLANITEMVIEWMODEL_GET_PLANID_OFFSET UNITYSDK_OFFSET(0xE7AAC40)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPLANITEMVIEWMODEL_SET_PLANID_OFFSET UNITYSDK_OFFSET(0xE7AAC50)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPLANITEMVIEWMODEL_GET_PLANTITLE_OFFSET UNITYSDK_OFFSET(0xE7AAC60)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPLANITEMVIEWMODEL_SET_PLANTITLE_OFFSET UNITYSDK_OFFSET(0xE7AAC70)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPLANITEMVIEWMODEL_GET_PLANDESC_OFFSET UNITYSDK_OFFSET(0xE7AAC80)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPLANITEMVIEWMODEL_SET_PLANDESC_OFFSET UNITYSDK_OFFSET(0xE7AAC90)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPLANITEMVIEWMODEL_GET_ISPLANFINISHED_OFFSET UNITYSDK_OFFSET(0xE7AACA0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPLANITEMVIEWMODEL_SET_ISPLANFINISHED_OFFSET UNITYSDK_OFFSET(0xE7AACB0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPLANITEMVIEWMODEL_GET_PHASEITEMS_OFFSET UNITYSDK_OFFSET(0xE7AACC0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPLANITEMVIEWMODEL_SET_PHASEITEMS_OFFSET UNITYSDK_OFFSET(0xE7AACD0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsPlanReviewPlanItemViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85132u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PhaseItems_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_PlanDesc_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsPlanFinished_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_PlanID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_PlanTitle_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7AAC20u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE7AAB40u;
    static constexpr ::std::uintptr_t kRva_get_PlanID = 0xE7AAC40u;
    static constexpr ::std::uintptr_t kRva_set_PlanID = 0xE7AAC50u;
    static constexpr ::std::uintptr_t kRva_get_PlanTitle = 0xE7AAC60u;
    static constexpr ::std::uintptr_t kRva_set_PlanTitle = 0xE7AAC70u;
    static constexpr ::std::uintptr_t kRva_get_PlanDesc = 0xE7AAC80u;
    static constexpr ::std::uintptr_t kRva_set_PlanDesc = 0xE7AAC90u;
    static constexpr ::std::uintptr_t kRva_get_IsPlanFinished = 0xE7AACA0u;
    static constexpr ::std::uintptr_t kRva_set_IsPlanFinished = 0xE7AACB0u;
    static constexpr ::std::uintptr_t kRva_get_PhaseItems = 0xE7AACC0u;
    static constexpr ::std::uintptr_t kRva_set_PhaseItems = 0xE7AACD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsPlanReviewPlanItemViewModel_TypeDefinitionIndex = 85132u;
#pragma pack(push, 1)
class LimaoNewsPlanReviewPlanItemViewModel : public ::Sofa::BaseViewModel {
public:
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPlanReviewPhaseItemViewModel*>* m_PhaseItems_k_u_BackingField; // 0x20
    ::RPG::Client::TextID m_PlanDesc_k_u_BackingField; // 0x28
    ::System::Boolean m_IsPlanFinished_k_u_BackingField; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::UInt32 m_PlanID_k_u_BackingField; // 0x3C
    ::RPG::Client::TextID m_PlanTitle_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7AAC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPLANITEMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPLANITEMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LimaoNews::LimaoNewsPlanReviewPlanItemViewModel* (*)(::RPG::Client::LimaoNews::LimaoNewsPlanData*, ::System::Boolean, ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPlanReviewPhaseItemViewModel*>*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE7AAB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LimaoNews::LimaoNewsPlanReviewPlanItemViewModel* Create(::RPG::Client::LimaoNews::LimaoNewsPlanData* a1, ::System::Boolean a2, ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPlanReviewPhaseItemViewModel*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPLANITEMVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsPlanReviewPlanItemViewModel* (*)(::RPG::Client::LimaoNews::LimaoNewsPlanData*, ::System::Boolean, ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPlanReviewPhaseItemViewModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPLANITEMVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_PlanID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlanID { static constexpr ::std::uintptr_t rva = 0xE7AAC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlanID"; using Fn = Fn_get_PlanID; };
    ::System::UInt32 get_PlanID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPLANITEMVIEWMODEL_GET_PLANID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPLANITEMVIEWMODEL_GET_PLANID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlanID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PlanID { static constexpr ::std::uintptr_t rva = 0xE7AAC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlanID"; using Fn = Fn_set_PlanID; };
    ::System::Void set_PlanID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPLANITEMVIEWMODEL_SET_PLANID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPLANITEMVIEWMODEL_SET_PLANID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlanTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlanTitle { static constexpr ::std::uintptr_t rva = 0xE7AAC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlanTitle"; using Fn = Fn_get_PlanTitle; };
    ::RPG::Client::TextID get_PlanTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPLANITEMVIEWMODEL_GET_PLANTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPLANITEMVIEWMODEL_GET_PLANTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlanTitle = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_PlanTitle { static constexpr ::std::uintptr_t rva = 0xE7AAC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlanTitle"; using Fn = Fn_set_PlanTitle; };
    ::System::Void set_PlanTitle(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPLANITEMVIEWMODEL_SET_PLANTITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPLANITEMVIEWMODEL_SET_PLANTITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlanDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlanDesc { static constexpr ::std::uintptr_t rva = 0xE7AAC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlanDesc"; using Fn = Fn_get_PlanDesc; };
    ::RPG::Client::TextID get_PlanDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPLANITEMVIEWMODEL_GET_PLANDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPLANITEMVIEWMODEL_GET_PLANDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlanDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_PlanDesc { static constexpr ::std::uintptr_t rva = 0xE7AAC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlanDesc"; using Fn = Fn_set_PlanDesc; };
    ::System::Void set_PlanDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPLANITEMVIEWMODEL_SET_PLANDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPLANITEMVIEWMODEL_SET_PLANDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPlanFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlanFinished { static constexpr ::std::uintptr_t rva = 0xE7AACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlanFinished"; using Fn = Fn_get_IsPlanFinished; };
    ::System::Boolean get_IsPlanFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPLANITEMVIEWMODEL_GET_ISPLANFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPLANITEMVIEWMODEL_GET_ISPLANFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPlanFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPlanFinished { static constexpr ::std::uintptr_t rva = 0xE7AACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPlanFinished"; using Fn = Fn_set_IsPlanFinished; };
    ::System::Void set_IsPlanFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPLANITEMVIEWMODEL_SET_ISPLANFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPLANITEMVIEWMODEL_SET_ISPLANFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PhaseItems = ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPlanReviewPhaseItemViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PhaseItems { static constexpr ::std::uintptr_t rva = 0xE7AACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PhaseItems"; using Fn = Fn_get_PhaseItems; };
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPlanReviewPhaseItemViewModel*>* get_PhaseItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPLANITEMVIEWMODEL_GET_PHASEITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPlanReviewPhaseItemViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPLANITEMVIEWMODEL_GET_PHASEITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PhaseItems = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPlanReviewPhaseItemViewModel*>*, const ::MethodInfo*);
    struct Hook_set_PhaseItems { static constexpr ::std::uintptr_t rva = 0xE7AACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PhaseItems"; using Fn = Fn_set_PhaseItems; };
    ::System::Void set_PhaseItems(::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPlanReviewPhaseItemViewModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPLANITEMVIEWMODEL_SET_PHASEITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsPlanReviewPhaseItemViewModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPLANREVIEWPLANITEMVIEWMODEL_SET_PHASEITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsPlanReviewPlanItemViewModel) == 0x50, "LimaoNewsPlanReviewPlanItemViewModel size mismatch");
static_assert(offsetof(LimaoNewsPlanReviewPlanItemViewModel, m_PhaseItems_k_u_BackingField) == 0x20, "LimaoNewsPlanReviewPlanItemViewModel.m_PhaseItems_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPlanReviewPlanItemViewModel, m_PlanDesc_k_u_BackingField) == 0x28, "LimaoNewsPlanReviewPlanItemViewModel.m_PlanDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPlanReviewPlanItemViewModel, m_IsPlanFinished_k_u_BackingField) == 0x38, "LimaoNewsPlanReviewPlanItemViewModel.m_IsPlanFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPlanReviewPlanItemViewModel, m_PlanID_k_u_BackingField) == 0x3C, "LimaoNewsPlanReviewPlanItemViewModel.m_PlanID_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsPlanReviewPlanItemViewModel, m_PlanTitle_k_u_BackingField) == 0x40, "LimaoNewsPlanReviewPlanItemViewModel.m_PlanTitle_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
