#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCE8750)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xDCE8690)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDCE8920)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_REFRESHPOSITION_OFFSET UNITYSDK_OFFSET(0xDCE6D20)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xDCE8770)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_ONREMOVE_OFFSET UNITYSDK_OFFSET(0xDCE8AA0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_ONCONFIRM_OFFSET UNITYSDK_OFFSET(0xDCE8AF0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_ONROTATE_OFFSET UNITYSDK_OFFSET(0xDCE8B40)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_ONSELECTITEM_OFFSET UNITYSDK_OFFSET(0xDCE8B90)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_GET_REMOVECOMMAND_OFFSET UNITYSDK_OFFSET(0xDCE90B0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_SET_REMOVECOMMAND_OFFSET UNITYSDK_OFFSET(0xDCE90C0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_GET_CONFIRMCOMMAND_OFFSET UNITYSDK_OFFSET(0xDCE90D0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_SET_CONFIRMCOMMAND_OFFSET UNITYSDK_OFFSET(0xDCE90E0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_GET_ROTATECOMMAND_OFFSET UNITYSDK_OFFSET(0xDCE90F0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_SET_ROTATECOMMAND_OFFSET UNITYSDK_OFFSET(0xDCE9100)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xDCE8430)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_SET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xDCE8F20)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_GET_ISOPERATEITEM_OFFSET UNITYSDK_OFFSET(0xDCE8470)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_SET_ISOPERATEITEM_OFFSET UNITYSDK_OFFSET(0xDCE8F90)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_GET_CANPLACEITEM_OFFSET UNITYSDK_OFFSET(0xDCE85D0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_SET_CANPLACEITEM_OFFSET UNITYSDK_OFFSET(0xDCE8A10)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_GET_POSITION_OFFSET UNITYSDK_OFFSET(0xDCE84B0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_SET_POSITION_OFFSET UNITYSDK_OFFSET(0xDCE8980)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_GET_ITEMENTITYID_OFFSET UNITYSDK_OFFSET(0xDCE9110)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_SET_ITEMENTITYID_OFFSET UNITYSDK_OFFSET(0xDCE9020)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_GET_OPERATEMODE_OFFSET UNITYSDK_OFFSET(0xDCE9150)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_GET_ISADJUST_OFFSET UNITYSDK_OFFSET(0xDCE8510)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_GET_ISEXPAND_OFFSET UNITYSDK_OFFSET(0xDCE8550)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesGameplayOperateItemViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86819u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GameplayBridge = 0x20u;
    static constexpr ::std::size_t kField_m_RemoveCommand_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ConfirmCommand_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_RotateCommand_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Messenger = 0x40u;
    static constexpr ::std::size_t kField_m_IsVisible = 0x48u;
    static constexpr ::std::size_t kField_m_CanPlaceItem = 0x49u;
    static constexpr ::std::size_t kField_m_IsOperateItem = 0x4Au;
    static constexpr ::std::size_t kField_m_Position = 0x4Cu;
    static constexpr ::std::size_t kField_m_ItemEntityID = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCE8750u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDCE8690u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDCE8920u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_RefreshPosition = 0xDCE6D20u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDCE8770u;
    static constexpr ::std::uintptr_t kRva_m_OnRemove = 0xDCE8AA0u;
    static constexpr ::std::uintptr_t kRva_m_OnConfirm = 0xDCE8AF0u;
    static constexpr ::std::uintptr_t kRva_m_OnRotate = 0xDCE8B40u;
    static constexpr ::std::uintptr_t kRva_m_OnSelectItem = 0xDCE8B90u;
    static constexpr ::std::uintptr_t kRva_get_RemoveCommand = 0xDCE90B0u;
    static constexpr ::std::uintptr_t kRva_set_RemoveCommand = 0xDCE90C0u;
    static constexpr ::std::uintptr_t kRva_get_ConfirmCommand = 0xDCE90D0u;
    static constexpr ::std::uintptr_t kRva_set_ConfirmCommand = 0xDCE90E0u;
    static constexpr ::std::uintptr_t kRva_get_RotateCommand = 0xDCE90F0u;
    static constexpr ::std::uintptr_t kRva_set_RotateCommand = 0xDCE9100u;
    static constexpr ::std::uintptr_t kRva_get_IsVisible = 0xDCE8430u;
    static constexpr ::std::uintptr_t kRva_set_IsVisible = 0xDCE8F20u;
    static constexpr ::std::uintptr_t kRva_get_IsOperateItem = 0xDCE8470u;
    static constexpr ::std::uintptr_t kRva_set_IsOperateItem = 0xDCE8F90u;
    static constexpr ::std::uintptr_t kRva_get_CanPlaceItem = 0xDCE85D0u;
    static constexpr ::std::uintptr_t kRva_set_CanPlaceItem = 0xDCE8A10u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0xDCE84B0u;
    static constexpr ::std::uintptr_t kRva_set_Position = 0xDCE8980u;
    static constexpr ::std::uintptr_t kRva_get_ItemEntityID = 0xDCE9110u;
    static constexpr ::std::uintptr_t kRva_set_ItemEntityID = 0xDCE9020u;
    static constexpr ::std::uintptr_t kRva_get_OperateMode = 0xDCE9150u;
    static constexpr ::std::uintptr_t kRva_get_IsAdjust = 0xDCE8510u;
    static constexpr ::std::uintptr_t kRva_get_IsExpand = 0xDCE8550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesGameplayOperateItemViewModel_TypeDefinitionIndex = 86819u;
