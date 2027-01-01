#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/co/ConfirmWithJoypad__ConfirmResult.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ui/UIElement.h"

#define MIHOYO_SDK_CONFIRMWITHJOYPAD_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC08340)
#define MIHOYO_SDK_CONFIRMWITHJOYPAD_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DC083A0)
#define MIHOYO_SDK_CONFIRMWITHJOYPAD_AWAKE_OFFSET UNITYSDK_OFFSET(0x1DC061C0)
#define MIHOYO_SDK_CONFIRMWITHJOYPAD_START_OFFSET UNITYSDK_OFFSET(0x1DC06AD0)
#define MIHOYO_SDK_CONFIRMWITHJOYPAD_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DC06C90)
#define MIHOYO_SDK_CONFIRMWITHJOYPAD_SHOW_OFFSET UNITYSDK_OFFSET(0x1DC07290)
#define MIHOYO_SDK_CONFIRMWITHJOYPAD_HIDE_OFFSET UNITYSDK_OFFSET(0x1DC07610)
#define MIHOYO_SDK_CONFIRMWITHJOYPAD_CLOSE_OFFSET UNITYSDK_OFFSET(0x1DC07880)
#define MIHOYO_SDK_CONFIRMWITHJOYPAD_SETJOYPADSTATUS_OFFSET UNITYSDK_OFFSET(0x1DC07940)
#define MIHOYO_SDK_CONFIRMWITHJOYPAD_UPDATEJOYPADICON_OFFSET UNITYSDK_OFFSET(0x1DC07E60)
#define MIHOYO_SDK_CONFIRMWITHJOYPAD_ONTAPCANCEL_OFFSET UNITYSDK_OFFSET(0x1DC07220)
#define MIHOYO_SDK_CONFIRMWITHJOYPAD_ONTAPACCEPT_OFFSET UNITYSDK_OFFSET(0x1DC071B0)
#define MIHOYO_SDK_CONFIRMWITHJOYPAD_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1DC082B0)

