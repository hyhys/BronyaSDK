#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_SLICEPLANE_GET_INPOINT_OFFSET UNITYSDK_OFFSET(0x1039E0)
#define RPG_CLIENT_SLICEPLANE_GET_INNORMAL_OFFSET UNITYSDK_OFFSET(0x103A80)

namespace RPG::Client {
namespace offsets {
struct SlicePlane_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73889u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InTransform = 0x0u;
    static constexpr ::std::size_t kField__inNormal = 0x8u;
    static constexpr ::std::uintptr_t kRva_get_InPoint = 0x1039E0u;
    static constexpr ::std::uintptr_t kRva_get_InNormal = 0x103A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SlicePlane_TypeDefinitionIndex = 73889u;
#pragma pack(push, 1)
struct SlicePlane {
    ::UnityEngine::Transform* InTransform; // 0x0
    ::UnityEngine::Vector3 _inNormal; // 0x8
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_InPoint = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InPoint { static constexpr ::std::uintptr_t rva = 0x1039E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InPoint"; using Fn = Fn_get_InPoint; };
    ::UnityEngine::Vector3 get_InPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SLICEPLANE_GET_INPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SLICEPLANE_GET_INPOINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InNormal = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InNormal { static constexpr ::std::uintptr_t rva = 0x103A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InNormal"; using Fn = Fn_get_InNormal; };
    ::UnityEngine::Vector3 get_InNormal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SLICEPLANE_GET_INNORMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SLICEPLANE_GET_INNORMAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SlicePlane) == 0x18, "SlicePlane size mismatch");
static_assert(offsetof(SlicePlane, InTransform) == 0x0, "SlicePlane.InTransform offset mismatch");
static_assert(offsetof(SlicePlane, _inNormal) == 0x8, "SlicePlane._inNormal offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
