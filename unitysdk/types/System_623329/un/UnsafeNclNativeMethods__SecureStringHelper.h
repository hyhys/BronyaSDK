#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_UNSAFENCLNATIVEMETHODS_SECURESTRINGHELPER_CREATESTRING_OFFSET UNITYSDK_OFFSET(0x212381D0)
#define SYSTEM_NET_UNSAFENCLNATIVEMETHODS_SECURESTRINGHELPER_CREATESECURESTRING_OFFSET UNITYSDK_OFFSET(0x21238420)

namespace System::Net {
namespace offsets {
struct UnsafeNclNativeMethods__SecureStringHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2818u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CreateString = 0x212381D0u;
    static constexpr ::std::uintptr_t kRva_CreateSecureString = 0x21238420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnsafeNclNativeMethods__SecureStringHelper_TypeDefinitionIndex = 2818u;
#pragma pack(push, 1)
class UnsafeNclNativeMethods__SecureStringHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CreateString = ::System::String* (*)(::System::Security::SecureString*, const ::MethodInfo*);
    struct Hook_CreateString { static constexpr ::std::uintptr_t rva = 0x212381D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateString"; using Fn = Fn_CreateString; };
    static ::System::String* CreateString(::System::Security::SecureString* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_UNSAFENCLNATIVEMETHODS_SECURESTRINGHELPER_CREATESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Security::SecureString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_UNSAFENCLNATIVEMETHODS_SECURESTRINGHELPER_CREATESTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateSecureString = ::System::Security::SecureString* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CreateSecureString { static constexpr ::std::uintptr_t rva = 0x21238420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSecureString"; using Fn = Fn_CreateSecureString; };
    static ::System::Security::SecureString* CreateSecureString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_UNSAFENCLNATIVEMETHODS_SECURESTRINGHELPER_CREATESECURESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::SecureString* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_UNSAFENCLNATIVEMETHODS_SECURESTRINGHELPER_CREATESECURESTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnsafeNclNativeMethods__SecureStringHelper) == 0x10, "UnsafeNclNativeMethods__SecureStringHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
