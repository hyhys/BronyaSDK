#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IEOOKKEPHFL_CTOR_OFFSET UNITYSDK_OFFSET(0x3EF06D0)
#define IEOOKKEPHFL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EF0710)
#define IEOOKKEPHFL_LKKPFILCEAO_OFFSET UNITYSDK_OFFSET(0x3EF0720)
#define IEOOKKEPHFL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EF07C0)
#define IEOOKKEPHFL_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x3EF07D0)
#define IEOOKKEPHFL_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x20E0C7A0)
#define IEOOKKEPHFL_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x20E0C7E0)
#define IEOOKKEPHFL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EF07F0)
#define IEOOKKEPHFL_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EF0800)
#define IEOOKKEPHFL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EF0870)

namespace offsets {
struct IEOOKKEPHFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46069u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ACJMMAMOOLF = 0x0u;
    static constexpr ::std::size_t kField_BGEJLPBCDOC = 0x8u;
    static constexpr ::std::size_t kField_DABKLCFOOAK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EF06D0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EF0710u;
    static constexpr ::std::uintptr_t kRva_LKKPFILCEAO = 0x3EF0720u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EF07C0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x3EF07D0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x20E0C7A0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x20E0C7E0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EF07F0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EF0800u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EF0870u;
    static constexpr int kSlot_Equals_2 = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEOOKKEPHFL_TypeDefinitionIndex = 46069u;
#pragma pack(push, 1)
struct IEOOKKEPHFL {
    ::Il2CppArray<::DEIPGFGBEMG*>* ACJMMAMOOLF; // 0x0
    ::System::Int32 BGEJLPBCDOC; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::Il2CppObject* DABKLCFOOAK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::DEIPGFGBEMG*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EF06D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::DEIPGFGBEMG*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEOOKKEPHFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::DEIPGFGBEMG*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEOOKKEPHFL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EF0710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEOOKKEPHFL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEOOKKEPHFL_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LKKPFILCEAO = ::DEIPGFGBEMG* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LKKPFILCEAO { static constexpr ::std::uintptr_t rva = 0x3EF0720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKKPFILCEAO"; using Fn = Fn_LKKPFILCEAO; };
    ::DEIPGFGBEMG* LKKPFILCEAO(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEOOKKEPHFL_LKKPFILCEAO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEIPGFGBEMG* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEOOKKEPHFL_LKKPFILCEAO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EF07C0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEOOKKEPHFL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEOOKKEPHFL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x3EF07D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEOOKKEPHFL_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEOOKKEPHFL_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::IEOOKKEPHFL, ::IEOOKKEPHFL, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x20E0C7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::IEOOKKEPHFL a1, ::IEOOKKEPHFL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEOOKKEPHFL_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IEOOKKEPHFL, ::IEOOKKEPHFL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEOOKKEPHFL_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::IEOOKKEPHFL, ::IEOOKKEPHFL, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x20E0C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::IEOOKKEPHFL a1, ::IEOOKKEPHFL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEOOKKEPHFL_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IEOOKKEPHFL, ::IEOOKKEPHFL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEOOKKEPHFL_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EF07F0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEOOKKEPHFL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEOOKKEPHFL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EF0800u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEOOKKEPHFL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEOOKKEPHFL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::IEOOKKEPHFL, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EF0870u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::IEOOKKEPHFL a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IEOOKKEPHFL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IEOOKKEPHFL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IEOOKKEPHFL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::IEOOKKEPHFL a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEOOKKEPHFL) == 0x18, "IEOOKKEPHFL size mismatch");
static_assert(offsetof(IEOOKKEPHFL, ACJMMAMOOLF) == 0x0, "IEOOKKEPHFL.ACJMMAMOOLF offset mismatch");
static_assert(offsetof(IEOOKKEPHFL, BGEJLPBCDOC) == 0x8, "IEOOKKEPHFL.BGEJLPBCDOC offset mismatch");
static_assert(offsetof(IEOOKKEPHFL, DABKLCFOOAK) == 0x10, "IEOOKKEPHFL.DABKLCFOOAK offset mismatch");
UNITYSDK_DIAG_POP
