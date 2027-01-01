#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCDJJEDDIMP_KKPGGMEEDMC_CTOR_OFFSET UNITYSDK_OFFSET(0xBF984F0)
#define JCDJJEDDIMP_KKPGGMEEDMC_ONENTER_OFFSET UNITYSDK_OFFSET(0xBF9C0D0)
#define JCDJJEDDIMP_KKPGGMEEDMC_ONEXIT_OFFSET UNITYSDK_OFFSET(0xBF9C430)
#define JCDJJEDDIMP_KKPGGMEEDMC_ONEVENT_OFFSET UNITYSDK_OFFSET(0xBF9C480)

namespace offsets {
struct JCDJJEDDIMP__KKPGGMEEDMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67320u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF984F0u;
    static constexpr ::std::uintptr_t kRva_OnEnter = 0xBF9C0D0u;
    static constexpr int kSlot_OnEnter = 4;
    static constexpr ::std::uintptr_t kRva_OnExit = 0xBF9C430u;
    static constexpr int kSlot_OnExit = 5;
    static constexpr ::std::uintptr_t kRva_OnEvent = 0xBF9C480u;
    static constexpr int kSlot_OnEvent = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCDJJEDDIMP__KKPGGMEEDMC_TypeDefinitionIndex = 67320u;
#pragma pack(push, 1)
class JCDJJEDDIMP__KKPGGMEEDMC : public ::Il2CppObject {
public:
    using u_u_c = ::JCDJJEDDIMP__KKPGGMEEDMC__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF984F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDJJEDDIMP_KKPGGMEEDMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDJJEDDIMP_KKPGGMEEDMC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnter = ::System::Void (*)(void*, ::JCDJJEDDIMP__IFlowState*, const ::MethodInfo*);
    struct Hook_OnEnter { static constexpr ::std::uintptr_t rva = 0xBF9C0D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnEnter"; using Fn = Fn_OnEnter; };
    ::System::Void OnEnter(::JCDJJEDDIMP__IFlowState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDJJEDDIMP_KKPGGMEEDMC_ONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JCDJJEDDIMP__IFlowState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDJJEDDIMP_KKPGGMEEDMC_ONENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnter(::JCDJJEDDIMP__IFlowState* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnExit = ::System::Void (*)(void*, ::JCDJJEDDIMP__IFlowState*, const ::MethodInfo*);
    struct Hook_OnExit { static constexpr ::std::uintptr_t rva = 0xBF9C430u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnExit"; using Fn = Fn_OnExit; };
    ::System::Void OnExit(::JCDJJEDDIMP__IFlowState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDJJEDDIMP_KKPGGMEEDMC_ONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JCDJJEDDIMP__IFlowState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDJJEDDIMP_KKPGGMEEDMC_ONEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExit(::JCDJJEDDIMP__IFlowState* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OnEvent = ::System::Void (*)(void*, ::JCDJJEDDIMP__IFlowStateEvent*, const ::MethodInfo*);
    struct Hook_OnEvent { static constexpr ::std::uintptr_t rva = 0xBF9C480u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnEvent"; using Fn = Fn_OnEvent; };
    ::System::Void OnEvent(::JCDJJEDDIMP__IFlowStateEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDJJEDDIMP_KKPGGMEEDMC_ONEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JCDJJEDDIMP__IFlowStateEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDJJEDDIMP_KKPGGMEEDMC_ONEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEvent(::JCDJJEDDIMP__IFlowStateEvent* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCDJJEDDIMP__KKPGGMEEDMC) == 0x10, "JCDJJEDDIMP__KKPGGMEEDMC size mismatch");
UNITYSDK_DIAG_POP
