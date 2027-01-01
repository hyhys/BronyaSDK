#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DDHCFKKBPHF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA4C9E0)

namespace offsets {
struct DDHCFKKBPHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44084u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFJCFIKCOLF = 0x10u;
    static constexpr ::std::size_t kField_PNJPMAGFIGK = 0x18u;
    static constexpr ::std::size_t kField_PPDGAHKIGNJ = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA4C9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDHCFKKBPHF_TypeDefinitionIndex = 44084u;
#pragma pack(push, 1)
class DDHCFKKBPHF : public ::Il2CppObject {
public:
    ::PLGNNPBFHCJ* GFJCFIKCOLF; // 0x10
    ::NGADEHKILOC* PNJPMAGFIGK; // 0x18
    ::ABMMBFKIGHO* PPDGAHKIGNJ; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA4C9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDHCFKKBPHF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDHCFKKBPHF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDHCFKKBPHF) == 0x28, "DDHCFKKBPHF size mismatch");
static_assert(offsetof(DDHCFKKBPHF, GFJCFIKCOLF) == 0x10, "DDHCFKKBPHF.GFJCFIKCOLF offset mismatch");
static_assert(offsetof(DDHCFKKBPHF, PNJPMAGFIGK) == 0x18, "DDHCFKKBPHF.PNJPMAGFIGK offset mismatch");
static_assert(offsetof(DDHCFKKBPHF, PPDGAHKIGNJ) == 0x20, "DDHCFKKBPHF.PPDGAHKIGNJ offset mismatch");
UNITYSDK_DIAG_POP
