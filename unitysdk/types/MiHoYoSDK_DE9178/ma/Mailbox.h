#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CLOUDGAME_MAILBOX_MAILBOX_CTOR_OFFSET UNITYSDK_OFFSET(0x1DBC34D0)
#define CLOUDGAME_MAILBOX_MAILBOX_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DBC5850)
#define CLOUDGAME_MAILBOX_MAILBOX_NATIVEMAILBOXLIBRARYISATTACHED_OFFSET UNITYSDK_OFFSET(0x1DBC5280)
#define CLOUDGAME_MAILBOX_MAILBOX_NATIVEMAILBOXCREATE_OFFSET UNITYSDK_OFFSET(0x1DBC5300)
#define CLOUDGAME_MAILBOX_MAILBOX_NATIVEMAILBOXSEND_OFFSET UNITYSDK_OFFSET(0x1DBC53B0)
#define CLOUDGAME_MAILBOX_MAILBOX_NATIVEMAILBOXCLOSE_OFFSET UNITYSDK_OFFSET(0x1DBC5450)
#define CLOUDGAME_MAILBOX_MAILBOX_ATTACHED_OFFSET UNITYSDK_OFFSET(0x1DBC3400)
#define CLOUDGAME_MAILBOX_MAILBOX_SEND_OFFSET UNITYSDK_OFFSET(0x1DBC3740)
#define CLOUDGAME_MAILBOX_MAILBOX_CREATE_OFFSET UNITYSDK_OFFSET(0x1DBC54D0)
#define CLOUDGAME_MAILBOX_MAILBOX_CLOSE_OFFSET UNITYSDK_OFFSET(0x1DBC5630)
#define CLOUDGAME_MAILBOX_MAILBOX_MAILBOXSENDCALLBACK_OFFSET UNITYSDK_OFFSET(0x1DBC5260)
#define CLOUDGAME_MAILBOX_MAILBOX_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1DBC5730)

