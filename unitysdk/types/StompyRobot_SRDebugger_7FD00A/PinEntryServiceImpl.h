#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SRDEBUGGER_SERVICES_IMPLEMENTATION_PINENTRYSERVICEIMPL_CTOR_OFFSET UNITYSDK_OFFSET(0x20EF32B0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_PINENTRYSERVICEIMPL_GET_ISSHOWINGKEYPAD_OFFSET UNITYSDK_OFFSET(0x20EF2270)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_PINENTRYSERVICEIMPL_SHOWPINENTRY_OFFSET UNITYSDK_OFFSET(0x20EF2280)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_PINENTRYSERVICEIMPL_SHOWPINENTRY_OFFSET_2 UNITYSDK_OFFSET(0x20EF2F90)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_PINENTRYSERVICEIMPL_AWAKE_OFFSET UNITYSDK_OFFSET(0x20EF2FB0)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_PINENTRYSERVICEIMPL_LOAD_OFFSET UNITYSDK_OFFSET(0x20EF2A20)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_PINENTRYSERVICEIMPL_PINCONTROLONCOMPLETE_OFFSET UNITYSDK_OFFSET(0x20EF3140)
#define SRDEBUGGER_SERVICES_IMPLEMENTATION_PINENTRYSERVICEIMPL_VERIFYPIN_OFFSET UNITYSDK_OFFSET(0x20EF2560)

namespace SRDebugger::Services::Implementation {
namespace offsets {
struct PinEntryServiceImpl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39672u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__callback = 0x48u;
    static constexpr ::std::size_t kField__isVisible = 0x50u;
    static constexpr ::std::size_t kField__pinControl = 0x58u;
    static constexpr ::std::size_t kField__requiredPin = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EF32B0u;
    static constexpr ::std::uintptr_t kRva_get_IsShowingKeypad = 0x20EF2270u;
    static constexpr int kSlot_get_IsShowingKeypad = 11;
    static constexpr ::std::uintptr_t kRva_ShowPinEntry = 0x20EF2280u;
    static constexpr int kSlot_ShowPinEntry = 12;
    static constexpr ::std::uintptr_t kRva_ShowPinEntry_2 = 0x20EF2F90u;
    static constexpr int kSlot_ShowPinEntry_2 = 13;
    static constexpr ::std::uintptr_t kRva_Awake = 0x20EF2FB0u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_Load = 0x20EF2A20u;
    static constexpr ::std::uintptr_t kRva_PinControlOnComplete = 0x20EF3140u;
    static constexpr ::std::uintptr_t kRva_VerifyPin = 0x20EF2560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PinEntryServiceImpl_TypeDefinitionIndex = 39672u;
#pragma pack(push, 1)
class PinEntryServiceImpl : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x38];
    ::SRDebugger::Services::PinEntryCompleteCallback* _callback; // 0x48
    ::System::Boolean _isVisible; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::SRDebugger::UI::Controls::PinEntryControl* _pinControl; // 0x58
    ::Il2CppList<::System::Int32>* _requiredPin; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EF32B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_PINENTRYSERVICEIMPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_PINENTRYSERVICEIMPL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShowingKeypad = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowingKeypad { static constexpr ::std::uintptr_t rva = 0x20EF2270u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_IsShowingKeypad"; using Fn = Fn_get_IsShowingKeypad; };
    ::System::Boolean get_IsShowingKeypad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_PINENTRYSERVICEIMPL_GET_ISSHOWINGKEYPAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_PINENTRYSERVICEIMPL_GET_ISSHOWINGKEYPAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShowingKeypad() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_ShowPinEntry = ::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, ::SRDebugger::Services::PinEntryCompleteCallback*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowPinEntry { static constexpr ::std::uintptr_t rva = 0x20EF2280u; static constexpr int slot = 12; static constexpr ::std::string_view name = "ShowPinEntry"; using Fn = Fn_ShowPinEntry; };
    ::System::Void ShowPinEntry(::Il2CppObject* a1, ::System::String* a2, ::SRDebugger::Services::PinEntryCompleteCallback* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_PINENTRYSERVICEIMPL_SHOWPINENTRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, ::SRDebugger::Services::PinEntryCompleteCallback*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_PINENTRYSERVICEIMPL_SHOWPINENTRY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_ShowPinEntry(::Il2CppObject* a1, ::System::String* a2, ::SRDebugger::Services::PinEntryCompleteCallback* a3, ::System::Boolean a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2, a3, a4);
    }
    using Fn_ShowPinEntry_2 = ::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, ::SRDebugger::Services::PinEntryCompleteCallback*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowPinEntry_2 { static constexpr ::std::uintptr_t rva = 0x20EF2F90u; static constexpr int slot = 13; static constexpr ::std::string_view name = "ShowPinEntry"; using Fn = Fn_ShowPinEntry_2; };
    ::System::Void ShowPinEntry_2(::Il2CppObject* a1, ::System::String* a2, ::SRDebugger::Services::PinEntryCompleteCallback* a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_PINENTRYSERVICEIMPL_SHOWPINENTRY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, ::SRDebugger::Services::PinEntryCompleteCallback*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_PINENTRYSERVICEIMPL_SHOWPINENTRY_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_ShowPinEntry_2(::Il2CppObject* a1, ::System::String* a2, ::SRDebugger::Services::PinEntryCompleteCallback* a3, ::System::Boolean a4, ::System::Boolean a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2, a3, a4, a5);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x20EF2FB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_PINENTRYSERVICEIMPL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_PINENTRYSERVICEIMPL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Load = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0x20EF2A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_PINENTRYSERVICEIMPL_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_PINENTRYSERVICEIMPL_LOAD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PinControlOnComplete = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PinControlOnComplete { static constexpr ::std::uintptr_t rva = 0x20EF3140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PinControlOnComplete"; using Fn = Fn_PinControlOnComplete; };
    ::System::Void PinControlOnComplete(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_PINENTRYSERVICEIMPL_PINCONTROLONCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_PINENTRYSERVICEIMPL_PINCONTROLONCOMPLETE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_VerifyPin = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_VerifyPin { static constexpr ::std::uintptr_t rva = 0x20EF2560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VerifyPin"; using Fn = Fn_VerifyPin; };
    ::System::Void VerifyPin(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SERVICES_IMPLEMENTATION_PINENTRYSERVICEIMPL_VERIFYPIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SERVICES_IMPLEMENTATION_PINENTRYSERVICEIMPL_VERIFYPIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PinEntryServiceImpl) == 0x68, "PinEntryServiceImpl size mismatch");
static_assert(offsetof(PinEntryServiceImpl, _callback) == 0x48, "PinEntryServiceImpl._callback offset mismatch");
static_assert(offsetof(PinEntryServiceImpl, _isVisible) == 0x50, "PinEntryServiceImpl._isVisible offset mismatch");
static_assert(offsetof(PinEntryServiceImpl, _pinControl) == 0x58, "PinEntryServiceImpl._pinControl offset mismatch");
static_assert(offsetof(PinEntryServiceImpl, _requiredPin) == 0x60, "PinEntryServiceImpl._requiredPin offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::Services::Implementation
