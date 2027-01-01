#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TMPRO_TMP_OFFSET_CTOR_OFFSET UNITYSDK_OFFSET(0x1CE0)
#define TMPRO_TMP_OFFSET_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3F06160)
#define TMPRO_TMP_OFFSET_CCTOR_OFFSET UNITYSDK_OFFSET(0x214C6540)
#define TMPRO_TMP_OFFSET_GET_LEFT_OFFSET UNITYSDK_OFFSET(0x1D00)
#define TMPRO_TMP_OFFSET_SET_LEFT_OFFSET UNITYSDK_OFFSET(0x1C4E0)
#define TMPRO_TMP_OFFSET_GET_RIGHT_OFFSET UNITYSDK_OFFSET(0x1D10)
#define TMPRO_TMP_OFFSET_SET_RIGHT_OFFSET UNITYSDK_OFFSET(0x10ED0)
#define TMPRO_TMP_OFFSET_GET_TOP_OFFSET UNITYSDK_OFFSET(0x1D20)
#define TMPRO_TMP_OFFSET_SET_TOP_OFFSET UNITYSDK_OFFSET(0x27040)
#define TMPRO_TMP_OFFSET_GET_BOTTOM_OFFSET UNITYSDK_OFFSET(0x1C80)
#define TMPRO_TMP_OFFSET_SET_BOTTOM_OFFSET UNITYSDK_OFFSET(0x10EE0)
#define TMPRO_TMP_OFFSET_GET_HORIZONTAL_OFFSET UNITYSDK_OFFSET(0x1D00)
#define TMPRO_TMP_OFFSET_SET_HORIZONTAL_OFFSET UNITYSDK_OFFSET(0x3F06140)
#define TMPRO_TMP_OFFSET_GET_VERTICAL_OFFSET UNITYSDK_OFFSET(0x1D20)
#define TMPRO_TMP_OFFSET_SET_VERTICAL_OFFSET UNITYSDK_OFFSET(0x3F06150)
#define TMPRO_TMP_OFFSET_GET_ZERO_OFFSET UNITYSDK_OFFSET(0x214C6380)
#define TMPRO_TMP_OFFSET_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x2148DEA0)
#define TMPRO_TMP_OFFSET_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x214C63F0)
#define TMPRO_TMP_OFFSET_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x214C6440)
#define TMPRO_TMP_OFFSET_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3F06170)
#define TMPRO_TMP_OFFSET_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F061B0)
#define TMPRO_TMP_OFFSET_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3F061F0)

