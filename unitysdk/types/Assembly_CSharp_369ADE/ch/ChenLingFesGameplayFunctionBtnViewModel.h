#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCE1F10)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xDCE1D60)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xDCE1F30)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNVIEWMODEL_ONCLICKDETAILBTN_OFFSET UNITYSDK_OFFSET(0xDCE20E0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNVIEWMODEL_ONCLICKSPEEDUPBTN_OFFSET UNITYSDK_OFFSET(0xDCE2270)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNVIEWMODEL_GET_ONCLICKDETAILBTNCOMMAND_OFFSET UNITYSDK_OFFSET(0xDCE2490)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNVIEWMODEL_SET_ONCLICKDETAILBTNCOMMAND_OFFSET UNITYSDK_OFFSET(0xDCE24A0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNVIEWMODEL_GET_ONCLICKSPEEDUPBTNCOMMAND_OFFSET UNITYSDK_OFFSET(0xDCE24B0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNVIEWMODEL_SET_ONCLICKSPEEDUPBTNCOMMAND_OFFSET UNITYSDK_OFFSET(0xDCE24C0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNVIEWMODEL_GET_ISDETAILBTNON_OFFSET UNITYSDK_OFFSET(0xDCE1C60)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNVIEWMODEL_SET_ISDETAILBTNON_OFFSET UNITYSDK_OFFSET(0xDCE21E0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNVIEWMODEL_GET_ISSPEEDUPBTNON_OFFSET UNITYSDK_OFFSET(0xDCE1CA0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNVIEWMODEL_SET_ISSPEEDUPBTNON_OFFSET UNITYSDK_OFFSET(0xDCE2050)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesGameplayFunctionBtnViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86816u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnClickSpeedUpBtnCommand_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Messenger = 0x28u;
    static constexpr ::std::size_t kField_m_GameplayBridge = 0x30u;
    static constexpr ::std::size_t kField_m_OnClickDetailBtnCommand_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsDetailBtnOn = 0x40u;
    static constexpr ::std::size_t kField_m_IsSpeedUpBtnOn = 0x41u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCE1F10u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDCE1D60u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDCE1F30u;
    static constexpr ::std::uintptr_t kRva_m_OnClickDetailBtn = 0xDCE20E0u;
    static constexpr ::std::uintptr_t kRva_m_OnClickSpeedUpBtn = 0xDCE2270u;
    static constexpr ::std::uintptr_t kRva_get_OnClickDetailBtnCommand = 0xDCE2490u;
    static constexpr ::std::uintptr_t kRva_set_OnClickDetailBtnCommand = 0xDCE24A0u;
    static constexpr ::std::uintptr_t kRva_get_OnClickSpeedUpBtnCommand = 0xDCE24B0u;
    static constexpr ::std::uintptr_t kRva_set_OnClickSpeedUpBtnCommand = 0xDCE24C0u;
    static constexpr ::std::uintptr_t kRva_get_IsDetailBtnOn = 0xDCE1C60u;
    static constexpr ::std::uintptr_t kRva_set_IsDetailBtnOn = 0xDCE21E0u;
    static constexpr ::std::uintptr_t kRva_get_IsSpeedUpBtnOn = 0xDCE1CA0u;
    static constexpr ::std::uintptr_t kRva_set_IsSpeedUpBtnOn = 0xDCE2050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesGameplayFunctionBtnViewModel_TypeDefinitionIndex = 86816u;
