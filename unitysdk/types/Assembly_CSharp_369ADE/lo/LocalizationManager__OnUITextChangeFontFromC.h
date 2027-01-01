#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/mu/MulticastDelegate.h"

#define RPG_CLIENT_LOCALIZATIONMANAGER_ONUITEXTCHANGEFONTFROMCONDENSETOCOMPLETE_CTOR_OFFSET UNITYSDK_OFFSET(0xE8CAEA0)
#define RPG_CLIENT_LOCALIZATIONMANAGER_ONUITEXTCHANGEFONTFROMCONDENSETOCOMPLETE_INVOKE_OFFSET UNITYSDK_OFFSET(0xE8CAF10)
#define RPG_CLIENT_LOCALIZATIONMANAGER_ONUITEXTCHANGEFONTFROMCONDENSETOCOMPLETE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xE8CAF20)
#define RPG_CLIENT_LOCALIZATIONMANAGER_ONUITEXTCHANGEFONTFROMCONDENSETOCOMPLETE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xE8CAF50)

namespace RPG::Client {
namespace offsets {
struct LocalizationManager__OnUITextChangeFontFromCondenseToComplete_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63898u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8CAEA0u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0xE8CAF10u;
    static constexpr int kSlot_Invoke = 13;
    static constexpr ::std::uintptr_t kRva_BeginInvoke = 0xE8CAF20u;
    static constexpr int kSlot_BeginInvoke = 14;
    static constexpr ::std::uintptr_t kRva_EndInvoke = 0xE8CAF50u;
    static constexpr int kSlot_EndInvoke = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LocalizationManager__OnUITextChangeFontFromCondenseToComplete_TypeDefinitionIndex = 63898u;
#pragma pack(push, 1)
class LocalizationManager__OnUITextChangeFontFromCondenseToComplete : public ::System::MulticastDelegate {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8CAEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_ONUITEXTCHANGEFONTFROMCONDENSETOCOMPLETE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_ONUITEXTCHANGEFONTFROMCONDENSETOCOMPLETE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Invoke = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0xE8CAF10u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::System::Void Invoke(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_ONUITEXTCHANGEFONTFROMCONDENSETOCOMPLETE_INVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_ONUITEXTCHANGEFONTFROMCONDENSETOCOMPLETE_INVOKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Invoke() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_BeginInvoke = ::System::IAsyncResult* (*)(void*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginInvoke { static constexpr ::std::uintptr_t rva = 0xE8CAF20u; static constexpr int slot = 14; static constexpr ::std::string_view name = "BeginInvoke"; using Fn = Fn_BeginInvoke; };
    ::System::IAsyncResult* BeginInvoke(::System::AsyncCallback* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_ONUITEXTCHANGEFONTFROMCONDENSETOCOMPLETE_BEGININVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_ONUITEXTCHANGEFONTFROMCONDENSETOCOMPLETE_BEGININVOKE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginInvoke(::System::AsyncCallback* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2);
    }
    using Fn_EndInvoke = ::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndInvoke { static constexpr ::std::uintptr_t rva = 0xE8CAF50u; static constexpr int slot = 15; static constexpr ::std::string_view name = "EndInvoke"; using Fn = Fn_EndInvoke; };
    ::System::Void EndInvoke(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOCALIZATIONMANAGER_ONUITEXTCHANGEFONTFROMCONDENSETOCOMPLETE_ENDINVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOCALIZATIONMANAGER_ONUITEXTCHANGEFONTFROMCONDENSETOCOMPLETE_ENDINVOKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EndInvoke(::System::IAsyncResult* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LocalizationManager__OnUITextChangeFontFromCondenseToComplete) == 0x70, "LocalizationManager__OnUITextChangeFontFromCondenseToComplete size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
