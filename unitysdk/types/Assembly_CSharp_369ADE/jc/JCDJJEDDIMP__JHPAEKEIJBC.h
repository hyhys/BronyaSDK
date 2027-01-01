#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCDJJEDDIMP_JHPAEKEIJBC_CTOR_OFFSET UNITYSDK_OFFSET(0xBF98510)
#define JCDJJEDDIMP_JHPAEKEIJBC_ONENTER_OFFSET UNITYSDK_OFFSET(0xBF9BB90)
#define JCDJJEDDIMP_JHPAEKEIJBC_ONEXIT_OFFSET UNITYSDK_OFFSET(0xBF9BFD0)
#define JCDJJEDDIMP_JHPAEKEIJBC_ONEVENT_OFFSET UNITYSDK_OFFSET(0xBF9C020)
#define JCDJJEDDIMP_JHPAEKEIJBC_JFHBMMIBBNF_OFFSET UNITYSDK_OFFSET(0xBF9BDB0)

namespace offsets {
struct JCDJJEDDIMP__JHPAEKEIJBC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67324u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF98510u;
    static constexpr ::std::uintptr_t kRva_OnEnter = 0xBF9BB90u;
    static constexpr int kSlot_OnEnter = 4;
    static constexpr ::std::uintptr_t kRva_OnExit = 0xBF9BFD0u;
    static constexpr int kSlot_OnExit = 5;
    static constexpr ::std::uintptr_t kRva_OnEvent = 0xBF9C020u;
    static constexpr int kSlot_OnEvent = 6;
    static constexpr ::std::uintptr_t kRva_JFHBMMIBBNF = 0xBF9BDB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCDJJEDDIMP__JHPAEKEIJBC_TypeDefinitionIndex = 67324u;
#pragma pack(push, 1)
class JCDJJEDDIMP__JHPAEKEIJBC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF98510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDJJEDDIMP_JHPAEKEIJBC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDJJEDDIMP_JHPAEKEIJBC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnter = ::System::Void (*)(void*, ::JCDJJEDDIMP__IFlowState*, const ::MethodInfo*);
    struct Hook_OnEnter { static constexpr ::std::uintptr_t rva = 0xBF9BB90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnEnter"; using Fn = Fn_OnEnter; };
    ::System::Void OnEnter(::JCDJJEDDIMP__IFlowState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDJJEDDIMP_JHPAEKEIJBC_ONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JCDJJEDDIMP__IFlowState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDJJEDDIMP_JHPAEKEIJBC_ONENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnter(::JCDJJEDDIMP__IFlowState* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnExit = ::System::Void (*)(void*, ::JCDJJEDDIMP__IFlowState*, const ::MethodInfo*);
    struct Hook_OnExit { static constexpr ::std::uintptr_t rva = 0xBF9BFD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnExit"; using Fn = Fn_OnExit; };
    ::System::Void OnExit(::JCDJJEDDIMP__IFlowState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDJJEDDIMP_JHPAEKEIJBC_ONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JCDJJEDDIMP__IFlowState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDJJEDDIMP_JHPAEKEIJBC_ONEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExit(::JCDJJEDDIMP__IFlowState* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OnEvent = ::System::Void (*)(void*, ::JCDJJEDDIMP__IFlowStateEvent*, const ::MethodInfo*);
    struct Hook_OnEvent { static constexpr ::std::uintptr_t rva = 0xBF9C020u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnEvent"; using Fn = Fn_OnEvent; };
    ::System::Void OnEvent(::JCDJJEDDIMP__IFlowStateEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDJJEDDIMP_JHPAEKEIJBC_ONEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JCDJJEDDIMP__IFlowStateEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDJJEDDIMP_JHPAEKEIJBC_ONEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEvent(::JCDJJEDDIMP__IFlowStateEvent* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_JFHBMMIBBNF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JFHBMMIBBNF { static constexpr ::std::uintptr_t rva = 0xBF9BDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFHBMMIBBNF"; using Fn = Fn_JFHBMMIBBNF; };
    ::System::Void JFHBMMIBBNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDJJEDDIMP_JHPAEKEIJBC_JFHBMMIBBNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDJJEDDIMP_JHPAEKEIJBC_JFHBMMIBBNF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCDJJEDDIMP__JHPAEKEIJBC) == 0x10, "JCDJJEDDIMP__JHPAEKEIJBC size mismatch");
UNITYSDK_DIAG_POP
