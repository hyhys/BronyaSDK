#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_VECTOR2MASK_CTOR_OFFSET UNITYSDK_OFFSET(0x3F02400)
#define UNITYENGINE_PROBUILDER_VECTOR2MASK_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2A020)
#define UNITYENGINE_PROBUILDER_VECTOR2MASK_CCTOR_OFFSET UNITYSDK_OFFSET(0x2143A7C0)
#define UNITYENGINE_PROBUILDER_VECTOR2MASK_GET_X_OFFSET UNITYSDK_OFFSET(0x3F023C0)
#define UNITYENGINE_PROBUILDER_VECTOR2MASK_GET_Y_OFFSET UNITYSDK_OFFSET(0x3F023E0)
#define UNITYENGINE_PROBUILDER_VECTOR2MASK_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x2143A6E0)
#define UNITYENGINE_PROBUILDER_VECTOR2MASK_OP_IMPLICIT_OFFSET_2 UNITYSDK_OFFSET(0x2143A710)
#define UNITYENGINE_PROBUILDER_VECTOR2MASK_OP_BITWISEOR_OFFSET UNITYSDK_OFFSET(0x2143A750)
#define UNITYENGINE_PROBUILDER_VECTOR2MASK_OP_BITWISEAND_OFFSET UNITYSDK_OFFSET(0x2143A760)
#define UNITYENGINE_PROBUILDER_VECTOR2MASK_OP_EXCLUSIVEOR_OFFSET UNITYSDK_OFFSET(0x2143A770)
#define UNITYENGINE_PROBUILDER_VECTOR2MASK_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x2143A780)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct Vector2Mask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46353u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Mask = 0x0u;
    static constexpr ::std::uint32_t kStatic_XY = 0x10590u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3F02400u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2A020u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2143A7C0u;
    static constexpr ::std::uintptr_t kRva_get_x = 0x3F023C0u;
    static constexpr ::std::uintptr_t kRva_get_y = 0x3F023E0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x2143A6E0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_2 = 0x2143A710u;
    static constexpr ::std::uintptr_t kRva_op_BitwiseOr = 0x2143A750u;
    static constexpr ::std::uintptr_t kRva_op_BitwiseAnd = 0x2143A760u;
    static constexpr ::std::uintptr_t kRva_op_ExclusiveOr = 0x2143A770u;
    static constexpr ::std::uintptr_t kRva_op_Multiply = 0x2143A780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Vector2Mask_TypeDefinitionIndex = 46353u;
