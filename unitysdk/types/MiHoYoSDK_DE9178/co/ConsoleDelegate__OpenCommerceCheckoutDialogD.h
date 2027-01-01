#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/mu/MulticastDelegate.h"

#define MIHOYO_SDK_CONSOLEDELEGATE_OPENCOMMERCECHECKOUTDIALOGDELEGATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE01C40)
#define MIHOYO_SDK_CONSOLEDELEGATE_OPENCOMMERCECHECKOUTDIALOGDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x1DE01CC0)
#define MIHOYO_SDK_CONSOLEDELEGATE_OPENCOMMERCECHECKOUTDIALOGDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1DE01CE0)
#define MIHOYO_SDK_CONSOLEDELEGATE_OPENCOMMERCECHECKOUTDIALOGDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1DE01D50)

namespace MiHoYo::SDK {
namespace offsets {
struct ConsoleDelegate__OpenCommerceCheckoutDialogDelegate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7673u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE01C40u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x1DE01CC0u;
    static constexpr int kSlot_Invoke = 13;
    static constexpr ::std::uintptr_t kRva_BeginInvoke = 0x1DE01CE0u;
    static constexpr int kSlot_BeginInvoke = 14;
    static constexpr ::std::uintptr_t kRva_EndInvoke = 0x1DE01D50u;
    static constexpr int kSlot_EndInvoke = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsoleDelegate__OpenCommerceCheckoutDialogDelegate_TypeDefinitionIndex = 7673u;
#pragma pack(push, 1)
class ConsoleDelegate__OpenCommerceCheckoutDialogDelegate : public ::System::MulticastDelegate {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE01C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLEDELEGATE_OPENCOMMERCECHECKOUTDIALOGDELEGATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLEDELEGATE_OPENCOMMERCECHECKOUTDIALOGDELEGATE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Invoke = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::System::Int32, ::MiHoYo::SDK::ConsoleDelegate__CommerceCheckoutCallback*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x1DE01CC0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::System::Void Invoke(::Il2CppArray<::System::String*>* a1, ::System::Int32 a2, ::MiHoYo::SDK::ConsoleDelegate__CommerceCheckoutCallback* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLEDELEGATE_OPENCOMMERCECHECKOUTDIALOGDELEGATE_INVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, ::System::Int32, ::MiHoYo::SDK::ConsoleDelegate__CommerceCheckoutCallback*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLEDELEGATE_OPENCOMMERCECHECKOUTDIALOGDELEGATE_INVOKE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Invoke(::Il2CppArray<::System::String*>* a1, ::System::Int32 a2, ::MiHoYo::SDK::ConsoleDelegate__CommerceCheckoutCallback* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2, a3);
    }
    using Fn_BeginInvoke = ::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::String*>*, ::System::Int32, ::MiHoYo::SDK::ConsoleDelegate__CommerceCheckoutCallback*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginInvoke { static constexpr ::std::uintptr_t rva = 0x1DE01CE0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "BeginInvoke"; using Fn = Fn_BeginInvoke; };
    ::System::IAsyncResult* BeginInvoke(::Il2CppArray<::System::String*>* a1, ::System::Int32 a2, ::MiHoYo::SDK::ConsoleDelegate__CommerceCheckoutCallback* a3, ::System::AsyncCallback* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLEDELEGATE_OPENCOMMERCECHECKOUTDIALOGDELEGATE_BEGININVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::Il2CppArray<::System::String*>*, ::System::Int32, ::MiHoYo::SDK::ConsoleDelegate__CommerceCheckoutCallback*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLEDELEGATE_OPENCOMMERCECHECKOUTDIALOGDELEGATE_BEGININVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginInvoke(::Il2CppArray<::System::String*>* a1, ::System::Int32 a2, ::MiHoYo::SDK::ConsoleDelegate__CommerceCheckoutCallback* a3, ::System::AsyncCallback* a4, ::Il2CppObject* a5) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3, a4, a5);
    }
    using Fn_EndInvoke = ::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndInvoke { static constexpr ::std::uintptr_t rva = 0x1DE01D50u; static constexpr int slot = 15; static constexpr ::std::string_view name = "EndInvoke"; using Fn = Fn_EndInvoke; };
    ::System::Void EndInvoke(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLEDELEGATE_OPENCOMMERCECHECKOUTDIALOGDELEGATE_ENDINVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLEDELEGATE_OPENCOMMERCECHECKOUTDIALOGDELEGATE_ENDINVOKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EndInvoke(::System::IAsyncResult* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsoleDelegate__OpenCommerceCheckoutDialogDelegate) == 0x70, "ConsoleDelegate__OpenCommerceCheckoutDialogDelegate size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
