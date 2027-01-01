#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BNLGDHOABKF_GLFDEAGIBPE_CTOR_OFFSET UNITYSDK_OFFSET(0xD12D9E0)

namespace offsets {
struct BNLGDHOABKF__GLFDEAGIBPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74789u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ANHEGDAFFJC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD12D9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNLGDHOABKF__GLFDEAGIBPE_TypeDefinitionIndex = 74789u;
#pragma pack(push, 1)
class BNLGDHOABKF__GLFDEAGIBPE : public ::Il2CppObject {
public:
    ::KOAOAKKCCPK* ANHEGDAFFJC; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD12D9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNLGDHOABKF_GLFDEAGIBPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNLGDHOABKF_GLFDEAGIBPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNLGDHOABKF__GLFDEAGIBPE) == 0x18, "BNLGDHOABKF__GLFDEAGIBPE size mismatch");
static_assert(offsetof(BNLGDHOABKF__GLFDEAGIBPE, ANHEGDAFFJC) == 0x10, "BNLGDHOABKF__GLFDEAGIBPE.ANHEGDAFFJC offset mismatch");
UNITYSDK_DIAG_POP