#pragma pack(push, 1)
struct Vector2Mask {
    ::System::Byte m_Mask; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::ProBuilder::Vector2Mask* StaticGet_XY() noexcept {
        return reinterpret_cast<::UnityEngine::ProBuilder::Vector2Mask*>(::Il2CppClass::GetStaticFieldFromIndex(Vector2Mask_TypeDefinitionIndex, 0x10590u));
    }
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3F02400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; };
    template <typename _SdkP0 = ::UnityEngine::Vector3>
    ::System::Void _ctor(_SdkP0 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VECTOR2MASK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, _SdkP0, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VECTOR2MASK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VECTOR2MASK_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VECTOR2MASK_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2143A7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VECTOR2MASK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VECTOR2MASK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_x = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_x { static constexpr ::std::uintptr_t rva = 0x3F023C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_x"; using Fn = Fn_get_x; };
    ::System::Single get_x(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VECTOR2MASK_GET_X_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VECTOR2MASK_GET_X_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_y = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_y { static constexpr ::std::uintptr_t rva = 0x3F023E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_y"; using Fn = Fn_get_y; };
    ::System::Single get_y(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VECTOR2MASK_GET_Y_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VECTOR2MASK_GET_Y_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x2143A6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; };
    template <typename _SdkRet = ::UnityEngine::Vector2>
    static _SdkRet op_Implicit(::UnityEngine::ProBuilder::Vector2Mask a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VECTOR2MASK_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(::UnityEngine::ProBuilder::Vector2Mask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VECTOR2MASK_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    struct Hook_op_Implicit_2 { static constexpr ::std::uintptr_t rva = 0x2143A710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; };
    template <typename _SdkP0 = ::UnityEngine::Vector2>
    static ::UnityEngine::ProBuilder::Vector2Mask op_Implicit_2(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VECTOR2MASK_OP_IMPLICIT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Vector2Mask (*)(_SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VECTOR2MASK_OP_IMPLICIT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_BitwiseOr = ::UnityEngine::ProBuilder::Vector2Mask (*)(::UnityEngine::ProBuilder::Vector2Mask, ::UnityEngine::ProBuilder::Vector2Mask, const ::MethodInfo*);
    struct Hook_op_BitwiseOr { static constexpr ::std::uintptr_t rva = 0x2143A750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_BitwiseOr"; using Fn = Fn_op_BitwiseOr; };
    static ::UnityEngine::ProBuilder::Vector2Mask op_BitwiseOr(::UnityEngine::ProBuilder::Vector2Mask a1, ::UnityEngine::ProBuilder::Vector2Mask a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VECTOR2MASK_OP_BITWISEOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Vector2Mask (*)(::UnityEngine::ProBuilder::Vector2Mask, ::UnityEngine::ProBuilder::Vector2Mask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VECTOR2MASK_OP_BITWISEOR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_BitwiseAnd = ::UnityEngine::ProBuilder::Vector2Mask (*)(::UnityEngine::ProBuilder::Vector2Mask, ::UnityEngine::ProBuilder::Vector2Mask, const ::MethodInfo*);
    struct Hook_op_BitwiseAnd { static constexpr ::std::uintptr_t rva = 0x2143A760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_BitwiseAnd"; using Fn = Fn_op_BitwiseAnd; };
    static ::UnityEngine::ProBuilder::Vector2Mask op_BitwiseAnd(::UnityEngine::ProBuilder::Vector2Mask a1, ::UnityEngine::ProBuilder::Vector2Mask a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VECTOR2MASK_OP_BITWISEAND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Vector2Mask (*)(::UnityEngine::ProBuilder::Vector2Mask, ::UnityEngine::ProBuilder::Vector2Mask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VECTOR2MASK_OP_BITWISEAND_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_ExclusiveOr = ::UnityEngine::ProBuilder::Vector2Mask (*)(::UnityEngine::ProBuilder::Vector2Mask, ::UnityEngine::ProBuilder::Vector2Mask, const ::MethodInfo*);
    struct Hook_op_ExclusiveOr { static constexpr ::std::uintptr_t rva = 0x2143A770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_ExclusiveOr"; using Fn = Fn_op_ExclusiveOr; };
    static ::UnityEngine::ProBuilder::Vector2Mask op_ExclusiveOr(::UnityEngine::ProBuilder::Vector2Mask a1, ::UnityEngine::ProBuilder::Vector2Mask a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VECTOR2MASK_OP_EXCLUSIVEOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Vector2Mask (*)(::UnityEngine::ProBuilder::Vector2Mask, ::UnityEngine::ProBuilder::Vector2Mask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VECTOR2MASK_OP_EXCLUSIVEOR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    struct Hook_op_Multiply { static constexpr ::std::uintptr_t rva = 0x2143A780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Multiply"; };
    template <typename _SdkRet = ::UnityEngine::Vector2>
    static _SdkRet op_Multiply(::UnityEngine::ProBuilder::Vector2Mask a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_VECTOR2MASK_OP_MULTIPLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(::UnityEngine::ProBuilder::Vector2Mask, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_VECTOR2MASK_OP_MULTIPLY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Vector2Mask) == 0x1, "Vector2Mask size mismatch");
static_assert(offsetof(Vector2Mask, m_Mask) == 0x0, "Vector2Mask.m_Mask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
