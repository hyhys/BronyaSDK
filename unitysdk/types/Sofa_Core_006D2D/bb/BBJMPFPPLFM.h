#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BBJMPFPPLFM_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define BBJMPFPPLFM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EEF0C0)
#define BBJMPFPPLFM_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x3EEF0D0)
#define BBJMPFPPLFM_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x20DEBF70)
#define BBJMPFPPLFM_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x20DEBF90)
#define BBJMPFPPLFM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EEF1B0)
#define BBJMPFPPLFM_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EEF1C0)
#define BBJMPFPPLFM_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EEF220)
#define BBJMPFPPLFM_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x3EEF230)

namespace offsets {
struct BBJMPFPPLFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46061u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ACJMMAMOOLF = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EEF0C0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x3EEF0D0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x20DEBF70u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x20DEBF90u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EEF1B0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EEF1C0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EEF220u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x3EEF230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BBJMPFPPLFM_TypeDefinitionIndex = 46061u;
#pragma pack(push, 1)
struct BBJMPFPPLFM {
    ::Il2CppArray<::DEIPGFGBEMG*>* ACJMMAMOOLF; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::DEIPGFGBEMG*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::DEIPGFGBEMG*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJMPFPPLFM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::DEIPGFGBEMG*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJMPFPPLFM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EEF0C0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJMPFPPLFM_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJMPFPPLFM_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x3EEF0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJMPFPPLFM_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJMPFPPLFM_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::BBJMPFPPLFM, ::BBJMPFPPLFM, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x20DEBF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::BBJMPFPPLFM a1, ::BBJMPFPPLFM a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJMPFPPLFM_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BBJMPFPPLFM, ::BBJMPFPPLFM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJMPFPPLFM_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::BBJMPFPPLFM, ::BBJMPFPPLFM, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x20DEBF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::BBJMPFPPLFM a1, ::BBJMPFPPLFM a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJMPFPPLFM_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BBJMPFPPLFM, ::BBJMPFPPLFM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJMPFPPLFM_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EEF1B0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJMPFPPLFM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJMPFPPLFM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EEF1C0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJMPFPPLFM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJMPFPPLFM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::BBJMPFPPLFM, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EEF220u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::BBJMPFPPLFM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJMPFPPLFM_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BBJMPFPPLFM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJMPFPPLFM_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::BBJMPFPPLFM a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::Il2CppArray<::DEIPGFGBEMG*>**, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x3EEF230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::Il2CppArray<::DEIPGFGBEMG*>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BBJMPFPPLFM_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::DEIPGFGBEMG*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BBJMPFPPLFM_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BBJMPFPPLFM) == 0x8, "BBJMPFPPLFM size mismatch");
static_assert(offsetof(BBJMPFPPLFM, ACJMMAMOOLF) == 0x0, "BBJMPFPPLFM.ACJMMAMOOLF offset mismatch");
UNITYSDK_DIAG_POP
