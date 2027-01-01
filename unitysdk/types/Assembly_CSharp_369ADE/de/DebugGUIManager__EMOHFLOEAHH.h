#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"

namespace RPG::Client {
namespace offsets {
struct DebugGUIManager__EMOHFLOEAHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71483u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IOBJFEJFLJP = 0x0u;
    static constexpr ::std::size_t kField_KMFGPKHGDFP = 0x4u;
    static constexpr ::std::size_t kField_CFFNABAAMNK = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugGUIManager__EMOHFLOEAHH_TypeDefinitionIndex = 71483u;
#pragma pack(push, 1)
struct DebugGUIManager__EMOHFLOEAHH {
    ::System::Boolean IOBJFEJFLJP; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Single KMFGPKHGDFP; // 0x4
    ::UnityEngine::Matrix4x4 CFFNABAAMNK; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugGUIManager__EMOHFLOEAHH) == 0x48, "DebugGUIManager__EMOHFLOEAHH size mismatch");
static_assert(offsetof(DebugGUIManager__EMOHFLOEAHH, IOBJFEJFLJP) == 0x0, "DebugGUIManager__EMOHFLOEAHH.IOBJFEJFLJP offset mismatch");
static_assert(offsetof(DebugGUIManager__EMOHFLOEAHH, KMFGPKHGDFP) == 0x4, "DebugGUIManager__EMOHFLOEAHH.KMFGPKHGDFP offset mismatch");
static_assert(offsetof(DebugGUIManager__EMOHFLOEAHH, CFFNABAAMNK) == 0x8, "DebugGUIManager__EMOHFLOEAHH.CFFNABAAMNK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
