#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/cf/CFObject.h"
#include "unitysdk/types/System_623329/cf/CFRange.h"

#define MONO_NET_CFSTRING_CTOR_OFFSET UNITYSDK_OFFSET(0x2116C720)
#define MONO_NET_CFSTRING_CFSTRINGCREATEWITHCHARACTERS_OFFSET UNITYSDK_OFFSET(0x2116C7B0)
#define MONO_NET_CFSTRING_CREATE_OFFSET UNITYSDK_OFFSET(0x211683B0)
#define MONO_NET_CFSTRING_CFSTRINGGETLENGTH_OFFSET UNITYSDK_OFFSET(0x2116C840)
#define MONO_NET_CFSTRING_CFSTRINGGETCHARACTERSPTR_OFFSET UNITYSDK_OFFSET(0x2116C8C0)
#define MONO_NET_CFSTRING_CFSTRINGGETCHARACTERS_OFFSET UNITYSDK_OFFSET(0x2116C940)
#define MONO_NET_CFSTRING_ASSTRING_OFFSET UNITYSDK_OFFSET(0x2116BBD0)
#define MONO_NET_CFSTRING_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2116C9E0)

namespace Mono::Net {
namespace offsets {
struct CFString_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2410u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_str = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2116C720u;
    static constexpr ::std::uintptr_t kRva_CFStringCreateWithCharacters = 0x2116C7B0u;
    static constexpr ::std::uintptr_t kRva_Create = 0x211683B0u;
    static constexpr ::std::uintptr_t kRva_CFStringGetLength = 0x2116C840u;
    static constexpr ::std::uintptr_t kRva_CFStringGetCharactersPtr = 0x2116C8C0u;
    static constexpr ::std::uintptr_t kRva_CFStringGetCharacters = 0x2116C940u;
    static constexpr ::std::uintptr_t kRva_AsString = 0x2116BBD0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2116C9E0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFString_TypeDefinitionIndex = 2410u;
#pragma pack(push, 1)
class CFString : public ::Mono::Net::CFObject {
public:
    ::System::String* str; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2116C720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFSTRING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFSTRING_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CFStringCreateWithCharacters = ::System::IntPtr (*)(::System::IntPtr, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_CFStringCreateWithCharacters { static constexpr ::std::uintptr_t rva = 0x2116C7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFStringCreateWithCharacters"; using Fn = Fn_CFStringCreateWithCharacters; };
    static ::System::IntPtr CFStringCreateWithCharacters(::System::IntPtr a1, ::System::IntPtr a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFSTRING_CFSTRINGCREATEWITHCHARACTERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFSTRING_CFSTRINGCREATEWITHCHARACTERS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Create = ::Mono::Net::CFString* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x211683B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::Mono::Net::CFString* Create(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFSTRING_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Net::CFString* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFSTRING_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CFStringGetLength = ::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_CFStringGetLength { static constexpr ::std::uintptr_t rva = 0x2116C840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFStringGetLength"; using Fn = Fn_CFStringGetLength; };
    static ::System::IntPtr CFStringGetLength(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFSTRING_CFSTRINGGETLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFSTRING_CFSTRINGGETLENGTH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CFStringGetCharactersPtr = ::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_CFStringGetCharactersPtr { static constexpr ::std::uintptr_t rva = 0x2116C8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFStringGetCharactersPtr"; using Fn = Fn_CFStringGetCharactersPtr; };
    static ::System::IntPtr CFStringGetCharactersPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFSTRING_CFSTRINGGETCHARACTERSPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFSTRING_CFSTRINGGETCHARACTERSPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CFStringGetCharacters = ::System::IntPtr (*)(::System::IntPtr, ::Mono::Net::CFRange, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_CFStringGetCharacters { static constexpr ::std::uintptr_t rva = 0x2116C940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFStringGetCharacters"; using Fn = Fn_CFStringGetCharacters; };
    static ::System::IntPtr CFStringGetCharacters(::System::IntPtr a1, ::Mono::Net::CFRange a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFSTRING_CFSTRINGGETCHARACTERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::IntPtr, ::Mono::Net::CFRange, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFSTRING_CFSTRINGGETCHARACTERS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AsString = ::System::String* (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_AsString { static constexpr ::std::uintptr_t rva = 0x2116BBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsString"; using Fn = Fn_AsString; };
    static ::System::String* AsString(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFSTRING_ASSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFSTRING_ASSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2116C9E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_NET_CFSTRING_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_NET_CFSTRING_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFString) == 0x20, "CFString size mismatch");
static_assert(offsetof(CFString, str) == 0x18, "CFString.str offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Net