namespace CloudGame::MailBox {
namespace offsets {
struct Mailbox_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7567u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_handle = 0x10u;
    static constexpr ::std::uint32_t kStatic_sendCallback = 0x3A350u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DBC34D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DBC5850u;
    static constexpr ::std::uintptr_t kRva_NativeMailboxLibraryIsAttached = 0x1DBC5280u;
    static constexpr ::std::uintptr_t kRva_NativeMailboxCreate = 0x1DBC5300u;
    static constexpr ::std::uintptr_t kRva_NativeMailboxSend = 0x1DBC53B0u;
    static constexpr ::std::uintptr_t kRva_NativeMailboxClose = 0x1DBC5450u;
    static constexpr ::std::uintptr_t kRva_Attached = 0x1DBC3400u;
    static constexpr ::std::uintptr_t kRva_Send = 0x1DBC3740u;
    static constexpr ::std::uintptr_t kRva_Create = 0x1DBC54D0u;
    static constexpr ::std::uintptr_t kRva_Close = 0x1DBC5630u;
    static constexpr ::std::uintptr_t kRva_MailboxSendCallback = 0x1DBC5260u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x1DBC5730u;
    static constexpr int kSlot_Finalize = 1;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Mailbox_TypeDefinitionIndex = 7567u;
#pragma pack(push, 1)
class Mailbox : public ::Il2CppObject {
public:
    using ReceiveCallbackHandler = ::CloudGame::MailBox::Mailbox__ReceiveCallbackHandler;
    using SendCallbackRawHandler = ::CloudGame::MailBox::Mailbox__SendCallbackRawHandler;
    using SendCallbackHandler = ::CloudGame::MailBox::Mailbox__SendCallbackHandler;
    ::System::IntPtr handle; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::CloudGame::MailBox::Mailbox__SendCallbackRawHandler** StaticGet_sendCallback() noexcept {
        return reinterpret_cast<::CloudGame::MailBox::Mailbox__SendCallbackRawHandler**>(::Il2CppClass::GetStaticFieldFromIndex(Mailbox_TypeDefinitionIndex, 0x3A350u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::CloudGame::MailBox::Mailbox__ReceiveCallbackHandler*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DBC34D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::CloudGame::MailBox::Mailbox__ReceiveCallbackHandler* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_MAILBOX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::CloudGame::MailBox::Mailbox__ReceiveCallbackHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_MAILBOX_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DBC5850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_MAILBOX_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_MAILBOX_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_NativeMailboxLibraryIsAttached = ::System::Int64 (*)(const ::MethodInfo*);
    struct Hook_NativeMailboxLibraryIsAttached { static constexpr ::std::uintptr_t rva = 0x1DBC5280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMailboxLibraryIsAttached"; using Fn = Fn_NativeMailboxLibraryIsAttached; };
    static ::System::Int64 NativeMailboxLibraryIsAttached(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_MAILBOX_NATIVEMAILBOXLIBRARYISATTACHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_MAILBOX_NATIVEMAILBOXLIBRARYISATTACHED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NativeMailboxCreate = ::System::Int64 (*)(::System::IntPtr*, ::System::IntPtr, ::CloudGame::MailBox::Mailbox__SendCallbackRawHandler*, ::CloudGame::MailBox::Mailbox__ReceiveCallbackHandler*, const ::MethodInfo*);
    struct Hook_NativeMailboxCreate { static constexpr ::std::uintptr_t rva = 0x1DBC5300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMailboxCreate"; using Fn = Fn_NativeMailboxCreate; };
    static ::System::Int64 NativeMailboxCreate(::System::IntPtr* a1, ::System::IntPtr a2, ::CloudGame::MailBox::Mailbox__SendCallbackRawHandler* a3, ::CloudGame::MailBox::Mailbox__ReceiveCallbackHandler* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_MAILBOX_NATIVEMAILBOXCREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::IntPtr*, ::System::IntPtr, ::CloudGame::MailBox::Mailbox__SendCallbackRawHandler*, ::CloudGame::MailBox::Mailbox__ReceiveCallbackHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_MAILBOX_NATIVEMAILBOXCREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NativeMailboxSend = ::System::Int64 (*)(::System::IntPtr, ::System::IntPtr, ::System::Int32, ::CloudGame::MailBox::Mailbox__SendCallbackHandler*, const ::MethodInfo*);
    struct Hook_NativeMailboxSend { static constexpr ::std::uintptr_t rva = 0x1DBC53B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMailboxSend"; using Fn = Fn_NativeMailboxSend; };
    static ::System::Int64 NativeMailboxSend(::System::IntPtr a1, ::System::IntPtr a2, ::System::Int32 a3, ::CloudGame::MailBox::Mailbox__SendCallbackHandler* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_MAILBOX_NATIVEMAILBOXSEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::IntPtr, ::System::IntPtr, ::System::Int32, ::CloudGame::MailBox::Mailbox__SendCallbackHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_MAILBOX_NATIVEMAILBOXSEND_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NativeMailboxClose = ::System::Int64 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_NativeMailboxClose { static constexpr ::std::uintptr_t rva = 0x1DBC5450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NativeMailboxClose"; using Fn = Fn_NativeMailboxClose; };
    static ::System::Int64 NativeMailboxClose(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_MAILBOX_NATIVEMAILBOXCLOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_MAILBOX_NATIVEMAILBOXCLOSE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Attached = ::System::Int64 (*)(const ::MethodInfo*);
    struct Hook_Attached { static constexpr ::std::uintptr_t rva = 0x1DBC3400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Attached"; using Fn = Fn_Attached; };
    static ::System::Int64 Attached(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_MAILBOX_ATTACHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_MAILBOX_ATTACHED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Send = ::System::Int64 (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Send { static constexpr ::std::uintptr_t rva = 0x1DBC3740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Send"; using Fn = Fn_Send; };
    ::System::Int64 Send(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_MAILBOX_SEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_MAILBOX_SEND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::System::Int64 (*)(void*, ::System::String*, ::CloudGame::MailBox::Mailbox__ReceiveCallbackHandler*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x1DBC54D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    ::System::Int64 Create(::System::String* a1, ::CloudGame::MailBox::Mailbox__ReceiveCallbackHandler* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_MAILBOX_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::String*, ::CloudGame::MailBox::Mailbox__ReceiveCallbackHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_MAILBOX_CREATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Close = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1DBC5630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Int64 Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_MAILBOX_CLOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_MAILBOX_CLOSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MailboxSendCallback = ::System::Void (*)(::CloudGame::MailBox::Mailbox__SendCallbackHandler*, ::System::Int64, const ::MethodInfo*);
    struct Hook_MailboxSendCallback { static constexpr ::std::uintptr_t rva = 0x1DBC5260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MailboxSendCallback"; using Fn = Fn_MailboxSendCallback; };
    static ::System::Void MailboxSendCallback(::CloudGame::MailBox::Mailbox__SendCallbackHandler* a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_MAILBOX_MAILBOXSENDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::CloudGame::MailBox::Mailbox__SendCallbackHandler*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_MAILBOX_MAILBOXSENDCALLBACK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x1DBC5730u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLOUDGAME_MAILBOX_MAILBOX_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLOUDGAME_MAILBOX_MAILBOX_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Mailbox) == 0x18, "Mailbox size mismatch");
static_assert(offsetof(Mailbox, handle) == 0x10, "Mailbox.handle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CloudGame::MailBox
