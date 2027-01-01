#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/pl/Plane.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define EZYSLICE_TRIANGLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F30)
#define EZYSLICE_TRIANGLE_GET_POSITIONA_OFFSET UNITYSDK_OFFSET(0x1670)
#define EZYSLICE_TRIANGLE_GET_POSITIONB_OFFSET UNITYSDK_OFFSET(0x1690)
#define EZYSLICE_TRIANGLE_GET_POSITIONC_OFFSET UNITYSDK_OFFSET(0x2020)
#define EZYSLICE_TRIANGLE_GET_HASUV_OFFSET UNITYSDK_OFFSET(0x2040)
#define EZYSLICE_TRIANGLE_SETUV_OFFSET UNITYSDK_OFFSET(0x2050)
#define EZYSLICE_TRIANGLE_GET_UVA_OFFSET UNITYSDK_OFFSET(0x2070)
#define EZYSLICE_TRIANGLE_GET_UVB_OFFSET UNITYSDK_OFFSET(0x2080)
#define EZYSLICE_TRIANGLE_GET_UVC_OFFSET UNITYSDK_OFFSET(0x2090)
#define EZYSLICE_TRIANGLE_GET_HASNORMAL_OFFSET UNITYSDK_OFFSET(0x20A0)
#define EZYSLICE_TRIANGLE_SETNORMAL_OFFSET UNITYSDK_OFFSET(0x20B0)
#define EZYSLICE_TRIANGLE_GET_NORMALA_OFFSET UNITYSDK_OFFSET(0x2110)
#define EZYSLICE_TRIANGLE_GET_NORMALB_OFFSET UNITYSDK_OFFSET(0x2130)
#define EZYSLICE_TRIANGLE_GET_NORMALC_OFFSET UNITYSDK_OFFSET(0x2150)
#define EZYSLICE_TRIANGLE_GET_HASTANGENT_OFFSET UNITYSDK_OFFSET(0x2170)
#define EZYSLICE_TRIANGLE_SETTANGENT_OFFSET UNITYSDK_OFFSET(0x2180)
#define EZYSLICE_TRIANGLE_GET_TANGENTA_OFFSET UNITYSDK_OFFSET(0x21C0)
#define EZYSLICE_TRIANGLE_GET_TANGENTB_OFFSET UNITYSDK_OFFSET(0x21D0)
#define EZYSLICE_TRIANGLE_GET_TANGENTC_OFFSET UNITYSDK_OFFSET(0x21E0)
#define EZYSLICE_TRIANGLE_COMPUTETANGENTS_OFFSET UNITYSDK_OFFSET(0x21F0)
#define EZYSLICE_TRIANGLE_BARYCENTRIC_OFFSET UNITYSDK_OFFSET(0x2200)
#define EZYSLICE_TRIANGLE_GENERATEUV_OFFSET UNITYSDK_OFFSET(0x2230)
#define EZYSLICE_TRIANGLE_GENERATENORMAL_OFFSET UNITYSDK_OFFSET(0x22E0)
#define EZYSLICE_TRIANGLE_GENERATETANGENT_OFFSET UNITYSDK_OFFSET(0x23B0)
#define EZYSLICE_TRIANGLE_SPLIT_OFFSET UNITYSDK_OFFSET(0x2460)
#define EZYSLICE_TRIANGLE_ISCW_OFFSET UNITYSDK_OFFSET(0x24C0)
#define EZYSLICE_TRIANGLE_SIGNEDSQUARE_OFFSET UNITYSDK_OFFSET(0xB8C14B0)
#define EZYSLICE_TRIANGLE_ONDEBUGDRAW_OFFSET UNITYSDK_OFFSET(0x10B0)
#define EZYSLICE_TRIANGLE_ONDEBUGDRAW_OFFSET_2 UNITYSDK_OFFSET(0x10B0)

