#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_SECURITY_PRINCIPAL_WINDOWSIMPERSONATIONCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0B4070)
#define SYSTEM_SECURITY_PRINCIPAL_WINDOWSIMPERSONATIONCONTEXT_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E0B4790)
#define SYSTEM_SECURITY_PRINCIPAL_WINDOWSIMPERSONATIONCONTEXT_UNDO_OFFSET UNITYSDK_OFFSET(0x1E0B47D0)
#define SYSTEM_SECURITY_PRINCIPAL_WINDOWSIMPERSONATIONCONTEXT_CLOSETOKEN_OFFSET UNITYSDK_OFFSET(0x1E0B4810)
#define SYSTEM_SECURITY_PRINCIPAL_WINDOWSIMPERSONATIONCONTEXT_DUPLICATETOKEN_OFFSET UNITYSDK_OFFSET(0x1E0B4700)
#define SYSTEM_SECURITY_PRINCIPAL_WINDOWSIMPERSONATIONCONTEXT_SETCURRENTTOKEN_OFFSET UNITYSDK_OFFSET(0x1E0B4710)
#define SYSTEM_SECURITY_PRINCIPAL_WINDOWSIMPERSONATIONCONTEXT_REVERTTOSELF_OFFSET UNITYSDK_OFFSET(0x1E0B4800)

namespace System::Security::Principal {
namespace offsets {
struct WindowsImpersonationContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 990u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__token = 0x10u;
    static constexpr ::std::size_t kField_undo = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0B4070u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E0B4790u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Undo = 0x1E0B47D0u;
    static constexpr ::std::uintptr_t kRva_CloseToken = 0x1E0B4810u;
    static constexpr ::std::uintptr_t kRva_DuplicateToken = 0x1E0B4700u;
    static constexpr ::std::uintptr_t kRva_SetCurrentToken = 0x1E0B4710u;
    static constexpr ::std::uintptr_t kRva_RevertToSelf = 0x1E0B4800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WindowsImpersonationContext_TypeDefinitionIndex = 990u;
#pragma pack(push, 1)
class WindowsImpersonationContext : public ::Il2CppObject {
public:
    ::System::IntPtr _token; // 0x10
    ::System::Boolean undo; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0B4070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PRINCIPAL_WINDOWSIMPERSONATIONCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PRINCIPAL_WINDOWSIMPERSONATIONCONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E0B4790u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PRINCIPAL_WINDOWSIMPERSONATIONCONTEXT_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PRINCIPAL_WINDOWSIMPERSONATIONCONTEXT_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Undo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Undo { static constexpr ::std::uintptr_t rva = 0x1E0B47D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Undo"; using Fn = Fn_Undo; };
    ::System::Void Undo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PRINCIPAL_WINDOWSIMPERSONATIONCONTEXT_UNDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PRINCIPAL_WINDOWSIMPERSONATIONCONTEXT_UNDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CloseToken = ::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_CloseToken { static constexpr ::std::uintptr_t rva = 0x1E0B4810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseToken"; using Fn = Fn_CloseToken; };
    static ::System::Boolean CloseToken(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PRINCIPAL_WINDOWSIMPERSONATIONCONTEXT_CLOSETOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PRINCIPAL_WINDOWSIMPERSONATIONCONTEXT_CLOSETOKEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DuplicateToken = ::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_DuplicateToken { static constexpr ::std::uintptr_t rva = 0x1E0B4700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DuplicateToken"; using Fn = Fn_DuplicateToken; };
    static ::System::IntPtr DuplicateToken(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PRINCIPAL_WINDOWSIMPERSONATIONCONTEXT_DUPLICATETOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PRINCIPAL_WINDOWSIMPERSONATIONCONTEXT_DUPLICATETOKEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetCurrentToken = ::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_SetCurrentToken { static constexpr ::std::uintptr_t rva = 0x1E0B4710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrentToken"; using Fn = Fn_SetCurrentToken; };
    static ::System::Boolean SetCurrentToken(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PRINCIPAL_WINDOWSIMPERSONATIONCONTEXT_SETCURRENTTOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PRINCIPAL_WINDOWSIMPERSONATIONCONTEXT_SETCURRENTTOKEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RevertToSelf = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_RevertToSelf { static constexpr ::std::uintptr_t rva = 0x1E0B4800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RevertToSelf"; using Fn = Fn_RevertToSelf; };
    static ::System::Boolean RevertToSelf(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_PRINCIPAL_WINDOWSIMPERSONATIONCONTEXT_REVERTTOSELF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_PRINCIPAL_WINDOWSIMPERSONATIONCONTEXT_REVERTTOSELF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WindowsImpersonationContext) == 0x20, "WindowsImpersonationContext size mismatch");
static_assert(offsetof(WindowsImpersonationContext, _token) == 0x10, "WindowsImpersonationContext._token offset mismatch");
static_assert(offsetof(WindowsImpersonationContext, undo) == 0x18, "WindowsImpersonationContext.undo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Principal
