#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FULLBODY_IKSOLVERLIMB_AXISDIRECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xD550)

namespace RPG::Client::FullBody {
namespace offsets {
struct IKSolverLimb__AxisDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77659u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_direction = 0x0u;
    static constexpr ::std::size_t kField_axis = 0xCu;
    static constexpr ::std::size_t kField_dot = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IKSolverLimb__AxisDirection_TypeDefinitionIndex = 77659u;
#pragma pack(push, 1)
struct IKSolverLimb__AxisDirection {
    ::UnityEngine::Vector3 direction; // 0x0
    ::UnityEngine::Vector3 axis; // 0xC
    ::System::Single dot; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FULLBODY_IKSOLVERLIMB_AXISDIRECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FULLBODY_IKSOLVERLIMB_AXISDIRECTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IKSolverLimb__AxisDirection) == 0x1C, "IKSolverLimb__AxisDirection size mismatch");
static_assert(offsetof(IKSolverLimb__AxisDirection, direction) == 0x0, "IKSolverLimb__AxisDirection.direction offset mismatch");
static_assert(offsetof(IKSolverLimb__AxisDirection, axis) == 0xC, "IKSolverLimb__AxisDirection.axis offset mismatch");
static_assert(offsetof(IKSolverLimb__AxisDirection, dot) == 0x18, "IKSolverLimb__AxisDirection.dot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FullBody