namespace EzySlice {
namespace offsets {
struct Triangle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48875u;
    static constexpr ::std::size_t kSize = 0x9Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_pos_a = 0x0u;
    static constexpr ::std::size_t kField_m_pos_b = 0xCu;
    static constexpr ::std::size_t kField_m_pos_c = 0x18u;
    static constexpr ::std::size_t kField_m_uv_set = 0x24u;
    static constexpr ::std::size_t kField_m_uv_a = 0x28u;
    static constexpr ::std::size_t kField_m_uv_b = 0x30u;
    static constexpr ::std::size_t kField_m_uv_c = 0x38u;
    static constexpr ::std::size_t kField_m_nor_set = 0x40u;
    static constexpr ::std::size_t kField_m_nor_a = 0x44u;
    static constexpr ::std::size_t kField_m_nor_b = 0x50u;
    static constexpr ::std::size_t kField_m_nor_c = 0x5Cu;
    static constexpr ::std::size_t kField_m_tan_set = 0x68u;
    static constexpr ::std::size_t kField_m_tan_a = 0x6Cu;
    static constexpr ::std::size_t kField_m_tan_b = 0x7Cu;
    static constexpr ::std::size_t kField_m_tan_c = 0x8Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F30u;
    static constexpr ::std::uintptr_t kRva_get_positionA = 0x1670u;
    static constexpr ::std::uintptr_t kRva_get_positionB = 0x1690u;
    static constexpr ::std::uintptr_t kRva_get_positionC = 0x2020u;
    static constexpr ::std::uintptr_t kRva_get_hasUV = 0x2040u;
    static constexpr ::std::uintptr_t kRva_SetUV = 0x2050u;
    static constexpr ::std::uintptr_t kRva_get_uvA = 0x2070u;
    static constexpr ::std::uintptr_t kRva_get_uvB = 0x2080u;
    static constexpr ::std::uintptr_t kRva_get_uvC = 0x2090u;
    static constexpr ::std::uintptr_t kRva_get_hasNormal = 0x20A0u;
    static constexpr ::std::uintptr_t kRva_SetNormal = 0x20B0u;
    static constexpr ::std::uintptr_t kRva_get_normalA = 0x2110u;
    static constexpr ::std::uintptr_t kRva_get_normalB = 0x2130u;
    static constexpr ::std::uintptr_t kRva_get_normalC = 0x2150u;
    static constexpr ::std::uintptr_t kRva_get_hasTangent = 0x2170u;
    static constexpr ::std::uintptr_t kRva_SetTangent = 0x2180u;
    static constexpr ::std::uintptr_t kRva_get_tangentA = 0x21C0u;
    static constexpr ::std::uintptr_t kRva_get_tangentB = 0x21D0u;
    static constexpr ::std::uintptr_t kRva_get_tangentC = 0x21E0u;
    static constexpr ::std::uintptr_t kRva_ComputeTangents = 0x21F0u;
    static constexpr ::std::uintptr_t kRva_Barycentric = 0x2200u;
    static constexpr ::std::uintptr_t kRva_GenerateUV = 0x2230u;
    static constexpr ::std::uintptr_t kRva_GenerateNormal = 0x22E0u;
    static constexpr ::std::uintptr_t kRva_GenerateTangent = 0x23B0u;
    static constexpr ::std::uintptr_t kRva_Split = 0x2460u;
    static constexpr ::std::uintptr_t kRva_IsCW = 0x24C0u;
    static constexpr ::std::uintptr_t kRva_SignedSquare = 0xB8C14B0u;
    static constexpr ::std::uintptr_t kRva_OnDebugDraw = 0x10B0u;
    static constexpr ::std::uintptr_t kRva_OnDebugDraw_2 = 0x10B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Triangle_TypeDefinitionIndex = 48875u;
#pragma pack(push, 1)
struct Triangle {
    ::UnityEngine::Vector3 m_pos_a; // 0x0
    ::UnityEngine::Vector3 m_pos_b; // 0xC
    ::UnityEngine::Vector3 m_pos_c; // 0x18
    ::System::Boolean m_uv_set; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::UnityEngine::Vector2 m_uv_a; // 0x28
    ::UnityEngine::Vector2 m_uv_b; // 0x30
    ::UnityEngine::Vector2 m_uv_c; // 0x38
    ::System::Boolean m_nor_set; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::UnityEngine::Vector3 m_nor_a; // 0x44
    ::UnityEngine::Vector3 m_nor_b; // 0x50
    ::UnityEngine::Vector3 m_nor_c; // 0x5C
    ::System::Boolean m_tan_set; // 0x68
    ::std::uint8_t _pad_0x69[0x3];
    ::UnityEngine::Vector4 m_tan_a; // 0x6C
    ::UnityEngine::Vector4 m_tan_b; // 0x7C
    ::UnityEngine::Vector4 m_tan_c; // 0x8C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TRIANGLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TRIANGLE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_positionA = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_positionA { static constexpr ::std::uintptr_t rva = 0x1670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_positionA"; using Fn = Fn_get_positionA; };
    ::UnityEngine::Vector3 get_positionA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TRIANGLE_GET_POSITIONA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TRIANGLE_GET_POSITIONA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_positionB = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_positionB { static constexpr ::std::uintptr_t rva = 0x1690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_positionB"; using Fn = Fn_get_positionB; };
    ::UnityEngine::Vector3 get_positionB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TRIANGLE_GET_POSITIONB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TRIANGLE_GET_POSITIONB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_positionC = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_positionC { static constexpr ::std::uintptr_t rva = 0x2020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_positionC"; using Fn = Fn_get_positionC; };
    ::UnityEngine::Vector3 get_positionC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TRIANGLE_GET_POSITIONC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TRIANGLE_GET_POSITIONC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_hasUV = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasUV { static constexpr ::std::uintptr_t rva = 0x2040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasUV"; using Fn = Fn_get_hasUV; };
    ::System::Boolean get_hasUV(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TRIANGLE_GET_HASUV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TRIANGLE_GET_HASUV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetUV = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SetUV { static constexpr ::std::uintptr_t rva = 0x2050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUV"; using Fn = Fn_SetUV; };
    ::System::Void SetUV(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TRIANGLE_SETUV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TRIANGLE_SETUV_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_uvA = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uvA { static constexpr ::std::uintptr_t rva = 0x2070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uvA"; using Fn = Fn_get_uvA; };
    ::UnityEngine::Vector2 get_uvA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TRIANGLE_GET_UVA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TRIANGLE_GET_UVA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_uvB = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uvB { static constexpr ::std::uintptr_t rva = 0x2080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uvB"; using Fn = Fn_get_uvB; };
    ::UnityEngine::Vector2 get_uvB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TRIANGLE_GET_UVB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TRIANGLE_GET_UVB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_uvC = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uvC { static constexpr ::std::uintptr_t rva = 0x2090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uvC"; using Fn = Fn_get_uvC; };
    ::UnityEngine::Vector2 get_uvC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TRIANGLE_GET_UVC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TRIANGLE_GET_UVC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_hasNormal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasNormal { static constexpr ::std::uintptr_t rva = 0x20A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasNormal"; using Fn = Fn_get_hasNormal; };
    ::System::Boolean get_hasNormal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TRIANGLE_GET_HASNORMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TRIANGLE_GET_HASNORMAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetNormal = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SetNormal { static constexpr ::std::uintptr_t rva = 0x20B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNormal"; using Fn = Fn_SetNormal; };
    ::System::Void SetNormal(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TRIANGLE_SETNORMAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TRIANGLE_SETNORMAL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_normalA = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_normalA { static constexpr ::std::uintptr_t rva = 0x2110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_normalA"; using Fn = Fn_get_normalA; };
    ::UnityEngine::Vector3 get_normalA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TRIANGLE_GET_NORMALA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TRIANGLE_GET_NORMALA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_normalB = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_normalB { static constexpr ::std::uintptr_t rva = 0x2130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_normalB"; using Fn = Fn_get_normalB; };
    ::UnityEngine::Vector3 get_normalB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TRIANGLE_GET_NORMALB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TRIANGLE_GET_NORMALB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_normalC = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_normalC { static constexpr ::std::uintptr_t rva = 0x2150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_normalC"; using Fn = Fn_get_normalC; };
    ::UnityEngine::Vector3 get_normalC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TRIANGLE_GET_NORMALC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TRIANGLE_GET_NORMALC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_hasTangent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasTangent { static constexpr ::std::uintptr_t rva = 0x2170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasTangent"; using Fn = Fn_get_hasTangent; };
    ::System::Boolean get_hasTangent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TRIANGLE_GET_HASTANGENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TRIANGLE_GET_HASTANGENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTangent = ::System::Void (*)(void*, ::UnityEngine::Vector4, ::UnityEngine::Vector4, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_SetTangent { static constexpr ::std::uintptr_t rva = 0x2180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTangent"; using Fn = Fn_SetTangent; };
    ::System::Void SetTangent(::UnityEngine::Vector4 a1, ::UnityEngine::Vector4 a2, ::UnityEngine::Vector4 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TRIANGLE_SETTANGENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, ::UnityEngine::Vector4, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TRIANGLE_SETTANGENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_tangentA = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_tangentA { static constexpr ::std::uintptr_t rva = 0x21C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_tangentA"; using Fn = Fn_get_tangentA; };
    ::UnityEngine::Vector4 get_tangentA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TRIANGLE_GET_TANGENTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TRIANGLE_GET_TANGENTA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_tangentB = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_tangentB { static constexpr ::std::uintptr_t rva = 0x21D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_tangentB"; using Fn = Fn_get_tangentB; };
    ::UnityEngine::Vector4 get_tangentB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TRIANGLE_GET_TANGENTB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TRIANGLE_GET_TANGENTB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_tangentC = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_tangentC { static constexpr ::std::uintptr_t rva = 0x21E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_tangentC"; using Fn = Fn_get_tangentC; };
    ::UnityEngine::Vector4 get_tangentC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TRIANGLE_GET_TANGENTC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TRIANGLE_GET_TANGENTC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ComputeTangents = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ComputeTangents { static constexpr ::std::uintptr_t rva = 0x21F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeTangents"; using Fn = Fn_ComputeTangents; };
    ::System::Void ComputeTangents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TRIANGLE_COMPUTETANGENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TRIANGLE_COMPUTETANGENTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Barycentric = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_Barycentric { static constexpr ::std::uintptr_t rva = 0x2200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Barycentric"; using Fn = Fn_Barycentric; };
    ::UnityEngine::Vector3 Barycentric(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TRIANGLE_BARYCENTRIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TRIANGLE_BARYCENTRIC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GenerateUV = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GenerateUV { static constexpr ::std::uintptr_t rva = 0x2230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateUV"; using Fn = Fn_GenerateUV; };
    ::UnityEngine::Vector2 GenerateUV(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TRIANGLE_GENERATEUV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TRIANGLE_GENERATEUV_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GenerateNormal = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GenerateNormal { static constexpr ::std::uintptr_t rva = 0x22E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateNormal"; using Fn = Fn_GenerateNormal; };
    ::UnityEngine::Vector3 GenerateNormal(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TRIANGLE_GENERATENORMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TRIANGLE_GENERATENORMAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GenerateTangent = ::UnityEngine::Vector4 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_GenerateTangent { static constexpr ::std::uintptr_t rva = 0x23B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateTangent"; using Fn = Fn_GenerateTangent; };
    ::UnityEngine::Vector4 GenerateTangent(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TRIANGLE_GENERATETANGENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TRIANGLE_GENERATETANGENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Split = ::System::Boolean (*)(void*, ::EzySlice::Plane, ::EzySlice::IntersectionResult*, const ::MethodInfo*);
    struct Hook_Split { static constexpr ::std::uintptr_t rva = 0x2460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Split"; using Fn = Fn_Split; };
    ::System::Boolean Split(::EzySlice::Plane a1, ::EzySlice::IntersectionResult* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TRIANGLE_SPLIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EzySlice::Plane, ::EzySlice::IntersectionResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TRIANGLE_SPLIT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsCW = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCW { static constexpr ::std::uintptr_t rva = 0x24C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCW"; using Fn = Fn_IsCW; };
    ::System::Boolean IsCW(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TRIANGLE_ISCW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TRIANGLE_ISCW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SignedSquare = ::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SignedSquare { static constexpr ::std::uintptr_t rva = 0xB8C14B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SignedSquare"; using Fn = Fn_SignedSquare; };
    static ::System::Single SignedSquare(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TRIANGLE_SIGNEDSQUARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TRIANGLE_SIGNEDSQUARE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OnDebugDraw = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDebugDraw { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDebugDraw"; using Fn = Fn_OnDebugDraw; };
    ::System::Void OnDebugDraw(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TRIANGLE_ONDEBUGDRAW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TRIANGLE_ONDEBUGDRAW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDebugDraw_2 = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_OnDebugDraw_2 { static constexpr ::std::uintptr_t rva = 0x10B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDebugDraw"; using Fn = Fn_OnDebugDraw_2; };
    ::System::Void OnDebugDraw_2(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_TRIANGLE_ONDEBUGDRAW_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_TRIANGLE_ONDEBUGDRAW_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Triangle) == 0x9C, "Triangle size mismatch");
static_assert(offsetof(Triangle, m_pos_a) == 0x0, "Triangle.m_pos_a offset mismatch");
static_assert(offsetof(Triangle, m_pos_b) == 0xC, "Triangle.m_pos_b offset mismatch");
static_assert(offsetof(Triangle, m_pos_c) == 0x18, "Triangle.m_pos_c offset mismatch");
static_assert(offsetof(Triangle, m_uv_set) == 0x24, "Triangle.m_uv_set offset mismatch");
static_assert(offsetof(Triangle, m_uv_a) == 0x28, "Triangle.m_uv_a offset mismatch");
static_assert(offsetof(Triangle, m_uv_b) == 0x30, "Triangle.m_uv_b offset mismatch");
static_assert(offsetof(Triangle, m_uv_c) == 0x38, "Triangle.m_uv_c offset mismatch");
static_assert(offsetof(Triangle, m_nor_set) == 0x40, "Triangle.m_nor_set offset mismatch");
static_assert(offsetof(Triangle, m_nor_a) == 0x44, "Triangle.m_nor_a offset mismatch");
static_assert(offsetof(Triangle, m_nor_b) == 0x50, "Triangle.m_nor_b offset mismatch");
static_assert(offsetof(Triangle, m_nor_c) == 0x5C, "Triangle.m_nor_c offset mismatch");
static_assert(offsetof(Triangle, m_tan_set) == 0x68, "Triangle.m_tan_set offset mismatch");
static_assert(offsetof(Triangle, m_tan_a) == 0x6C, "Triangle.m_tan_a offset mismatch");
static_assert(offsetof(Triangle, m_tan_b) == 0x7C, "Triangle.m_tan_b offset mismatch");
static_assert(offsetof(Triangle, m_tan_c) == 0x8C, "Triangle.m_tan_c offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EzySlice
