#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCDJJEDDIMP_PABFFLCDOAG_CTOR_OFFSET UNITYSDK_OFFSET(0xBF98520)
#define JCDJJEDDIMP_PABFFLCDOAG_ONENTER_OFFSET UNITYSDK_OFFSET(0xBF9CC80)
#define JCDJJEDDIMP_PABFFLCDOAG_ONEXIT_OFFSET UNITYSDK_OFFSET(0xBF9D280)
#define JCDJJEDDIMP_PABFFLCDOAG_ONEVENT_OFFSET UNITYSDK_OFFSET(0xBF9D2D0)

namespace offsets {
struct JCDJJEDDIMP__PABFFLCDOAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67325u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KGLNODBCBFP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF98520u;
    static constexpr ::std::uintptr_t kRva_OnEnter = 0xBF9CC80u;
    static constexpr int kSlot_OnEnter = 4;
    static constexpr ::std::uintptr_t kRva_OnExit = 0xBF9D280u;
    static constexpr int kSlot_OnExit = 5;
    static constexpr ::std::uintptr_t kRva_OnEvent = 0xBF9D2D0u;
    static constexpr int kSlot_OnEvent = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCDJJEDDIMP__PABFFLCDOAG_TypeDefinitionIndex = 67325u;
#pragma pack(push, 1)
class JCDJJEDDIMP__PABFFLCDOAG : public ::Il2CppObject {
public:
    ::System::Boolean KGLNODBCBFP; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF98520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDJJEDDIMP_PABFFLCDOAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDJJEDDIMP_PABFFLCDOAG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnter = ::System::Void (*)(void*, ::JCDJJEDDIMP__IFlowState*, const ::MethodInfo*);
    struct Hook_OnEnter { static constexpr ::std::uintptr_t rva = 0xBF9CC80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnEnter"; using Fn = Fn_OnEnter; };
    ::System::Void OnEnter(::JCDJJEDDIMP__IFlowState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDJJEDDIMP_PABFFLCDOAG_ONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JCDJJEDDIMP__IFlowState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDJJEDDIMP_PABFFLCDOAG_ONENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnter(::JCDJJEDDIMP__IFlowState* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnExit = ::System::Void (*)(void*, ::JCDJJEDDIMP__IFlowState*, const ::MethodInfo*);
    struct Hook_OnExit { static constexpr ::std::uintptr_t rva = 0xBF9D280u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnExit"; using Fn = Fn_OnExit; };
    ::System::Void OnExit(::JCDJJEDDIMP__IFlowState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDJJEDDIMP_PABFFLCDOAG_ONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JCDJJEDDIMP__IFlowState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDJJEDDIMP_PABFFLCDOAG_ONEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExit(::JCDJJEDDIMP__IFlowState* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OnEvent = ::System::Void (*)(void*, ::JCDJJEDDIMP__IFlowStateEvent*, const ::MethodInfo*);
    struct Hook_OnEvent { static constexpr ::std::uintptr_t rva = 0xBF9D2D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnEvent"; using Fn = Fn_OnEvent; };
    ::System::Void OnEvent(::JCDJJEDDIMP__IFlowStateEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDJJEDDIMP_PABFFLCDOAG_ONEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JCDJJEDDIMP__IFlowStateEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDJJEDDIMP_PABFFLCDOAG_ONEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEvent(::JCDJJEDDIMP__IFlowStateEvent* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCDJJEDDIMP__PABFFLCDOAG) == 0x18, "JCDJJEDDIMP__PABFFLCDOAG size mismatch");
static_assert(offsetof(JCDJJEDDIMP__PABFFLCDOAG, KGLNODBCBFP) == 0x10, "JCDJJEDDIMP__PABFFLCDOAG.KGLNODBCBFP offset mismatch");
UNITYSDK_DIAG_POP
