#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_SECURITYTUNNEL_SAFESTREAMACCESSOR_CTOR_OFFSET UNITYSDK_OFFSET(0xB9EB110)
#define MIHOYO_SDK_SECURITYTUNNEL_SAFESTREAMACCESSOR_TRYREADSTREAM_OFFSET UNITYSDK_OFFSET(0xB9DF100)
#define MIHOYO_SDK_SECURITYTUNNEL_SAFESTREAMACCESSOR_TRYWRITESTREAM_OFFSET UNITYSDK_OFFSET(0xB9E2A00)

namespace MiHoYo::SDK {
namespace offsets {
struct SecurityTunnel__SafeStreamAccessor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48270u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9EB110u;
    static constexpr ::std::uintptr_t kRva_TryReadStream = 0xB9DF100u;
    static constexpr ::std::uintptr_t kRva_TryWriteStream = 0xB9E2A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecurityTunnel__SafeStreamAccessor_TypeDefinitionIndex = 48270u;
#pragma pack(push, 1)
class SecurityTunnel__SafeStreamAccessor : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9EB110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_SAFESTREAMACCESSOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_SAFESTREAMACCESSOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryReadStream = ::Il2CppArray<::System::Byte>* (*)(::System::IO::Stream*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TryReadStream { static constexpr ::std::uintptr_t rva = 0xB9DF100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReadStream"; using Fn = Fn_TryReadStream; };
    static ::Il2CppArray<::System::Byte>* TryReadStream(::System::IO::Stream* a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_SAFESTREAMACCESSOR_TRYREADSTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::IO::Stream*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_SAFESTREAMACCESSOR_TRYREADSTREAM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryWriteStream = ::System::Void (*)(::System::IO::Stream*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_TryWriteStream { static constexpr ::std::uintptr_t rva = 0xB9E2A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryWriteStream"; using Fn = Fn_TryWriteStream; };
    static ::System::Void TryWriteStream(::System::IO::Stream* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_SAFESTREAMACCESSOR_TRYWRITESTREAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IO::Stream*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_SAFESTREAMACCESSOR_TRYWRITESTREAM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecurityTunnel__SafeStreamAccessor) == 0x10, "SecurityTunnel__SafeStreamAccessor size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
