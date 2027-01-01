#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RVO_VECTOR2_CTOR_OFFSET UNITYSDK_OFFSET(0xC030)
#define RVO_VECTOR2_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC060)
#define RVO_VECTOR2_X_OFFSET UNITYSDK_OFFSET(0x1D00)
#define RVO_VECTOR2_Y_OFFSET UNITYSDK_OFFSET(0x1D10)
#define RVO_VECTOR2_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0xBA40170)
#define RVO_VECTOR2_OP_MULTIPLY_OFFSET_2 UNITYSDK_OFFSET(0xBA3B1B0)
#define RVO_VECTOR2_OP_MULTIPLY_OFFSET_3 UNITYSDK_OFFSET(0xBA42130)
#define RVO_VECTOR2_OP_DIVISION_OFFSET UNITYSDK_OFFSET(0xBA40210)
#define RVO_VECTOR2_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0xBA3B1E0)
#define RVO_VECTOR2_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0xBA3B150)
#define RVO_VECTOR2_OP_UNARYNEGATION_OFFSET UNITYSDK_OFFSET(0xBA42160)

namespace RVO {
namespace offsets {
struct Vector2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47900u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_x_ = 0x0u;
    static constexpr ::std::size_t kField_y_ = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC030u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xC060u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_x = 0x1D00u;
    static constexpr ::std::uintptr_t kRva_y = 0x1D10u;
    static constexpr ::std::uintptr_t kRva_op_Multiply = 0xBA40170u;
    static constexpr ::std::uintptr_t kRva_op_Multiply_2 = 0xBA3B1B0u;
    static constexpr ::std::uintptr_t kRva_op_Multiply_3 = 0xBA42130u;
    static constexpr ::std::uintptr_t kRva_op_Division = 0xBA40210u;
    static constexpr ::std::uintptr_t kRva_op_Addition = 0xBA3B1E0u;
    static constexpr ::std::uintptr_t kRva_op_Subtraction = 0xBA3B150u;
    static constexpr ::std::uintptr_t kRva_op_UnaryNegation = 0xBA42160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Vector2_TypeDefinitionIndex = 47900u;
#pragma pack(push, 1)
struct Vector2 {
    ::System::Single x_; // 0x0
    ::System::Single y_; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_VECTOR2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_VECTOR2_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xC060u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_VECTOR2_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_VECTOR2_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_x = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_x { static constexpr ::std::uintptr_t rva = 0x1D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "x"; using Fn = Fn_x; };
    ::System::Single x(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_VECTOR2_X_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_VECTOR2_X_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_y = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_y { static constexpr ::std::uintptr_t rva = 0x1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "y"; using Fn = Fn_y; };
    ::System::Single y(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_VECTOR2_Y_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_VECTOR2_Y_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_op_Multiply = ::System::Single (*)(::RVO::Vector2, ::RVO::Vector2, const ::MethodInfo*);
    struct Hook_op_Multiply { static constexpr ::std::uintptr_t rva = 0xBA40170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Multiply"; using Fn = Fn_op_Multiply; };
    static ::System::Single op_Multiply(::RVO::Vector2 a1, ::RVO::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_VECTOR2_OP_MULTIPLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RVO::Vector2, ::RVO::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_VECTOR2_OP_MULTIPLY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Multiply_2 = ::RVO::Vector2 (*)(::System::Single, ::RVO::Vector2, const ::MethodInfo*);
    struct Hook_op_Multiply_2 { static constexpr ::std::uintptr_t rva = 0xBA3B1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Multiply"; using Fn = Fn_op_Multiply_2; };
    static ::RVO::Vector2 op_Multiply_2(::System::Single a1, ::RVO::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_VECTOR2_OP_MULTIPLY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RVO::Vector2 (*)(::System::Single, ::RVO::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_VECTOR2_OP_MULTIPLY_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Multiply_3 = ::RVO::Vector2 (*)(::RVO::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_op_Multiply_3 { static constexpr ::std::uintptr_t rva = 0xBA42130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Multiply"; using Fn = Fn_op_Multiply_3; };
    static ::RVO::Vector2 op_Multiply_3(::RVO::Vector2 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_VECTOR2_OP_MULTIPLY_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RVO::Vector2 (*)(::RVO::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_VECTOR2_OP_MULTIPLY_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Division = ::RVO::Vector2 (*)(::RVO::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_op_Division { static constexpr ::std::uintptr_t rva = 0xBA40210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Division"; using Fn = Fn_op_Division; };
    static ::RVO::Vector2 op_Division(::RVO::Vector2 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_VECTOR2_OP_DIVISION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RVO::Vector2 (*)(::RVO::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_VECTOR2_OP_DIVISION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Addition = ::RVO::Vector2 (*)(::RVO::Vector2, ::RVO::Vector2, const ::MethodInfo*);
    struct Hook_op_Addition { static constexpr ::std::uintptr_t rva = 0xBA3B1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Addition"; using Fn = Fn_op_Addition; };
    static ::RVO::Vector2 op_Addition(::RVO::Vector2 a1, ::RVO::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_VECTOR2_OP_ADDITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RVO::Vector2 (*)(::RVO::Vector2, ::RVO::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_VECTOR2_OP_ADDITION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Subtraction = ::RVO::Vector2 (*)(::RVO::Vector2, ::RVO::Vector2, const ::MethodInfo*);
    struct Hook_op_Subtraction { static constexpr ::std::uintptr_t rva = 0xBA3B150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Subtraction"; using Fn = Fn_op_Subtraction; };
    static ::RVO::Vector2 op_Subtraction(::RVO::Vector2 a1, ::RVO::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_VECTOR2_OP_SUBTRACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RVO::Vector2 (*)(::RVO::Vector2, ::RVO::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_VECTOR2_OP_SUBTRACTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_UnaryNegation = ::RVO::Vector2 (*)(::RVO::Vector2, const ::MethodInfo*);
    struct Hook_op_UnaryNegation { static constexpr ::std::uintptr_t rva = 0xBA42160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_UnaryNegation"; using Fn = Fn_op_UnaryNegation; };
    static ::RVO::Vector2 op_UnaryNegation(::RVO::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RVO_VECTOR2_OP_UNARYNEGATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RVO::Vector2 (*)(::RVO::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RVO_VECTOR2_OP_UNARYNEGATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Vector2) == 0x8, "Vector2 size mismatch");
static_assert(offsetof(Vector2, x_) == 0x0, "Vector2.x_ offset mismatch");
static_assert(offsetof(Vector2, y_) == 0x4, "Vector2.y_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RVO
