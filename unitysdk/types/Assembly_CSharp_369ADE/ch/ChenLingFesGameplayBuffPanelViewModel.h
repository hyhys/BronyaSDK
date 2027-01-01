#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCDBD90)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xDCDBC20)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDCDBF90)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xDCDBE50)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELVIEWMODEL_ONCLICKBUFF_OFFSET UNITYSDK_OFFSET(0xDCDC2A0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELVIEWMODEL_ONBUFFCHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xDCDC380)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELVIEWMODEL_REFRESHBUFFDATA_OFFSET UNITYSDK_OFFSET(0xDCDBFF0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELVIEWMODEL_GET_CLICKBUFFCOMMAND_OFFSET UNITYSDK_OFFSET(0xDCDC3D0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELVIEWMODEL_SET_CLICKBUFFCOMMAND_OFFSET UNITYSDK_OFFSET(0xDCDC3E0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELVIEWMODEL_GET_BUFFICONS_OFFSET UNITYSDK_OFFSET(0xDCDC3F0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELVIEWMODEL_GET_DETAILVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCDC400)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELVIEWMODEL_SET_DETAILVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCDC410)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesGameplayBuffPanelViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86811u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GameplayBridge = 0x20u;
    static constexpr ::std::size_t kField_m_Messenger = 0x28u;
    static constexpr ::std::size_t kField_m_DetailViewModel_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ClickBuffCommand_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_BuffIcons_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCDBD90u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDCDBC20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDCDBF90u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDCDBE50u;
    static constexpr ::std::uintptr_t kRva_m_OnClickBuff = 0xDCDC2A0u;
    static constexpr ::std::uintptr_t kRva_m_OnBuffChangeMessage = 0xDCDC380u;
    static constexpr ::std::uintptr_t kRva_RefreshBuffData = 0xDCDBFF0u;
    static constexpr ::std::uintptr_t kRva_get_ClickBuffCommand = 0xDCDC3D0u;
    static constexpr ::std::uintptr_t kRva_set_ClickBuffCommand = 0xDCDC3E0u;
    static constexpr ::std::uintptr_t kRva_get_BuffIcons = 0xDCDC3F0u;
    static constexpr ::std::uintptr_t kRva_get_DetailViewModel = 0xDCDC400u;
    static constexpr ::std::uintptr_t kRva_set_DetailViewModel = 0xDCDC410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesGameplayBuffPanelViewModel_TypeDefinitionIndex = 86811u;
