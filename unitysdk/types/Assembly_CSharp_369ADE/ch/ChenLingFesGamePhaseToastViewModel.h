#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCD5510)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xDCD5340)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTVIEWMODEL_SETFINISHEDPROMISE_OFFSET UNITYSDK_OFFSET(0xDCD55D0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xDCD5620)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTVIEWMODEL_ONFINISH_OFFSET UNITYSDK_OFFSET(0xDCD56F0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTVIEWMODEL_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xDCD50D0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTVIEWMODEL_SET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xDCD57A0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTVIEWMODEL_GET_TOASTSTRING_OFFSET UNITYSDK_OFFSET(0xDCD5110)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTVIEWMODEL_SET_TOASTSTRING_OFFSET UNITYSDK_OFFSET(0xDCD5540)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTVIEWMODEL_GET_FINISHCOMMAND_OFFSET UNITYSDK_OFFSET(0xDCD5810)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTVIEWMODEL_SET_FINISHCOMMAND_OFFSET UNITYSDK_OFFSET(0xDCD5820)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesGamePhaseToastViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86848u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FinishCommand_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_FinishPromise = 0x28u;
    static constexpr ::std::size_t kField_m_ToastString = 0x30u;
    static constexpr ::std::size_t kField_m_Messenger = 0x38u;
    static constexpr ::std::size_t kField_m_IsShow = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCD5510u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDCD5340u;
    static constexpr ::std::uintptr_t kRva_SetFinishedPromise = 0xDCD55D0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDCD5620u;
    static constexpr int kSlot_m_Init = 6;
    static constexpr ::std::uintptr_t kRva_m_OnFinish = 0xDCD56F0u;
    static constexpr ::std::uintptr_t kRva_get_IsShow = 0xDCD50D0u;
    static constexpr ::std::uintptr_t kRva_set_IsShow = 0xDCD57A0u;
    static constexpr ::std::uintptr_t kRva_get_ToastString = 0xDCD5110u;
    static constexpr ::std::uintptr_t kRva_set_ToastString = 0xDCD5540u;
    static constexpr ::std::uintptr_t kRva_get_FinishCommand = 0xDCD5810u;
    static constexpr ::std::uintptr_t kRva_set_FinishCommand = 0xDCD5820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesGamePhaseToastViewModel_TypeDefinitionIndex = 86848u;
#pragma pack(push, 1)
class ChenLingFesGamePhaseToastViewModel : public ::Sofa::BaseViewModel {
public:
    ::Sofa::Core::SimpleCommand* m_FinishCommand_k_u_BackingField; // 0x20
    ::RPG::Client::Promises::Promise* m_FinishPromise; // 0x28
    ::System::String* m_ToastString; // 0x30
    ::OBJANKHLNGO* m_Messenger; // 0x38
    ::System::Boolean m_IsShow; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCD5510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChenLingFes::ChenLingFesGamePhaseToastViewModel* (*)(::OBJANKHLNGO*, ::System::String*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDCD5340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChenLingFes::ChenLingFesGamePhaseToastViewModel* Create(::OBJANKHLNGO* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesGamePhaseToastViewModel* (*)(::OBJANKHLNGO*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetFinishedPromise = ::System::Void (*)(void*, ::RPG::Client::Promises::Promise*, const ::MethodInfo*);
    struct Hook_SetFinishedPromise { static constexpr ::std::uintptr_t rva = 0xDCD55D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFinishedPromise"; using Fn = Fn_SetFinishedPromise; };
    ::System::Void SetFinishedPromise(::RPG::Client::Promises::Promise* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTVIEWMODEL_SETFINISHEDPROMISE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Promises::Promise*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTVIEWMODEL_SETFINISHEDPROMISE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDCD5620u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_OnFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnFinish { static constexpr ::std::uintptr_t rva = 0xDCD56F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFinish"; using Fn = Fn_m_OnFinish; };
    ::System::Void m_OnFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTVIEWMODEL_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTVIEWMODEL_ONFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShow { static constexpr ::std::uintptr_t rva = 0xDCD50D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShow"; using Fn = Fn_get_IsShow; };
    ::System::Boolean get_IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTVIEWMODEL_GET_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTVIEWMODEL_GET_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShow { static constexpr ::std::uintptr_t rva = 0xDCD57A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShow"; using Fn = Fn_set_IsShow; };
    ::System::Void set_IsShow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTVIEWMODEL_SET_ISSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTVIEWMODEL_SET_ISSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ToastString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ToastString { static constexpr ::std::uintptr_t rva = 0xDCD5110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ToastString"; using Fn = Fn_get_ToastString; };
    ::System::String* get_ToastString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTVIEWMODEL_GET_TOASTSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTVIEWMODEL_GET_TOASTSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ToastString = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ToastString { static constexpr ::std::uintptr_t rva = 0xDCD5540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ToastString"; using Fn = Fn_set_ToastString; };
    ::System::Void set_ToastString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTVIEWMODEL_SET_TOASTSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTVIEWMODEL_SET_TOASTSTRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishCommand = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishCommand { static constexpr ::std::uintptr_t rva = 0xDCD5810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishCommand"; using Fn = Fn_get_FinishCommand; };
    ::Sofa::Core::SimpleCommand* get_FinishCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTVIEWMODEL_GET_FINISHCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTVIEWMODEL_GET_FINISHCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishCommand = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_FinishCommand { static constexpr ::std::uintptr_t rva = 0xDCD5820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishCommand"; using Fn = Fn_set_FinishCommand; };
    ::System::Void set_FinishCommand(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTVIEWMODEL_SET_FINISHCOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMEPHASETOASTVIEWMODEL_SET_FINISHCOMMAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesGamePhaseToastViewModel) == 0x48, "ChenLingFesGamePhaseToastViewModel size mismatch");
static_assert(offsetof(ChenLingFesGamePhaseToastViewModel, m_FinishCommand_k_u_BackingField) == 0x20, "ChenLingFesGamePhaseToastViewModel.m_FinishCommand_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesGamePhaseToastViewModel, m_FinishPromise) == 0x28, "ChenLingFesGamePhaseToastViewModel.m_FinishPromise offset mismatch");
static_assert(offsetof(ChenLingFesGamePhaseToastViewModel, m_ToastString) == 0x30, "ChenLingFesGamePhaseToastViewModel.m_ToastString offset mismatch");
static_assert(offsetof(ChenLingFesGamePhaseToastViewModel, m_Messenger) == 0x38, "ChenLingFesGamePhaseToastViewModel.m_Messenger offset mismatch");
static_assert(offsetof(ChenLingFesGamePhaseToastViewModel, m_IsShow) == 0x40, "ChenLingFesGamePhaseToastViewModel.m_IsShow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