namespace TMPro {
namespace offsets {
struct TMP_Offset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46446u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Left = 0x0u;
    static constexpr ::std::size_t kField_m_Right = 0x4u;
    static constexpr ::std::size_t kField_m_Top = 0x8u;
    static constexpr ::std::size_t kField_m_Bottom = 0xCu;
    static constexpr ::std::uint32_t kStatic_k_ZeroOffset = 0x10FD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1CE0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3F06160u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x214C6540u;
    static constexpr ::std::uintptr_t kRva_get_left = 0x1D00u;
    static constexpr ::std::uintptr_t kRva_set_left = 0x1C4E0u;
    static constexpr ::std::uintptr_t kRva_get_right = 0x1D10u;
    static constexpr ::std::uintptr_t kRva_set_right = 0x10ED0u;
    static constexpr ::std::uintptr_t kRva_get_top = 0x1D20u;
    static constexpr ::std::uintptr_t kRva_set_top = 0x27040u;
    static constexpr ::std::uintptr_t kRva_get_bottom = 0x1C80u;
    static constexpr ::std::uintptr_t kRva_set_bottom = 0x10EE0u;
    static constexpr ::std::uintptr_t kRva_get_horizontal = 0x1D00u;
    static constexpr ::std::uintptr_t kRva_set_horizontal = 0x3F06140u;
    static constexpr ::std::uintptr_t kRva_get_vertical = 0x1D20u;
    static constexpr ::std::uintptr_t kRva_set_vertical = 0x3F06150u;
    static constexpr ::std::uintptr_t kRva_get_zero = 0x214C6380u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x2148DEA0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x214C63F0u;
    static constexpr ::std::uintptr_t kRva_op_Multiply = 0x214C6440u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3F06170u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F061B0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3F061F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_Offset_TypeDefinitionIndex = 46446u;
#pragma pack(push, 1)
struct TMP_Offset {
    ::System::Single m_Left; // 0x0
    ::System::Single m_Right; // 0x4
    ::System::Single m_Top; // 0x8
    ::System::Single m_Bottom; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::TMPro::TMP_Offset* StaticGet_k_ZeroOffset() noexcept {
        return reinterpret_cast<::TMPro::TMP_Offset*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_Offset_TypeDefinitionIndex, 0x10FD0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_OFFSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_OFFSET_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3F06160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_OFFSET_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_OFFSET_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x214C6540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_OFFSET_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_OFFSET_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_left = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_left { static constexpr ::std::uintptr_t rva = 0x1D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_left"; using Fn = Fn_get_left; };
    ::System::Single get_left(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_OFFSET_GET_LEFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_OFFSET_GET_LEFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_left = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_left { static constexpr ::std::uintptr_t rva = 0x1C4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_left"; using Fn = Fn_set_left; };
    ::System::Void set_left(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_OFFSET_SET_LEFT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_OFFSET_SET_LEFT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_right = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_right { static constexpr ::std::uintptr_t rva = 0x1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_right"; using Fn = Fn_get_right; };
    ::System::Single get_right(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_OFFSET_GET_RIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_OFFSET_GET_RIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_right = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_right { static constexpr ::std::uintptr_t rva = 0x10ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_right"; using Fn = Fn_set_right; };
    ::System::Void set_right(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_OFFSET_SET_RIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_OFFSET_SET_RIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_top = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_top { static constexpr ::std::uintptr_t rva = 0x1D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_top"; using Fn = Fn_get_top; };
    ::System::Single get_top(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_OFFSET_GET_TOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_OFFSET_GET_TOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_top = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_top { static constexpr ::std::uintptr_t rva = 0x27040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_top"; using Fn = Fn_set_top; };
    ::System::Void set_top(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_OFFSET_SET_TOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_OFFSET_SET_TOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bottom = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_bottom { static constexpr ::std::uintptr_t rva = 0x1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bottom"; using Fn = Fn_get_bottom; };
    ::System::Single get_bottom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_OFFSET_GET_BOTTOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_OFFSET_GET_BOTTOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bottom = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_bottom { static constexpr ::std::uintptr_t rva = 0x10EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bottom"; using Fn = Fn_set_bottom; };
    ::System::Void set_bottom(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_OFFSET_SET_BOTTOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_OFFSET_SET_BOTTOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_horizontal = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_horizontal { static constexpr ::std::uintptr_t rva = 0x1D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_horizontal"; using Fn = Fn_get_horizontal; };
    ::System::Single get_horizontal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_OFFSET_GET_HORIZONTAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_OFFSET_GET_HORIZONTAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_horizontal = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_horizontal { static constexpr ::std::uintptr_t rva = 0x3F06140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_horizontal"; using Fn = Fn_set_horizontal; };
    ::System::Void set_horizontal(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_OFFSET_SET_HORIZONTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_OFFSET_SET_HORIZONTAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_vertical = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_vertical { static constexpr ::std::uintptr_t rva = 0x1D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_vertical"; using Fn = Fn_get_vertical; };
    ::System::Single get_vertical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_OFFSET_GET_VERTICAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_OFFSET_GET_VERTICAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_vertical = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_vertical { static constexpr ::std::uintptr_t rva = 0x3F06150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_vertical"; using Fn = Fn_set_vertical; };
    ::System::Void set_vertical(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_OFFSET_SET_VERTICAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_OFFSET_SET_VERTICAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_zero = ::TMPro::TMP_Offset (*)(const ::MethodInfo*);
    struct Hook_get_zero { static constexpr ::std::uintptr_t rva = 0x214C6380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_zero"; using Fn = Fn_get_zero; };
    static ::TMPro::TMP_Offset get_zero(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_OFFSET_GET_ZERO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_Offset (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_OFFSET_GET_ZERO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::TMPro::TMP_Offset, ::TMPro::TMP_Offset, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x2148DEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::TMPro::TMP_Offset a1, ::TMPro::TMP_Offset a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_OFFSET_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::TMPro::TMP_Offset, ::TMPro::TMP_Offset, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_OFFSET_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::TMPro::TMP_Offset, ::TMPro::TMP_Offset, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x214C63F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::TMPro::TMP_Offset a1, ::TMPro::TMP_Offset a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_OFFSET_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::TMPro::TMP_Offset, ::TMPro::TMP_Offset, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_OFFSET_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Multiply = ::TMPro::TMP_Offset (*)(::TMPro::TMP_Offset, ::System::Single, const ::MethodInfo*);
    struct Hook_op_Multiply { static constexpr ::std::uintptr_t rva = 0x214C6440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Multiply"; using Fn = Fn_op_Multiply; };
    static ::TMPro::TMP_Offset op_Multiply(::TMPro::TMP_Offset a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_OFFSET_OP_MULTIPLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_Offset (*)(::TMPro::TMP_Offset, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_OFFSET_OP_MULTIPLY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3F06170u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_OFFSET_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_OFFSET_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F061B0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_OFFSET_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_OFFSET_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::TMPro::TMP_Offset, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3F061F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::TMPro::TMP_Offset a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_OFFSET_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::TMPro::TMP_Offset, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_OFFSET_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_Offset) == 0x10, "TMP_Offset size mismatch");
static_assert(offsetof(TMP_Offset, m_Left) == 0x0, "TMP_Offset.m_Left offset mismatch");
static_assert(offsetof(TMP_Offset, m_Right) == 0x4, "TMP_Offset.m_Right offset mismatch");
static_assert(offsetof(TMP_Offset, m_Top) == 0x8, "TMP_Offset.m_Top offset mismatch");
static_assert(offsetof(TMP_Offset, m_Bottom) == 0xC, "TMP_Offset.m_Bottom offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