#pragma pack(push, 1)
class ChenLingFesGameplayBuffPanelViewModel : public ::Sofa::BaseViewModel {
public:
    ::HJPJAKIIOCN* m_GameplayBridge; // 0x20
    ::OBJANKHLNGO* m_Messenger; // 0x28
    ::RPG::Client::ChenLingFes::ChenLingFesBuffDetailViewModel* m_DetailViewModel_k_u_BackingField; // 0x30
    ::Sofa::Core::SimpleCommand* m_ClickBuffCommand_k_u_BackingField; // 0x38
    ::Il2CppObject* m_BuffIcons_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCDBD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChenLingFes::ChenLingFesGameplayBuffPanelViewModel* (*)(::HJPJAKIIOCN*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDCDBC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChenLingFes::ChenLingFesGameplayBuffPanelViewModel* Create(::HJPJAKIIOCN* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesGameplayBuffPanelViewModel* (*)(::HJPJAKIIOCN*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDCDBF90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDCDBE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnClickBuff = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnClickBuff { static constexpr ::std::uintptr_t rva = 0xDCDC2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnClickBuff"; using Fn = Fn_m_OnClickBuff; };
    ::System::Void m_OnClickBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELVIEWMODEL_ONCLICKBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELVIEWMODEL_ONCLICKBUFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBuffChangeMessage = ::System::Void (*)(void*, ::OLMDAJNPNBK*, const ::MethodInfo*);
    struct Hook_m_OnBuffChangeMessage { static constexpr ::std::uintptr_t rva = 0xDCDC380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBuffChangeMessage"; using Fn = Fn_m_OnBuffChangeMessage; };
    ::System::Void m_OnBuffChangeMessage(::OLMDAJNPNBK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELVIEWMODEL_ONBUFFCHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OLMDAJNPNBK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELVIEWMODEL_ONBUFFCHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshBuffData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshBuffData { static constexpr ::std::uintptr_t rva = 0xDCDBFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshBuffData"; using Fn = Fn_RefreshBuffData; };
    ::System::Void RefreshBuffData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELVIEWMODEL_REFRESHBUFFDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELVIEWMODEL_REFRESHBUFFDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ClickBuffCommand = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClickBuffCommand { static constexpr ::std::uintptr_t rva = 0xDCDC3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClickBuffCommand"; using Fn = Fn_get_ClickBuffCommand; };
    ::Sofa::Core::SimpleCommand* get_ClickBuffCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELVIEWMODEL_GET_CLICKBUFFCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELVIEWMODEL_GET_CLICKBUFFCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ClickBuffCommand = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_ClickBuffCommand { static constexpr ::std::uintptr_t rva = 0xDCDC3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ClickBuffCommand"; using Fn = Fn_set_ClickBuffCommand; };
    ::System::Void set_ClickBuffCommand(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELVIEWMODEL_SET_CLICKBUFFCOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELVIEWMODEL_SET_CLICKBUFFCOMMAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffIcons = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffIcons { static constexpr ::std::uintptr_t rva = 0xDCDC3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffIcons"; using Fn = Fn_get_BuffIcons; };
    ::Il2CppObject* get_BuffIcons(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELVIEWMODEL_GET_BUFFICONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELVIEWMODEL_GET_BUFFICONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DetailViewModel = ::RPG::Client::ChenLingFes::ChenLingFesBuffDetailViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DetailViewModel { static constexpr ::std::uintptr_t rva = 0xDCDC400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DetailViewModel"; using Fn = Fn_get_DetailViewModel; };
    ::RPG::Client::ChenLingFes::ChenLingFesBuffDetailViewModel* get_DetailViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELVIEWMODEL_GET_DETAILVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesBuffDetailViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELVIEWMODEL_GET_DETAILVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DetailViewModel = ::System::Void (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesBuffDetailViewModel*, const ::MethodInfo*);
    struct Hook_set_DetailViewModel { static constexpr ::std::uintptr_t rva = 0xDCDC410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DetailViewModel"; using Fn = Fn_set_DetailViewModel; };
    ::System::Void set_DetailViewModel(::RPG::Client::ChenLingFes::ChenLingFesBuffDetailViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELVIEWMODEL_SET_DETAILVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesBuffDetailViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYBUFFPANELVIEWMODEL_SET_DETAILVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesGameplayBuffPanelViewModel) == 0x48, "ChenLingFesGameplayBuffPanelViewModel size mismatch");
static_assert(offsetof(ChenLingFesGameplayBuffPanelViewModel, m_GameplayBridge) == 0x20, "ChenLingFesGameplayBuffPanelViewModel.m_GameplayBridge offset mismatch");
static_assert(offsetof(ChenLingFesGameplayBuffPanelViewModel, m_Messenger) == 0x28, "ChenLingFesGameplayBuffPanelViewModel.m_Messenger offset mismatch");
static_assert(offsetof(ChenLingFesGameplayBuffPanelViewModel, m_DetailViewModel_k_u_BackingField) == 0x30, "ChenLingFesGameplayBuffPanelViewModel.m_DetailViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesGameplayBuffPanelViewModel, m_ClickBuffCommand_k_u_BackingField) == 0x38, "ChenLingFesGameplayBuffPanelViewModel.m_ClickBuffCommand_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesGameplayBuffPanelViewModel, m_BuffIcons_k_u_BackingField) == 0x40, "ChenLingFesGameplayBuffPanelViewModel.m_BuffIcons_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