#pragma pack(push, 1)
class ChenLingFesGameplayOperateItemViewModel : public ::Sofa::BaseViewModel {
public:
    ::HJPJAKIIOCN* m_GameplayBridge; // 0x20
    ::Sofa::Core::SimpleCommand* m_RemoveCommand_k_u_BackingField; // 0x28
    ::Sofa::Core::SimpleCommand* m_ConfirmCommand_k_u_BackingField; // 0x30
    ::Sofa::Core::SimpleCommand* m_RotateCommand_k_u_BackingField; // 0x38
    ::OBJANKHLNGO* m_Messenger; // 0x40
    ::System::Boolean m_IsVisible; // 0x48
    ::System::Boolean m_CanPlaceItem; // 0x49
    ::System::Boolean m_IsOperateItem; // 0x4A
    ::std::uint8_t _pad_0x4B[0x1];
    ::UnityEngine::Vector3 m_Position; // 0x4C
    ::System::Int32 m_ItemEntityID; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCE8750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChenLingFes::ChenLingFesGameplayOperateItemViewModel* (*)(::HJPJAKIIOCN*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDCE8690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChenLingFes::ChenLingFesGameplayOperateItemViewModel* Create(::HJPJAKIIOCN* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesGameplayOperateItemViewModel* (*)(::HJPJAKIIOCN*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDCE8920u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_RefreshPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshPosition { static constexpr ::std::uintptr_t rva = 0xDCE6D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshPosition"; using Fn = Fn_RefreshPosition; };
    ::System::Void RefreshPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_REFRESHPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_REFRESHPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDCE8770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnRemove = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnRemove { static constexpr ::std::uintptr_t rva = 0xDCE8AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRemove"; using Fn = Fn_m_OnRemove; };
    ::System::Void m_OnRemove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_ONREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_ONREMOVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnConfirm = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnConfirm { static constexpr ::std::uintptr_t rva = 0xDCE8AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnConfirm"; using Fn = Fn_m_OnConfirm; };
    ::System::Void m_OnConfirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_ONCONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_ONCONFIRM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnRotate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnRotate { static constexpr ::std::uintptr_t rva = 0xDCE8B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRotate"; using Fn = Fn_m_OnRotate; };
    ::System::Void m_OnRotate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_ONROTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_ONROTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnSelectItem = ::System::Void (*)(void*, ::BCJBOEIPPDN*, const ::MethodInfo*);
    struct Hook_m_OnSelectItem { static constexpr ::std::uintptr_t rva = 0xDCE8B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSelectItem"; using Fn = Fn_m_OnSelectItem; };
    ::System::Void m_OnSelectItem(::BCJBOEIPPDN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_ONSELECTITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCJBOEIPPDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_ONSELECTITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RemoveCommand = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemoveCommand { static constexpr ::std::uintptr_t rva = 0xDCE90B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemoveCommand"; using Fn = Fn_get_RemoveCommand; };
    ::Sofa::Core::SimpleCommand* get_RemoveCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_GET_REMOVECOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_GET_REMOVECOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RemoveCommand = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_RemoveCommand { static constexpr ::std::uintptr_t rva = 0xDCE90C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RemoveCommand"; using Fn = Fn_set_RemoveCommand; };
    ::System::Void set_RemoveCommand(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_SET_REMOVECOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_SET_REMOVECOMMAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConfirmCommand = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfirmCommand { static constexpr ::std::uintptr_t rva = 0xDCE90D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfirmCommand"; using Fn = Fn_get_ConfirmCommand; };
    ::Sofa::Core::SimpleCommand* get_ConfirmCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_GET_CONFIRMCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_GET_CONFIRMCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConfirmCommand = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_ConfirmCommand { static constexpr ::std::uintptr_t rva = 0xDCE90E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConfirmCommand"; using Fn = Fn_set_ConfirmCommand; };
    ::System::Void set_ConfirmCommand(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_SET_CONFIRMCOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_SET_CONFIRMCOMMAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RotateCommand = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RotateCommand { static constexpr ::std::uintptr_t rva = 0xDCE90F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RotateCommand"; using Fn = Fn_get_RotateCommand; };
    ::Sofa::Core::SimpleCommand* get_RotateCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_GET_ROTATECOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_GET_ROTATECOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RotateCommand = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_RotateCommand { static constexpr ::std::uintptr_t rva = 0xDCE9100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RotateCommand"; using Fn = Fn_set_RotateCommand; };
    ::System::Void set_RotateCommand(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_SET_ROTATECOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_SET_ROTATECOMMAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVisible { static constexpr ::std::uintptr_t rva = 0xDCE8430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVisible"; using Fn = Fn_get_IsVisible; };
    ::System::Boolean get_IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_GET_ISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_GET_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsVisible { static constexpr ::std::uintptr_t rva = 0xDCE8F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsVisible"; using Fn = Fn_set_IsVisible; };
    ::System::Void set_IsVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_SET_ISVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_SET_ISVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsOperateItem = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOperateItem { static constexpr ::std::uintptr_t rva = 0xDCE8470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOperateItem"; using Fn = Fn_get_IsOperateItem; };
    ::System::Boolean get_IsOperateItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_GET_ISOPERATEITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_GET_ISOPERATEITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsOperateItem = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsOperateItem { static constexpr ::std::uintptr_t rva = 0xDCE8F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsOperateItem"; using Fn = Fn_set_IsOperateItem; };
    ::System::Void set_IsOperateItem(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_SET_ISOPERATEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_SET_ISOPERATEITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanPlaceItem = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanPlaceItem { static constexpr ::std::uintptr_t rva = 0xDCE85D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanPlaceItem"; using Fn = Fn_get_CanPlaceItem; };
    ::System::Boolean get_CanPlaceItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_GET_CANPLACEITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_GET_CANPLACEITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CanPlaceItem = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CanPlaceItem { static constexpr ::std::uintptr_t rva = 0xDCE8A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CanPlaceItem"; using Fn = Fn_set_CanPlaceItem; };
    ::System::Void set_CanPlaceItem(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_SET_CANPLACEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_SET_CANPLACEITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0xDCE84B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::UnityEngine::Vector3 get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Position = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_Position { static constexpr ::std::uintptr_t rva = 0xDCE8980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Position"; using Fn = Fn_set_Position; };
    ::System::Void set_Position(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemEntityID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemEntityID { static constexpr ::std::uintptr_t rva = 0xDCE9110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemEntityID"; using Fn = Fn_get_ItemEntityID; };
    ::System::Int32 get_ItemEntityID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_GET_ITEMENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_GET_ITEMENTITYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemEntityID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ItemEntityID { static constexpr ::std::uintptr_t rva = 0xDCE9020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemEntityID"; using Fn = Fn_set_ItemEntityID; };
    ::System::Void set_ItemEntityID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_SET_ITEMENTITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_SET_ITEMENTITYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OperateMode = ::NNKGNMJOELO__OperateMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_OperateMode { static constexpr ::std::uintptr_t rva = 0xDCE9150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OperateMode"; using Fn = Fn_get_OperateMode; };
    ::NNKGNMJOELO__OperateMode get_OperateMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_GET_OPERATEMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::NNKGNMJOELO__OperateMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_GET_OPERATEMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAdjust = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAdjust { static constexpr ::std::uintptr_t rva = 0xDCE8510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAdjust"; using Fn = Fn_get_IsAdjust; };
    ::System::Boolean get_IsAdjust(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_GET_ISADJUST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_GET_ISADJUST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsExpand = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExpand { static constexpr ::std::uintptr_t rva = 0xDCE8550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExpand"; using Fn = Fn_get_IsExpand; };
    ::System::Boolean get_IsExpand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_GET_ISEXPAND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYOPERATEITEMVIEWMODEL_GET_ISEXPAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesGameplayOperateItemViewModel) == 0x60, "ChenLingFesGameplayOperateItemViewModel size mismatch");
static_assert(offsetof(ChenLingFesGameplayOperateItemViewModel, m_GameplayBridge) == 0x20, "ChenLingFesGameplayOperateItemViewModel.m_GameplayBridge offset mismatch");
static_assert(offsetof(ChenLingFesGameplayOperateItemViewModel, m_RemoveCommand_k_u_BackingField) == 0x28, "ChenLingFesGameplayOperateItemViewModel.m_RemoveCommand_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesGameplayOperateItemViewModel, m_ConfirmCommand_k_u_BackingField) == 0x30, "ChenLingFesGameplayOperateItemViewModel.m_ConfirmCommand_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesGameplayOperateItemViewModel, m_RotateCommand_k_u_BackingField) == 0x38, "ChenLingFesGameplayOperateItemViewModel.m_RotateCommand_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesGameplayOperateItemViewModel, m_Messenger) == 0x40, "ChenLingFesGameplayOperateItemViewModel.m_Messenger offset mismatch");
static_assert(offsetof(ChenLingFesGameplayOperateItemViewModel, m_IsVisible) == 0x48, "ChenLingFesGameplayOperateItemViewModel.m_IsVisible offset mismatch");
static_assert(offsetof(ChenLingFesGameplayOperateItemViewModel, m_CanPlaceItem) == 0x49, "ChenLingFesGameplayOperateItemViewModel.m_CanPlaceItem offset mismatch");
static_assert(offsetof(ChenLingFesGameplayOperateItemViewModel, m_IsOperateItem) == 0x4A, "ChenLingFesGameplayOperateItemViewModel.m_IsOperateItem offset mismatch");
static_assert(offsetof(ChenLingFesGameplayOperateItemViewModel, m_Position) == 0x4C, "ChenLingFesGameplayOperateItemViewModel.m_Position offset mismatch");
static_assert(offsetof(ChenLingFesGameplayOperateItemViewModel, m_ItemEntityID) == 0x58, "ChenLingFesGameplayOperateItemViewModel.m_ItemEntityID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
