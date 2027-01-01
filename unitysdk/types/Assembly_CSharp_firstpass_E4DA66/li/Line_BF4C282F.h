#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EZYSLICE_LINE_CTOR_OFFSET UNITYSDK_OFFSET(0x15A0)
#define EZYSLICE_LINE_GET_DIST_OFFSET UNITYSDK_OFFSET(0x15E0)
#define EZYSLICE_LINE_GET_DISTSQ_OFFSET UNITYSDK_OFFSET(0x1630)
#define EZYSLICE_LINE_GET_POSITIONA_OFFSET UNITYSDK_OFFSET(0x1670)
#define EZYSLICE_LINE_GET_POSITIONB_OFFSET UNITYSDK_OFFSET(0x1690)

namespace EzySlice {
namespace offsets {
struct Line_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48870u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_pos_a = 0x0u;
    static constexpr ::std::size_t kField_m_pos_b = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15A0u;
    static constexpr ::std::uintptr_t kRva_get_dist = 0x15E0u;
    static constexpr ::std::uintptr_t kRva_get_distSq = 0x1630u;
    static constexpr ::std::uintptr_t kRva_get_positionA = 0x1670u;
    static constexpr ::std::uintptr_t kRva_get_positionB = 0x1690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Line_TypeDefinitionIndex = 48870u;
#pragma pack(push, 1)
struct Line {
    ::UnityEngine::Vector3 m_pos_a; // 0x0
    ::UnityEngine::Vector3 m_pos_b; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_LINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_LINE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_dist = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_dist { static constexpr ::std::uintptr_t rva = 0x15E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_dist"; using Fn = Fn_get_dist; };
    ::System::Single get_dist(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_LINE_GET_DIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_LINE_GET_DIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_distSq = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_distSq { static constexpr ::std::uintptr_t rva = 0x1630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_distSq"; using Fn = Fn_get_distSq; };
    ::System::Single get_distSq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_LINE_GET_DISTSQ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_LINE_GET_DISTSQ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_positionA = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_positionA { static constexpr ::std::uintptr_t rva = 0x1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_positionA"; using Fn = Fn_get_positionA; };
    ::UnityEngine::Vector3 get_positionA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_LINE_GET_POSITIONA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_LINE_GET_POSITIONA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_positionB = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_positionB { static constexpr ::std::uintptr_t rva = 0x1690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_positionB"; using Fn = Fn_get_positionB; };
    ::UnityEngine::Vector3 get_positionB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_LINE_GET_POSITIONB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_LINE_GET_POSITIONB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Line) == 0x18, "Line size mismatch");
static_assert(offsetof(Line, m_pos_a) == 0x0, "Line.m_pos_a offset mismatch");
static_assert(offsetof(Line, m_pos_b) == 0xC, "Line.m_pos_b offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EzySlice
