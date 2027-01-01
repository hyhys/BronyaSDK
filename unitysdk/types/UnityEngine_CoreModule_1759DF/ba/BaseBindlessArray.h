#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct BaseBindlessArray_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4252u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Ptr = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseBindlessArray_TypeDefinitionIndex = 4252u;
#pragma pack(push, 1)
class BaseBindlessArray : public ::Il2CppObject {
public:
    ::System::IntPtr m_Ptr; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseBindlessArray) == 0x18, "BaseBindlessArray size mismatch");
static_assert(offsetof(BaseBindlessArray, m_Ptr) == 0x10, "BaseBindlessArray.m_Ptr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
