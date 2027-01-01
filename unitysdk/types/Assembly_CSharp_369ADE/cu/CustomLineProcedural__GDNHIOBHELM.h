#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"

namespace RPG::Client {
namespace offsets {
struct CustomLineProcedural__GDNHIOBHELM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73583u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ONEFCLJPGLE = 0x0u;
    static constexpr ::std::size_t kField_IAFFJECALCI = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CustomLineProcedural__GDNHIOBHELM_TypeDefinitionIndex = 73583u;
#pragma pack(push, 1)
struct CustomLineProcedural__GDNHIOBHELM {
    ::UnityEngine::LineRenderer* ONEFCLJPGLE; // 0x0
    ::UnityEngine::Matrix4x4 IAFFJECALCI; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CustomLineProcedural__GDNHIOBHELM) == 0x48, "CustomLineProcedural__GDNHIOBHELM size mismatch");
static_assert(offsetof(CustomLineProcedural__GDNHIOBHELM, ONEFCLJPGLE) == 0x0, "CustomLineProcedural__GDNHIOBHELM.ONEFCLJPGLE offset mismatch");
static_assert(offsetof(CustomLineProcedural__GDNHIOBHELM, IAFFJECALCI) == 0x8, "CustomLineProcedural__GDNHIOBHELM.IAFFJECALCI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