namespace MiHoYo::SDK {
namespace offsets {
struct ConfirmWithJoypad_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8049u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_strContent = 0x58u;
    static constexpr ::std::size_t kField_strAcceptTitle = 0x60u;
    static constexpr ::std::size_t kField_strCancelTitle = 0x68u;
    static constexpr ::std::size_t kField_OnConfirmResult = 0x70u;
    static constexpr ::std::size_t kField_result = 0x78u;
    static constexpr ::std::size_t kField_dialogObject = 0x80u;
    static constexpr ::std::size_t kField_cancelButton = 0x88u;
    static constexpr ::std::size_t kField_acceptButton = 0x90u;
    static constexpr ::std::size_t kField_contentText = 0x98u;
    static constexpr ::std::size_t kField_acceptText = 0xA0u;
    static constexpr ::std::size_t kField_cancelText = 0xA8u;
    static constexpr ::std::size_t kField_cancelButtonJoypadIcon = 0xB0u;
    static constexpr ::std::size_t kField_acceptButtonJoypadIcon = 0xB8u;
    static constexpr ::std::size_t kField_m_joypadType = 0xC0u;
    static constexpr ::std::size_t kField_m_bJoypadExchange = 0xC8u;
    static constexpr ::std::size_t kField_m_bIsJoypadSignal = 0xC9u;
    static constexpr ::std::uint32_t kStatic_manager = 0x73D0u;
    static constexpr ::std::uint32_t kStatic_sm_hideTask = 0x73D8u;
    static constexpr ::std::uint32_t kStatic_Instance = 0x73E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC08340u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DC083A0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1DC061C0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DC06AD0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DC06C90u;
    static constexpr ::std::uintptr_t kRva_Show = 0x1DC07290u;
    static constexpr ::std::uintptr_t kRva_Hide = 0x1DC07610u;
    static constexpr ::std::uintptr_t kRva_Close = 0x1DC07880u;
    static constexpr ::std::uintptr_t kRva_SetJoypadStatus = 0x1DC07940u;
    static constexpr ::std::uintptr_t kRva_UpdateJoyPadIcon = 0x1DC07E60u;
    static constexpr ::std::uintptr_t kRva_OnTapCancel = 0x1DC07220u;
    static constexpr ::std::uintptr_t kRva_OnTapAccept = 0x1DC071B0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1DC082B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConfirmWithJoypad_TypeDefinitionIndex = 8049u;
#pragma pack(push, 1)
class ConfirmWithJoypad : public ::MiHoYo::SDK::UIElement {
public:
    using ConfirmResult = ::MiHoYo::SDK::ConfirmWithJoypad__ConfirmResult;
    using OnConfirmDelegate = ::MiHoYo::SDK::ConfirmWithJoypad__OnConfirmDelegate;
    using u_u_c_u_DisplayClass39_0 = ::MiHoYo::SDK::ConfirmWithJoypad__u_u_c_u_DisplayClass39_0;
    using u_u_c = ::MiHoYo::SDK::ConfirmWithJoypad__u_u_c;
    ::System::String* strContent; // 0x58
    ::System::String* strAcceptTitle; // 0x60
    ::System::String* strCancelTitle; // 0x68
    ::MiHoYo::SDK::ConfirmWithJoypad__OnConfirmDelegate* OnConfirmResult; // 0x70
    ::MiHoYo::SDK::ConfirmWithJoypad__ConfirmResult result; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::UnityEngine::GameObject* dialogObject; // 0x80
    ::UnityEngine::UI::Button* cancelButton; // 0x88
    ::UnityEngine::UI::Button* acceptButton; // 0x90
    ::UnityEngine::UI::Text* contentText; // 0x98
    ::UnityEngine::UI::Text* acceptText; // 0xA0
    ::UnityEngine::UI::Text* cancelText; // 0xA8
    ::UnityEngine::GameObject* cancelButtonJoypadIcon; // 0xB0
    ::UnityEngine::GameObject* acceptButtonJoypadIcon; // 0xB8
    ::System::String* m_joypadType; // 0xC0
    ::System::Boolean m_bJoypadExchange; // 0xC8
    ::System::Boolean m_bIsJoypadSignal; // 0xC9
    ::std::uint8_t _tail_pad_0xCA[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::UIManager** StaticGet_manager() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::UIManager**>(::Il2CppClass::GetStaticFieldFromIndex(ConfirmWithJoypad_TypeDefinitionIndex, 0x73D0u));
    }
    [[nodiscard]] static ::Il2CppList<::System::Action*>** StaticGet_sm_hideTask() noexcept {
        return reinterpret_cast<::Il2CppList<::System::Action*>**>(::Il2CppClass::GetStaticFieldFromIndex(ConfirmWithJoypad_TypeDefinitionIndex, 0x73D8u));
    }
    [[nodiscard]] static ::MiHoYo::SDK::ConfirmWithJoypad** StaticGet_Instance() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::ConfirmWithJoypad**>(::Il2CppClass::GetStaticFieldFromIndex(ConfirmWithJoypad_TypeDefinitionIndex, 0x73E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC08340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIRMWITHJOYPAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIRMWITHJOYPAD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DC083A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIRMWITHJOYPAD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIRMWITHJOYPAD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1DC061C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIRMWITHJOYPAD_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIRMWITHJOYPAD_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DC06AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIRMWITHJOYPAD_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIRMWITHJOYPAD_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DC06C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIRMWITHJOYPAD_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIRMWITHJOYPAD_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Show = ::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::MiHoYo::SDK::ConfirmWithJoypad__OnConfirmDelegate*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Show { static constexpr ::std::uintptr_t rva = 0x1DC07290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Show"; using Fn = Fn_Show; };
    static ::System::Void Show(::System::String* a1, ::System::String* a2, ::System::String* a3, ::MiHoYo::SDK::ConfirmWithJoypad__OnConfirmDelegate* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIRMWITHJOYPAD_SHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::MiHoYo::SDK::ConfirmWithJoypad__OnConfirmDelegate*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIRMWITHJOYPAD_SHOW_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Hide = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Hide { static constexpr ::std::uintptr_t rva = 0x1DC07610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Hide"; using Fn = Fn_Hide; };
    static ::System::Void Hide(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIRMWITHJOYPAD_HIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIRMWITHJOYPAD_HIDE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1DC07880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    static ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIRMWITHJOYPAD_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIRMWITHJOYPAD_CLOSE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetJoypadStatus = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_SetJoypadStatus { static constexpr ::std::uintptr_t rva = 0x1DC07940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetJoypadStatus"; using Fn = Fn_SetJoypadStatus; };
    ::System::Void SetJoypadStatus(::System::Boolean a1, ::System::Boolean a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIRMWITHJOYPAD_SETJOYPADSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIRMWITHJOYPAD_SETJOYPADSTATUS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_UpdateJoyPadIcon = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateJoyPadIcon { static constexpr ::std::uintptr_t rva = 0x1DC07E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateJoyPadIcon"; using Fn = Fn_UpdateJoyPadIcon; };
    ::System::Void UpdateJoyPadIcon(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIRMWITHJOYPAD_UPDATEJOYPADICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIRMWITHJOYPAD_UPDATEJOYPADICON_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTapCancel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTapCancel { static constexpr ::std::uintptr_t rva = 0x1DC07220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTapCancel"; using Fn = Fn_OnTapCancel; };
    ::System::Void OnTapCancel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIRMWITHJOYPAD_ONTAPCANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIRMWITHJOYPAD_ONTAPCANCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTapAccept = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTapAccept { static constexpr ::std::uintptr_t rva = 0x1DC071B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTapAccept"; using Fn = Fn_OnTapAccept; };
    ::System::Void OnTapAccept(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIRMWITHJOYPAD_ONTAPACCEPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIRMWITHJOYPAD_ONTAPACCEPT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1DC082B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONFIRMWITHJOYPAD_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONFIRMWITHJOYPAD_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConfirmWithJoypad) == 0xD0, "ConfirmWithJoypad size mismatch");
static_assert(offsetof(ConfirmWithJoypad, strContent) == 0x58, "ConfirmWithJoypad.strContent offset mismatch");
static_assert(offsetof(ConfirmWithJoypad, strAcceptTitle) == 0x60, "ConfirmWithJoypad.strAcceptTitle offset mismatch");
static_assert(offsetof(ConfirmWithJoypad, strCancelTitle) == 0x68, "ConfirmWithJoypad.strCancelTitle offset mismatch");
static_assert(offsetof(ConfirmWithJoypad, OnConfirmResult) == 0x70, "ConfirmWithJoypad.OnConfirmResult offset mismatch");
static_assert(offsetof(ConfirmWithJoypad, result) == 0x78, "ConfirmWithJoypad.result offset mismatch");
static_assert(offsetof(ConfirmWithJoypad, dialogObject) == 0x80, "ConfirmWithJoypad.dialogObject offset mismatch");
static_assert(offsetof(ConfirmWithJoypad, cancelButton) == 0x88, "ConfirmWithJoypad.cancelButton offset mismatch");
static_assert(offsetof(ConfirmWithJoypad, acceptButton) == 0x90, "ConfirmWithJoypad.acceptButton offset mismatch");
static_assert(offsetof(ConfirmWithJoypad, contentText) == 0x98, "ConfirmWithJoypad.contentText offset mismatch");
static_assert(offsetof(ConfirmWithJoypad, acceptText) == 0xA0, "ConfirmWithJoypad.acceptText offset mismatch");
static_assert(offsetof(ConfirmWithJoypad, cancelText) == 0xA8, "ConfirmWithJoypad.cancelText offset mismatch");
static_assert(offsetof(ConfirmWithJoypad, cancelButtonJoypadIcon) == 0xB0, "ConfirmWithJoypad.cancelButtonJoypadIcon offset mismatch");
static_assert(offsetof(ConfirmWithJoypad, acceptButtonJoypadIcon) == 0xB8, "ConfirmWithJoypad.acceptButtonJoypadIcon offset mismatch");
static_assert(offsetof(ConfirmWithJoypad, m_joypadType) == 0xC0, "ConfirmWithJoypad.m_joypadType offset mismatch");
static_assert(offsetof(ConfirmWithJoypad, m_bJoypadExchange) == 0xC8, "ConfirmWithJoypad.m_bJoypadExchange offset mismatch");
static_assert(offsetof(ConfirmWithJoypad, m_bIsJoypadSignal) == 0xC9, "ConfirmWithJoypad.m_bIsJoypadSignal offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
