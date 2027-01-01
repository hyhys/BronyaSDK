#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/om/OMMDKIBILJE.h"

#define IIFOBBHCPDK_CTOR_OFFSET UNITYSDK_OFFSET(0xBDBB5B0)

namespace offsets {
struct IIFOBBHCPDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55838u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDBB5B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIFOBBHCPDK_TypeDefinitionIndex = 55838u;
#pragma pack(push, 1)
class IIFOBBHCPDK : public ::OMMDKIBILJE {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDBB5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIFOBBHCPDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIFOBBHCPDK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIFOBBHCPDK) == 0x28, "IIFOBBHCPDK size mismatch");
UNITYSDK_DIAG_POP
