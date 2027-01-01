#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/in/InputRangeType.h"

#define INCONTROL_INPUTRANGE_CTOR_OFFSET UNITYSDK_OFFSET(0x3EA85F0)
#define INCONTROL_INPUTRANGE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EA8600)
#define INCONTROL_INPUTRANGE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D9A2AD0)
#define INCONTROL_INPUTRANGE_INCLUDES_OFFSET UNITYSDK_OFFSET(0x3EA86A0)
#define INCONTROL_INPUTRANGE_EXCLUDES_OFFSET UNITYSDK_OFFSET(0x3EA86D0)
#define INCONTROL_INPUTRANGE_EXCLUDES_OFFSET_2 UNITYSDK_OFFSET(0x1D992FF0)
#define INCONTROL_INPUTRANGE_REMAP_OFFSET UNITYSDK_OFFSET(0x1D9A2A50)
#define INCONTROL_INPUTRANGE_REMAP_OFFSET_2 UNITYSDK_OFFSET(0x1D9930C0)

namespace InControl {
namespace offsets {
struct InputRange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42459u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Value0 = 0x0u;
    static constexpr ::std::size_t kField_Value1 = 0x4u;
    static constexpr ::std::size_t kField_Type = 0x8u;
    static constexpr ::std::uint32_t kStatic_typeToRange = 0x3B130u;
    static constexpr ::std::uint32_t kStatic_OneToMinusOne = 0xDED0u;
    static constexpr ::std::uint32_t kStatic_MinusOneToZero = 0xDEDCu;
    static constexpr ::std::uint32_t kStatic_MinusOneToOne = 0xDEE8u;
    static constexpr ::std::uint32_t kStatic_None = 0xDEF4u;
    static constexpr ::std::uint32_t kStatic_ZeroToMinusOne = 0xDF00u;
    static constexpr ::std::uint32_t kStatic_OneToZero = 0xDF0Cu;
    static constexpr ::std::uint32_t kStatic_ZeroToOne = 0xDF18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EA85F0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EA8600u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D9A2AD0u;
    static constexpr ::std::uintptr_t kRva_Includes = 0x3EA86A0u;
    static constexpr ::std::uintptr_t kRva_Excludes = 0x3EA86D0u;
    static constexpr ::std::uintptr_t kRva_Excludes_2 = 0x1D992FF0u;
    static constexpr ::std::uintptr_t kRva_Remap = 0x1D9A2A50u;
    static constexpr ::std::uintptr_t kRva_Remap_2 = 0x1D9930C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InputRange_TypeDefinitionIndex = 42459u;
#pragma pack(push, 1)
struct InputRange {
    ::System::Single Value0; // 0x0
    ::System::Single Value1; // 0x4
    ::InControl::InputRangeType Type; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::InControl::InputRange>** StaticGet_typeToRange() noexcept {
        return reinterpret_cast<::Il2CppArray<::InControl::InputRange>**>(::Il2CppClass::GetStaticFieldFromIndex(InputRange_TypeDefinitionIndex, 0x3B130u));
    }
    [[nodiscard]] static ::InControl::InputRange* StaticGet_OneToMinusOne() noexcept {
        return reinterpret_cast<::InControl::InputRange*>(::Il2CppClass::GetStaticFieldFromIndex(InputRange_TypeDefinitionIndex, 0xDED0u));
    }
    [[nodiscard]] static ::InControl::InputRange* StaticGet_MinusOneToZero() noexcept {
        return reinterpret_cast<::InControl::InputRange*>(::Il2CppClass::GetStaticFieldFromIndex(InputRange_TypeDefinitionIndex, 0xDEDCu));
    }
    [[nodiscard]] static ::InControl::InputRange* StaticGet_MinusOneToOne() noexcept {
        return reinterpret_cast<::InControl::InputRange*>(::Il2CppClass::GetStaticFieldFromIndex(InputRange_TypeDefinitionIndex, 0xDEE8u));
    }
    [[nodiscard]] static ::InControl::InputRange* StaticGet_None() noexcept {
        return reinterpret_cast<::InControl::InputRange*>(::Il2CppClass::GetStaticFieldFromIndex(InputRange_TypeDefinitionIndex, 0xDEF4u));
    }
    [[nodiscard]] static ::InControl::InputRange* StaticGet_ZeroToMinusOne() noexcept {
        return reinterpret_cast<::InControl::InputRange*>(::Il2CppClass::GetStaticFieldFromIndex(InputRange_TypeDefinitionIndex, 0xDF00u));
    }
    [[nodiscard]] static ::InControl::InputRange* StaticGet_OneToZero() noexcept {
        return reinterpret_cast<::InControl::InputRange*>(::Il2CppClass::GetStaticFieldFromIndex(InputRange_TypeDefinitionIndex, 0xDF0Cu));
    }
    [[nodiscard]] static ::InControl::InputRange* StaticGet_ZeroToOne() noexcept {
        return reinterpret_cast<::InControl::InputRange*>(::Il2CppClass::GetStaticFieldFromIndex(InputRange_TypeDefinitionIndex, 0xDF18u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::InControl::InputRangeType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EA85F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, ::System::Single a2, ::InControl::InputRangeType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTRANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::InControl::InputRangeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTRANGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::InControl::InputRangeType, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EA8600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::InControl::InputRangeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTRANGE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputRangeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTRANGE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D9A2AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTRANGE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTRANGE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Includes = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Includes { static constexpr ::std::uintptr_t rva = 0x3EA86A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Includes"; using Fn = Fn_Includes; };
    ::System::Boolean Includes(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTRANGE_INCLUDES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTRANGE_INCLUDES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Excludes = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Excludes { static constexpr ::std::uintptr_t rva = 0x3EA86D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Excludes"; using Fn = Fn_Excludes; };
    ::System::Boolean Excludes(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTRANGE_EXCLUDES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTRANGE_EXCLUDES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Excludes_2 = ::System::Boolean (*)(::InControl::InputRangeType, ::System::Single, const ::MethodInfo*);
    struct Hook_Excludes_2 { static constexpr ::std::uintptr_t rva = 0x1D992FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Excludes"; using Fn = Fn_Excludes_2; };
    static ::System::Boolean Excludes_2(::InControl::InputRangeType a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTRANGE_EXCLUDES_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::InControl::InputRangeType, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTRANGE_EXCLUDES_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Remap = ::System::Single (*)(::System::Single, ::InControl::InputRange, ::InControl::InputRange, const ::MethodInfo*);
    struct Hook_Remap { static constexpr ::std::uintptr_t rva = 0x1D9A2A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remap"; using Fn = Fn_Remap; };
    static ::System::Single Remap(::System::Single a1, ::InControl::InputRange a2, ::InControl::InputRange a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTRANGE_REMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::InControl::InputRange, ::InControl::InputRange, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTRANGE_REMAP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Remap_2 = ::System::Single (*)(::System::Single, ::InControl::InputRangeType, ::InControl::InputRangeType, const ::MethodInfo*);
    struct Hook_Remap_2 { static constexpr ::std::uintptr_t rva = 0x1D9930C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remap"; using Fn = Fn_Remap_2; };
    static ::System::Single Remap_2(::System::Single a1, ::InControl::InputRangeType a2, ::InControl::InputRangeType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_INPUTRANGE_REMAP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::InControl::InputRangeType, ::InControl::InputRangeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_INPUTRANGE_REMAP_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InputRange) == 0xC, "InputRange size mismatch");
static_assert(offsetof(InputRange, Value0) == 0x0, "InputRange.Value0 offset mismatch");
static_assert(offsetof(InputRange, Value1) == 0x4, "InputRange.Value1 offset mismatch");
static_assert(offsetof(InputRange, Type) == 0x8, "InputRange.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
