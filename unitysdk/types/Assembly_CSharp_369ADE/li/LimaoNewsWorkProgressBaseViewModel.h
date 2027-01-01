#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/LimaoNewsWorkProgressType.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSBASEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE7CEBA0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSBASEVIEWMODEL_GET_PROGRESSTYPE_OFFSET UNITYSDK_OFFSET(0xE7CEB00)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSBASEVIEWMODEL_SET_PROGRESSTYPE_OFFSET UNITYSDK_OFFSET(0xE7CEB10)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSBASEVIEWMODEL_GET_ISREVIEWMODE_OFFSET UNITYSDK_OFFSET(0xE7CEB20)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSBASEVIEWMODEL_SET_ISREVIEWMODE_OFFSET UNITYSDK_OFFSET(0xE7CEB30)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSBASEVIEWMODEL_GET_PLANID_OFFSET UNITYSDK_OFFSET(0xE7CEB40)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSBASEVIEWMODEL_SET_PLANID_OFFSET UNITYSDK_OFFSET(0xE7CEB50)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSBASEVIEWMODEL_GET_PLANPHASEID_OFFSET UNITYSDK_OFFSET(0xE7CEB60)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSBASEVIEWMODEL_SET_PLANPHASEID_OFFSET UNITYSDK_OFFSET(0xE7CEB70)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSBASEVIEWMODEL_GET_POPWINDOWLIST_OFFSET UNITYSDK_OFFSET(0xE7CEB80)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSBASEVIEWMODEL_SET_POPWINDOWLIST_OFFSET UNITYSDK_OFFSET(0xE7CEB90)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSBASEVIEWMODEL_ADDPOPWINDOW_OFFSET UNITYSDK_OFFSET(0xE7AE110)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsWorkProgressBaseViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85133u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PopWindowList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_PlanPhaseID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_PlanID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_IsReviewMode_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ProgressType_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7CEBA0u;
    static constexpr ::std::uintptr_t kRva_get_ProgressType = 0xE7CEB00u;
    static constexpr ::std::uintptr_t kRva_set_ProgressType = 0xE7CEB10u;
    static constexpr ::std::uintptr_t kRva_get_IsReviewMode = 0xE7CEB20u;
    static constexpr ::std::uintptr_t kRva_set_IsReviewMode = 0xE7CEB30u;
    static constexpr ::std::uintptr_t kRva_get_PlanID = 0xE7CEB40u;
    static constexpr ::std::uintptr_t kRva_set_PlanID = 0xE7CEB50u;
    static constexpr ::std::uintptr_t kRva_get_PlanPhaseID = 0xE7CEB60u;
    static constexpr ::std::uintptr_t kRva_set_PlanPhaseID = 0xE7CEB70u;
    static constexpr ::std::uintptr_t kRva_get_PopWindowList = 0xE7CEB80u;
    static constexpr ::std::uintptr_t kRva_set_PopWindowList = 0xE7CEB90u;
    static constexpr ::std::uintptr_t kRva_AddPopWindow = 0xE7AE110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsWorkProgressBaseViewModel_TypeDefinitionIndex = 85133u;
