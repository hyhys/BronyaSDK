#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/LimaoNewsManagementPlanInfoItemViewModelStat.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE79BCD0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xE79BB40)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_REGISTERREFRESHCALLBACK_OFFSET UNITYSDK_OFFSET(0xE79BCF0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_UNREGISTERREFRESHCALLBACK_OFFSET UNITYSDK_OFFSET(0xE79BD40)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_ONPLANSTATEREFRESHMESSAGE_OFFSET UNITYSDK_OFFSET(0xE79BD90)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE79BE00)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_GETLOCKDESC_OFFSET UNITYSDK_OFFSET(0xE79BE90)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_GET_PLANTITLE_OFFSET UNITYSDK_OFFSET(0xE79BF90)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_SET_PLANTITLE_OFFSET UNITYSDK_OFFSET(0xE79BFA0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_GET_PLANDESCWAITING_OFFSET UNITYSDK_OFFSET(0xE79BFB0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_SET_PLANDESCWAITING_OFFSET UNITYSDK_OFFSET(0xE79BFC0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0xE79BFD0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_SET_REWARDID_OFFSET UNITYSDK_OFFSET(0xE79BFE0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xE79BFF0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_SET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xE79C000)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_GET_ITEMS_OFFSET UNITYSDK_OFFSET(0xE79C010)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_SET_ITEMS_OFFSET UNITYSDK_OFFSET(0xE79C020)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_GET_STATE_OFFSET UNITYSDK_OFFSET(0xE79C030)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_SET_STATE_OFFSET UNITYSDK_OFFSET(0xE79C040)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_GET_LOCKDESC_OFFSET UNITYSDK_OFFSET(0xE79C050)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsManagementPlanInfoViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85115u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Items_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_RefreshCallback = 0x28u;
    static constexpr ::std::size_t kField_m_OfferingService = 0x30u;
    static constexpr ::std::size_t kField_m_Messenger = 0x38u;
    static constexpr ::std::size_t kField_m_ImagePath_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_PlanTitle_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_RewardID_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_State_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_PlanDescWaiting_k_u_BackingField = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE79BCD0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE79BB40u;
    static constexpr ::std::uintptr_t kRva_RegisterRefreshCallback = 0xE79BCF0u;
    static constexpr ::std::uintptr_t kRva_UnregisterRefreshCallback = 0xE79BD40u;
    static constexpr ::std::uintptr_t kRva_m_OnPlanStateRefreshMessage = 0xE79BD90u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE79BE00u;
    static constexpr ::std::uintptr_t kRva_m_GetLockDesc = 0xE79BE90u;
    static constexpr ::std::uintptr_t kRva_get_PlanTitle = 0xE79BF90u;
    static constexpr ::std::uintptr_t kRva_set_PlanTitle = 0xE79BFA0u;
    static constexpr ::std::uintptr_t kRva_get_PlanDescWaiting = 0xE79BFB0u;
    static constexpr ::std::uintptr_t kRva_set_PlanDescWaiting = 0xE79BFC0u;
    static constexpr ::std::uintptr_t kRva_get_RewardID = 0xE79BFD0u;
    static constexpr ::std::uintptr_t kRva_set_RewardID = 0xE79BFE0u;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0xE79BFF0u;
    static constexpr ::std::uintptr_t kRva_set_ImagePath = 0xE79C000u;
    static constexpr ::std::uintptr_t kRva_get_Items = 0xE79C010u;
    static constexpr ::std::uintptr_t kRva_set_Items = 0xE79C020u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xE79C030u;
    static constexpr ::std::uintptr_t kRva_set_State = 0xE79C040u;
    static constexpr ::std::uintptr_t kRva_get_LockDesc = 0xE79C050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsManagementPlanInfoViewModel_TypeDefinitionIndex = 85115u;
