#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeArgumentHandle.h"

#define SYSTEM_ARGITERATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x3EB14C0)
#define SYSTEM_ARGITERATOR_SETUP_OFFSET UNITYSDK_OFFSET(0x3EB14B0)
#define SYSTEM_ARGITERATOR_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EB14F0)
#define SYSTEM_ARGITERATOR_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define SYSTEM_ARGITERATOR_GETNEXTARG_OFFSET UNITYSDK_OFFSET(0x3EB1550)
#define SYSTEM_ARGITERATOR_INTGETNEXTARG_OFFSET UNITYSDK_OFFSET(0x3EB15D0)
#define SYSTEM_ARGITERATOR_GETREMAININGCOUNT_OFFSET UNITYSDK_OFFSET(0x3EB15E0)

namespace System {
namespace offsets {
struct ArgIterator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 379u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_next_arg = 0x0u;
    static constexpr ::std::size_t kField_num_args = 0x4u;
    static constexpr ::std::size_t kField_sig = 0x8u;
    static constexpr ::std::size_t kField_args = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EB14C0u;
    static constexpr ::std::uintptr_t kRva_Setup = 0x3EB14B0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EB14F0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xB2E0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_GetNextArg = 0x3EB1550u;
    static constexpr ::std::uintptr_t kRva_IntGetNextArg = 0x3EB15D0u;
    static constexpr ::std::uintptr_t kRva_GetRemainingCount = 0x3EB15E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ArgIterator_TypeDefinitionIndex = 379u;
#pragma pack(push, 1)
struct ArgIterator {
    ::System::Int32 next_arg; // 0x0
    ::System::Int32 num_args; // 0x4
    ::System::IntPtr sig; // 0x8
    ::System::IntPtr args; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::RuntimeArgumentHandle, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EB14C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::RuntimeArgumentHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ARGITERATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::RuntimeArgumentHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ARGITERATOR_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Setup = ::System::Void (*)(void*, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_Setup { static constexpr ::std::uintptr_t rva = 0x3EB14B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Setup"; using Fn = Fn_Setup; };
    ::System::Void Setup(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ARGITERATOR_SETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ARGITERATOR_SETUP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EB14F0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ARGITERATOR_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ARGITERATOR_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ARGITERATOR_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ARGITERATOR_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_GetNextArg = ::Il2CppTypedRef (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextArg { static constexpr ::std::uintptr_t rva = 0x3EB1550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextArg"; using Fn = Fn_GetNextArg; };
    ::Il2CppTypedRef GetNextArg(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ARGITERATOR_GETNEXTARG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Il2CppTypedRef (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ARGITERATOR_GETNEXTARG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IntGetNextArg = ::Il2CppTypedRef (*)(void*, const ::MethodInfo*);
    struct Hook_IntGetNextArg { static constexpr ::std::uintptr_t rva = 0x3EB15D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IntGetNextArg"; using Fn = Fn_IntGetNextArg; };
    ::Il2CppTypedRef IntGetNextArg(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ARGITERATOR_INTGETNEXTARG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Il2CppTypedRef (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ARGITERATOR_INTGETNEXTARG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRemainingCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRemainingCount { static constexpr ::std::uintptr_t rva = 0x3EB15E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRemainingCount"; using Fn = Fn_GetRemainingCount; };
    ::System::Int32 GetRemainingCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_ARGITERATOR_GETREMAININGCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_ARGITERATOR_GETREMAININGCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ArgIterator) == 0x18, "ArgIterator size mismatch");
static_assert(offsetof(ArgIterator, next_arg) == 0x0, "ArgIterator.next_arg offset mismatch");
static_assert(offsetof(ArgIterator, num_args) == 0x4, "ArgIterator.num_args offset mismatch");
static_assert(offsetof(ArgIterator, sig) == 0x8, "ArgIterator.sig offset mismatch");
static_assert(offsetof(ArgIterator, args) == 0x10, "ArgIterator.args offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