#pragma pack(push, 1)
class LimaoNewsWorkProgressBaseViewModel : public ::Sofa::BaseViewModel {
public:
    ::Il2CppList<::Sofa::BaseSofaWindow*>* m_PopWindowList_k_u_BackingField; // 0x20
    ::System::UInt32 m_PlanPhaseID_k_u_BackingField; // 0x28
    ::System::UInt32 m_PlanID_k_u_BackingField; // 0x2C
    ::System::Boolean m_IsReviewMode_k_u_BackingField; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::RPG::Client::LimaoNews::LimaoNewsWorkProgressType m_ProgressType_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7CEBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSBASEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSBASEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProgressType = ::RPG::Client::LimaoNews::LimaoNewsWorkProgressType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressType { static constexpr ::std::uintptr_t rva = 0xE7CEB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProgressType"; using Fn = Fn_get_ProgressType; };
    ::RPG::Client::LimaoNews::LimaoNewsWorkProgressType get_ProgressType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSBASEVIEWMODEL_GET_PROGRESSTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsWorkProgressType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSBASEVIEWMODEL_GET_PROGRESSTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProgressType = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsWorkProgressType, const ::MethodInfo*);
    struct Hook_set_ProgressType { static constexpr ::std::uintptr_t rva = 0xE7CEB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProgressType"; using Fn = Fn_set_ProgressType; };
    ::System::Void set_ProgressType(::RPG::Client::LimaoNews::LimaoNewsWorkProgressType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSBASEVIEWMODEL_SET_PROGRESSTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsWorkProgressType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSBASEVIEWMODEL_SET_PROGRESSTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsReviewMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReviewMode { static constexpr ::std::uintptr_t rva = 0xE7CEB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReviewMode"; using Fn = Fn_get_IsReviewMode; };
    ::System::Boolean get_IsReviewMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSBASEVIEWMODEL_GET_ISREVIEWMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSBASEVIEWMODEL_GET_ISREVIEWMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsReviewMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsReviewMode { static constexpr ::std::uintptr_t rva = 0xE7CEB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsReviewMode"; using Fn = Fn_set_IsReviewMode; };
    ::System::Void set_IsReviewMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSBASEVIEWMODEL_SET_ISREVIEWMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSBASEVIEWMODEL_SET_ISREVIEWMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlanID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlanID { static constexpr ::std::uintptr_t rva = 0xE7CEB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlanID"; using Fn = Fn_get_PlanID; };
    ::System::UInt32 get_PlanID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSBASEVIEWMODEL_GET_PLANID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSBASEVIEWMODEL_GET_PLANID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlanID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PlanID { static constexpr ::std::uintptr_t rva = 0xE7CEB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlanID"; using Fn = Fn_set_PlanID; };
    ::System::Void set_PlanID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSBASEVIEWMODEL_SET_PLANID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSBASEVIEWMODEL_SET_PLANID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlanPhaseID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlanPhaseID { static constexpr ::std::uintptr_t rva = 0xE7CEB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlanPhaseID"; using Fn = Fn_get_PlanPhaseID; };
    ::System::UInt32 get_PlanPhaseID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSBASEVIEWMODEL_GET_PLANPHASEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSBASEVIEWMODEL_GET_PLANPHASEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlanPhaseID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PlanPhaseID { static constexpr ::std::uintptr_t rva = 0xE7CEB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlanPhaseID"; using Fn = Fn_set_PlanPhaseID; };
    ::System::Void set_PlanPhaseID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSBASEVIEWMODEL_SET_PLANPHASEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSBASEVIEWMODEL_SET_PLANPHASEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PopWindowList = ::Il2CppList<::Sofa::BaseSofaWindow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PopWindowList { static constexpr ::std::uintptr_t rva = 0xE7CEB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PopWindowList"; using Fn = Fn_get_PopWindowList; };
    ::Il2CppList<::Sofa::BaseSofaWindow*>* get_PopWindowList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSBASEVIEWMODEL_GET_POPWINDOWLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Sofa::BaseSofaWindow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSBASEVIEWMODEL_GET_POPWINDOWLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PopWindowList = ::System::Void (*)(void*, ::Il2CppList<::Sofa::BaseSofaWindow*>*, const ::MethodInfo*);
    struct Hook_set_PopWindowList { static constexpr ::std::uintptr_t rva = 0xE7CEB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PopWindowList"; using Fn = Fn_set_PopWindowList; };
    ::System::Void set_PopWindowList(::Il2CppList<::Sofa::BaseSofaWindow*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSBASEVIEWMODEL_SET_POPWINDOWLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::Sofa::BaseSofaWindow*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSBASEVIEWMODEL_SET_POPWINDOWLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddPopWindow = ::System::Void (*)(void*, ::Sofa::BaseSofaWindow*, const ::MethodInfo*);
    struct Hook_AddPopWindow { static constexpr ::std::uintptr_t rva = 0xE7AE110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPopWindow"; using Fn = Fn_AddPopWindow; };
    ::System::Void AddPopWindow(::Sofa::BaseSofaWindow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSBASEVIEWMODEL_ADDPOPWINDOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::BaseSofaWindow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWORKPROGRESSBASEVIEWMODEL_ADDPOPWINDOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsWorkProgressBaseViewModel) == 0x38, "LimaoNewsWorkProgressBaseViewModel size mismatch");
static_assert(offsetof(LimaoNewsWorkProgressBaseViewModel, m_PopWindowList_k_u_BackingField) == 0x20, "LimaoNewsWorkProgressBaseViewModel.m_PopWindowList_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkProgressBaseViewModel, m_PlanPhaseID_k_u_BackingField) == 0x28, "LimaoNewsWorkProgressBaseViewModel.m_PlanPhaseID_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkProgressBaseViewModel, m_PlanID_k_u_BackingField) == 0x2C, "LimaoNewsWorkProgressBaseViewModel.m_PlanID_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkProgressBaseViewModel, m_IsReviewMode_k_u_BackingField) == 0x30, "LimaoNewsWorkProgressBaseViewModel.m_IsReviewMode_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsWorkProgressBaseViewModel, m_ProgressType_k_u_BackingField) == 0x34, "LimaoNewsWorkProgressBaseViewModel.m_ProgressType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
