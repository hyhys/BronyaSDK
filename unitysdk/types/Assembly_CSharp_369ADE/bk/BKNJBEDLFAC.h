#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BKNJBEDLFAC_CTOR_OFFSET UNITYSDK_OFFSET(0x27530)
#define BKNJBEDLFAC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x275E0)
#define BKNJBEDLFAC_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x275F0)
#define BKNJBEDLFAC_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xCACB0E0)
#define BKNJBEDLFAC_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xCACB120)
#define BKNJBEDLFAC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x27610)
#define BKNJBEDLFAC_EQUALS_OFFSET UNITYSDK_OFFSET(0x27620)
#define BKNJBEDLFAC_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x27690)
#define BKNJBEDLFAC_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x276C0)

namespace offsets {
struct BKNJBEDLFAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51705u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DPGGHOHAEMJ = 0x0u;
    static constexpr ::std::size_t kField_DKMLNKGGCOO = 0x8u;
    static constexpr ::std::size_t kField_CEBDDNPHJFB = 0xCu;
    static constexpr ::std::size_t kField_HBLGIBHMEDL = 0x10u;
    static constexpr ::std::size_t kField_KDHPKOFLNFM = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x27530u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x275E0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x275F0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xCACB0E0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xCACB120u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x27610u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x27620u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x27690u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x276C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKNJBEDLFAC_TypeDefinitionIndex = 51705u;
#pragma pack(push, 1)
struct BKNJBEDLFAC {
    ::DEIPGFGBEMG* DPGGHOHAEMJ; // 0x0
    ::System::Boolean DKMLNKGGCOO; // 0x8
    ::std::uint8_t _pad_0x9[0x3];
    ::System::Single CEBDDNPHJFB; // 0xC
    ::System::Boolean HBLGIBHMEDL; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::String* KDHPKOFLNFM; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DEIPGFGBEMG*, ::System::Boolean, ::System::Single, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x27530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DEIPGFGBEMG* a1, ::System::Boolean a2, ::System::Single a3, ::System::Boolean a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKNJBEDLFAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DEIPGFGBEMG*, ::System::Boolean, ::System::Single, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKNJBEDLFAC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x275E0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKNJBEDLFAC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKNJBEDLFAC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x275F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKNJBEDLFAC_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKNJBEDLFAC_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::BKNJBEDLFAC, ::BKNJBEDLFAC, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xCACB0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::BKNJBEDLFAC a1, ::BKNJBEDLFAC a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKNJBEDLFAC_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BKNJBEDLFAC, ::BKNJBEDLFAC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKNJBEDLFAC_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::BKNJBEDLFAC, ::BKNJBEDLFAC, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xCACB120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::BKNJBEDLFAC a1, ::BKNJBEDLFAC a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKNJBEDLFAC_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BKNJBEDLFAC, ::BKNJBEDLFAC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKNJBEDLFAC_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x27610u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKNJBEDLFAC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKNJBEDLFAC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x27620u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKNJBEDLFAC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKNJBEDLFAC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::BKNJBEDLFAC, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x27690u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::BKNJBEDLFAC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKNJBEDLFAC_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BKNJBEDLFAC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKNJBEDLFAC_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::BKNJBEDLFAC a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::DEIPGFGBEMG**, ::System::Boolean*, ::System::Single*, ::System::Boolean*, ::System::String**, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x276C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::DEIPGFGBEMG** a1, ::System::Boolean* a2, ::System::Single* a3, ::System::Boolean* a4, ::System::String** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKNJBEDLFAC_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DEIPGFGBEMG**, ::System::Boolean*, ::System::Single*, ::System::Boolean*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKNJBEDLFAC_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKNJBEDLFAC) == 0x20, "BKNJBEDLFAC size mismatch");
static_assert(offsetof(BKNJBEDLFAC, DPGGHOHAEMJ) == 0x0, "BKNJBEDLFAC.DPGGHOHAEMJ offset mismatch");
static_assert(offsetof(BKNJBEDLFAC, DKMLNKGGCOO) == 0x8, "BKNJBEDLFAC.DKMLNKGGCOO offset mismatch");
static_assert(offsetof(BKNJBEDLFAC, CEBDDNPHJFB) == 0xC, "BKNJBEDLFAC.CEBDDNPHJFB offset mismatch");
static_assert(offsetof(BKNJBEDLFAC, HBLGIBHMEDL) == 0x10, "BKNJBEDLFAC.HBLGIBHMEDL offset mismatch");
static_assert(offsetof(BKNJBEDLFAC, KDHPKOFLNFM) == 0x18, "BKNJBEDLFAC.KDHPKOFLNFM offset mismatch");
UNITYSDK_DIAG_POP