#pragma pack(push, 1)
class ChenLingFesGameplayFunctionBtnViewModel : public ::Sofa::BaseViewModel {
public:
    ::Sofa::Core::SimpleCommand* m_OnClickSpeedUpBtnCommand_k_u_BackingField; // 0x20
    ::OBJANKHLNGO* m_Messenger; // 0x28
    ::HJPJAKIIOCN* m_GameplayBridge; // 0x30
    ::Sofa::Core::SimpleCommand* m_OnClickDetailBtnCommand_k_u_BackingField; // 0x38
    ::System::Boolean m_IsDetailBtnOn; // 0x40
    ::System::Boolean m_IsSpeedUpBtnOn; // 0x41
    ::std::uint8_t _tail_pad_0x42[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCE1F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChenLingFes::ChenLingFesGameplayFunctionBtnViewModel* (*)(::HJPJAKIIOCN*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDCE1D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChenLingFes::ChenLingFesGameplayFunctionBtnViewModel* Create(::HJPJAKIIOCN* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesGameplayFunctionBtnViewModel* (*)(::HJPJAKIIOCN*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDCE1F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnClickDetailBtn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnClickDetailBtn { static constexpr ::std::uintptr_t rva = 0xDCE20E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnClickDetailBtn"; using Fn = Fn_m_OnClickDetailBtn; };
    ::System::Void m_OnClickDetailBtn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNVIEWMODEL_ONCLICKDETAILBTN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNVIEWMODEL_ONCLICKDETAILBTN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnClickSpeedUpBtn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnClickSpeedUpBtn { static constexpr ::std::uintptr_t rva = 0xDCE2270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnClickSpeedUpBtn"; using Fn = Fn_m_OnClickSpeedUpBtn; };
    ::System::Void m_OnClickSpeedUpBtn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNVIEWMODEL_ONCLICKSPEEDUPBTN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNVIEWMODEL_ONCLICKSPEEDUPBTN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OnClickDetailBtnCommand = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnClickDetailBtnCommand { static constexpr ::std::uintptr_t rva = 0xDCE2490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnClickDetailBtnCommand"; using Fn = Fn_get_OnClickDetailBtnCommand; };
    ::Sofa::Core::SimpleCommand* get_OnClickDetailBtnCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNVIEWMODEL_GET_ONCLICKDETAILBTNCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNVIEWMODEL_GET_ONCLICKDETAILBTNCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnClickDetailBtnCommand = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_OnClickDetailBtnCommand { static constexpr ::std::uintptr_t rva = 0xDCE24A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnClickDetailBtnCommand"; using Fn = Fn_set_OnClickDetailBtnCommand; };
    ::System::Void set_OnClickDetailBtnCommand(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNVIEWMODEL_SET_ONCLICKDETAILBTNCOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNVIEWMODEL_SET_ONCLICKDETAILBTNCOMMAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnClickSpeedUpBtnCommand = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnClickSpeedUpBtnCommand { static constexpr ::std::uintptr_t rva = 0xDCE24B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnClickSpeedUpBtnCommand"; using Fn = Fn_get_OnClickSpeedUpBtnCommand; };
    ::Sofa::Core::SimpleCommand* get_OnClickSpeedUpBtnCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNVIEWMODEL_GET_ONCLICKSPEEDUPBTNCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNVIEWMODEL_GET_ONCLICKSPEEDUPBTNCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnClickSpeedUpBtnCommand = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_OnClickSpeedUpBtnCommand { static constexpr ::std::uintptr_t rva = 0xDCE24C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnClickSpeedUpBtnCommand"; using Fn = Fn_set_OnClickSpeedUpBtnCommand; };
    ::System::Void set_OnClickSpeedUpBtnCommand(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNVIEWMODEL_SET_ONCLICKSPEEDUPBTNCOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNVIEWMODEL_SET_ONCLICKSPEEDUPBTNCOMMAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDetailBtnOn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDetailBtnOn { static constexpr ::std::uintptr_t rva = 0xDCE1C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDetailBtnOn"; using Fn = Fn_get_IsDetailBtnOn; };
    ::System::Boolean get_IsDetailBtnOn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNVIEWMODEL_GET_ISDETAILBTNON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNVIEWMODEL_GET_ISDETAILBTNON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDetailBtnOn = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDetailBtnOn { static constexpr ::std::uintptr_t rva = 0xDCE21E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDetailBtnOn"; using Fn = Fn_set_IsDetailBtnOn; };
    ::System::Void set_IsDetailBtnOn(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNVIEWMODEL_SET_ISDETAILBTNON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNVIEWMODEL_SET_ISDETAILBTNON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSpeedUpBtnOn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSpeedUpBtnOn { static constexpr ::std::uintptr_t rva = 0xDCE1CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSpeedUpBtnOn"; using Fn = Fn_get_IsSpeedUpBtnOn; };
    ::System::Boolean get_IsSpeedUpBtnOn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNVIEWMODEL_GET_ISSPEEDUPBTNON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNVIEWMODEL_GET_ISSPEEDUPBTNON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSpeedUpBtnOn = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSpeedUpBtnOn { static constexpr ::std::uintptr_t rva = 0xDCE2050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSpeedUpBtnOn"; using Fn = Fn_set_IsSpeedUpBtnOn; };
    ::System::Void set_IsSpeedUpBtnOn(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNVIEWMODEL_SET_ISSPEEDUPBTNON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPLAYFUNCTIONBTNVIEWMODEL_SET_ISSPEEDUPBTNON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesGameplayFunctionBtnViewModel) == 0x48, "ChenLingFesGameplayFunctionBtnViewModel size mismatch");
static_assert(offsetof(ChenLingFesGameplayFunctionBtnViewModel, m_OnClickSpeedUpBtnCommand_k_u_BackingField) == 0x20, "ChenLingFesGameplayFunctionBtnViewModel.m_OnClickSpeedUpBtnCommand_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesGameplayFunctionBtnViewModel, m_Messenger) == 0x28, "ChenLingFesGameplayFunctionBtnViewModel.m_Messenger offset mismatch");
static_assert(offsetof(ChenLingFesGameplayFunctionBtnViewModel, m_GameplayBridge) == 0x30, "ChenLingFesGameplayFunctionBtnViewModel.m_GameplayBridge offset mismatch");
static_assert(offsetof(ChenLingFesGameplayFunctionBtnViewModel, m_OnClickDetailBtnCommand_k_u_BackingField) == 0x38, "ChenLingFesGameplayFunctionBtnViewModel.m_OnClickDetailBtnCommand_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesGameplayFunctionBtnViewModel, m_IsDetailBtnOn) == 0x40, "ChenLingFesGameplayFunctionBtnViewModel.m_IsDetailBtnOn offset mismatch");
static_assert(offsetof(ChenLingFesGameplayFunctionBtnViewModel, m_IsSpeedUpBtnOn) == 0x41, "ChenLingFesGameplayFunctionBtnViewModel.m_IsSpeedUpBtnOn offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