#pragma pack(push, 1)
class LimaoNewsManagementPlanInfoViewModel : public ::Sofa::BaseViewModel {
public:
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemViewModel*>* m_Items_k_u_BackingField; // 0x20
    ::System::Action* m_RefreshCallback; // 0x28
    ::RPG::Client::LimaoNews::LimaoNewsOfferingService* m_OfferingService; // 0x30
    ::OBJANKHLNGO* m_Messenger; // 0x38
    ::System::String* m_ImagePath_k_u_BackingField; // 0x40
    ::RPG::Client::TextID m_PlanTitle_k_u_BackingField; // 0x48
    ::System::UInt32 m_RewardID_k_u_BackingField; // 0x58
    ::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemViewModelState m_State_k_u_BackingField; // 0x5C
    ::RPG::Client::TextID m_PlanDescWaiting_k_u_BackingField; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE79BCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoViewModel* (*)(::RPG::Client::TextID, ::RPG::Client::TextID, ::System::UInt32, ::System::String*, ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemViewModel*>*, ::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemViewModelState, ::OBJANKHLNGO*, ::RPG::Client::LimaoNews::LimaoNewsOfferingService*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE79BB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoViewModel* Create(::RPG::Client::TextID a1, ::RPG::Client::TextID a2, ::System::UInt32 a3, ::System::String* a4, ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemViewModel*>* a5, ::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemViewModelState a6, ::OBJANKHLNGO* a7, ::RPG::Client::LimaoNews::LimaoNewsOfferingService* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoViewModel* (*)(::RPG::Client::TextID, ::RPG::Client::TextID, ::System::UInt32, ::System::String*, ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemViewModel*>*, ::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemViewModelState, ::OBJANKHLNGO*, ::RPG::Client::LimaoNews::LimaoNewsOfferingService*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_RegisterRefreshCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_RegisterRefreshCallback { static constexpr ::std::uintptr_t rva = 0xE79BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterRefreshCallback"; using Fn = Fn_RegisterRefreshCallback; };
    ::System::Void RegisterRefreshCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_REGISTERREFRESHCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_REGISTERREFRESHCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnregisterRefreshCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnregisterRefreshCallback { static constexpr ::std::uintptr_t rva = 0xE79BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterRefreshCallback"; using Fn = Fn_UnregisterRefreshCallback; };
    ::System::Void UnregisterRefreshCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_UNREGISTERREFRESHCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_UNREGISTERREFRESHCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPlanStateRefreshMessage = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPlanStateRefreshMessage*, const ::MethodInfo*);
    struct Hook_m_OnPlanStateRefreshMessage { static constexpr ::std::uintptr_t rva = 0xE79BD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlanStateRefreshMessage"; using Fn = Fn_m_OnPlanStateRefreshMessage; };
    ::System::Void m_OnPlanStateRefreshMessage(::RPG::Client::LimaoNews::LimaoNewsPlanStateRefreshMessage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_ONPLANSTATEREFRESHMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsPlanStateRefreshMessage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_ONPLANSTATEREFRESHMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE79BE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetLockDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetLockDesc { static constexpr ::std::uintptr_t rva = 0xE79BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLockDesc"; using Fn = Fn_m_GetLockDesc; };
    ::RPG::Client::TextID m_GetLockDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_GETLOCKDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_GETLOCKDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlanTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlanTitle { static constexpr ::std::uintptr_t rva = 0xE79BF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlanTitle"; using Fn = Fn_get_PlanTitle; };
    ::RPG::Client::TextID get_PlanTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_GET_PLANTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_GET_PLANTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlanTitle = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_PlanTitle { static constexpr ::std::uintptr_t rva = 0xE79BFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlanTitle"; using Fn = Fn_set_PlanTitle; };
    ::System::Void set_PlanTitle(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_SET_PLANTITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_SET_PLANTITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlanDescWaiting = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlanDescWaiting { static constexpr ::std::uintptr_t rva = 0xE79BFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlanDescWaiting"; using Fn = Fn_get_PlanDescWaiting; };
    ::RPG::Client::TextID get_PlanDescWaiting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_GET_PLANDESCWAITING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_GET_PLANDESCWAITING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlanDescWaiting = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_PlanDescWaiting { static constexpr ::std::uintptr_t rva = 0xE79BFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlanDescWaiting"; using Fn = Fn_set_PlanDescWaiting; };
    ::System::Void set_PlanDescWaiting(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_SET_PLANDESCWAITING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_SET_PLANDESCWAITING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardID { static constexpr ::std::uintptr_t rva = 0xE79BFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardID"; using Fn = Fn_get_RewardID; };
    ::System::UInt32 get_RewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_GET_REWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_GET_REWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RewardID { static constexpr ::std::uintptr_t rva = 0xE79BFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardID"; using Fn = Fn_set_RewardID; };
    ::System::Void set_RewardID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_SET_REWARDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_SET_REWARDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0xE79BFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ImagePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ImagePath { static constexpr ::std::uintptr_t rva = 0xE79C000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ImagePath"; using Fn = Fn_set_ImagePath; };
    ::System::Void set_ImagePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_SET_IMAGEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_SET_IMAGEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Items = ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Items { static constexpr ::std::uintptr_t rva = 0xE79C010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Items"; using Fn = Fn_get_Items; };
    ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemViewModel*>* get_Items(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_GET_ITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_GET_ITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Items = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemViewModel*>*, const ::MethodInfo*);
    struct Hook_set_Items { static constexpr ::std::uintptr_t rva = 0xE79C020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Items"; using Fn = Fn_set_Items; };
    ::System::Void set_Items(::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemViewModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_SET_ITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemViewModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_SET_ITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_State = ::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemViewModelState (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xE79C030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemViewModelState get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_GET_STATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemViewModelState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_State = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemViewModelState, const ::MethodInfo*);
    struct Hook_set_State { static constexpr ::std::uintptr_t rva = 0xE79C040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_State"; using Fn = Fn_set_State; };
    ::System::Void set_State(::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemViewModelState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_SET_STATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsManagementPlanInfoItemViewModelState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_SET_STATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LockDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockDesc { static constexpr ::std::uintptr_t rva = 0xE79C050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockDesc"; using Fn = Fn_get_LockDesc; };
    ::RPG::Client::TextID get_LockDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_GET_LOCKDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMANAGEMENTPLANINFOVIEWMODEL_GET_LOCKDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsManagementPlanInfoViewModel) == 0x70, "LimaoNewsManagementPlanInfoViewModel size mismatch");
static_assert(offsetof(LimaoNewsManagementPlanInfoViewModel, m_Items_k_u_BackingField) == 0x20, "LimaoNewsManagementPlanInfoViewModel.m_Items_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsManagementPlanInfoViewModel, m_RefreshCallback) == 0x28, "LimaoNewsManagementPlanInfoViewModel.m_RefreshCallback offset mismatch");
static_assert(offsetof(LimaoNewsManagementPlanInfoViewModel, m_OfferingService) == 0x30, "LimaoNewsManagementPlanInfoViewModel.m_OfferingService offset mismatch");
static_assert(offsetof(LimaoNewsManagementPlanInfoViewModel, m_Messenger) == 0x38, "LimaoNewsManagementPlanInfoViewModel.m_Messenger offset mismatch");
static_assert(offsetof(LimaoNewsManagementPlanInfoViewModel, m_ImagePath_k_u_BackingField) == 0x40, "LimaoNewsManagementPlanInfoViewModel.m_ImagePath_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsManagementPlanInfoViewModel, m_PlanTitle_k_u_BackingField) == 0x48, "LimaoNewsManagementPlanInfoViewModel.m_PlanTitle_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsManagementPlanInfoViewModel, m_RewardID_k_u_BackingField) == 0x58, "LimaoNewsManagementPlanInfoViewModel.m_RewardID_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsManagementPlanInfoViewModel, m_State_k_u_BackingField) == 0x5C, "LimaoNewsManagementPlanInfoViewModel.m_State_k_u_BackingField offset mismatch");
static_assert(offsetof(LimaoNewsManagementPlanInfoViewModel, m_PlanDescWaiting_k_u_BackingField) == 0x60, "LimaoNewsManagementPlanInfoViewModel.m_PlanDescWaiting_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
