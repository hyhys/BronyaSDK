#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCDD200)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETEVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xDCDD140)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETEVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDCDD330)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETEVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xDCDD220)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETEVIEWMODEL_ONSELECTITEM_OFFSET UNITYSDK_OFFSET(0xDCDD390)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETEVIEWMODEL_ONCLICKDELETE_OFFSET UNITYSDK_OFFSET(0xDCDD4D0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETEVIEWMODEL_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xDCDCE50)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETEVIEWMODEL_SET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xDCDD460)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETEVIEWMODEL_GET_CLICKDELETECOMMAND_OFFSET UNITYSDK_OFFSET(0xDCDD530)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETEVIEWMODEL_SET_CLICKDELETECOMMAND_OFFSET UNITYSDK_OFFSET(0xDCDD540)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesGameplayDeleteViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86814u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Messenger = 0x20u;
    static constexpr ::std::size_t kField_m_GameplayBridge = 0x28u;
    static constexpr ::std::size_t kField_m_ClickDeleteCommand_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsHoverDeleteArea = 0x38u;
    static constexpr ::std::size_t kField_m_IsVisible = 0x39u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCDD200u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDCDD140u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDCDD330u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDCDD220u;
    static constexpr ::std::uintptr_t kRva_m_OnSelectItem = 0xDCDD390u;
    static constexpr ::std::uintptr_t kRva_m_OnClickDelete = 0xDCDD4D0u;
    static constexpr ::std::uintptr_t kRva_get_IsVisible = 0xDCDCE50u;
    static constexpr ::std::uintptr_t kRva_set_IsVisible = 0xDCDD460u;
    static constexpr ::std::uintptr_t kRva_get_ClickDeleteCommand = 0xDCDD530u;
    static constexpr ::std::uintptr_t kRva_set_ClickDeleteCommand = 0xDCDD540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesGameplayDeleteViewModel_TypeDefinitionIndex = 86814u;
#pragma pack(push, 1)
class ChenLingFesGameplayDeleteViewModel : public ::Sofa::BaseViewModel {
public:
    ::OBJANKHLNGO* m_Messenger; // 0x20
    ::HJPJAKIIOCN* m_GameplayBridge; // 0x28
    ::Sofa::Core::SimpleCommand* m_ClickDeleteCommand_k_u_BackingField; // 0x30
    ::System::Boolean m_IsHoverDeleteArea; // 0x38
    ::System::Boolean m_IsVisible; // 0x39
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCDD200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChenLingFes::ChenLingFesGameplayDeleteViewModel* (*)(::HJPJAKIIOCN*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDCDD140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChenLingFes::ChenLingFesGameplayDeleteViewModel* Create(::HJPJAKIIOCN* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETEVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesGameplayDeleteViewModel* (*)(::HJPJAKIIOCN*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETEVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDCDD330u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETEVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETEVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDCDD220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETEVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETEVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnSelectItem = ::System::Void (*)(void*, ::BCJBOEIPPDN*, const ::MethodInfo*);
    struct Hook_m_OnSelectItem { static constexpr ::std::uintptr_t rva = 0xDCDD390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSelectItem"; using Fn = Fn_m_OnSelectItem; };
    ::System::Void m_OnSelectItem(::BCJBOEIPPDN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETEVIEWMODEL_ONSELECTITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCJBOEIPPDN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETEVIEWMODEL_ONSELECTITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnClickDelete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnClickDelete { static constexpr ::std::uintptr_t rva = 0xDCDD4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnClickDelete"; using Fn = Fn_m_OnClickDelete; };
    ::System::Void m_OnClickDelete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETEVIEWMODEL_ONCLICKDELETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETEVIEWMODEL_ONCLICKDELETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVisible { static constexpr ::std::uintptr_t rva = 0xDCDCE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVisible"; using Fn = Fn_get_IsVisible; };
    ::System::Boolean get_IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETEVIEWMODEL_GET_ISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETEVIEWMODEL_GET_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsVisible { static constexpr ::std::uintptr_t rva = 0xDCDD460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsVisible"; using Fn = Fn_set_IsVisible; };
    ::System::Void set_IsVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETEVIEWMODEL_SET_ISVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETEVIEWMODEL_SET_ISVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ClickDeleteCommand = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClickDeleteCommand { static constexpr ::std::uintptr_t rva = 0xDCDD530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClickDeleteCommand"; using Fn = Fn_get_ClickDeleteCommand; };
    ::Sofa::Core::SimpleCommand* get_ClickDeleteCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETEVIEWMODEL_GET_CLICKDELETECOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETEVIEWMODEL_GET_CLICKDELETECOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ClickDeleteCommand = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_ClickDeleteCommand { static constexpr ::std::uintptr_t rva = 0xDCDD540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ClickDeleteCommand"; using Fn = Fn_set_ClickDeleteCommand; };
    ::System::Void set_ClickDeleteCommand(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETEVIEWMODEL_SET_CLICKDELETECOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYDELETEVIEWMODEL_SET_CLICKDELETECOMMAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesGameplayDeleteViewModel) == 0x40, "ChenLingFesGameplayDeleteViewModel size mismatch");
static_assert(offsetof(ChenLingFesGameplayDeleteViewModel, m_Messenger) == 0x20, "ChenLingFesGameplayDeleteViewModel.m_Messenger offset mismatch");
static_assert(offsetof(ChenLingFesGameplayDeleteViewModel, m_GameplayBridge) == 0x28, "ChenLingFesGameplayDeleteViewModel.m_GameplayBridge offset mismatch");
static_assert(offsetof(ChenLingFesGameplayDeleteViewModel, m_ClickDeleteCommand_k_u_BackingField) == 0x30, "ChenLingFesGameplayDeleteViewModel.m_ClickDeleteCommand_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesGameplayDeleteViewModel, m_IsHoverDeleteArea) == 0x38, "ChenLingFesGameplayDeleteViewModel.m_IsHoverDeleteArea offset mismatch");
static_assert(offsetof(ChenLingFesGameplayDeleteViewModel, m_IsVisible) == 0x39, "ChenLingFesGameplayDeleteViewModel.m_IsVisible offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
