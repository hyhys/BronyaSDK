#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_SECURITYTUNNEL_FILE_RANGE_CTOR_OFFSET UNITYSDK_OFFSET(0xB9E82F0)

namespace MiHoYo::SDK {
namespace offsets {
struct SecurityTunnel__File__Range_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48239u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Length = 0x10u;
    static constexpr ::std::size_t kField_Offset = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9E82F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecurityTunnel__File__Range_TypeDefinitionIndex = 48239u;
#pragma pack(push, 1)
class SecurityTunnel__File__Range : public ::Il2CppObject {
public:
    ::System::UInt64 Length; // 0x10
    ::System::UInt64 Offset; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt64, ::System::UInt64, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9E82F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt64 a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SECURITYTUNNEL_FILE_RANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SECURITYTUNNEL_FILE_RANGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecurityTunnel__File__Range) == 0x20, "SecurityTunnel__File__Range size mismatch");
static_assert(offsetof(SecurityTunnel__File__Range, Length) == 0x10, "SecurityTunnel__File__Range.Length offset mismatch");
static_assert(offsetof(SecurityTunnel__File__Range, Offset) == 0x18, "SecurityTunnel__File__Range.Offset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
