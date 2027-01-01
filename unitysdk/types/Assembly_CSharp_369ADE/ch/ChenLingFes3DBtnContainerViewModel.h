#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCC8EE0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xDCC8E40)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDCC9170)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xDCC8F90)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_ONSELECTITEM_OFFSET UNITYSDK_OFFSET(0xDCC9600)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_ONSWITCHDAYMESSAGE_OFFSET UNITYSDK_OFFSET(0xDCC97B0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_ONSWITCHWEEKMESSAGE_OFFSET UNITYSDK_OFFSET(0xDCC9800)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_ONSWITCHDAYSTATEMESSAGE_OFFSET UNITYSDK_OFFSET(0xDCC9850)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_ONOCCUPIEDITEMSCHANGEDMESSAGE_OFFSET UNITYSDK_OFFSET(0xDCC98A0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_SHOWINCOMEPREVIEWBTNS_OFFSET UNITYSDK_OFFSET(0xDCC91D0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_REFRESHTOPRANKCELLRUNTIMEIDS_OFFSET UNITYSDK_OFFSET(0xDCC9A30)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_ISTOPRANKCELL_OFFSET UNITYSDK_OFFSET(0xDCCA150)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_GETCELLWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xDCC9DC0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_REFRESHINCOMEPREVIEWVMS_OFFSET UNITYSDK_OFFSET(0xDCC8610)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_REFRESHINCOMEPREVIEWVISIBLE_OFFSET UNITYSDK_OFFSET(0xDCC94B0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_GET_INCOMEPREVIEWVMS_OFFSET UNITYSDK_OFFSET(0xDCCA280)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_SET_INCOMEPREVIEWVMS_OFFSET UNITYSDK_OFFSET(0xDCCA290)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_GET_ISFORBIDSHOWINCOMEPREVIEW_OFFSET UNITYSDK_OFFSET(0xDCCA1B0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_SET_ISFORBIDSHOWINCOMEPREVIEW_OFFSET UNITYSDK_OFFSET(0xDCCA2A0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_GET_ISSHOWINCOMEPREVIEW_OFFSET UNITYSDK_OFFSET(0xDCC85D0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_SET_ISSHOWINCOMEPREVIEW_OFFSET UNITYSDK_OFFSET(0xDCCA1F0)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFes3DBtnContainerViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86805u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Messenger = 0x20u;
    static constexpr ::std::size_t kField_m_TopRankCellRuntimeIDs = 0x28u;
    static constexpr ::std::size_t kField_m_TopRankItemIDs = 0x30u;
    static constexpr ::std::size_t kField_m_GameplayBridge = 0x38u;
    static constexpr ::std::size_t kField_m_IncomePreviewVMs_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_IsShowIncomePreview = 0x48u;
    static constexpr ::std::size_t kField_m_IsForbidShowIncomePreview = 0x49u;
    static constexpr ::std::size_t kField_m_CurrentPlacingItemEntityID = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCC8EE0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDCC8E40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDCC9170u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDCC8F90u;
    static constexpr ::std::uintptr_t kRva_m_OnSelectItem = 0xDCC9600u;
    static constexpr ::std::uintptr_t kRva_m_OnSwitchDayMessage = 0xDCC97B0u;
    static constexpr ::std::uintptr_t kRva_m_OnSwitchWeekMessage = 0xDCC9800u;
    static constexpr ::std::uintptr_t kRva_m_OnSwitchDayStateMessage = 0xDCC9850u;
    static constexpr ::std::uintptr_t kRva_m_OnOccupiedItemsChangedMessage = 0xDCC98A0u;
    static constexpr ::std::uintptr_t kRva_m_ShowIncomePreviewBtns = 0xDCC91D0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshTopRankCellRuntimeIDs = 0xDCC9A30u;
    static constexpr ::std::uintptr_t kRva_m_IsTopRankCell = 0xDCCA150u;
    static constexpr ::std::uintptr_t kRva_m_GetCellWorldPosition = 0xDCC9DC0u;
    static constexpr ::std::uintptr_t kRva_RefreshIncomePreviewVMs = 0xDCC8610u;
    static constexpr ::std::uintptr_t kRva_m_RefreshIncomePreviewVisible = 0xDCC94B0u;
    static constexpr ::std::uintptr_t kRva_get_IncomePreviewVMs = 0xDCCA280u;
    static constexpr ::std::uintptr_t kRva_set_IncomePreviewVMs = 0xDCCA290u;
    static constexpr ::std::uintptr_t kRva_get_IsForbidShowIncomePreview = 0xDCCA1B0u;
    static constexpr ::std::uintptr_t kRva_set_IsForbidShowIncomePreview = 0xDCCA2A0u;
    static constexpr ::std::uintptr_t kRva_get_IsShowIncomePreview = 0xDCC85D0u;
    static constexpr ::std::uintptr_t kRva_set_IsShowIncomePreview = 0xDCCA1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFes3DBtnContainerViewModel_TypeDefinitionIndex = 86805u;
