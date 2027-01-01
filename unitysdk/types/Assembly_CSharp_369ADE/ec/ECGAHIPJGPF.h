#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct ECGAHIPJGPF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51991u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECGAHIPJGPF_TypeDefinitionIndex = 51991u;
#pragma pack(push, 1)
class ECGAHIPJGPF : public ::Il2CppObject {
public:
    using NNPEIIGFMOC = ::ECGAHIPJGPF__NNPEIIGFMOC;
    using HFFMNCCPPAH = ::ECGAHIPJGPF__HFFMNCCPPAH;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECGAHIPJGPF) == 0x10, "ECGAHIPJGPF size mismatch");
UNITYSDK_DIAG_POP
