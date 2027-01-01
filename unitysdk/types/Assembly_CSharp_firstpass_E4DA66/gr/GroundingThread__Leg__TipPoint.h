#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ik/IKTransformRef.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_TIPPOINT_GET_TIPPOSITION_OFFSET UNITYSDK_OFFSET(0xD3B0)
#define ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_TIPPOINT_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xD480)

namespace RootMotion::FinalIK {
namespace offsets {
struct GroundingThread__Leg__TipPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47859u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_tipTransform = 0x0u;
    static constexpr ::std::size_t kField_tipOffset = 0x10u;
    static constexpr ::std::uintptr_t kRva_get_TipPosition = 0xD3B0u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xD480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GroundingThread__Leg__TipPoint_TypeDefinitionIndex = 47859u;
#pragma pack(push, 1)
struct GroundingThread__Leg__TipPoint {
    ::RootMotion::IKJob::IKTransformRef tipTransform; // 0x0
    ::UnityEngine::Vector3 tipOffset; // 0x10
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_TipPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TipPosition { static constexpr ::std::uintptr_t rva = 0xD3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TipPosition"; using Fn = Fn_get_TipPosition; };
    ::UnityEngine::Vector3 get_TipPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_TIPPOINT_GET_TIPPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_TIPPOINT_GET_TIPPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xD480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_TIPPOINT_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_GROUNDINGTHREAD_LEG_TIPPOINT_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GroundingThread__Leg__TipPoint) == 0x20, "GroundingThread__Leg__TipPoint size mismatch");
static_assert(offsetof(GroundingThread__Leg__TipPoint, tipTransform) == 0x0, "GroundingThread__Leg__TipPoint.tipTransform offset mismatch");
static_assert(offsetof(GroundingThread__Leg__TipPoint, tipOffset) == 0x10, "GroundingThread__Leg__TipPoint.tipOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RootMotion::FinalIK
