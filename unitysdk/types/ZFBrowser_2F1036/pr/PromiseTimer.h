#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISETIMER_CTOR_OFFSET UNITYSDK_OFFSET(0x21814420)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISETIMER_WAITFOR_OFFSET UNITYSDK_OFFSET(0x21813F30)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISETIMER_WAITWHILE_OFFSET UNITYSDK_OFFSET(0x218140F0)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISETIMER_WAITUNTIL_OFFSET UNITYSDK_OFFSET(0x21813FF0)
#define ZENFULCRUM_EMBEDDEDBROWSER_PROMISETIMER_UPDATE_OFFSET UNITYSDK_OFFSET(0x218141A0)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct PromiseTimer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41125u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_waiting = 0x10u;
    static constexpr ::std::size_t kField_curTime = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21814420u;
    static constexpr ::std::uintptr_t kRva_WaitFor = 0x21813F30u;
    static constexpr int kSlot_WaitFor = 4;
    static constexpr ::std::uintptr_t kRva_WaitWhile = 0x218140F0u;
    static constexpr int kSlot_WaitWhile = 6;
    static constexpr ::std::uintptr_t kRva_WaitUntil = 0x21813FF0u;
    static constexpr int kSlot_WaitUntil = 5;
    static constexpr ::std::uintptr_t kRva_Update = 0x218141A0u;
    static constexpr int kSlot_Update = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PromiseTimer_TypeDefinitionIndex = 41125u;
#pragma pack(push, 1)
class PromiseTimer : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0 = ::ZenFulcrum::EmbeddedBrowser::PromiseTimer__u_u_c_u_DisplayClass2_0;
    using u_u_c_u_DisplayClass3_0 = ::ZenFulcrum::EmbeddedBrowser::PromiseTimer__u_u_c_u_DisplayClass3_0;
    ::Il2CppList<::ZenFulcrum::EmbeddedBrowser::PredicateWait*>* waiting; // 0x10
    ::System::Single curTime; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21814420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISETIMER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISETIMER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_WaitFor = ::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_WaitFor { static constexpr ::std::uintptr_t rva = 0x21813F30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "WaitFor"; using Fn = Fn_WaitFor; };
    ::ZenFulcrum::EmbeddedBrowser::IPromise* WaitFor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISETIMER_WAITFOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISETIMER_WAITFOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::ZenFulcrum::EmbeddedBrowser::IPromise* CallVirtual_WaitFor(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::ZenFulcrum::EmbeddedBrowser::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_WaitWhile = ::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WaitWhile { static constexpr ::std::uintptr_t rva = 0x218140F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "WaitWhile"; using Fn = Fn_WaitWhile; };
    ::ZenFulcrum::EmbeddedBrowser::IPromise* WaitWhile(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISETIMER_WAITWHILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISETIMER_WAITWHILE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::ZenFulcrum::EmbeddedBrowser::IPromise* CallVirtual_WaitWhile(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::ZenFulcrum::EmbeddedBrowser::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_WaitUntil = ::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_WaitUntil { static constexpr ::std::uintptr_t rva = 0x21813FF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "WaitUntil"; using Fn = Fn_WaitUntil; };
    ::ZenFulcrum::EmbeddedBrowser::IPromise* WaitUntil(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISETIMER_WAITUNTIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::IPromise* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISETIMER_WAITUNTIL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::ZenFulcrum::EmbeddedBrowser::IPromise* CallVirtual_WaitUntil(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::ZenFulcrum::EmbeddedBrowser::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Update = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x218141A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_PROMISETIMER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_PROMISETIMER_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PromiseTimer) == 0x20, "PromiseTimer size mismatch");
static_assert(offsetof(PromiseTimer, waiting) == 0x10, "PromiseTimer.waiting offset mismatch");
static_assert(offsetof(PromiseTimer, curTime) == 0x18, "PromiseTimer.curTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
