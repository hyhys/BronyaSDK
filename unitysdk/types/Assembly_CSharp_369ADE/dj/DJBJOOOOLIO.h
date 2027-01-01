#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define DJBJOOOOLIO_CTOR_OFFSET UNITYSDK_OFFSET(0x11016710)
#define DJBJOOOOLIO_HMGBKJAHJJO_OFFSET UNITYSDK_OFFSET(0x110163C0)
#define DJBJOOOOLIO_FAHFCCHIPNB_OFFSET UNITYSDK_OFFSET(0x11016410)
#define DJBJOOOOLIO_JBIMEIKLHHA_OFFSET UNITYSDK_OFFSET(0x110164E0)
#define DJBJOOOOLIO_AUTOBINDCALLBACK_OFFSET UNITYSDK_OFFSET(0x110165A0)
#define DJBJOOOOLIO_AUTOREMOVECALLBACK_OFFSET UNITYSDK_OFFSET(0x11016670)

namespace offsets {
struct DJBJOOOOLIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74609u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11016710u;
    static constexpr ::std::uintptr_t kRva_HMGBKJAHJJO = 0x110163C0u;
    static constexpr ::std::uintptr_t kRva_FAHFCCHIPNB = 0x11016410u;
    static constexpr ::std::uintptr_t kRva_JBIMEIKLHHA = 0x110164E0u;
    static constexpr ::std::uintptr_t kRva_AutoBindCallback = 0x110165A0u;
    static constexpr int kSlot_AutoBindCallback = 20;
    static constexpr ::std::uintptr_t kRva_AutoRemoveCallback = 0x11016670u;
    static constexpr int kSlot_AutoRemoveCallback = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DJBJOOOOLIO_TypeDefinitionIndex = 74609u;
#pragma pack(push, 1)
class DJBJOOOOLIO : public ::FMPCODLIOLG {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11016710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJBJOOOOLIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJBJOOOOLIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HMGBKJAHJJO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HMGBKJAHJJO { static constexpr ::std::uintptr_t rva = 0x110163C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMGBKJAHJJO"; using Fn = Fn_HMGBKJAHJJO; };
    ::System::Void HMGBKJAHJJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJBJOOOOLIO_HMGBKJAHJJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJBJOOOOLIO_HMGBKJAHJJO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FAHFCCHIPNB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FAHFCCHIPNB { static constexpr ::std::uintptr_t rva = 0x11016410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAHFCCHIPNB"; using Fn = Fn_FAHFCCHIPNB; };
    ::System::Void FAHFCCHIPNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJBJOOOOLIO_FAHFCCHIPNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJBJOOOOLIO_FAHFCCHIPNB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JBIMEIKLHHA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JBIMEIKLHHA { static constexpr ::std::uintptr_t rva = 0x110164E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBIMEIKLHHA"; using Fn = Fn_JBIMEIKLHHA; };
    ::System::Void JBIMEIKLHHA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJBJOOOOLIO_JBIMEIKLHHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJBJOOOOLIO_JBIMEIKLHHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AutoBindCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoBindCallback { static constexpr ::std::uintptr_t rva = 0x110165A0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "AutoBindCallback"; using Fn = Fn_AutoBindCallback; };
    ::System::Void AutoBindCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJBJOOOOLIO_AUTOBINDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJBJOOOOLIO_AUTOBINDCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoBindCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_AutoRemoveCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AutoRemoveCallback { static constexpr ::std::uintptr_t rva = 0x11016670u; static constexpr int slot = 21; static constexpr ::std::string_view name = "AutoRemoveCallback"; using Fn = Fn_AutoRemoveCallback; };
    ::System::Void AutoRemoveCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DJBJOOOOLIO_AUTOREMOVECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DJBJOOOOLIO_AUTOREMOVECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AutoRemoveCallback() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DJBJOOOOLIO) == 0x68, "DJBJOOOOLIO size mismatch");
UNITYSDK_DIAG_POP
