#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/hm/HMAC.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_HMACSHA384_CTOR_OFFSET UNITYSDK_OFFSET(0x1E31F670)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_HMACSHA384_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E32A440)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_HMACSHA384_GET_BLOCKSIZE_OFFSET UNITYSDK_OFFSET(0x1E32A5C0)

namespace System::Security::Cryptography {
namespace offsets {
struct HMACSHA384_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1029u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_useLegacyBlockSize = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E31F670u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E32A440u;
    static constexpr ::std::uintptr_t kRva_get_BlockSize = 0x1E32A5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMACSHA384_TypeDefinitionIndex = 1029u;
#pragma pack(push, 1)
class HMACSHA384 : public ::System::Security::Cryptography::HMAC {
public:
    ::System::Boolean m_useLegacyBlockSize; // 0x60
    ::std::uint8_t _tail_pad_0x61[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E31F670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_HMACSHA384_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_HMACSHA384_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E32A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_HMACSHA384_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_HMACSHA384_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BlockSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlockSize { static constexpr ::std::uintptr_t rva = 0x1E32A5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlockSize"; using Fn = Fn_get_BlockSize; };
    ::System::Int32 get_BlockSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_HMACSHA384_GET_BLOCKSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_HMACSHA384_GET_BLOCKSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMACSHA384) == 0x68, "HMACSHA384 size mismatch");
static_assert(offsetof(HMACSHA384, m_useLegacyBlockSize) == 0x60, "HMACSHA384.m_useLegacyBlockSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography
