#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MaterialAnimationBindingSyncBehavior__FOKNGOAFNJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73472u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFBKLIODDCP = 0x0u;
    static constexpr ::std::size_t kField_MAMALDCMJDH = 0x8u;
    static constexpr ::std::size_t kField_JFNEBEJFLAG = 0x10u;
    static constexpr ::std::size_t kField_EJGNBFKFHGG = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MaterialAnimationBindingSyncBehavior__FOKNGOAFNJH_TypeDefinitionIndex = 73472u;
#pragma pack(push, 1)
struct MaterialAnimationBindingSyncBehavior__FOKNGOAFNJH {
    ::UnityEngine::MaterialAnimationBinding* OFBKLIODDCP; // 0x0
    ::System::Int32 MAMALDCMJDH; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::UnityEngine::Material* JFNEBEJFLAG; // 0x10
    ::UnityEngine::Material* EJGNBFKFHGG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MaterialAnimationBindingSyncBehavior__FOKNGOAFNJH) == 0x20, "MaterialAnimationBindingSyncBehavior__FOKNGOAFNJH size mismatch");
static_assert(offsetof(MaterialAnimationBindingSyncBehavior__FOKNGOAFNJH, OFBKLIODDCP) == 0x0, "MaterialAnimationBindingSyncBehavior__FOKNGOAFNJH.OFBKLIODDCP offset mismatch");
static_assert(offsetof(MaterialAnimationBindingSyncBehavior__FOKNGOAFNJH, MAMALDCMJDH) == 0x8, "MaterialAnimationBindingSyncBehavior__FOKNGOAFNJH.MAMALDCMJDH offset mismatch");
static_assert(offsetof(MaterialAnimationBindingSyncBehavior__FOKNGOAFNJH, JFNEBEJFLAG) == 0x10, "MaterialAnimationBindingSyncBehavior__FOKNGOAFNJH.JFNEBEJFLAG offset mismatch");
static_assert(offsetof(MaterialAnimationBindingSyncBehavior__FOKNGOAFNJH, EJGNBFKFHGG) == 0x18, "MaterialAnimationBindingSyncBehavior__FOKNGOAFNJH.EJGNBFKFHGG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
