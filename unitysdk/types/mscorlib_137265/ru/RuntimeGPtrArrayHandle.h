#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_RUNTIMEGPTRARRAYHANDLE_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define MONO_RUNTIMEGPTRARRAYHANDLE_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x3EB12A0)
#define MONO_RUNTIMEGPTRARRAYHANDLE_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x3EB12C0)
#define MONO_RUNTIMEGPTRARRAYHANDLE_LOOKUP_OFFSET UNITYSDK_OFFSET(0x3EB12C0)
#define MONO_RUNTIMEGPTRARRAYHANDLE_GPTRARRAYFREE_OFFSET UNITYSDK_OFFSET(0x1E032270)
#define MONO_RUNTIMEGPTRARRAYHANDLE_DESTROYANDFREE_OFFSET UNITYSDK_OFFSET(0x1E0322B0)

namespace Mono {
namespace offsets {
struct RuntimeGPtrArrayHandle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_value = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_Length = 0x3EB12A0u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x3EB12C0u;
    static constexpr ::std::uintptr_t kRva_Lookup = 0x3EB12C0u;
    static constexpr ::std::uintptr_t kRva_GPtrArrayFree = 0x1E032270u;
    static constexpr ::std::uintptr_t kRva_DestroyAndFree = 0x1E0322B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeGPtrArrayHandle_TypeDefinitionIndex = 10u;
#pragma pack(push, 1)
struct RuntimeGPtrArrayHandle {
    ::Mono::RuntimeStructs__GPtrArray* value; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_RUNTIMEGPTRARRAYHANDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_RUNTIMEGPTRARRAYHANDLE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Length = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Length { static constexpr ::std::uintptr_t rva = 0x3EB12A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Length"; using Fn = Fn_get_Length; };
    ::System::Int32 get_Length(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_RUNTIMEGPTRARRAYHANDLE_GET_LENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_RUNTIMEGPTRARRAYHANDLE_GET_LENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Item = ::System::IntPtr (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x3EB12C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::System::IntPtr get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_RUNTIMEGPTRARRAYHANDLE_GET_ITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_RUNTIMEGPTRARRAYHANDLE_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Lookup = ::System::IntPtr (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Lookup { static constexpr ::std::uintptr_t rva = 0x3EB12C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Lookup"; using Fn = Fn_Lookup; };
    ::System::IntPtr Lookup(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_RUNTIMEGPTRARRAYHANDLE_LOOKUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_RUNTIMEGPTRARRAYHANDLE_LOOKUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GPtrArrayFree = ::System::Void (*)(::Mono::RuntimeStructs__GPtrArray*, const ::MethodInfo*);
    struct Hook_GPtrArrayFree { static constexpr ::std::uintptr_t rva = 0x1E032270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPtrArrayFree"; using Fn = Fn_GPtrArrayFree; };
    static ::System::Void GPtrArrayFree(::Mono::RuntimeStructs__GPtrArray* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_RUNTIMEGPTRARRAYHANDLE_GPTRARRAYFREE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Mono::RuntimeStructs__GPtrArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_RUNTIMEGPTRARRAYHANDLE_GPTRARRAYFREE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DestroyAndFree = ::System::Void (*)(::Mono::RuntimeGPtrArrayHandle*, const ::MethodInfo*);
    struct Hook_DestroyAndFree { static constexpr ::std::uintptr_t rva = 0x1E0322B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyAndFree"; using Fn = Fn_DestroyAndFree; };
    static ::System::Void DestroyAndFree(::Mono::RuntimeGPtrArrayHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_RUNTIMEGPTRARRAYHANDLE_DESTROYANDFREE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Mono::RuntimeGPtrArrayHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_RUNTIMEGPTRARRAYHANDLE_DESTROYANDFREE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeGPtrArrayHandle) == 0x8, "RuntimeGPtrArrayHandle size mismatch");
static_assert(offsetof(RuntimeGPtrArrayHandle, value) == 0x0, "RuntimeGPtrArrayHandle.value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono
