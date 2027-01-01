#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace UnityEngine::U2D {
namespace offsets {
struct SpriteBone_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4423u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name = 0x0u;
    static constexpr ::std::size_t kField_m_Position = 0x8u;
    static constexpr ::std::size_t kField_m_Rotation = 0x14u;
    static constexpr ::std::size_t kField_m_Length = 0x24u;
    static constexpr ::std::size_t kField_m_ParentId = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpriteBone_TypeDefinitionIndex = 4423u;
#pragma pack(push, 1)
struct SpriteBone {
    ::System::String* m_Name; // 0x0
    ::UnityEngine::Vector3 m_Position; // 0x8
    ::UnityEngine::Quaternion m_Rotation; // 0x14
    ::System::Single m_Length; // 0x24
    ::System::Int32 m_ParentId; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpriteBone) == 0x30, "SpriteBone size mismatch");
static_assert(offsetof(SpriteBone, m_Name) == 0x0, "SpriteBone.m_Name offset mismatch");
static_assert(offsetof(SpriteBone, m_Position) == 0x8, "SpriteBone.m_Position offset mismatch");
static_assert(offsetof(SpriteBone, m_Rotation) == 0x14, "SpriteBone.m_Rotation offset mismatch");
static_assert(offsetof(SpriteBone, m_Length) == 0x24, "SpriteBone.m_Length offset mismatch");
static_assert(offsetof(SpriteBone, m_ParentId) == 0x28, "SpriteBone.m_ParentId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::U2D
