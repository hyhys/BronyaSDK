#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/cf/CFObject.h"

#define MONO_NET_CFARRAY_CTOR_OFFSET UNITYSDK_OFFSET(0x21165A70)
#define MONO_NET_CFARRAY_CCTOR_OFFSET UNITYSDK_OFFSET(0x21165B90)
#define MONO_NET_CFARRAY_CFARRAYGETCOUNT_OFFSET UNITYSDK_OFFSET(0x21165F80)
#define MONO_NET_CFARRAY_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x21166000)
#define MONO_NET_CFARRAY_CFARRAYGETVALUEATINDEX_OFFSET UNITYSDK_OFFSET(0x211660E0)
#define MONO_NET_CFARRAY_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x21166170)

namespace Mono::Net {
namespace offsets {
struct CFArray_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2406u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_kCFTypeArrayCallbacks = 0xE2A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21165A70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21165B90u;
    static constexpr ::std::uintptr_t kRva_CFArrayGetCount = 0x21165F80u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0x21166000u;
    static constexpr ::std::uintptr_t kRva_CFArrayGetValueAtIndex = 0x211660E0u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x21166170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFArray_TypeDefinitionIndex = 2406u;
#pragma pack(push, 1)
class CFArray : public ::Mono::Net::CFObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::IntPtr* StaticGet_kCFTypeArrayCallbacks() noexcept {
        return reinterpret_cast<::System::IntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(CFArray_TypeDefinitionIndex, 0xE2A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21165A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFARRAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFARRAY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21165B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFARRAY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFARRAY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CFArrayGetCount = ::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_CFArrayGetCount { static constexpr ::std::uintptr_t rva = 0x21165F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFArrayGetCount"; using Fn = Fn_CFArrayGetCount; };
    static ::System::IntPtr CFArrayGetCount(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFARRAY_CFARRAYGETCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFARRAY_CFARRAYGETCOUNT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0x21166000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFARRAY_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFARRAY_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CFArrayGetValueAtIndex = ::System::IntPtr (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_CFArrayGetValueAtIndex { static constexpr ::std::uintptr_t rva = 0x211660E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFArrayGetValueAtIndex"; using Fn = Fn_CFArrayGetValueAtIndex; };
    static ::System::IntPtr CFArrayGetValueAtIndex(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFARRAY_CFARRAYGETVALUEATINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFARRAY_CFARRAYGETVALUEATINDEX_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_Item = ::System::IntPtr (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x21166170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::System::IntPtr get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFARRAY_GET_ITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFARRAY_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFArray) == 0x18, "CFArray size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Net
