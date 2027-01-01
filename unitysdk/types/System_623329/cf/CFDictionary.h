#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/cf/CFObject.h"

#define MONO_NET_CFDICTIONARY_CCTOR_OFFSET UNITYSDK_OFFSET(0x21166260)
#define MONO_NET_CFDICTIONARY_CTOR_OFFSET UNITYSDK_OFFSET(0x21166520)
#define MONO_NET_CFDICTIONARY_CFDICTIONARYGETVALUE_OFFSET UNITYSDK_OFFSET(0x211665B0)
#define MONO_NET_CFDICTIONARY_GETVALUE_OFFSET UNITYSDK_OFFSET(0x21166640)
#define MONO_NET_CFDICTIONARY_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x21166730)

namespace Mono::Net {
namespace offsets {
struct CFDictionary_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2411u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ValueCallbacks = 0xE2B0u;
    static constexpr ::std::uint32_t kStatic_KeyCallbacks = 0xE2B8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21166260u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21166520u;
    static constexpr ::std::uintptr_t kRva_CFDictionaryGetValue = 0x211665B0u;
    static constexpr ::std::uintptr_t kRva_GetValue = 0x21166640u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x21166730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFDictionary_TypeDefinitionIndex = 2411u;
#pragma pack(push, 1)
class CFDictionary : public ::Mono::Net::CFObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::IntPtr* StaticGet_ValueCallbacks() noexcept {
        return reinterpret_cast<::System::IntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(CFDictionary_TypeDefinitionIndex, 0xE2B0u));
    }
    [[nodiscard]] static ::System::IntPtr* StaticGet_KeyCallbacks() noexcept {
        return reinterpret_cast<::System::IntPtr*>(::Il2CppClass::GetStaticFieldFromIndex(CFDictionary_TypeDefinitionIndex, 0xE2B8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21166260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFDICTIONARY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFDICTIONARY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21166520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFDICTIONARY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFDICTIONARY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CFDictionaryGetValue = ::System::IntPtr (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_CFDictionaryGetValue { static constexpr ::std::uintptr_t rva = 0x211665B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFDictionaryGetValue"; using Fn = Fn_CFDictionaryGetValue; };
    static ::System::IntPtr CFDictionaryGetValue(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFDICTIONARY_CFDICTIONARYGETVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFDICTIONARY_CFDICTIONARYGETVALUE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetValue = ::System::IntPtr (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetValue { static constexpr ::std::uintptr_t rva = 0x21166640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValue"; using Fn = Fn_GetValue; };
    ::System::IntPtr GetValue(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFDICTIONARY_GETVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFDICTIONARY_GETVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Item = ::System::IntPtr (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x21166730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::System::IntPtr get_Item(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFDICTIONARY_GET_ITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFDICTIONARY_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFDictionary) == 0x18, "CFDictionary size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Net
