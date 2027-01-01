#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define CINEMACHINE_CINEMACHINESMOOTHPATH_WAYPOINT_GET_ASVECTOR4_OFFSET UNITYSDK_OFFSET(0xEF1E0)
#define CINEMACHINE_CINEMACHINESMOOTHPATH_WAYPOINT_FROMVECTOR4_OFFSET UNITYSDK_OFFSET(0x17DDB1A0)

namespace Cinemachine {
namespace offsets {
struct CinemachineSmoothPath__Waypoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41337u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_position = 0x0u;
    static constexpr ::std::size_t kField_roll = 0xCu;
    static constexpr ::std::uintptr_t kRva_get_AsVector4 = 0xEF1E0u;
    static constexpr ::std::uintptr_t kRva_FromVector4 = 0x17DDB1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineSmoothPath__Waypoint_TypeDefinitionIndex = 41337u;
#pragma pack(push, 1)
struct CinemachineSmoothPath__Waypoint {
    ::UnityEngine::Vector3 position; // 0x0
    ::System::Single roll; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_AsVector4 = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AsVector4 { static constexpr ::std::uintptr_t rva = 0xEF1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AsVector4"; using Fn = Fn_get_AsVector4; };
    ::UnityEngine::Vector4 get_AsVector4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESMOOTHPATH_WAYPOINT_GET_ASVECTOR4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESMOOTHPATH_WAYPOINT_GET_ASVECTOR4_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FromVector4 = ::Cinemachine::CinemachineSmoothPath__Waypoint (*)(::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_FromVector4 { static constexpr ::std::uintptr_t rva = 0x17DDB1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromVector4"; using Fn = Fn_FromVector4; };
    static ::Cinemachine::CinemachineSmoothPath__Waypoint FromVector4(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINESMOOTHPATH_WAYPOINT_FROMVECTOR4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineSmoothPath__Waypoint (*)(::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINESMOOTHPATH_WAYPOINT_FROMVECTOR4_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineSmoothPath__Waypoint) == 0x10, "CinemachineSmoothPath__Waypoint size mismatch");
static_assert(offsetof(CinemachineSmoothPath__Waypoint, position) == 0x0, "CinemachineSmoothPath__Waypoint.position offset mismatch");
static_assert(offsetof(CinemachineSmoothPath__Waypoint, roll) == 0xC, "CinemachineSmoothPath__Waypoint.roll offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
