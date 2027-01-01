#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct SimpleAnimationClipBind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5748u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Ptr = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpleAnimationClipBind_TypeDefinitionIndex = 5748u;
#pragma pack(push, 1)
class SimpleAnimationClipBind : public ::Il2CppObject {
public:
    ::System::IntPtr m_Ptr; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpleAnimationClipBind) == 0x18, "SimpleAnimationClipBind size mismatch");
static_assert(offsetof(SimpleAnimationClipBind, m_Ptr) == 0x10, "SimpleAnimationClipBind.m_Ptr offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
