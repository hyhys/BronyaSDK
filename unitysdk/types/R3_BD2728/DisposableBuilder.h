#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define R3_DISPOSABLEBUILDER_CTOR_OFFSET UNITYSDK_OFFSET(0x3EC3C40)
#define R3_DISPOSABLEBUILDER_ADD_OFFSET UNITYSDK_OFFSET(0x3EC3C60)
#define R3_DISPOSABLEBUILDER_ADDTOARRAY_OFFSET UNITYSDK_OFFSET(0x3EC3C70)
#define R3_DISPOSABLEBUILDER_BUILD_OFFSET UNITYSDK_OFFSET(0x3EC3C80)
#define R3_DISPOSABLEBUILDER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3EC3C90)

namespace R3 {
namespace offsets {
struct DisposableBuilder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10358u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_disposable1 = 0x0u;
    static constexpr ::std::size_t kField_disposable2 = 0x8u;
    static constexpr ::std::size_t kField_disposable3 = 0x10u;
    static constexpr ::std::size_t kField_disposable4 = 0x18u;
    static constexpr ::std::size_t kField_disposable5 = 0x20u;
    static constexpr ::std::size_t kField_disposable6 = 0x28u;
    static constexpr ::std::size_t kField_disposable7 = 0x30u;
    static constexpr ::std::size_t kField_disposable8 = 0x38u;
    static constexpr ::std::size_t kField_disposables = 0x40u;
    static constexpr ::std::size_t kField_count = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EC3C40u;
    static constexpr ::std::uintptr_t kRva_Add = 0x3EC3C60u;
    static constexpr ::std::uintptr_t kRva_AddToArray = 0x3EC3C70u;
    static constexpr ::std::uintptr_t kRva_Build = 0x3EC3C80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x3EC3C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DisposableBuilder_TypeDefinitionIndex = 10358u;
#pragma pack(push, 1)
struct DisposableBuilder {
    ::System::IDisposable* disposable1; // 0x0
    ::System::IDisposable* disposable2; // 0x8
    ::System::IDisposable* disposable3; // 0x10
    ::System::IDisposable* disposable4; // 0x18
    ::System::IDisposable* disposable5; // 0x20
    ::System::IDisposable* disposable6; // 0x28
    ::System::IDisposable* disposable7; // 0x30
    ::System::IDisposable* disposable8; // 0x38
    ::Il2CppArray<::System::IDisposable*>* disposables; // 0x40
    ::System::Int32 count; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EC3C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_DISPOSABLEBUILDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_DISPOSABLEBUILDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Add = ::System::Void (*)(void*, ::System::IDisposable*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x3EC3C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::System::IDisposable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_DISPOSABLEBUILDER_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IDisposable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_DISPOSABLEBUILDER_ADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddToArray = ::System::Void (*)(void*, ::System::IDisposable*, const ::MethodInfo*);
    struct Hook_AddToArray { static constexpr ::std::uintptr_t rva = 0x3EC3C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddToArray"; using Fn = Fn_AddToArray; };
    ::System::Void AddToArray(::System::IDisposable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_DISPOSABLEBUILDER_ADDTOARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IDisposable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_DISPOSABLEBUILDER_ADDTOARRAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Build = ::System::IDisposable* (*)(void*, const ::MethodInfo*);
    struct Hook_Build { static constexpr ::std::uintptr_t rva = 0x3EC3C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Build"; using Fn = Fn_Build; };
    ::System::IDisposable* Build(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_DISPOSABLEBUILDER_BUILD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_DISPOSABLEBUILDER_BUILD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3EC3C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || R3_DISPOSABLEBUILDER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + R3_DISPOSABLEBUILDER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DisposableBuilder) == 0x50, "DisposableBuilder size mismatch");
static_assert(offsetof(DisposableBuilder, disposable1) == 0x0, "DisposableBuilder.disposable1 offset mismatch");
static_assert(offsetof(DisposableBuilder, disposable2) == 0x8, "DisposableBuilder.disposable2 offset mismatch");
static_assert(offsetof(DisposableBuilder, disposable3) == 0x10, "DisposableBuilder.disposable3 offset mismatch");
static_assert(offsetof(DisposableBuilder, disposable4) == 0x18, "DisposableBuilder.disposable4 offset mismatch");
static_assert(offsetof(DisposableBuilder, disposable5) == 0x20, "DisposableBuilder.disposable5 offset mismatch");
static_assert(offsetof(DisposableBuilder, disposable6) == 0x28, "DisposableBuilder.disposable6 offset mismatch");
static_assert(offsetof(DisposableBuilder, disposable7) == 0x30, "DisposableBuilder.disposable7 offset mismatch");
static_assert(offsetof(DisposableBuilder, disposable8) == 0x38, "DisposableBuilder.disposable8 offset mismatch");
static_assert(offsetof(DisposableBuilder, disposables) == 0x40, "DisposableBuilder.disposables offset mismatch");
static_assert(offsetof(DisposableBuilder, count) == 0x48, "DisposableBuilder.count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace R3
