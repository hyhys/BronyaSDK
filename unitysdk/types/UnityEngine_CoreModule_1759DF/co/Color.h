#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_COLOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1CE0)
#define UNITYENGINE_COLOR_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EEB4A0)
#define UNITYENGINE_COLOR_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3F0B7E0)
#define UNITYENGINE_COLOR_TOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x3F0B7F0)
#define UNITYENGINE_COLOR_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3F0B800)
#define UNITYENGINE_COLOR_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F0B880)
#define UNITYENGINE_COLOR_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EEB1E0)
#define UNITYENGINE_COLOR_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0x21580EA0)
#define UNITYENGINE_COLOR_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0x21580EC0)
#define UNITYENGINE_COLOR_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x21580EE0)
#define UNITYENGINE_COLOR_OP_MULTIPLY_OFFSET_2 UNITYSDK_OFFSET(0x21580F00)
#define UNITYENGINE_COLOR_OP_MULTIPLY_OFFSET_3 UNITYSDK_OFFSET(0x21580F20)
#define UNITYENGINE_COLOR_OP_DIVISION_OFFSET UNITYSDK_OFFSET(0x21580F40)
#define UNITYENGINE_COLOR_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x21580F60)
#define UNITYENGINE_COLOR_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x21580FB0)
#define UNITYENGINE_COLOR_LERP_OFFSET UNITYSDK_OFFSET(0x21581000)
#define UNITYENGINE_COLOR_LERPUNCLAMPED_OFFSET UNITYSDK_OFFSET(0x21581040)
#define UNITYENGINE_COLOR_RGBMULTIPLIED_OFFSET UNITYSDK_OFFSET(0x3F0B980)
#define UNITYENGINE_COLOR_ALPHAMULTIPLIED_OFFSET UNITYSDK_OFFSET(0x3F0B9B0)
#define UNITYENGINE_COLOR_RGBMULTIPLIED_OFFSET_2 UNITYSDK_OFFSET(0x3F0B9E0)
#define UNITYENGINE_COLOR_GET_RED_OFFSET UNITYSDK_OFFSET(0x215810E0)
#define UNITYENGINE_COLOR_GET_GREEN_OFFSET UNITYSDK_OFFSET(0x215810F0)
#define UNITYENGINE_COLOR_GET_BLUE_OFFSET UNITYSDK_OFFSET(0x21581100)
#define UNITYENGINE_COLOR_GET_WHITE_OFFSET UNITYSDK_OFFSET(0x21581110)
#define UNITYENGINE_COLOR_GET_BLACK_OFFSET UNITYSDK_OFFSET(0x21581120)
#define UNITYENGINE_COLOR_GET_YELLOW_OFFSET UNITYSDK_OFFSET(0x21581130)
#define UNITYENGINE_COLOR_GET_CYAN_OFFSET UNITYSDK_OFFSET(0x21581140)
#define UNITYENGINE_COLOR_GET_MAGENTA_OFFSET UNITYSDK_OFFSET(0x21581150)
#define UNITYENGINE_COLOR_GET_GRAY_OFFSET UNITYSDK_OFFSET(0x21581160)
#define UNITYENGINE_COLOR_GET_GREY_OFFSET UNITYSDK_OFFSET(0x21581170)
#define UNITYENGINE_COLOR_GET_CLEAR_OFFSET UNITYSDK_OFFSET(0x21581180)
#define UNITYENGINE_COLOR_GET_GRAYSCALE_OFFSET UNITYSDK_OFFSET(0x3F0BA10)
#define UNITYENGINE_COLOR_GET_LINEAR_OFFSET UNITYSDK_OFFSET(0x3F0BA40)
#define UNITYENGINE_COLOR_GET_GAMMA_OFFSET UNITYSDK_OFFSET(0x3F0BAB0)
#define UNITYENGINE_COLOR_GET_MAXCOLORCOMPONENT_OFFSET UNITYSDK_OFFSET(0x3F0BB20)
#define UNITYENGINE_COLOR_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x21580CD0)
#define UNITYENGINE_COLOR_OP_IMPLICIT_OFFSET_2 UNITYSDK_OFFSET(0x215812B0)
#define UNITYENGINE_COLOR_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x3F0BB30)
#define UNITYENGINE_COLOR_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x3F0BB40)
#define UNITYENGINE_COLOR_RGBTOHSV_OFFSET UNITYSDK_OFFSET(0x21581450)
#define UNITYENGINE_COLOR_RGBTOHSVHELPER_OFFSET UNITYSDK_OFFSET(0x215815F0)
#define UNITYENGINE_COLOR_HSVTORGB_OFFSET UNITYSDK_OFFSET(0x21581680)
#define UNITYENGINE_COLOR_HSVTORGB_OFFSET_2 UNITYSDK_OFFSET(0x215817F0)

