#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"
#include "unitysdk/types/Unity_ProBuilder_D8188B/MeshArrays.h"

#define UNITYENGINE_PROBUILDER_VERTEX_CTOR_OFFSET UNITYSDK_OFFSET(0x21436630)
#define UNITYENGINE_PROBUILDER_VERTEX_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2143BB80)
#define UNITYENGINE_PROBUILDER_VERTEX_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x2143B0F0)
#define UNITYENGINE_PROBUILDER_VERTEX_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x21436650)
#define UNITYENGINE_PROBUILDER_VERTEX_GET_COLOR_OFFSET UNITYSDK_OFFSET(0x2143B120)
#define UNITYENGINE_PROBUILDER_VERTEX_SET_COLOR_OFFSET UNITYSDK_OFFSET(0x21436670)
#define UNITYENGINE_PROBUILDER_VERTEX_GET_NORMAL_OFFSET UNITYSDK_OFFSET(0x2143B150)
#define UNITYENGINE_PROBUILDER_VERTEX_SET_NORMAL_OFFSET UNITYSDK_OFFSET(0x21436680)
#define UNITYENGINE_PROBUILDER_VERTEX_GET_TANGENT_OFFSET UNITYSDK_OFFSET(0x2143B190)
#define UNITYENGINE_PROBUILDER_VERTEX_SET_TANGENT_OFFSET UNITYSDK_OFFSET(0x214366A0)
#define UNITYENGINE_PROBUILDER_VERTEX_GET_UV0_OFFSET UNITYSDK_OFFSET(0x2143B1C0)
#define UNITYENGINE_PROBUILDER_VERTEX_SET_UV0_OFFSET UNITYSDK_OFFSET(0x214366B0)
#define UNITYENGINE_PROBUILDER_VERTEX_GET_UV2_OFFSET UNITYSDK_OFFSET(0x2143B1E0)
#define UNITYENGINE_PROBUILDER_VERTEX_SET_UV2_OFFSET UNITYSDK_OFFSET(0x214366C0)
#define UNITYENGINE_PROBUILDER_VERTEX_GET_UV3_OFFSET UNITYSDK_OFFSET(0x2143B200)
#define UNITYENGINE_PROBUILDER_VERTEX_SET_UV3_OFFSET UNITYSDK_OFFSET(0x214366D0)
#define UNITYENGINE_PROBUILDER_VERTEX_GET_UV4_OFFSET UNITYSDK_OFFSET(0x2143B220)
#define UNITYENGINE_PROBUILDER_VERTEX_SET_UV4_OFFSET UNITYSDK_OFFSET(0x214366E0)
#define UNITYENGINE_PROBUILDER_VERTEX_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x2143B250)
#define UNITYENGINE_PROBUILDER_VERTEX_HASARRAYS_OFFSET UNITYSDK_OFFSET(0x21436640)
#define UNITYENGINE_PROBUILDER_VERTEX_GET_HASPOSITION_OFFSET UNITYSDK_OFFSET(0x2143B260)
#define UNITYENGINE_PROBUILDER_VERTEX_SET_HASPOSITION_OFFSET UNITYSDK_OFFSET(0x2143B110)
#define UNITYENGINE_PROBUILDER_VERTEX_GET_HASCOLOR_OFFSET UNITYSDK_OFFSET(0x2143B270)
#define UNITYENGINE_PROBUILDER_VERTEX_SET_HASCOLOR_OFFSET UNITYSDK_OFFSET(0x2143B130)
#define UNITYENGINE_PROBUILDER_VERTEX_GET_HASNORMAL_OFFSET UNITYSDK_OFFSET(0x2143B280)
#define UNITYENGINE_PROBUILDER_VERTEX_SET_HASNORMAL_OFFSET UNITYSDK_OFFSET(0x2143B170)
#define UNITYENGINE_PROBUILDER_VERTEX_GET_HASTANGENT_OFFSET UNITYSDK_OFFSET(0x2143B290)
#define UNITYENGINE_PROBUILDER_VERTEX_SET_HASTANGENT_OFFSET UNITYSDK_OFFSET(0x2143B1A0)
#define UNITYENGINE_PROBUILDER_VERTEX_GET_HASUV0_OFFSET UNITYSDK_OFFSET(0x2143B2A0)
#define UNITYENGINE_PROBUILDER_VERTEX_SET_HASUV0_OFFSET UNITYSDK_OFFSET(0x2143B1D0)
#define UNITYENGINE_PROBUILDER_VERTEX_GET_HASUV2_OFFSET UNITYSDK_OFFSET(0x2143B2B0)
#define UNITYENGINE_PROBUILDER_VERTEX_SET_HASUV2_OFFSET UNITYSDK_OFFSET(0x2143B1F0)
#define UNITYENGINE_PROBUILDER_VERTEX_GET_HASUV3_OFFSET UNITYSDK_OFFSET(0x2143B2C0)
#define UNITYENGINE_PROBUILDER_VERTEX_SET_HASUV3_OFFSET UNITYSDK_OFFSET(0x2143B210)
#define UNITYENGINE_PROBUILDER_VERTEX_GET_HASUV4_OFFSET UNITYSDK_OFFSET(0x2143B2D0)
#define UNITYENGINE_PROBUILDER_VERTEX_SET_HASUV4_OFFSET UNITYSDK_OFFSET(0x2143B230)
#define UNITYENGINE_PROBUILDER_VERTEX_EQUALS_OFFSET UNITYSDK_OFFSET(0x2143B2E0)
#define UNITYENGINE_PROBUILDER_VERTEX_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2143B340)
#define UNITYENGINE_PROBUILDER_VERTEX_EQUALS_OFFSET_3 UNITYSDK_OFFSET(0x2143B610)
#define UNITYENGINE_PROBUILDER_VERTEX_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2143B990)
#define UNITYENGINE_PROBUILDER_VERTEX_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x2143BCC0)
#define UNITYENGINE_PROBUILDER_VERTEX_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x2143BCE0)
#define UNITYENGINE_PROBUILDER_VERTEX_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0x2143BD10)
#define UNITYENGINE_PROBUILDER_VERTEX_ADD_OFFSET UNITYSDK_OFFSET(0x2143BD80)
#define UNITYENGINE_PROBUILDER_VERTEX_ADD_OFFSET_2 UNITYSDK_OFFSET(0x2143BDF0)
#define UNITYENGINE_PROBUILDER_VERTEX_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0x2143BF30)
#define UNITYENGINE_PROBUILDER_VERTEX_SUBTRACT_OFFSET UNITYSDK_OFFSET(0x2143BFA0)
#define UNITYENGINE_PROBUILDER_VERTEX_SUBTRACT_OFFSET_2 UNITYSDK_OFFSET(0x2143C010)
#define UNITYENGINE_PROBUILDER_VERTEX_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x2143C150)
#define UNITYENGINE_PROBUILDER_VERTEX_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x2143C210)
#define UNITYENGINE_PROBUILDER_VERTEX_MULTIPLY_OFFSET_2 UNITYSDK_OFFSET(0x2143C2D0)
#define UNITYENGINE_PROBUILDER_VERTEX_OP_DIVISION_OFFSET UNITYSDK_OFFSET(0x2143C330)
#define UNITYENGINE_PROBUILDER_VERTEX_DIVIDE_OFFSET UNITYSDK_OFFSET(0x2143C3F0)
#define UNITYENGINE_PROBUILDER_VERTEX_DIVIDE_OFFSET_2 UNITYSDK_OFFSET(0x2143C4B0)
#define UNITYENGINE_PROBUILDER_VERTEX_NORMALIZE_OFFSET UNITYSDK_OFFSET(0x2143C510)
#define UNITYENGINE_PROBUILDER_VERTEX_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2143C870)
#define UNITYENGINE_PROBUILDER_VERTEX_GETARRAYS_OFFSET UNITYSDK_OFFSET(0x2143CD40)
#define UNITYENGINE_PROBUILDER_VERTEX_GETARRAYS_OFFSET_2 UNITYSDK_OFFSET(0x2143CD80)
#define UNITYENGINE_PROBUILDER_VERTEX_SETMESH_OFFSET UNITYSDK_OFFSET(0x2143DEE0)
#define UNITYENGINE_PROBUILDER_VERTEX_AVERAGE_OFFSET UNITYSDK_OFFSET(0x2143E8C0)
#define UNITYENGINE_PROBUILDER_VERTEX_MIX_OFFSET UNITYSDK_OFFSET(0x214400B0)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct Vertex_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46355u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Position = 0x10u;
    static constexpr ::std::size_t kField_m_Color = 0x1Cu;
    static constexpr ::std::size_t kField_m_Normal = 0x2Cu;
    static constexpr ::std::size_t kField_m_Tangent = 0x38u;
    static constexpr ::std::size_t kField_m_UV0 = 0x48u;
    static constexpr ::std::size_t kField_m_UV2 = 0x50u;
    static constexpr ::std::size_t kField_m_UV3 = 0x58u;
    static constexpr ::std::size_t kField_m_UV4 = 0x68u;
    static constexpr ::std::size_t kField_m_Attributes = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21436630u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2143BB80u;
    static constexpr ::std::uintptr_t kRva_get_position = 0x2143B0F0u;
    static constexpr ::std::uintptr_t kRva_set_position = 0x21436650u;
    static constexpr ::std::uintptr_t kRva_get_color = 0x2143B120u;
    static constexpr ::std::uintptr_t kRva_set_color = 0x21436670u;
    static constexpr ::std::uintptr_t kRva_get_normal = 0x2143B150u;
    static constexpr ::std::uintptr_t kRva_set_normal = 0x21436680u;
    static constexpr ::std::uintptr_t kRva_get_tangent = 0x2143B190u;
    static constexpr ::std::uintptr_t kRva_set_tangent = 0x214366A0u;
    static constexpr ::std::uintptr_t kRva_get_uv0 = 0x2143B1C0u;
    static constexpr ::std::uintptr_t kRva_set_uv0 = 0x214366B0u;
    static constexpr ::std::uintptr_t kRva_get_uv2 = 0x2143B1E0u;
    static constexpr ::std::uintptr_t kRva_set_uv2 = 0x214366C0u;
    static constexpr ::std::uintptr_t kRva_get_uv3 = 0x2143B200u;
    static constexpr ::std::uintptr_t kRva_set_uv3 = 0x214366D0u;
    static constexpr ::std::uintptr_t kRva_get_uv4 = 0x2143B220u;
    static constexpr ::std::uintptr_t kRva_set_uv4 = 0x214366E0u;
    static constexpr ::std::uintptr_t kRva_get_attributes = 0x2143B250u;
    static constexpr ::std::uintptr_t kRva_HasArrays = 0x21436640u;
    static constexpr ::std::uintptr_t kRva_get_hasPosition = 0x2143B260u;
    static constexpr ::std::uintptr_t kRva_set_hasPosition = 0x2143B110u;
    static constexpr ::std::uintptr_t kRva_get_hasColor = 0x2143B270u;
    static constexpr ::std::uintptr_t kRva_set_hasColor = 0x2143B130u;
    static constexpr ::std::uintptr_t kRva_get_hasNormal = 0x2143B280u;
    static constexpr ::std::uintptr_t kRva_set_hasNormal = 0x2143B170u;
    static constexpr ::std::uintptr_t kRva_get_hasTangent = 0x2143B290u;
    static constexpr ::std::uintptr_t kRva_set_hasTangent = 0x2143B1A0u;
    static constexpr ::std::uintptr_t kRva_get_hasUV0 = 0x2143B2A0u;
    static constexpr ::std::uintptr_t kRva_set_hasUV0 = 0x2143B1D0u;
    static constexpr ::std::uintptr_t kRva_get_hasUV2 = 0x2143B2B0u;
    static constexpr ::std::uintptr_t kRva_set_hasUV2 = 0x2143B1F0u;
    static constexpr ::std::uintptr_t kRva_get_hasUV3 = 0x2143B2C0u;
    static constexpr ::std::uintptr_t kRva_set_hasUV3 = 0x2143B210u;
    static constexpr ::std::uintptr_t kRva_get_hasUV4 = 0x2143B2D0u;
    static constexpr ::std::uintptr_t kRva_set_hasUV4 = 0x2143B230u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2143B2E0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2143B340u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Equals_3 = 0x2143B610u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2143B990u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x2143BCC0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x2143BCE0u;
    static constexpr ::std::uintptr_t kRva_op_Addition = 0x2143BD10u;
    static constexpr ::std::uintptr_t kRva_Add = 0x2143BD80u;
    static constexpr ::std::uintptr_t kRva_Add_2 = 0x2143BDF0u;
    static constexpr ::std::uintptr_t kRva_op_Subtraction = 0x2143BF30u;
    static constexpr ::std::uintptr_t kRva_Subtract = 0x2143BFA0u;
    static constexpr ::std::uintptr_t kRva_Subtract_2 = 0x2143C010u;
    static constexpr ::std::uintptr_t kRva_op_Multiply = 0x2143C150u;
    static constexpr ::std::uintptr_t kRva_Multiply = 0x2143C210u;
    static constexpr ::std::uintptr_t kRva_Multiply_2 = 0x2143C2D0u;
    static constexpr ::std::uintptr_t kRva_op_Division = 0x2143C330u;
    static constexpr ::std::uintptr_t kRva_Divide = 0x2143C3F0u;
    static constexpr ::std::uintptr_t kRva_Divide_2 = 0x2143C4B0u;
    static constexpr ::std::uintptr_t kRva_Normalize = 0x2143C510u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2143C870u;
    static constexpr ::std::uintptr_t kRva_GetArrays = 0x2143CD40u;
    static constexpr ::std::uintptr_t kRva_GetArrays_2 = 0x2143CD80u;
    static constexpr ::std::uintptr_t kRva_SetMesh = 0x2143DEE0u;
    static constexpr ::std::uintptr_t kRva_Average = 0x2143E8C0u;
    static constexpr ::std::uintptr_t kRva_Mix = 0x214400B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Vertex_TypeDefinitionIndex = 46355u;
