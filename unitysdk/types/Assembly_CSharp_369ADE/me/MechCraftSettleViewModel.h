#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftSettleStage.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEAC5CC0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xEAC3E00)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_GET_AUDIOSERVICE_OFFSET UNITYSDK_OFFSET(0xEAC65D0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_SET_AUDIOSERVICE_OFFSET UNITYSDK_OFFSET(0xEAC65E0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_GET_FLOWCOORDINATOR_OFFSET UNITYSDK_OFFSET(0xEAC65F0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_SET_FLOWCOORDINATOR_OFFSET UNITYSDK_OFFSET(0xEAC6600)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_GET_TOASTSERVICE_OFFSET UNITYSDK_OFFSET(0xEAC6610)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_SET_TOASTSERVICE_OFFSET UNITYSDK_OFFSET(0xEAC6620)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_GET_PRODUCTSTATS_OFFSET UNITYSDK_OFFSET(0xEAC6630)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_SET_PRODUCTSTATS_OFFSET UNITYSDK_OFFSET(0xEAC6640)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_GET_PRODUCTSUMMARY_OFFSET UNITYSDK_OFFSET(0xEAC6650)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_SET_PRODUCTSUMMARY_OFFSET UNITYSDK_OFFSET(0xEAC6660)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_GET_UI3DVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xEAC6670)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_SET_UI3DVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xEAC6680)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_GET_NEWMECHATRONIDS_OFFSET UNITYSDK_OFFSET(0xEAC6690)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_SET_NEWMECHATRONIDS_OFFSET UNITYSDK_OFFSET(0xEAC66A0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_GET_VIEWSTATE_OFFSET UNITYSDK_OFFSET(0xEAC57B0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_SET_VIEWSTATE_OFFSET UNITYSDK_OFFSET(0xEAC5800)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_GET_CONTINUECOMMAND_OFFSET UNITYSDK_OFFSET(0xEAC66B0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_GET_CONFIRMCOMMAND_OFFSET UNITYSDK_OFFSET(0xEAC68B0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_GET_ISPLAYFADEIN_OFFSET UNITYSDK_OFFSET(0xEAC6AB0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_SET_ISPLAYFADEIN_OFFSET UNITYSDK_OFFSET(0xEAC6B00)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xEAC6B90)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEAC6C70)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_PUBLISHTOMAZEMESSAGE_OFFSET UNITYSDK_OFFSET(0xEAC5BC0)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_REQUESTEXIT_OFFSET UNITYSDK_OFFSET(0xEAC4340)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_ONBEGINSETTLEPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xEAC6D10)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_REQUESTEXITAFTERTRANSITION_OFFSET UNITYSDK_OFFSET(0xEAC5C40)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_REQUESTADDEXITCALLBACK_OFFSET UNITYSDK_OFFSET(0xEAC6E10)
#define RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_ENTERNEWMECHATRON_OFFSET UNITYSDK_OFFSET(0xEAC4130)

