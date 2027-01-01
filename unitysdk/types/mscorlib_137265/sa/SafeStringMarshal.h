#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_SAFESTRINGMARSHAL_CTOR_OFFSET UNITYSDK_OFFSET(0x1BC70)
#define MONO_SAFESTRINGMARSHAL_STRINGTOUTF8_OFFSET UNITYSDK_OFFSET(0x1E032930)
#define MONO_SAFESTRINGMARSHAL_GFREE_OFFSET UNITYSDK_OFFSET(0x1E032940)
#define MONO_SAFESTRINGMARSHAL_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x3EB1400)
#define MONO_SAFESTRINGMARSHAL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3EB1440)

namespace Mono {
namespace offsets {
struct SafeStringMarshal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_str = 0x0u;
    static constexpr ::std::size_t kField_marshaled_string = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1BC70u;
    static constexpr ::std::uintptr_t kRva_StringToUtf8 = 0x1E032930u;
    static constexpr ::std::uintptr_t kRva_GFree = 0x1E032940u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x3EB1400u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x3EB1440u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SafeStringMarshal_TypeDefinitionIndex = 22u;
#pragma pack(push, 1)
struct SafeStringMarshal {
    ::System::String* str; // 0x0
    ::System::IntPtr marshaled_string; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1BC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SAFESTRINGMARSHAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SAFESTRINGMARSHAL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StringToUtf8 = ::System::IntPtr (*)(::System::String*, const ::MethodInfo*);
    struct Hook_StringToUtf8 { static constexpr ::std::uintptr_t rva = 0x1E032930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringToUtf8"; using Fn = Fn_StringToUtf8; };
    static ::System::IntPtr StringToUtf8(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SAFESTRINGMARSHAL_STRINGTOUTF8_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SAFESTRINGMARSHAL_STRINGTOUTF8_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GFree = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_GFree { static constexpr ::std::uintptr_t rva = 0x1E032940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFree"; using Fn = Fn_GFree; };
    static ::System::Void GFree(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SAFESTRINGMARSHAL_GFREE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SAFESTRINGMARSHAL_GFREE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Value = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x3EB1400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::IntPtr get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SAFESTRINGMARSHAL_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SAFESTRINGMARSHAL_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3EB1440u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SAFESTRINGMARSHAL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SAFESTRINGMARSHAL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SafeStringMarshal) == 0x10, "SafeStringMarshal size mismatch");
static_assert(offsetof(SafeStringMarshal, str) == 0x0, "SafeStringMarshal.str offset mismatch");
static_assert(offsetof(SafeStringMarshal, marshaled_string) == 0x8, "SafeStringMarshal.marshaled_string offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono
