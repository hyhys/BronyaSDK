#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MaterialPropertyAnimBehavior__MaterialProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73911u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MaterialPropertyAnimBehavior__MaterialProperty : ::System::Int32 {
    None = 0,
    m_AlphaClipThres = 1,
    m_SecondTexScale = 2,
    m_DissolveBase = 3,
    m_TargetColorLerpVal = 4,
    m_FinalIntensityScale = 5,
    m_MainTex_ST = 6,
};
static_assert(sizeof(MaterialPropertyAnimBehavior__MaterialProperty) == 0x4, "MaterialPropertyAnimBehavior__MaterialProperty enum size mismatch");
} // namespace RPG::Client
