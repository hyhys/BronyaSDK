#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

namespace offsets {
struct PFGDFMBOOLK__TSC_CRPGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72985u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TSC_ControllerPosA = 0x0u;
    static constexpr ::std::size_t kField_m_TSC_ControllerDirA = 0x10u;
    static constexpr ::std::size_t kField_m_TSC_ControllerPosB = 0x20u;
    static constexpr ::std::size_t kField_m_TSC_ControllerDirB = 0x30u;
    static constexpr ::std::size_t kField_m_TSC_ControllerPosC = 0x40u;
    static constexpr ::std::size_t kField_m_TSC_ControllerDirC = 0x50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFGDFMBOOLK__TSC_CRPGroup_TypeDefinitionIndex = 72985u;
#pragma pack(push, 1)
struct PFGDFMBOOLK__TSC_CRPGroup {
    ::UnityEngine::Vector4 m_TSC_ControllerPosA; // 0x0
    ::UnityEngine::Vector4 m_TSC_ControllerDirA; // 0x10
    ::UnityEngine::Vector4 m_TSC_ControllerPosB; // 0x20
    ::UnityEngine::Vector4 m_TSC_ControllerDirB; // 0x30
    ::UnityEngine::Vector4 m_TSC_ControllerPosC; // 0x40
    ::UnityEngine::Vector4 m_TSC_ControllerDirC; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFGDFMBOOLK__TSC_CRPGroup) == 0x60, "PFGDFMBOOLK__TSC_CRPGroup size mismatch");
static_assert(offsetof(PFGDFMBOOLK__TSC_CRPGroup, m_TSC_ControllerPosA) == 0x0, "PFGDFMBOOLK__TSC_CRPGroup.m_TSC_ControllerPosA offset mismatch");
static_assert(offsetof(PFGDFMBOOLK__TSC_CRPGroup, m_TSC_ControllerDirA) == 0x10, "PFGDFMBOOLK__TSC_CRPGroup.m_TSC_ControllerDirA offset mismatch");
static_assert(offsetof(PFGDFMBOOLK__TSC_CRPGroup, m_TSC_ControllerPosB) == 0x20, "PFGDFMBOOLK__TSC_CRPGroup.m_TSC_ControllerPosB offset mismatch");
static_assert(offsetof(PFGDFMBOOLK__TSC_CRPGroup, m_TSC_ControllerDirB) == 0x30, "PFGDFMBOOLK__TSC_CRPGroup.m_TSC_ControllerDirB offset mismatch");
static_assert(offsetof(PFGDFMBOOLK__TSC_CRPGroup, m_TSC_ControllerPosC) == 0x40, "PFGDFMBOOLK__TSC_CRPGroup.m_TSC_ControllerPosC offset mismatch");
static_assert(offsetof(PFGDFMBOOLK__TSC_CRPGroup, m_TSC_ControllerDirC) == 0x50, "PFGDFMBOOLK__TSC_CRPGroup.m_TSC_ControllerDirC offset mismatch");
UNITYSDK_DIAG_POP
