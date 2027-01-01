#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LJGOHFMCPPM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E90BBC0)

namespace offsets {
struct LJGOHFMCPPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45049u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E90BBC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJGOHFMCPPM_TypeDefinitionIndex = 45049u;
#pragma pack(push, 1)
class LJGOHFMCPPM : public ::Il2CppObject {
public:
    ::KFOLAGEHKGF* MEPFOEEGBEA; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E90BBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJGOHFMCPPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJGOHFMCPPM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJGOHFMCPPM) == 0x18, "LJGOHFMCPPM size mismatch");
static_assert(offsetof(LJGOHFMCPPM, MEPFOEEGBEA) == 0x10, "LJGOHFMCPPM.MEPFOEEGBEA offset mismatch");
UNITYSDK_DIAG_POP
