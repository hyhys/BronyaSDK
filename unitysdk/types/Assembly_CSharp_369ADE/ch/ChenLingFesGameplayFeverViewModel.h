#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCE0B60)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xDCE0AA0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDCE0C40)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xDCE0B80)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERVIEWMODEL_ONFEVERSWITCH_OFFSET UNITYSDK_OFFSET(0xDCE0CF0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERVIEWMODEL_GET_ISFEVERACTIVE_OFFSET UNITYSDK_OFFSET(0xDCD1A80)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERVIEWMODEL_SET_ISFEVERACTIVE_OFFSET UNITYSDK_OFFSET(0xDCE0EC0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERVIEWMODEL_GET_PROGRESSVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCE0F50)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERVIEWMODEL_SET_PROGRESSVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDCE0F60)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesGameplayFeverViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86813u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ProgressViewModel_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Messenger = 0x28u;
    static constexpr ::std::size_t kField_m_GameplayBridge = 0x30u;
    static constexpr ::std::size_t kField_m_IsFeverActive = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCE0B60u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDCE0AA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDCE0C40u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDCE0B80u;
    static constexpr ::std::uintptr_t kRva_m_OnFeverSwitch = 0xDCE0CF0u;
    static constexpr ::std::uintptr_t kRva_get_IsFeverActive = 0xDCD1A80u;
    static constexpr ::std::uintptr_t kRva_set_IsFeverActive = 0xDCE0EC0u;
    static constexpr ::std::uintptr_t kRva_get_ProgressViewModel = 0xDCE0F50u;
    static constexpr ::std::uintptr_t kRva_set_ProgressViewModel = 0xDCE0F60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesGameplayFeverViewModel_TypeDefinitionIndex = 86813u;
#pragma pack(push, 1)
class ChenLingFesGameplayFeverViewModel : public ::Sofa::BaseViewModel {
public:
    ::RPG::Client::ChenLingFes::ChenLingFesFeverProgressViewModel* m_ProgressViewModel_k_u_BackingField; // 0x20
    ::OBJANKHLNGO* m_Messenger; // 0x28
    ::HJPJAKIIOCN* m_GameplayBridge; // 0x30
    ::System::Boolean m_IsFeverActive; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCE0B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChenLingFes::ChenLingFesGameplayFeverViewModel* (*)(::HJPJAKIIOCN*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDCE0AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChenLingFes::ChenLingFesGameplayFeverViewModel* Create(::HJPJAKIIOCN* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesGameplayFeverViewModel* (*)(::HJPJAKIIOCN*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDCE0C40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDCE0B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnFeverSwitch = ::System::Void (*)(void*, ::CNFKPFLMIIC*, const ::MethodInfo*);
    struct Hook_m_OnFeverSwitch { static constexpr ::std::uintptr_t rva = 0xDCE0CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFeverSwitch"; using Fn = Fn_m_OnFeverSwitch; };
    ::System::Void m_OnFeverSwitch(::CNFKPFLMIIC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERVIEWMODEL_ONFEVERSWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CNFKPFLMIIC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERVIEWMODEL_ONFEVERSWITCH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFeverActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFeverActive { static constexpr ::std::uintptr_t rva = 0xDCD1A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFeverActive"; using Fn = Fn_get_IsFeverActive; };
    ::System::Boolean get_IsFeverActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERVIEWMODEL_GET_ISFEVERACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERVIEWMODEL_GET_ISFEVERACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFeverActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFeverActive { static constexpr ::std::uintptr_t rva = 0xDCE0EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFeverActive"; using Fn = Fn_set_IsFeverActive; };
    ::System::Void set_IsFeverActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERVIEWMODEL_SET_ISFEVERACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERVIEWMODEL_SET_ISFEVERACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProgressViewModel = ::RPG::Client::ChenLingFes::ChenLingFesFeverProgressViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressViewModel { static constexpr ::std::uintptr_t rva = 0xDCE0F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProgressViewModel"; using Fn = Fn_get_ProgressViewModel; };
    ::RPG::Client::ChenLingFes::ChenLingFesFeverProgressViewModel* get_ProgressViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERVIEWMODEL_GET_PROGRESSVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesFeverProgressViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERVIEWMODEL_GET_PROGRESSVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProgressViewModel = ::System::Void (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesFeverProgressViewModel*, const ::MethodInfo*);
    struct Hook_set_ProgressViewModel { static constexpr ::std::uintptr_t rva = 0xDCE0F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProgressViewModel"; using Fn = Fn_set_ProgressViewModel; };
    ::System::Void set_ProgressViewModel(::RPG::Client::ChenLingFes::ChenLingFesFeverProgressViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERVIEWMODEL_SET_PROGRESSVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesFeverProgressViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFEVERVIEWMODEL_SET_PROGRESSVIEWMODEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesGameplayFeverViewModel) == 0x40, "ChenLingFesGameplayFeverViewModel size mismatch");
static_assert(offsetof(ChenLingFesGameplayFeverViewModel, m_ProgressViewModel_k_u_BackingField) == 0x20, "ChenLingFesGameplayFeverViewModel.m_ProgressViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesGameplayFeverViewModel, m_Messenger) == 0x28, "ChenLingFesGameplayFeverViewModel.m_Messenger offset mismatch");
static_assert(offsetof(ChenLingFesGameplayFeverViewModel, m_GameplayBridge) == 0x30, "ChenLingFesGameplayFeverViewModel.m_GameplayBridge offset mismatch");
static_assert(offsetof(ChenLingFesGameplayFeverViewModel, m_IsFeverActive) == 0x38, "ChenLingFesGameplayFeverViewModel.m_IsFeverActive offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