namespace RPG::Client::MechCraft::ViewModel {
namespace offsets {
struct MechCraftSettleViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84415u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ProductSummary_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AudioService_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_NewMechatronIDs_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_FlowCoordinator_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ContinueCommand = 0x38u;
    static constexpr ::std::size_t kField_ExitHandler = 0x40u;
    static constexpr ::std::size_t kField_AddExitCallbackHandler = 0x48u;
    static constexpr ::std::size_t kField_SetExitAfterTransitionHandler = 0x50u;
    static constexpr ::std::size_t kField_m_UI3DViewModel_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_ToastService_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_ConfirmCommand = 0x68u;
    static constexpr ::std::size_t kField_m_ProductStats_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_Messenger = 0x78u;
    static constexpr ::std::size_t kField_m_IsPlayFadeIn = 0x80u;
    static constexpr ::std::size_t kField_m_ViewState = 0x84u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAC5CC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xEAC3E00u;
    static constexpr ::std::uintptr_t kRva_get_AudioService = 0xEAC65D0u;
    static constexpr ::std::uintptr_t kRva_set_AudioService = 0xEAC65E0u;
    static constexpr ::std::uintptr_t kRva_get_FlowCoordinator = 0xEAC65F0u;
    static constexpr ::std::uintptr_t kRva_set_FlowCoordinator = 0xEAC6600u;
    static constexpr ::std::uintptr_t kRva_get_ToastService = 0xEAC6610u;
    static constexpr ::std::uintptr_t kRva_set_ToastService = 0xEAC6620u;
    static constexpr ::std::uintptr_t kRva_get_ProductStats = 0xEAC6630u;
    static constexpr int kSlot_get_ProductStats = 6;
    static constexpr ::std::uintptr_t kRva_set_ProductStats = 0xEAC6640u;
    static constexpr int kSlot_set_ProductStats = 7;
    static constexpr ::std::uintptr_t kRva_get_ProductSummary = 0xEAC6650u;
    static constexpr int kSlot_get_ProductSummary = 8;
    static constexpr ::std::uintptr_t kRva_set_ProductSummary = 0xEAC6660u;
    static constexpr ::std::uintptr_t kRva_get_UI3DViewModel = 0xEAC6670u;
    static constexpr ::std::uintptr_t kRva_set_UI3DViewModel = 0xEAC6680u;
    static constexpr ::std::uintptr_t kRva_get_NewMechatronIDs = 0xEAC6690u;
    static constexpr ::std::uintptr_t kRva_set_NewMechatronIDs = 0xEAC66A0u;
    static constexpr ::std::uintptr_t kRva_get_ViewState = 0xEAC57B0u;
    static constexpr int kSlot_get_ViewState = 9;
    static constexpr ::std::uintptr_t kRva_set_ViewState = 0xEAC5800u;
    static constexpr ::std::uintptr_t kRva_get_ContinueCommand = 0xEAC66B0u;
    static constexpr int kSlot_get_ContinueCommand = 10;
    static constexpr ::std::uintptr_t kRva_get_ConfirmCommand = 0xEAC68B0u;
    static constexpr int kSlot_get_ConfirmCommand = 11;
    static constexpr ::std::uintptr_t kRva_get_IsPlayFadeIn = 0xEAC6AB0u;
    static constexpr ::std::uintptr_t kRva_set_IsPlayFadeIn = 0xEAC6B00u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEAC6B90u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEAC6C70u;
    static constexpr int kSlot_Dispose = 12;
    static constexpr ::std::uintptr_t kRva_PublishToMazeMessage = 0xEAC5BC0u;
    static constexpr ::std::uintptr_t kRva_m_RequestExit = 0xEAC4340u;
    static constexpr ::std::uintptr_t kRva_m_OnBeginSettlePerformance = 0xEAC6D10u;
    static constexpr ::std::uintptr_t kRva_m_RequestExitAfterTransition = 0xEAC5C40u;
    static constexpr ::std::uintptr_t kRva_m_RequestAddExitCallback = 0xEAC6E10u;
    static constexpr ::std::uintptr_t kRva_m_EnterNewMechatron = 0xEAC4130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftSettleViewModel_TypeDefinitionIndex = 84415u;
#pragma pack(push, 1)
class MechCraftSettleViewModel : public ::Sofa::Core::ObservableObject {
public:
    using Factory = ::RPG::Client::MechCraft::ViewModel::MechCraftSettleViewModel__Factory;
    ::LJDIHCHNHNG* m_ProductSummary_k_u_BackingField; // 0x18
    ::MCHECHNKADP* m_AudioService_k_u_BackingField; // 0x20
    ::Il2CppList<::System::UInt32>* m_NewMechatronIDs_k_u_BackingField; // 0x28
    ::KCJNGDLDKFG* m_FlowCoordinator_k_u_BackingField; // 0x30
    ::Sofa::Core::SimpleCommand* m_ContinueCommand; // 0x38
    ::System::Action* ExitHandler; // 0x40
    ::Il2CppObject* AddExitCallbackHandler; // 0x48
    ::System::Action* SetExitAfterTransitionHandler; // 0x50
    ::RPG::Client::MechCraft::ViewModel::MechCraftProductUI3DViewModel* m_UI3DViewModel_k_u_BackingField; // 0x58
    ::KAINFBAJFMB* m_ToastService_k_u_BackingField; // 0x60
    ::Sofa::Core::SimpleCommand* m_ConfirmCommand; // 0x68
    ::PMPMEPHJKLM* m_ProductStats_k_u_BackingField; // 0x70
    ::OBJANKHLNGO* Messenger; // 0x78
    ::System::Boolean m_IsPlayFadeIn; // 0x80
    ::std::uint8_t _pad_0x81[0x3];
    ::RPG::Client::MechCraft::ViewModel::MechCraftSettleStage m_ViewState; // 0x84
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAC5CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftSettleStage, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xEAC3E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::RPG::Client::MechCraft::ViewModel::MechCraftSettleStage a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftSettleStage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AudioService = ::MCHECHNKADP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AudioService { static constexpr ::std::uintptr_t rva = 0xEAC65D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AudioService"; using Fn = Fn_get_AudioService; };
    ::MCHECHNKADP* get_AudioService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_GET_AUDIOSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MCHECHNKADP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_GET_AUDIOSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AudioService = ::System::Void (*)(void*, ::MCHECHNKADP*, const ::MethodInfo*);
    struct Hook_set_AudioService { static constexpr ::std::uintptr_t rva = 0xEAC65E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AudioService"; using Fn = Fn_set_AudioService; };
    ::System::Void set_AudioService(::MCHECHNKADP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_SET_AUDIOSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MCHECHNKADP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_SET_AUDIOSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FlowCoordinator = ::KCJNGDLDKFG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FlowCoordinator { static constexpr ::std::uintptr_t rva = 0xEAC65F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FlowCoordinator"; using Fn = Fn_get_FlowCoordinator; };
    ::KCJNGDLDKFG* get_FlowCoordinator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_GET_FLOWCOORDINATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KCJNGDLDKFG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_GET_FLOWCOORDINATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FlowCoordinator = ::System::Void (*)(void*, ::KCJNGDLDKFG*, const ::MethodInfo*);
    struct Hook_set_FlowCoordinator { static constexpr ::std::uintptr_t rva = 0xEAC6600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FlowCoordinator"; using Fn = Fn_set_FlowCoordinator; };
    ::System::Void set_FlowCoordinator(::KCJNGDLDKFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_SET_FLOWCOORDINATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCJNGDLDKFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_SET_FLOWCOORDINATOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ToastService = ::KAINFBAJFMB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ToastService { static constexpr ::std::uintptr_t rva = 0xEAC6610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ToastService"; using Fn = Fn_get_ToastService; };
    ::KAINFBAJFMB* get_ToastService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_GET_TOASTSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KAINFBAJFMB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_GET_TOASTSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ToastService = ::System::Void (*)(void*, ::KAINFBAJFMB*, const ::MethodInfo*);
    struct Hook_set_ToastService { static constexpr ::std::uintptr_t rva = 0xEAC6620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ToastService"; using Fn = Fn_set_ToastService; };
    ::System::Void set_ToastService(::KAINFBAJFMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_SET_TOASTSERVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAINFBAJFMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_SET_TOASTSERVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProductStats = ::PMPMEPHJKLM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProductStats { static constexpr ::std::uintptr_t rva = 0xEAC6630u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ProductStats"; using Fn = Fn_get_ProductStats; };
    ::PMPMEPHJKLM* get_ProductStats(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_GET_PRODUCTSTATS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PMPMEPHJKLM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_GET_PRODUCTSTATS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PMPMEPHJKLM* CallVirtual_get_ProductStats() {
        return ::unitysdk::invoke_virtual<::PMPMEPHJKLM*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_ProductStats = ::System::Void (*)(void*, ::PMPMEPHJKLM*, const ::MethodInfo*);
    struct Hook_set_ProductStats { static constexpr ::std::uintptr_t rva = 0xEAC6640u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_ProductStats"; using Fn = Fn_set_ProductStats; };
    ::System::Void set_ProductStats(::PMPMEPHJKLM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_SET_PRODUCTSTATS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMPMEPHJKLM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_SET_PRODUCTSTATS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ProductStats(::PMPMEPHJKLM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_get_ProductSummary = ::LJDIHCHNHNG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProductSummary { static constexpr ::std::uintptr_t rva = 0xEAC6650u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_ProductSummary"; using Fn = Fn_get_ProductSummary; };
    ::LJDIHCHNHNG* get_ProductSummary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_GET_PRODUCTSUMMARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LJDIHCHNHNG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_GET_PRODUCTSUMMARY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::LJDIHCHNHNG* CallVirtual_get_ProductSummary() {
        return ::unitysdk::invoke_virtual<::LJDIHCHNHNG*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_ProductSummary = ::System::Void (*)(void*, ::LJDIHCHNHNG*, const ::MethodInfo*);
    struct Hook_set_ProductSummary { static constexpr ::std::uintptr_t rva = 0xEAC6660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProductSummary"; using Fn = Fn_set_ProductSummary; };
    ::System::Void set_ProductSummary(::LJDIHCHNHNG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_SET_PRODUCTSUMMARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LJDIHCHNHNG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_SET_PRODUCTSUMMARY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UI3DViewModel = ::RPG::Client::MechCraft::ViewModel::MechCraftProductUI3DViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UI3DViewModel { static constexpr ::std::uintptr_t rva = 0xEAC6670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UI3DViewModel"; using Fn = Fn_get_UI3DViewModel; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftProductUI3DViewModel* get_UI3DViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_GET_UI3DVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftProductUI3DViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_GET_UI3DVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UI3DViewModel = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftProductUI3DViewModel*, const ::MethodInfo*);
    struct Hook_set_UI3DViewModel { static constexpr ::std::uintptr_t rva = 0xEAC6680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UI3DViewModel"; using Fn = Fn_set_UI3DViewModel; };
    ::System::Void set_UI3DViewModel(::RPG::Client::MechCraft::ViewModel::MechCraftProductUI3DViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_SET_UI3DVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftProductUI3DViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_SET_UI3DVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NewMechatronIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewMechatronIDs { static constexpr ::std::uintptr_t rva = 0xEAC6690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewMechatronIDs"; using Fn = Fn_get_NewMechatronIDs; };
    ::Il2CppList<::System::UInt32>* get_NewMechatronIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_GET_NEWMECHATRONIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_GET_NEWMECHATRONIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NewMechatronIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_NewMechatronIDs { static constexpr ::std::uintptr_t rva = 0xEAC66A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NewMechatronIDs"; using Fn = Fn_set_NewMechatronIDs; };
    ::System::Void set_NewMechatronIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_SET_NEWMECHATRONIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_SET_NEWMECHATRONIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ViewState = ::RPG::Client::MechCraft::ViewModel::MechCraftSettleStage (*)(void*, const ::MethodInfo*);
    struct Hook_get_ViewState { static constexpr ::std::uintptr_t rva = 0xEAC57B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_ViewState"; using Fn = Fn_get_ViewState; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftSettleStage get_ViewState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_GET_VIEWSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftSettleStage (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_GET_VIEWSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::MechCraft::ViewModel::MechCraftSettleStage CallVirtual_get_ViewState() {
        return ::unitysdk::invoke_virtual<::RPG::Client::MechCraft::ViewModel::MechCraftSettleStage>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_ViewState = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftSettleStage, const ::MethodInfo*);
    struct Hook_set_ViewState { static constexpr ::std::uintptr_t rva = 0xEAC5800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ViewState"; using Fn = Fn_set_ViewState; };
    ::System::Void set_ViewState(::RPG::Client::MechCraft::ViewModel::MechCraftSettleStage a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_SET_VIEWSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftSettleStage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_SET_VIEWSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ContinueCommand = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContinueCommand { static constexpr ::std::uintptr_t rva = 0xEAC66B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ContinueCommand"; using Fn = Fn_get_ContinueCommand; };
    ::CEEGMMCFCBG* get_ContinueCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_GET_CONTINUECOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_GET_CONTINUECOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CEEGMMCFCBG* CallVirtual_get_ContinueCommand() {
        return ::unitysdk::invoke_virtual<::CEEGMMCFCBG*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_ConfirmCommand = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfirmCommand { static constexpr ::std::uintptr_t rva = 0xEAC68B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_ConfirmCommand"; using Fn = Fn_get_ConfirmCommand; };
    ::CEEGMMCFCBG* get_ConfirmCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_GET_CONFIRMCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_GET_CONFIRMCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CEEGMMCFCBG* CallVirtual_get_ConfirmCommand() {
        return ::unitysdk::invoke_virtual<::CEEGMMCFCBG*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_IsPlayFadeIn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPlayFadeIn { static constexpr ::std::uintptr_t rva = 0xEAC6AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPlayFadeIn"; using Fn = Fn_get_IsPlayFadeIn; };
    ::System::Boolean get_IsPlayFadeIn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_GET_ISPLAYFADEIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_GET_ISPLAYFADEIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPlayFadeIn = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPlayFadeIn { static constexpr ::std::uintptr_t rva = 0xEAC6B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPlayFadeIn"; using Fn = Fn_set_IsPlayFadeIn; };
    ::System::Void set_IsPlayFadeIn(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_SET_ISPLAYFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_SET_ISPLAYFADEIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEAC6B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEAC6C70u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_PublishToMazeMessage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PublishToMazeMessage { static constexpr ::std::uintptr_t rva = 0xEAC5BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PublishToMazeMessage"; using Fn = Fn_PublishToMazeMessage; };
    ::System::Void PublishToMazeMessage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_PUBLISHTOMAZEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_PUBLISHTOMAZEMESSAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RequestExit { static constexpr ::std::uintptr_t rva = 0xEAC4340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RequestExit"; using Fn = Fn_m_RequestExit; };
    ::System::Void m_RequestExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_REQUESTEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_REQUESTEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBeginSettlePerformance = ::System::Void (*)(void*, ::CNMENBBJCAJ*, const ::MethodInfo*);
    struct Hook_m_OnBeginSettlePerformance { static constexpr ::std::uintptr_t rva = 0xEAC6D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBeginSettlePerformance"; using Fn = Fn_m_OnBeginSettlePerformance; };
    ::System::Void m_OnBeginSettlePerformance(::CNMENBBJCAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_ONBEGINSETTLEPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CNMENBBJCAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_ONBEGINSETTLEPERFORMANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestExitAfterTransition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RequestExitAfterTransition { static constexpr ::std::uintptr_t rva = 0xEAC5C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RequestExitAfterTransition"; using Fn = Fn_m_RequestExitAfterTransition; };
    ::System::Void m_RequestExitAfterTransition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_REQUESTEXITAFTERTRANSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_REQUESTEXITAFTERTRANSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestAddExitCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_RequestAddExitCallback { static constexpr ::std::uintptr_t rva = 0xEAC6E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RequestAddExitCallback"; using Fn = Fn_m_RequestAddExitCallback; };
    ::System::Void m_RequestAddExitCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_REQUESTADDEXITCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_REQUESTADDEXITCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_EnterNewMechatron = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnterNewMechatron { static constexpr ::std::uintptr_t rva = 0xEAC4130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnterNewMechatron"; using Fn = Fn_m_EnterNewMechatron; };
    ::System::Void m_EnterNewMechatron(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_ENTERNEWMECHATRON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEWMODEL_MECHCRAFTSETTLEVIEWMODEL_ENTERNEWMECHATRON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftSettleViewModel) == 0x88, "MechCraftSettleViewModel size mismatch");
static_assert(offsetof(MechCraftSettleViewModel, m_ProductSummary_k_u_BackingField) == 0x18, "MechCraftSettleViewModel.m_ProductSummary_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftSettleViewModel, m_AudioService_k_u_BackingField) == 0x20, "MechCraftSettleViewModel.m_AudioService_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftSettleViewModel, m_NewMechatronIDs_k_u_BackingField) == 0x28, "MechCraftSettleViewModel.m_NewMechatronIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftSettleViewModel, m_FlowCoordinator_k_u_BackingField) == 0x30, "MechCraftSettleViewModel.m_FlowCoordinator_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftSettleViewModel, m_ContinueCommand) == 0x38, "MechCraftSettleViewModel.m_ContinueCommand offset mismatch");
static_assert(offsetof(MechCraftSettleViewModel, ExitHandler) == 0x40, "MechCraftSettleViewModel.ExitHandler offset mismatch");
static_assert(offsetof(MechCraftSettleViewModel, AddExitCallbackHandler) == 0x48, "MechCraftSettleViewModel.AddExitCallbackHandler offset mismatch");
static_assert(offsetof(MechCraftSettleViewModel, SetExitAfterTransitionHandler) == 0x50, "MechCraftSettleViewModel.SetExitAfterTransitionHandler offset mismatch");
static_assert(offsetof(MechCraftSettleViewModel, m_UI3DViewModel_k_u_BackingField) == 0x58, "MechCraftSettleViewModel.m_UI3DViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftSettleViewModel, m_ToastService_k_u_BackingField) == 0x60, "MechCraftSettleViewModel.m_ToastService_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftSettleViewModel, m_ConfirmCommand) == 0x68, "MechCraftSettleViewModel.m_ConfirmCommand offset mismatch");
static_assert(offsetof(MechCraftSettleViewModel, m_ProductStats_k_u_BackingField) == 0x70, "MechCraftSettleViewModel.m_ProductStats_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftSettleViewModel, Messenger) == 0x78, "MechCraftSettleViewModel.Messenger offset mismatch");
static_assert(offsetof(MechCraftSettleViewModel, m_IsPlayFadeIn) == 0x80, "MechCraftSettleViewModel.m_IsPlayFadeIn offset mismatch");
static_assert(offsetof(MechCraftSettleViewModel, m_ViewState) == 0x84, "MechCraftSettleViewModel.m_ViewState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::ViewModel
