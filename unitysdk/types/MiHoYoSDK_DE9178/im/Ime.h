#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CLOUDGAME_MAILBOX_IME_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBC4FD0)
#define CLOUDGAME_MAILBOX_IME_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DBC4FE0)
#define CLOUDGAME_MAILBOX_IME_CONNECT_OFFSET UNITYSDK_OFFSET(0x1DBC46C0)
#define CLOUDGAME_MAILBOX_IME_SEND_OFFSET UNITYSDK_OFFSET(0x1DBC4990)
#define CLOUDGAME_MAILBOX_IME_SENDEVENT_OFFSET UNITYSDK_OFFSET(0x1DBC4CB0)
#define CLOUDGAME_MAILBOX_IME_SENDIMESHOW_OFFSET UNITYSDK_OFFSET(0x1DBC4F10)
#define CLOUDGAME_MAILBOX_IME_SENDIMECLOSE_OFFSET UNITYSDK_OFFSET(0x1DBC4F70)
#define CLOUDGAME_MAILBOX_IME_IMERECEIVECALLBACK_OFFSET UNITYSDK_OFFSET(0x1DBC40F0)

namespace CloudGame::MailBox {
namespace offsets {
struct Ime_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7564u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_OnInput = 0x39FC0u;
    static constexpr ::std::uint32_t kStatic_receiveCallback = 0x39FC8u;
    static constexpr ::std::uint32_t kStatic_mailbox = 0x39FD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBC4FD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DBC4FE0u;
    static constexpr ::std::uintptr_t kRva_Connect = 0x1DBC46C0u;
    static constexpr ::std::uintptr_t kRva_Send = 0x1DBC4990u;
    static constexpr ::std::uintptr_t kRva_SendEvent = 0x1DBC4CB0u;
    static constexpr ::std::uintptr_t kRva_SendImeShow = 0x1DBC4F10u;
    static constexpr ::std::uintptr_t kRva_SendImeClose = 0x1DBC4F70u;
    static constexpr ::std::uintptr_t kRva_ImeReceiveCallback = 0x1DBC40F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Ime_TypeDefinitionIndex = 7564u;
#pragma pack(push, 1)
class Ime : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass3_0 = ::CloudGame::MailBox::Ime__u_u_c_u_DisplayClass3_0;
    using u_u_c = ::CloudGame::MailBox::Ime__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_OnInput() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Ime_TypeDefinitionIndex, 0x39FC0u));
    }
    [[nodiscard]] static ::CloudGame::MailBox::Mailbox__ReceiveCallbackHandler** StaticGet_receiveCallback() noexcept {
        return reinterpret_cast<::CloudGame::MailBox::Mailbox__ReceiveCallbackHandler**>(::Il2CppClass::GetStaticFieldFromIndex(Ime_TypeDefinitionIndex, 0x39FC8u));
    }
    [[nodiscard]] static ::CloudGame::MailBox::Mailbox** StaticGet_mailbox() noexcept {
        return reinterpret_cast<::CloudGame::MailBox::Mailbox**>(::Il2CppClass::GetStaticFieldFromIndex(Ime_TypeDefinitionIndex, 0x39FD0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBC4FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_IME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_IME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DBC4FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_IME_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_IME_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Connect = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_Connect { static constexpr ::std::uintptr_t rva = 0x1DBC46C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Connect"; using Fn = Fn_Connect; };
    static ::System::Boolean Connect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_IME_CONNECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_IME_CONNECT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Send = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Send { static constexpr ::std::uintptr_t rva = 0x1DBC4990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Send"; using Fn = Fn_Send; };
    static ::System::Boolean Send(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_IME_SEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_IME_SEND_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SendEvent = ::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SendEvent { static constexpr ::std::uintptr_t rva = 0x1DBC4CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendEvent"; using Fn = Fn_SendEvent; };
    static ::System::Boolean SendEvent(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_IME_SENDEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_IME_SENDEVENT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SendImeShow = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SendImeShow { static constexpr ::std::uintptr_t rva = 0x1DBC4F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendImeShow"; using Fn = Fn_SendImeShow; };
    static ::System::Boolean SendImeShow(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_IME_SENDIMESHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_IME_SENDIMESHOW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SendImeClose = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SendImeClose { static constexpr ::std::uintptr_t rva = 0x1DBC4F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendImeClose"; using Fn = Fn_SendImeClose; };
    static ::System::Boolean SendImeClose(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_IME_SENDIMECLOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_IME_SENDIMECLOSE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ImeReceiveCallback = ::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_ImeReceiveCallback { static constexpr ::std::uintptr_t rva = 0x1DBC40F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImeReceiveCallback"; using Fn = Fn_ImeReceiveCallback; };
    static ::System::Void ImeReceiveCallback(::System::IntPtr a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_IME_IMERECEIVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_IME_IMERECEIVECALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Ime) == 0x10, "Ime size mismatch");
UNITYSDK_DIAG_POP
} // namespace CloudGame::MailBox
