#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_NVIDIA_NATIVESTR_CTOR_OFFSET UNITYSDK_OFFSET(0x2161A6C0)
#define UNITYENGINE_NVIDIA_NATIVESTR_SET_STR_OFFSET UNITYSDK_OFFSET(0x2161A6D0)
#define UNITYENGINE_NVIDIA_NATIVESTR_GET_PTR_OFFSET UNITYSDK_OFFSET(0x2161A740)
#define UNITYENGINE_NVIDIA_NATIVESTR_DISPOSE_OFFSET UNITYSDK_OFFSET(0x2161A770)
#define UNITYENGINE_NVIDIA_NATIVESTR_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x2161A850)
#define UNITYENGINE_NVIDIA_NATIVESTR_FINALIZE_OFFSET UNITYSDK_OFFSET(0x2161A880)

namespace UnityEngine::NVIDIA {
namespace offsets {
struct NativeStr_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5047u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Str = 0x10u;
    static constexpr ::std::size_t kField_m_MarshalledString = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2161A6C0u;
    static constexpr ::std::uintptr_t kRva_set_Str = 0x2161A6D0u;
    static constexpr ::std::uintptr_t kRva_get_Ptr = 0x2161A740u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x2161A770u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x2161A850u;
    static constexpr int kSlot_Dispose_2 = 5;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x2161A880u;
    static constexpr int kSlot_Finalize = 1;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NativeStr_TypeDefinitionIndex = 5047u;
#pragma pack(push, 1)
class NativeStr : public ::Il2CppObject {
public:
    ::System::String* m_Str; // 0x10
    ::System::IntPtr m_MarshalledString; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2161A6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_NATIVESTR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_NATIVESTR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Str = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Str { static constexpr ::std::uintptr_t rva = 0x2161A6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Str"; using Fn = Fn_set_Str; };
    ::System::Void set_Str(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_NATIVESTR_SET_STR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_NATIVESTR_SET_STR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Ptr = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_Ptr { static constexpr ::std::uintptr_t rva = 0x2161A740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Ptr"; using Fn = Fn_get_Ptr; };
    ::System::IntPtr get_Ptr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_NATIVESTR_GET_PTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_NATIVESTR_GET_PTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x2161A770u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_NATIVESTR_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_NATIVESTR_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x2161A850u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_NATIVESTR_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_NATIVESTR_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x2161A880u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NVIDIA_NATIVESTR_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NVIDIA_NATIVESTR_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NativeStr) == 0x20, "NativeStr size mismatch");
static_assert(offsetof(NativeStr, m_Str) == 0x10, "NativeStr.m_Str offset mismatch");
static_assert(offsetof(NativeStr, m_MarshalledString) == 0x18, "NativeStr.m_MarshalledString offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::NVIDIA