namespace UnityEngine {
namespace offsets {
struct Color_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4218u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_r = 0x0u;
    static constexpr ::std::size_t kField_g = 0x4u;
    static constexpr ::std::size_t kField_b = 0x8u;
    static constexpr ::std::size_t kField_a = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1CE0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EEB4A0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3F0B7E0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ToString_2 = 0x3F0B7F0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3F0B800u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F0B880u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EEB1E0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_op_Addition = 0x21580EA0u;
    static constexpr ::std::uintptr_t kRva_op_Subtraction = 0x21580EC0u;
    static constexpr ::std::uintptr_t kRva_op_Multiply = 0x21580EE0u;
    static constexpr ::std::uintptr_t kRva_op_Multiply_2 = 0x21580F00u;
    static constexpr ::std::uintptr_t kRva_op_Multiply_3 = 0x21580F20u;
    static constexpr ::std::uintptr_t kRva_op_Division = 0x21580F40u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x21580F60u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x21580FB0u;
    static constexpr ::std::uintptr_t kRva_Lerp = 0x21581000u;
    static constexpr ::std::uintptr_t kRva_LerpUnclamped = 0x21581040u;
    static constexpr ::std::uintptr_t kRva_RGBMultiplied = 0x3F0B980u;
    static constexpr ::std::uintptr_t kRva_AlphaMultiplied = 0x3F0B9B0u;
    static constexpr ::std::uintptr_t kRva_RGBMultiplied_2 = 0x3F0B9E0u;
    static constexpr ::std::uintptr_t kRva_get_red = 0x215810E0u;
    static constexpr ::std::uintptr_t kRva_get_green = 0x215810F0u;
    static constexpr ::std::uintptr_t kRva_get_blue = 0x21581100u;
    static constexpr ::std::uintptr_t kRva_get_white = 0x21581110u;
    static constexpr ::std::uintptr_t kRva_get_black = 0x21581120u;
    static constexpr ::std::uintptr_t kRva_get_yellow = 0x21581130u;
    static constexpr ::std::uintptr_t kRva_get_cyan = 0x21581140u;
    static constexpr ::std::uintptr_t kRva_get_magenta = 0x21581150u;
    static constexpr ::std::uintptr_t kRva_get_gray = 0x21581160u;
    static constexpr ::std::uintptr_t kRva_get_grey = 0x21581170u;
    static constexpr ::std::uintptr_t kRva_get_clear = 0x21581180u;
    static constexpr ::std::uintptr_t kRva_get_grayscale = 0x3F0BA10u;
    static constexpr ::std::uintptr_t kRva_get_linear = 0x3F0BA40u;
    static constexpr ::std::uintptr_t kRva_get_gamma = 0x3F0BAB0u;
    static constexpr ::std::uintptr_t kRva_get_maxColorComponent = 0x3F0BB20u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x21580CD0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_2 = 0x215812B0u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x3F0BB30u;
    static constexpr ::std::uintptr_t kRva_set_Item = 0x3F0BB40u;
    static constexpr ::std::uintptr_t kRva_RGBToHSV = 0x21581450u;
    static constexpr ::std::uintptr_t kRva_RGBToHSVHelper = 0x215815F0u;
    static constexpr ::std::uintptr_t kRva_HSVToRGB = 0x21581680u;
    static constexpr ::std::uintptr_t kRva_HSVToRGB_2 = 0x215817F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Color_TypeDefinitionIndex = 4218u;
#pragma pack(push, 1)
struct Color {
    ::System::Single r; // 0x0
    ::System::Single g; // 0x4
    ::System::Single b; // 0x8
    ::System::Single a; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EEB4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3F0B7E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ToString_2 = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ToString_2 { static constexpr ::std::uintptr_t rva = 0x3F0B7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString_2; };
    ::System::String* ToString_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_TOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_TOSTRING_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3F0B800u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F0B880u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EEB1E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::UnityEngine::Color a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_op_Addition = ::UnityEngine::Color (*)(::UnityEngine::Color, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_op_Addition { static constexpr ::std::uintptr_t rva = 0x21580EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Addition"; using Fn = Fn_op_Addition; };
    static ::UnityEngine::Color op_Addition(::UnityEngine::Color a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_OP_ADDITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::UnityEngine::Color, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_OP_ADDITION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Subtraction = ::UnityEngine::Color (*)(::UnityEngine::Color, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_op_Subtraction { static constexpr ::std::uintptr_t rva = 0x21580EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Subtraction"; using Fn = Fn_op_Subtraction; };
    static ::UnityEngine::Color op_Subtraction(::UnityEngine::Color a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_OP_SUBTRACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::UnityEngine::Color, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_OP_SUBTRACTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Multiply = ::UnityEngine::Color (*)(::UnityEngine::Color, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_op_Multiply { static constexpr ::std::uintptr_t rva = 0x21580EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Multiply"; using Fn = Fn_op_Multiply; };
    static ::UnityEngine::Color op_Multiply(::UnityEngine::Color a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_OP_MULTIPLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::UnityEngine::Color, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_OP_MULTIPLY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Multiply_2 = ::UnityEngine::Color (*)(::UnityEngine::Color, ::System::Single, const ::MethodInfo*);
    struct Hook_op_Multiply_2 { static constexpr ::std::uintptr_t rva = 0x21580F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Multiply"; using Fn = Fn_op_Multiply_2; };
    static ::UnityEngine::Color op_Multiply_2(::UnityEngine::Color a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_OP_MULTIPLY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::UnityEngine::Color, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_OP_MULTIPLY_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Multiply_3 = ::UnityEngine::Color (*)(::System::Single, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_op_Multiply_3 { static constexpr ::std::uintptr_t rva = 0x21580F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Multiply"; using Fn = Fn_op_Multiply_3; };
    static ::UnityEngine::Color op_Multiply_3(::System::Single a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_OP_MULTIPLY_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::System::Single, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_OP_MULTIPLY_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Division = ::UnityEngine::Color (*)(::UnityEngine::Color, ::System::Single, const ::MethodInfo*);
    struct Hook_op_Division { static constexpr ::std::uintptr_t rva = 0x21580F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Division"; using Fn = Fn_op_Division; };
    static ::UnityEngine::Color op_Division(::UnityEngine::Color a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_OP_DIVISION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::UnityEngine::Color, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_OP_DIVISION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::UnityEngine::Color, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x21580F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::UnityEngine::Color a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Color, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::UnityEngine::Color, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x21580FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::UnityEngine::Color a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Color, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Lerp = ::UnityEngine::Color (*)(::UnityEngine::Color, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*);
    struct Hook_Lerp { static constexpr ::std::uintptr_t rva = 0x21581000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Lerp"; using Fn = Fn_Lerp; };
    static ::UnityEngine::Color Lerp(::UnityEngine::Color a1, ::UnityEngine::Color a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_LERP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::UnityEngine::Color, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_LERP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LerpUnclamped = ::UnityEngine::Color (*)(::UnityEngine::Color, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*);
    struct Hook_LerpUnclamped { static constexpr ::std::uintptr_t rva = 0x21581040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LerpUnclamped"; using Fn = Fn_LerpUnclamped; };
    static ::UnityEngine::Color LerpUnclamped(::UnityEngine::Color a1, ::UnityEngine::Color a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_LERPUNCLAMPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::UnityEngine::Color, ::UnityEngine::Color, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_LERPUNCLAMPED_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RGBMultiplied = ::UnityEngine::Color (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_RGBMultiplied { static constexpr ::std::uintptr_t rva = 0x3F0B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RGBMultiplied"; using Fn = Fn_RGBMultiplied; };
    ::UnityEngine::Color RGBMultiplied(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_RGBMULTIPLIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_RGBMULTIPLIED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AlphaMultiplied = ::UnityEngine::Color (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_AlphaMultiplied { static constexpr ::std::uintptr_t rva = 0x3F0B9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AlphaMultiplied"; using Fn = Fn_AlphaMultiplied; };
    ::UnityEngine::Color AlphaMultiplied(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_ALPHAMULTIPLIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_ALPHAMULTIPLIED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RGBMultiplied_2 = ::UnityEngine::Color (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_RGBMultiplied_2 { static constexpr ::std::uintptr_t rva = 0x3F0B9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RGBMultiplied"; using Fn = Fn_RGBMultiplied_2; };
    ::UnityEngine::Color RGBMultiplied_2(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_RGBMULTIPLIED_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_RGBMULTIPLIED_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_red = ::UnityEngine::Color (*)(const ::MethodInfo*);
    struct Hook_get_red { static constexpr ::std::uintptr_t rva = 0x215810E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_red"; using Fn = Fn_get_red; };
    static ::UnityEngine::Color get_red(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_GET_RED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_GET_RED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_green = ::UnityEngine::Color (*)(const ::MethodInfo*);
    struct Hook_get_green { static constexpr ::std::uintptr_t rva = 0x215810F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_green"; using Fn = Fn_get_green; };
    static ::UnityEngine::Color get_green(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_GET_GREEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_GET_GREEN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_blue = ::UnityEngine::Color (*)(const ::MethodInfo*);
    struct Hook_get_blue { static constexpr ::std::uintptr_t rva = 0x21581100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_blue"; using Fn = Fn_get_blue; };
    static ::UnityEngine::Color get_blue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_GET_BLUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_GET_BLUE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_white = ::UnityEngine::Color (*)(const ::MethodInfo*);
    struct Hook_get_white { static constexpr ::std::uintptr_t rva = 0x21581110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_white"; using Fn = Fn_get_white; };
    static ::UnityEngine::Color get_white(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_GET_WHITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_GET_WHITE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_black = ::UnityEngine::Color (*)(const ::MethodInfo*);
    struct Hook_get_black { static constexpr ::std::uintptr_t rva = 0x21581120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_black"; using Fn = Fn_get_black; };
    static ::UnityEngine::Color get_black(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_GET_BLACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_GET_BLACK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_yellow = ::UnityEngine::Color (*)(const ::MethodInfo*);
    struct Hook_get_yellow { static constexpr ::std::uintptr_t rva = 0x21581130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_yellow"; using Fn = Fn_get_yellow; };
    static ::UnityEngine::Color get_yellow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_GET_YELLOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_GET_YELLOW_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_cyan = ::UnityEngine::Color (*)(const ::MethodInfo*);
    struct Hook_get_cyan { static constexpr ::std::uintptr_t rva = 0x21581140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cyan"; using Fn = Fn_get_cyan; };
    static ::UnityEngine::Color get_cyan(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_GET_CYAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_GET_CYAN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_magenta = ::UnityEngine::Color (*)(const ::MethodInfo*);
    struct Hook_get_magenta { static constexpr ::std::uintptr_t rva = 0x21581150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_magenta"; using Fn = Fn_get_magenta; };
    static ::UnityEngine::Color get_magenta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_GET_MAGENTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_GET_MAGENTA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_gray = ::UnityEngine::Color (*)(const ::MethodInfo*);
    struct Hook_get_gray { static constexpr ::std::uintptr_t rva = 0x21581160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_gray"; using Fn = Fn_get_gray; };
    static ::UnityEngine::Color get_gray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_GET_GRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_GET_GRAY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_grey = ::UnityEngine::Color (*)(const ::MethodInfo*);
    struct Hook_get_grey { static constexpr ::std::uintptr_t rva = 0x21581170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_grey"; using Fn = Fn_get_grey; };
    static ::UnityEngine::Color get_grey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_GET_GREY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_GET_GREY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_clear = ::UnityEngine::Color (*)(const ::MethodInfo*);
    struct Hook_get_clear { static constexpr ::std::uintptr_t rva = 0x21581180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_clear"; using Fn = Fn_get_clear; };
    static ::UnityEngine::Color get_clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_GET_CLEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_GET_CLEAR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_grayscale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_grayscale { static constexpr ::std::uintptr_t rva = 0x3F0BA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_grayscale"; using Fn = Fn_get_grayscale; };
    ::System::Single get_grayscale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_GET_GRAYSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_GET_GRAYSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_linear = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_linear { static constexpr ::std::uintptr_t rva = 0x3F0BA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_linear"; using Fn = Fn_get_linear; };
    ::UnityEngine::Color get_linear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_GET_LINEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_GET_LINEAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_gamma = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_gamma { static constexpr ::std::uintptr_t rva = 0x3F0BAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_gamma"; using Fn = Fn_get_gamma; };
    ::UnityEngine::Color get_gamma(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_GET_GAMMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_GET_GAMMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_maxColorComponent = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxColorComponent { static constexpr ::std::uintptr_t rva = 0x3F0BB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxColorComponent"; using Fn = Fn_get_maxColorComponent; };
    ::System::Single get_maxColorComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_GET_MAXCOLORCOMPONENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_GET_MAXCOLORCOMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x21580CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; };
    template <typename _SdkRet = ::UnityEngine::Vector4>
    static _SdkRet op_Implicit(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    struct Hook_op_Implicit_2 { static constexpr ::std::uintptr_t rva = 0x215812B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; };
    template <typename _SdkP0 = ::UnityEngine::Vector4>
    static ::UnityEngine::Color op_Implicit_2(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_OP_IMPLICIT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(_SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_OP_IMPLICIT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Item = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x3F0BB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::System::Single get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_GET_ITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Item = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Item { static constexpr ::std::uintptr_t rva = 0x3F0BB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Item"; using Fn = Fn_set_Item; };
    ::System::Void set_Item(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_SET_ITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_SET_ITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RGBToHSV = ::System::Void (*)(::UnityEngine::Color, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_RGBToHSV { static constexpr ::std::uintptr_t rva = 0x21581450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RGBToHSV"; using Fn = Fn_RGBToHSV; };
    static ::System::Void RGBToHSV(::UnityEngine::Color a1, ::System::Single* a2, ::System::Single* a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_RGBTOHSV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Color, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_RGBTOHSV_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RGBToHSVHelper = ::System::Void (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_RGBToHSVHelper { static constexpr ::std::uintptr_t rva = 0x215815F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RGBToHSVHelper"; using Fn = Fn_RGBToHSVHelper; };
    static ::System::Void RGBToHSVHelper(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single* a5, ::System::Single* a6, ::System::Single* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_RGBTOHSVHELPER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_RGBTOHSVHELPER_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_HSVToRGB = ::UnityEngine::Color (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_HSVToRGB { static constexpr ::std::uintptr_t rva = 0x21581680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HSVToRGB"; using Fn = Fn_HSVToRGB; };
    static ::UnityEngine::Color HSVToRGB(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_HSVTORGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_HSVTORGB_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_HSVToRGB_2 = ::UnityEngine::Color (*)(::System::Single, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HSVToRGB_2 { static constexpr ::std::uintptr_t rva = 0x215817F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HSVToRGB"; using Fn = Fn_HSVToRGB_2; };
    static ::UnityEngine::Color HSVToRGB_2(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_COLOR_HSVTORGB_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::System::Single, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_COLOR_HSVTORGB_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Color) == 0x10, "Color size mismatch");
static_assert(offsetof(Color, r) == 0x0, "Color.r offset mismatch");
static_assert(offsetof(Color, g) == 0x4, "Color.g offset mismatch");
static_assert(offsetof(Color, b) == 0x8, "Color.b offset mismatch");
static_assert(offsetof(Color, a) == 0xC, "Color.a offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
