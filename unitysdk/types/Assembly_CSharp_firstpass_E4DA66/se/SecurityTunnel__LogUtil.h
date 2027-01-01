#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_SECURITYTUNNEL_LOGUTIL_CTOR_OFFSET UNITYSDK_OFFSET(0xB9E99B0)
#define MIHOYO_SDK_SECURITYTUNNEL_LOGUTIL_FORMATBYTES_OFFSET UNITYSDK_OFFSET(0xB9DF310)

namespace MiHoYo::SDK {
namespace offsets {
struct SecurityTunnel__LogUtil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48267u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9E99B0u;
    static constexpr ::std::uintptr_t kRva_FormatBytes = 0xB9DF310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecurityTunnel__LogUtil_TypeDefinitionIndex = 48267u;
#pragma pack(push, 1)
class SecurityTunnel__LogUtil : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9E99B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_LOGUTIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_LOGUTIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FormatBytes = ::System::String* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_FormatBytes { static constexpr ::std::uintptr_t rva = 0xB9DF310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatBytes"; using Fn = Fn_FormatBytes; };
    static ::System::String* FormatBytes(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_LOGUTIL_FORMATBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_LOGUTIL_FORMATBYTES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecurityTunnel__LogUtil) == 0x10, "SecurityTunnel__LogUtil size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
