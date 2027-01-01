#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::VFX {
namespace offsets {
struct VFXEventAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6057u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Ptr = 0x10u;
    static constexpr ::std::size_t kField_m_Owner = 0x18u;
    static constexpr ::std::size_t kField_m_VfxAsset = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VFXEventAttribute_TypeDefinitionIndex = 6057u;
#pragma pack(push, 1)
class VFXEventAttribute : public ::Il2CppObject {
public:
    ::System::IntPtr m_Ptr; // 0x10
    ::System::Boolean m_Owner; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::UnityEngine::VFX::VisualEffectAsset* m_VfxAsset; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VFXEventAttribute) == 0x28, "VFXEventAttribute size mismatch");
static_assert(offsetof(VFXEventAttribute, m_Ptr) == 0x10, "VFXEventAttribute.m_Ptr offset mismatch");
static_assert(offsetof(VFXEventAttribute, m_Owner) == 0x18, "VFXEventAttribute.m_Owner offset mismatch");
static_assert(offsetof(VFXEventAttribute, m_VfxAsset) == 0x20, "VFXEventAttribute.m_VfxAsset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::VFX