#pragma pack(push, 1)
class ChenLingFes3DBtnContainerViewModel : public ::Sofa::BaseViewModel {
public:
    ::OBJANKHLNGO* m_Messenger; // 0x20
    ::Il2CppObject* m_TopRankCellRuntimeIDs; // 0x28
    ::Il2CppObject* m_TopRankItemIDs; // 0x30
    ::HJPJAKIIOCN* m_GameplayBridge; // 0x38
    ::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFes3DIncomePreviewViewModel*>* m_IncomePreviewVMs_k_u_BackingField; // 0x40
    ::System::Boolean m_IsShowIncomePreview; // 0x48
    ::System::Boolean m_IsForbidShowIncomePreview; // 0x49
    ::std::uint8_t _pad_0x4A[0x2];
    ::System::Int32 m_CurrentPlacingItemEntityID; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCC8EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChenLingFes::ChenLingFes3DBtnContainerViewModel* (*)(::HJPJAKIIOCN*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDCC8E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChenLingFes::ChenLingFes3DBtnContainerViewModel* Create(::HJPJAKIIOCN* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFes3DBtnContainerViewModel* (*)(::HJPJAKIIOCN*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDCC9170u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDCC8F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnSelectItem = ::System::Void (*)(void*, ::BCJBOEIPPDN*, const ::MethodInfo*);
    struct Hook_m_OnSelectItem { static constexpr ::std::uintptr_t rva = 0xDCC9600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSelectItem"; using Fn = Fn_m_OnSelectItem; };
    ::System::Void m_OnSelectItem(::BCJBOEIPPDN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_ONSELECTITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCJBOEIPPDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_ONSELECTITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSwitchDayMessage = ::System::Void (*)(void*, ::GIFCKMLCEJJ*, const ::MethodInfo*);
    struct Hook_m_OnSwitchDayMessage { static constexpr ::std::uintptr_t rva = 0xDCC97B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSwitchDayMessage"; using Fn = Fn_m_OnSwitchDayMessage; };
    ::System::Void m_OnSwitchDayMessage(::GIFCKMLCEJJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_ONSWITCHDAYMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GIFCKMLCEJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_ONSWITCHDAYMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSwitchWeekMessage = ::System::Void (*)(void*, ::ALLAPOFKLMD*, const ::MethodInfo*);
    struct Hook_m_OnSwitchWeekMessage { static constexpr ::std::uintptr_t rva = 0xDCC9800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSwitchWeekMessage"; using Fn = Fn_m_OnSwitchWeekMessage; };
    ::System::Void m_OnSwitchWeekMessage(::ALLAPOFKLMD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_ONSWITCHWEEKMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALLAPOFKLMD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_ONSWITCHWEEKMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSwitchDayStateMessage = ::System::Void (*)(void*, ::FILDABOALBJ*, const ::MethodInfo*);
    struct Hook_m_OnSwitchDayStateMessage { static constexpr ::std::uintptr_t rva = 0xDCC9850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSwitchDayStateMessage"; using Fn = Fn_m_OnSwitchDayStateMessage; };
    ::System::Void m_OnSwitchDayStateMessage(::FILDABOALBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_ONSWITCHDAYSTATEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FILDABOALBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_ONSWITCHDAYSTATEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnOccupiedItemsChangedMessage = ::System::Void (*)(void*, ::DOFJEBICGJI*, const ::MethodInfo*);
    struct Hook_m_OnOccupiedItemsChangedMessage { static constexpr ::std::uintptr_t rva = 0xDCC98A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnOccupiedItemsChangedMessage"; using Fn = Fn_m_OnOccupiedItemsChangedMessage; };
    ::System::Void m_OnOccupiedItemsChangedMessage(::DOFJEBICGJI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_ONOCCUPIEDITEMSCHANGEDMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DOFJEBICGJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_ONOCCUPIEDITEMSCHANGEDMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShowIncomePreviewBtns = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowIncomePreviewBtns { static constexpr ::std::uintptr_t rva = 0xDCC91D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowIncomePreviewBtns"; using Fn = Fn_m_ShowIncomePreviewBtns; };
    ::System::Void m_ShowIncomePreviewBtns(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_SHOWINCOMEPREVIEWBTNS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_SHOWINCOMEPREVIEWBTNS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshTopRankCellRuntimeIDs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshTopRankCellRuntimeIDs { static constexpr ::std::uintptr_t rva = 0xDCC9A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshTopRankCellRuntimeIDs"; using Fn = Fn_m_RefreshTopRankCellRuntimeIDs; };
    ::System::Void m_RefreshTopRankCellRuntimeIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_REFRESHTOPRANKCELLRUNTIMEIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_REFRESHTOPRANKCELLRUNTIMEIDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsTopRankCell = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_IsTopRankCell { static constexpr ::std::uintptr_t rva = 0xDCCA150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsTopRankCell"; using Fn = Fn_m_IsTopRankCell; };
    ::System::Boolean m_IsTopRankCell(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_ISTOPRANKCELL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_ISTOPRANKCELL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCellWorldPosition = ::UnityEngine::Vector3 (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*);
    struct Hook_m_GetCellWorldPosition { static constexpr ::std::uintptr_t rva = 0xDCC9DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCellWorldPosition"; using Fn = Fn_m_GetCellWorldPosition; };
    ::UnityEngine::Vector3 m_GetCellWorldPosition(::NGFHCJIAOLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_GETCELLWORLDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_GETCELLWORLDPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshIncomePreviewVMs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshIncomePreviewVMs { static constexpr ::std::uintptr_t rva = 0xDCC8610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshIncomePreviewVMs"; using Fn = Fn_RefreshIncomePreviewVMs; };
    ::System::Void RefreshIncomePreviewVMs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_REFRESHINCOMEPREVIEWVMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_REFRESHINCOMEPREVIEWVMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshIncomePreviewVisible = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshIncomePreviewVisible { static constexpr ::std::uintptr_t rva = 0xDCC94B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshIncomePreviewVisible"; using Fn = Fn_m_RefreshIncomePreviewVisible; };
    ::System::Void m_RefreshIncomePreviewVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_REFRESHINCOMEPREVIEWVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_REFRESHINCOMEPREVIEWVISIBLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IncomePreviewVMs = ::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFes3DIncomePreviewViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IncomePreviewVMs { static constexpr ::std::uintptr_t rva = 0xDCCA280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IncomePreviewVMs"; using Fn = Fn_get_IncomePreviewVMs; };
    ::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFes3DIncomePreviewViewModel*>* get_IncomePreviewVMs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_GET_INCOMEPREVIEWVMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFes3DIncomePreviewViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_GET_INCOMEPREVIEWVMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IncomePreviewVMs = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFes3DIncomePreviewViewModel*>*, const ::MethodInfo*);
    struct Hook_set_IncomePreviewVMs { static constexpr ::std::uintptr_t rva = 0xDCCA290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IncomePreviewVMs"; using Fn = Fn_set_IncomePreviewVMs; };
    ::System::Void set_IncomePreviewVMs(::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFes3DIncomePreviewViewModel*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_SET_INCOMEPREVIEWVMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFes3DIncomePreviewViewModel*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_SET_INCOMEPREVIEWVMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsForbidShowIncomePreview = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsForbidShowIncomePreview { static constexpr ::std::uintptr_t rva = 0xDCCA1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsForbidShowIncomePreview"; using Fn = Fn_get_IsForbidShowIncomePreview; };
    ::System::Boolean get_IsForbidShowIncomePreview(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_GET_ISFORBIDSHOWINCOMEPREVIEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_GET_ISFORBIDSHOWINCOMEPREVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsForbidShowIncomePreview = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsForbidShowIncomePreview { static constexpr ::std::uintptr_t rva = 0xDCCA2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsForbidShowIncomePreview"; using Fn = Fn_set_IsForbidShowIncomePreview; };
    ::System::Void set_IsForbidShowIncomePreview(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_SET_ISFORBIDSHOWINCOMEPREVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_SET_ISFORBIDSHOWINCOMEPREVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShowIncomePreview = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowIncomePreview { static constexpr ::std::uintptr_t rva = 0xDCC85D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowIncomePreview"; using Fn = Fn_get_IsShowIncomePreview; };
    ::System::Boolean get_IsShowIncomePreview(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_GET_ISSHOWINCOMEPREVIEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_GET_ISSHOWINCOMEPREVIEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShowIncomePreview = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShowIncomePreview { static constexpr ::std::uintptr_t rva = 0xDCCA1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShowIncomePreview"; using Fn = Fn_set_IsShowIncomePreview; };
    ::System::Void set_IsShowIncomePreview(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_SET_ISSHOWINCOMEPREVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFES3DBTNCONTAINERVIEWMODEL_SET_ISSHOWINCOMEPREVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFes3DBtnContainerViewModel) == 0x50, "ChenLingFes3DBtnContainerViewModel size mismatch");
static_assert(offsetof(ChenLingFes3DBtnContainerViewModel, m_Messenger) == 0x20, "ChenLingFes3DBtnContainerViewModel.m_Messenger offset mismatch");
static_assert(offsetof(ChenLingFes3DBtnContainerViewModel, m_TopRankCellRuntimeIDs) == 0x28, "ChenLingFes3DBtnContainerViewModel.m_TopRankCellRuntimeIDs offset mismatch");
static_assert(offsetof(ChenLingFes3DBtnContainerViewModel, m_TopRankItemIDs) == 0x30, "ChenLingFes3DBtnContainerViewModel.m_TopRankItemIDs offset mismatch");
static_assert(offsetof(ChenLingFes3DBtnContainerViewModel, m_GameplayBridge) == 0x38, "ChenLingFes3DBtnContainerViewModel.m_GameplayBridge offset mismatch");
static_assert(offsetof(ChenLingFes3DBtnContainerViewModel, m_IncomePreviewVMs_k_u_BackingField) == 0x40, "ChenLingFes3DBtnContainerViewModel.m_IncomePreviewVMs_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFes3DBtnContainerViewModel, m_IsShowIncomePreview) == 0x48, "ChenLingFes3DBtnContainerViewModel.m_IsShowIncomePreview offset mismatch");
static_assert(offsetof(ChenLingFes3DBtnContainerViewModel, m_IsForbidShowIncomePreview) == 0x49, "ChenLingFes3DBtnContainerViewModel.m_IsForbidShowIncomePreview offset mismatch");
static_assert(offsetof(ChenLingFes3DBtnContainerViewModel, m_CurrentPlacingItemEntityID) == 0x4C, "ChenLingFes3DBtnContainerViewModel.m_CurrentPlacingItemEntityID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
