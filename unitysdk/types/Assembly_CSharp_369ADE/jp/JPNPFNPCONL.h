#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cl/CLJGGIMAGGA.h"

#define JPNPFNPCONL_CTOR_OFFSET UNITYSDK_OFFSET(0xC1EE2B0)

namespace offsets {
struct JPNPFNPCONL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83144u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1EE2B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPNPFNPCONL_TypeDefinitionIndex = 83144u;
#pragma pack(push, 1)
class JPNPFNPCONL : public ::CLJGGIMAGGA {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1EE2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPNPFNPCONL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPNPFNPCONL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPNPFNPCONL) == 0x18, "JPNPFNPCONL size mismatch");
UNITYSDK_DIAG_POP