#pragma pack(push, 1)
class Vertex : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 m_Position; // 0x10
    ::UnityEngine::Color m_Color; // 0x1C
    ::UnityEngine::Vector3 m_Normal; // 0x2C
    ::UnityEngine::Vector4 m_Tangent; // 0x38
    ::UnityEngine::Vector2 m_UV0; // 0x48
    ::UnityEngine::Vector2 m_UV2; // 0x50
    ::UnityEngine::Vector4 m_UV3; // 0x58
    ::UnityEngine::Vector4 m_UV4; // 0x68
    ::UnityEngine::ProBuilder::MeshArrays m_Attributes; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21436630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Vertex*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2143BB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::ProBuilder::Vertex* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Vertex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_position = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_position { static constexpr ::std::uintptr_t rva = 0x2143B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_position"; using Fn = Fn_get_position; };
    ::UnityEngine::Vector3 get_position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_position = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_position { static constexpr ::std::uintptr_t rva = 0x21436650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_position"; using Fn = Fn_set_position; };
    ::System::Void set_position(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_color = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_color { static constexpr ::std::uintptr_t rva = 0x2143B120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_color"; using Fn = Fn_get_color; };
    ::UnityEngine::Color get_color(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_GET_COLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_GET_COLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_color = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_color { static constexpr ::std::uintptr_t rva = 0x21436670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_color"; using Fn = Fn_set_color; };
    ::System::Void set_color(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_SET_COLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_SET_COLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_normal = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_normal { static constexpr ::std::uintptr_t rva = 0x2143B150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_normal"; using Fn = Fn_get_normal; };
    ::UnityEngine::Vector3 get_normal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_GET_NORMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_GET_NORMAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_normal = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_normal { static constexpr ::std::uintptr_t rva = 0x21436680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_normal"; using Fn = Fn_set_normal; };
    ::System::Void set_normal(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_SET_NORMAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_SET_NORMAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_tangent = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_tangent { static constexpr ::std::uintptr_t rva = 0x2143B190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_tangent"; using Fn = Fn_get_tangent; };
    ::UnityEngine::Vector4 get_tangent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_GET_TANGENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_GET_TANGENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_tangent = ::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_set_tangent { static constexpr ::std::uintptr_t rva = 0x214366A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_tangent"; using Fn = Fn_set_tangent; };
    ::System::Void set_tangent(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_SET_TANGENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_SET_TANGENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uv0 = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uv0 { static constexpr ::std::uintptr_t rva = 0x2143B1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uv0"; using Fn = Fn_get_uv0; };
    ::UnityEngine::Vector2 get_uv0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_GET_UV0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_GET_UV0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uv0 = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_uv0 { static constexpr ::std::uintptr_t rva = 0x214366B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uv0"; using Fn = Fn_set_uv0; };
    ::System::Void set_uv0(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_SET_UV0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_SET_UV0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uv2 = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uv2 { static constexpr ::std::uintptr_t rva = 0x2143B1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uv2"; using Fn = Fn_get_uv2; };
    ::UnityEngine::Vector2 get_uv2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_GET_UV2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_GET_UV2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uv2 = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_uv2 { static constexpr ::std::uintptr_t rva = 0x214366C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uv2"; using Fn = Fn_set_uv2; };
    ::System::Void set_uv2(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_SET_UV2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_SET_UV2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uv3 = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uv3 { static constexpr ::std::uintptr_t rva = 0x2143B200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uv3"; using Fn = Fn_get_uv3; };
    ::UnityEngine::Vector4 get_uv3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_GET_UV3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_GET_UV3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uv3 = ::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_set_uv3 { static constexpr ::std::uintptr_t rva = 0x214366D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uv3"; using Fn = Fn_set_uv3; };
    ::System::Void set_uv3(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_SET_UV3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_SET_UV3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_uv4 = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_uv4 { static constexpr ::std::uintptr_t rva = 0x2143B220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_uv4"; using Fn = Fn_get_uv4; };
    ::UnityEngine::Vector4 get_uv4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_GET_UV4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_GET_UV4_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_uv4 = ::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_set_uv4 { static constexpr ::std::uintptr_t rva = 0x214366E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_uv4"; using Fn = Fn_set_uv4; };
    ::System::Void set_uv4(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_SET_UV4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_SET_UV4_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_attributes = ::UnityEngine::ProBuilder::MeshArrays (*)(void*, const ::MethodInfo*);
    struct Hook_get_attributes { static constexpr ::std::uintptr_t rva = 0x2143B250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_attributes"; using Fn = Fn_get_attributes; };
    ::UnityEngine::ProBuilder::MeshArrays get_attributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_GET_ATTRIBUTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::MeshArrays (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_GET_ATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasArrays = ::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::MeshArrays, const ::MethodInfo*);
    struct Hook_HasArrays { static constexpr ::std::uintptr_t rva = 0x21436640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasArrays"; using Fn = Fn_HasArrays; };
    ::System::Boolean HasArrays(::UnityEngine::ProBuilder::MeshArrays a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_HASARRAYS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::MeshArrays, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_HASARRAYS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_hasPosition = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasPosition { static constexpr ::std::uintptr_t rva = 0x2143B260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasPosition"; using Fn = Fn_get_hasPosition; };
    ::System::Boolean get_hasPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_GET_HASPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_GET_HASPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_hasPosition = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_hasPosition { static constexpr ::std::uintptr_t rva = 0x2143B110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_hasPosition"; using Fn = Fn_set_hasPosition; };
    ::System::Void set_hasPosition(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_SET_HASPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_SET_HASPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_hasColor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasColor { static constexpr ::std::uintptr_t rva = 0x2143B270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasColor"; using Fn = Fn_get_hasColor; };
    ::System::Boolean get_hasColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_GET_HASCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_GET_HASCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_hasColor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_hasColor { static constexpr ::std::uintptr_t rva = 0x2143B130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_hasColor"; using Fn = Fn_set_hasColor; };
    ::System::Void set_hasColor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_SET_HASCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_SET_HASCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_hasNormal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasNormal { static constexpr ::std::uintptr_t rva = 0x2143B280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasNormal"; using Fn = Fn_get_hasNormal; };
    ::System::Boolean get_hasNormal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_GET_HASNORMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_GET_HASNORMAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_hasNormal = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_hasNormal { static constexpr ::std::uintptr_t rva = 0x2143B170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_hasNormal"; using Fn = Fn_set_hasNormal; };
    ::System::Void set_hasNormal(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_SET_HASNORMAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_SET_HASNORMAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_hasTangent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasTangent { static constexpr ::std::uintptr_t rva = 0x2143B290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasTangent"; using Fn = Fn_get_hasTangent; };
    ::System::Boolean get_hasTangent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_GET_HASTANGENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_GET_HASTANGENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_hasTangent = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_hasTangent { static constexpr ::std::uintptr_t rva = 0x2143B1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_hasTangent"; using Fn = Fn_set_hasTangent; };
    ::System::Void set_hasTangent(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_SET_HASTANGENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_SET_HASTANGENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_hasUV0 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasUV0 { static constexpr ::std::uintptr_t rva = 0x2143B2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasUV0"; using Fn = Fn_get_hasUV0; };
    ::System::Boolean get_hasUV0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_GET_HASUV0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_GET_HASUV0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_hasUV0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_hasUV0 { static constexpr ::std::uintptr_t rva = 0x2143B1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_hasUV0"; using Fn = Fn_set_hasUV0; };
    ::System::Void set_hasUV0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_SET_HASUV0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_SET_HASUV0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_hasUV2 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasUV2 { static constexpr ::std::uintptr_t rva = 0x2143B2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasUV2"; using Fn = Fn_get_hasUV2; };
    ::System::Boolean get_hasUV2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_GET_HASUV2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_GET_HASUV2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_hasUV2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_hasUV2 { static constexpr ::std::uintptr_t rva = 0x2143B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_hasUV2"; using Fn = Fn_set_hasUV2; };
    ::System::Void set_hasUV2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_SET_HASUV2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_SET_HASUV2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_hasUV3 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasUV3 { static constexpr ::std::uintptr_t rva = 0x2143B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasUV3"; using Fn = Fn_get_hasUV3; };
    ::System::Boolean get_hasUV3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_GET_HASUV3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_GET_HASUV3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_hasUV3 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_hasUV3 { static constexpr ::std::uintptr_t rva = 0x2143B210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_hasUV3"; using Fn = Fn_set_hasUV3; };
    ::System::Void set_hasUV3(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_SET_HASUV3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_SET_HASUV3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_hasUV4 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasUV4 { static constexpr ::std::uintptr_t rva = 0x2143B2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasUV4"; using Fn = Fn_get_hasUV4; };
    ::System::Boolean get_hasUV4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_GET_HASUV4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_GET_HASUV4_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_hasUV4 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_hasUV4 { static constexpr ::std::uintptr_t rva = 0x2143B230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_hasUV4"; using Fn = Fn_set_hasUV4; };
    ::System::Void set_hasUV4(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_SET_HASUV4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_SET_HASUV4_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2143B2E0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::Vertex*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2143B340u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::UnityEngine::ProBuilder::Vertex* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::Vertex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::UnityEngine::ProBuilder::Vertex* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_3 = ::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::Vertex*, ::UnityEngine::ProBuilder::MeshArrays, const ::MethodInfo*);
    struct Hook_Equals_3 { static constexpr ::std::uintptr_t rva = 0x2143B610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_3; };
    ::System::Boolean Equals_3(::UnityEngine::ProBuilder::Vertex* a1, ::UnityEngine::ProBuilder::MeshArrays a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_EQUALS_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::Vertex*, ::UnityEngine::ProBuilder::MeshArrays, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_EQUALS_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2143B990u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::UnityEngine::ProBuilder::Vertex*, ::UnityEngine::ProBuilder::Vertex*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x2143BCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::UnityEngine::ProBuilder::Vertex* a1, ::UnityEngine::ProBuilder::Vertex* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ProBuilder::Vertex*, ::UnityEngine::ProBuilder::Vertex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::UnityEngine::ProBuilder::Vertex*, ::UnityEngine::ProBuilder::Vertex*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x2143BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::UnityEngine::ProBuilder::Vertex* a1, ::UnityEngine::ProBuilder::Vertex* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::ProBuilder::Vertex*, ::UnityEngine::ProBuilder::Vertex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Addition = ::UnityEngine::ProBuilder::Vertex* (*)(::UnityEngine::ProBuilder::Vertex*, ::UnityEngine::ProBuilder::Vertex*, const ::MethodInfo*);
    struct Hook_op_Addition { static constexpr ::std::uintptr_t rva = 0x2143BD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Addition"; using Fn = Fn_op_Addition; };
    static ::UnityEngine::ProBuilder::Vertex* op_Addition(::UnityEngine::ProBuilder::Vertex* a1, ::UnityEngine::ProBuilder::Vertex* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_OP_ADDITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Vertex* (*)(::UnityEngine::ProBuilder::Vertex*, ::UnityEngine::ProBuilder::Vertex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_OP_ADDITION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Add = ::UnityEngine::ProBuilder::Vertex* (*)(::UnityEngine::ProBuilder::Vertex*, ::UnityEngine::ProBuilder::Vertex*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x2143BD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    static ::UnityEngine::ProBuilder::Vertex* Add(::UnityEngine::ProBuilder::Vertex* a1, ::UnityEngine::ProBuilder::Vertex* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_ADD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Vertex* (*)(::UnityEngine::ProBuilder::Vertex*, ::UnityEngine::ProBuilder::Vertex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_ADD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Add_2 = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Vertex*, const ::MethodInfo*);
    struct Hook_Add_2 { static constexpr ::std::uintptr_t rva = 0x2143BDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add_2; };
    ::System::Void Add_2(::UnityEngine::ProBuilder::Vertex* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_ADD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Vertex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_ADD_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Subtraction = ::UnityEngine::ProBuilder::Vertex* (*)(::UnityEngine::ProBuilder::Vertex*, ::UnityEngine::ProBuilder::Vertex*, const ::MethodInfo*);
    struct Hook_op_Subtraction { static constexpr ::std::uintptr_t rva = 0x2143BF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Subtraction"; using Fn = Fn_op_Subtraction; };
    static ::UnityEngine::ProBuilder::Vertex* op_Subtraction(::UnityEngine::ProBuilder::Vertex* a1, ::UnityEngine::ProBuilder::Vertex* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_OP_SUBTRACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Vertex* (*)(::UnityEngine::ProBuilder::Vertex*, ::UnityEngine::ProBuilder::Vertex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_OP_SUBTRACTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Subtract = ::UnityEngine::ProBuilder::Vertex* (*)(::UnityEngine::ProBuilder::Vertex*, ::UnityEngine::ProBuilder::Vertex*, const ::MethodInfo*);
    struct Hook_Subtract { static constexpr ::std::uintptr_t rva = 0x2143BFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Subtract"; using Fn = Fn_Subtract; };
    static ::UnityEngine::ProBuilder::Vertex* Subtract(::UnityEngine::ProBuilder::Vertex* a1, ::UnityEngine::ProBuilder::Vertex* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_SUBTRACT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Vertex* (*)(::UnityEngine::ProBuilder::Vertex*, ::UnityEngine::ProBuilder::Vertex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_SUBTRACT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Subtract_2 = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Vertex*, const ::MethodInfo*);
    struct Hook_Subtract_2 { static constexpr ::std::uintptr_t rva = 0x2143C010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Subtract"; using Fn = Fn_Subtract_2; };
    ::System::Void Subtract_2(::UnityEngine::ProBuilder::Vertex* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_SUBTRACT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Vertex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_SUBTRACT_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Multiply = ::UnityEngine::ProBuilder::Vertex* (*)(::UnityEngine::ProBuilder::Vertex*, ::System::Single, const ::MethodInfo*);
    struct Hook_op_Multiply { static constexpr ::std::uintptr_t rva = 0x2143C150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Multiply"; using Fn = Fn_op_Multiply; };
    static ::UnityEngine::ProBuilder::Vertex* op_Multiply(::UnityEngine::ProBuilder::Vertex* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_OP_MULTIPLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Vertex* (*)(::UnityEngine::ProBuilder::Vertex*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_OP_MULTIPLY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Multiply = ::UnityEngine::ProBuilder::Vertex* (*)(::UnityEngine::ProBuilder::Vertex*, ::System::Single, const ::MethodInfo*);
    struct Hook_Multiply { static constexpr ::std::uintptr_t rva = 0x2143C210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Multiply"; using Fn = Fn_Multiply; };
    static ::UnityEngine::ProBuilder::Vertex* Multiply(::UnityEngine::ProBuilder::Vertex* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_MULTIPLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Vertex* (*)(::UnityEngine::ProBuilder::Vertex*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_MULTIPLY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Multiply_2 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Multiply_2 { static constexpr ::std::uintptr_t rva = 0x2143C2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Multiply"; using Fn = Fn_Multiply_2; };
    ::System::Void Multiply_2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_MULTIPLY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_MULTIPLY_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Division = ::UnityEngine::ProBuilder::Vertex* (*)(::UnityEngine::ProBuilder::Vertex*, ::System::Single, const ::MethodInfo*);
    struct Hook_op_Division { static constexpr ::std::uintptr_t rva = 0x2143C330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Division"; using Fn = Fn_op_Division; };
    static ::UnityEngine::ProBuilder::Vertex* op_Division(::UnityEngine::ProBuilder::Vertex* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_OP_DIVISION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Vertex* (*)(::UnityEngine::ProBuilder::Vertex*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_OP_DIVISION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Divide = ::UnityEngine::ProBuilder::Vertex* (*)(::UnityEngine::ProBuilder::Vertex*, ::System::Single, const ::MethodInfo*);
    struct Hook_Divide { static constexpr ::std::uintptr_t rva = 0x2143C3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Divide"; using Fn = Fn_Divide; };
    static ::UnityEngine::ProBuilder::Vertex* Divide(::UnityEngine::ProBuilder::Vertex* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_DIVIDE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Vertex* (*)(::UnityEngine::ProBuilder::Vertex*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_DIVIDE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Divide_2 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Divide_2 { static constexpr ::std::uintptr_t rva = 0x2143C4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Divide"; using Fn = Fn_Divide_2; };
    ::System::Void Divide_2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_DIVIDE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_DIVIDE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Normalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Normalize { static constexpr ::std::uintptr_t rva = 0x2143C510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Normalize"; using Fn = Fn_Normalize; };
    ::System::Void Normalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_NORMALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_NORMALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2143C870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_TOSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetArrays = ::System::Void (*)(::Il2CppObject*, ::Il2CppArray<::UnityEngine::Vector3>**, ::Il2CppArray<::UnityEngine::Color>**, ::Il2CppArray<::UnityEngine::Vector2>**, ::Il2CppArray<::UnityEngine::Vector3>**, ::Il2CppArray<::UnityEngine::Vector4>**, ::Il2CppArray<::UnityEngine::Vector2>**, ::Il2CppList<::UnityEngine::Vector4>**, ::Il2CppList<::UnityEngine::Vector4>**, const ::MethodInfo*);
    struct Hook_GetArrays { static constexpr ::std::uintptr_t rva = 0x2143CD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetArrays"; using Fn = Fn_GetArrays; };
    static ::System::Void GetArrays(::Il2CppObject* a1, ::Il2CppArray<::UnityEngine::Vector3>** a2, ::Il2CppArray<::UnityEngine::Color>** a3, ::Il2CppArray<::UnityEngine::Vector2>** a4, ::Il2CppArray<::UnityEngine::Vector3>** a5, ::Il2CppArray<::UnityEngine::Vector4>** a6, ::Il2CppArray<::UnityEngine::Vector2>** a7, ::Il2CppList<::UnityEngine::Vector4>** a8, ::Il2CppList<::UnityEngine::Vector4>** a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_GETARRAYS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppArray<::UnityEngine::Vector3>**, ::Il2CppArray<::UnityEngine::Color>**, ::Il2CppArray<::UnityEngine::Vector2>**, ::Il2CppArray<::UnityEngine::Vector3>**, ::Il2CppArray<::UnityEngine::Vector4>**, ::Il2CppArray<::UnityEngine::Vector2>**, ::Il2CppList<::UnityEngine::Vector4>**, ::Il2CppList<::UnityEngine::Vector4>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_GETARRAYS_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_GetArrays_2 = ::System::Void (*)(::Il2CppObject*, ::Il2CppArray<::UnityEngine::Vector3>**, ::Il2CppArray<::UnityEngine::Color>**, ::Il2CppArray<::UnityEngine::Vector2>**, ::Il2CppArray<::UnityEngine::Vector3>**, ::Il2CppArray<::UnityEngine::Vector4>**, ::Il2CppArray<::UnityEngine::Vector2>**, ::Il2CppList<::UnityEngine::Vector4>**, ::Il2CppList<::UnityEngine::Vector4>**, ::UnityEngine::ProBuilder::MeshArrays, const ::MethodInfo*);
    struct Hook_GetArrays_2 { static constexpr ::std::uintptr_t rva = 0x2143CD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetArrays"; using Fn = Fn_GetArrays_2; };
    static ::System::Void GetArrays_2(::Il2CppObject* a1, ::Il2CppArray<::UnityEngine::Vector3>** a2, ::Il2CppArray<::UnityEngine::Color>** a3, ::Il2CppArray<::UnityEngine::Vector2>** a4, ::Il2CppArray<::UnityEngine::Vector3>** a5, ::Il2CppArray<::UnityEngine::Vector4>** a6, ::Il2CppArray<::UnityEngine::Vector2>** a7, ::Il2CppList<::UnityEngine::Vector4>** a8, ::Il2CppList<::UnityEngine::Vector4>** a9, ::UnityEngine::ProBuilder::MeshArrays a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_GETARRAYS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, ::Il2CppArray<::UnityEngine::Vector3>**, ::Il2CppArray<::UnityEngine::Color>**, ::Il2CppArray<::UnityEngine::Vector2>**, ::Il2CppArray<::UnityEngine::Vector3>**, ::Il2CppArray<::UnityEngine::Vector4>**, ::Il2CppArray<::UnityEngine::Vector2>**, ::Il2CppList<::UnityEngine::Vector4>**, ::Il2CppList<::UnityEngine::Vector4>**, ::UnityEngine::ProBuilder::MeshArrays, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_GETARRAYS_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_SetMesh = ::System::Void (*)(::UnityEngine::Mesh*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetMesh { static constexpr ::std::uintptr_t rva = 0x2143DEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMesh"; using Fn = Fn_SetMesh; };
    static ::System::Void SetMesh(::UnityEngine::Mesh* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_SETMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Mesh*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_SETMESH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Average = ::UnityEngine::ProBuilder::Vertex* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Average { static constexpr ::std::uintptr_t rva = 0x2143E8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Average"; using Fn = Fn_Average; };
    static ::UnityEngine::ProBuilder::Vertex* Average(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_AVERAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Vertex* (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_AVERAGE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Mix = ::UnityEngine::ProBuilder::Vertex* (*)(::UnityEngine::ProBuilder::Vertex*, ::UnityEngine::ProBuilder::Vertex*, ::System::Single, const ::MethodInfo*);
    struct Hook_Mix { static constexpr ::std::uintptr_t rva = 0x214400B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Mix"; using Fn = Fn_Mix; };
    static ::UnityEngine::ProBuilder::Vertex* Mix(::UnityEngine::ProBuilder::Vertex* a1, ::UnityEngine::ProBuilder::Vertex* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VERTEX_MIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Vertex* (*)(::UnityEngine::ProBuilder::Vertex*, ::UnityEngine::ProBuilder::Vertex*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VERTEX_MIX_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Vertex) == 0x80, "Vertex size mismatch");
static_assert(offsetof(Vertex, m_Position) == 0x10, "Vertex.m_Position offset mismatch");
static_assert(offsetof(Vertex, m_Color) == 0x1C, "Vertex.m_Color offset mismatch");
static_assert(offsetof(Vertex, m_Normal) == 0x2C, "Vertex.m_Normal offset mismatch");
static_assert(offsetof(Vertex, m_Tangent) == 0x38, "Vertex.m_Tangent offset mismatch");
static_assert(offsetof(Vertex, m_UV0) == 0x48, "Vertex.m_UV0 offset mismatch");
static_assert(offsetof(Vertex, m_UV2) == 0x50, "Vertex.m_UV2 offset mismatch");
static_assert(offsetof(Vertex, m_UV3) == 0x58, "Vertex.m_UV3 offset mismatch");
static_assert(offsetof(Vertex, m_UV4) == 0x68, "Vertex.m_UV4 offset mismatch");
static_assert(offsetof(Vertex, m_Attributes) == 0x78, "Vertex.m_Attributes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
