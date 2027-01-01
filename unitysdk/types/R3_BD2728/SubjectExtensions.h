#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace R3 {
namespace offsets {
struct SubjectExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10383u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SubjectExtensions_TypeDefinitionIndex = 10383u;
#pragma pack(push, 1)
class SubjectExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SubjectExtensions) == 0x10, "SubjectExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace R3
