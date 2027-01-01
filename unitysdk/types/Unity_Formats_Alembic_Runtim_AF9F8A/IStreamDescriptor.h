#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Formats::Alembic::Importer {
namespace offsets {
struct IStreamDescriptor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47744u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IStreamDescriptor_TypeDefinitionIndex = 47744u;
#pragma pack(push, 1)
class IStreamDescriptor : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IStreamDescriptor) == 0x10, "IStreamDescriptor size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Importer
