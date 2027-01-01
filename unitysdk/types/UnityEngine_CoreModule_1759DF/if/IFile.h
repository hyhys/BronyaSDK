#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace IniParserEx {
namespace offsets {
struct IFile_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3925u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFile_TypeDefinitionIndex = 3925u;
#pragma pack(push, 1)
class IFile : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFile) == 0x10, "IFile size mismatch");
UNITYSDK_DIAG_POP
} // namespace IniParserEx
