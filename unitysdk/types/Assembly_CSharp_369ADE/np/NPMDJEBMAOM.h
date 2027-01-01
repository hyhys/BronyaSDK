#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/si/SimpRTXMeshType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

namespace offsets {
struct NPMDJEBMAOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53965u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LBGLFLIKMNE = 0x0u;
    static constexpr ::std::size_t kField_EPIOPDLDANH = 0x8u;
    static constexpr ::std::size_t kField_PBJAHGLHNNG = 0x10u;
    static constexpr ::std::size_t kField_PMBLDIBGGKC = 0x20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPMDJEBMAOM_TypeDefinitionIndex = 53965u;
#pragma pack(push, 1)
struct NPMDJEBMAOM {
    ::UnityEngine::Rendering::SimpRTXMeshType LBGLFLIKMNE; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* EPIOPDLDANH; // 0x8
    ::UnityEngine::Vector4 PBJAHGLHNNG; // 0x10
    ::UnityEngine::Matrix4x4 PMBLDIBGGKC; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPMDJEBMAOM) == 0x60, "NPMDJEBMAOM size mismatch");
static_assert(offsetof(NPMDJEBMAOM, LBGLFLIKMNE) == 0x0, "NPMDJEBMAOM.LBGLFLIKMNE offset mismatch");
static_assert(offsetof(NPMDJEBMAOM, EPIOPDLDANH) == 0x8, "NPMDJEBMAOM.EPIOPDLDANH offset mismatch");
static_assert(offsetof(NPMDJEBMAOM, PBJAHGLHNNG) == 0x10, "NPMDJEBMAOM.PBJAHGLHNNG offset mismatch");
static_assert(offsetof(NPMDJEBMAOM, PMBLDIBGGKC) == 0x20, "NPMDJEBMAOM.PMBLDIBGGKC offset mismatch");
UNITYSDK_DIAG_POP
