#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define ROOTMOTION_FINALIK_IKSOLVER_TIPPOINT_CTOR_OFFSET UNITYSDK_OFFSET(0xBA5D050)
#define ROOTMOTION_FINALIK_IKSOLVER_TIPPOINT_GET_TIPPOSITION_OFFSET UNITYSDK_OFFSET(0xBA53AD0)

namespace RootMotion::FinalIK {
namespace offsets {
struct IKSolver__TipPoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47872u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_tipTransform = 0x10u;
    static constexpr ::std::size_t kField_tipOffset = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA5D050u;
    static constexpr ::std::uintptr_t kRva_get_TipPosition = 0xBA53AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKSolver__TipPoint_TypeDefinitionIndex = 47872u;
#pragma pack(push, 1)
class IKSolver__TipPoint : public ::Il2CppObject {
public:
    ::UnityEngine::Transform* tipTransform; // 0x10
    ::UnityEngine::Vector3 tipOffset; // 0x18
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA5D050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVER_TIPPOINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVER_TIPPOINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TipPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TipPosition { static constexpr ::std::uintptr_t rva = 0xBA53AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TipPosition"; using Fn = Fn_get_TipPosition; };
    ::UnityEngine::Vector3 get_TipPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ROOTMOTION_FINALIK_IKSOLVER_TIPPOINT_GET_TIPPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ROOTMOTION_FINALIK_IKSOLVER_TIPPOINT_GET_TIPPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKSolver__TipPoint) == 0x28, "IKSolver__TipPoint size mismatch");
static_assert(offsetof(IKSolver__TipPoint, tipTransform) == 0x10, "IKSolver__TipPoint.tipTransform offset mismatch");
static_assert(offsetof(IKSolver__TipPoint, tipOffset) == 0x18, "IKSolver__TipPoint.tipOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RootMotion::FinalIK
