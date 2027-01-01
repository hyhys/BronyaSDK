#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MouseInputController__m_POINT_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63875u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_X = 0x0u;
    static constexpr ::std::size_t kField_Y = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MouseInputController__m_POINT_TypeDefinitionIndex = 63875u;
#pragma pack(push, 1)
struct MouseInputController__m_POINT {
    ::System::Int32 X; // 0x0
    ::System::Int32 Y; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MouseInputController__m_POINT) == 0x8, "MouseInputController__m_POINT size mismatch");
static_assert(offsetof(MouseInputController__m_POINT, X) == 0x0, "MouseInputController__m_POINT.X offset mismatch");
static_assert(offsetof(MouseInputController__m_POINT, Y) == 0x4, "MouseInputController__m_POINT.Y offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
