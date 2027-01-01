#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NHHDCBBMHJJ_CTOR_OFFSET UNITYSDK_OFFSET(0x2A010)
#define NHHDCBBMHJJ_GET_EFFECTIVEVISIBLE_OFFSET UNITYSDK_OFFSET(0xC800)
#define NHHDCBBMHJJ_SET_EFFECTIVEVISIBLE_OFFSET UNITYSDK_OFFSET(0x2A020)
#define NHHDCBBMHJJ_GET_BLOCKROOTACTIVE_OFFSET UNITYSDK_OFFSET(0x2A030)
#define NHHDCBBMHJJ_SET_BLOCKROOTACTIVE_OFFSET UNITYSDK_OFFSET(0x2A040)
#define NHHDCBBMHJJ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2A050)
#define NHHDCBBMHJJ_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x2A060)
#define NHHDCBBMHJJ_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xCC4C0C0)
#define NHHDCBBMHJJ_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xCC4C0E0)
#define NHHDCBBMHJJ_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2A080)
#define NHHDCBBMHJJ_EQUALS_OFFSET UNITYSDK_OFFSET(0x2A090)
#define NHHDCBBMHJJ_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x2A0F0)
#define NHHDCBBMHJJ_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x2A100)

namespace offsets {
struct NHHDCBBMHJJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77285u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EffectiveVisible_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_BlockRootActive_k_u_BackingField = 0x1u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2A010u;
    static constexpr ::std::uintptr_t kRva_get_EffectiveVisible = 0xC800u;
    static constexpr ::std::uintptr_t kRva_set_EffectiveVisible = 0x2A020u;
    static constexpr ::std::uintptr_t kRva_get_BlockRootActive = 0x2A030u;
    static constexpr ::std::uintptr_t kRva_set_BlockRootActive = 0x2A040u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2A050u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x2A060u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xCC4C0C0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xCC4C0E0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2A080u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2A090u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x2A0F0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x2A100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NHHDCBBMHJJ_TypeDefinitionIndex = 77285u;
#pragma pack(push, 1)
struct NHHDCBBMHJJ {
    ::System::Boolean m_EffectiveVisible_k_u_BackingField; // 0x0
    ::System::Boolean m_BlockRootActive_k_u_BackingField; // 0x1
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2A010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHHDCBBMHJJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHHDCBBMHJJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_EffectiveVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectiveVisible { static constexpr ::std::uintptr_t rva = 0xC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectiveVisible"; using Fn = Fn_get_EffectiveVisible; };
    ::System::Boolean get_EffectiveVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHHDCBBMHJJ_GET_EFFECTIVEVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHHDCBBMHJJ_GET_EFFECTIVEVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EffectiveVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EffectiveVisible { static constexpr ::std::uintptr_t rva = 0x2A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EffectiveVisible"; using Fn = Fn_set_EffectiveVisible; };
    ::System::Void set_EffectiveVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHHDCBBMHJJ_SET_EFFECTIVEVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHHDCBBMHJJ_SET_EFFECTIVEVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BlockRootActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlockRootActive { static constexpr ::std::uintptr_t rva = 0x2A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlockRootActive"; using Fn = Fn_get_BlockRootActive; };
    ::System::Boolean get_BlockRootActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHHDCBBMHJJ_GET_BLOCKROOTACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHHDCBBMHJJ_GET_BLOCKROOTACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BlockRootActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_BlockRootActive { static constexpr ::std::uintptr_t rva = 0x2A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BlockRootActive"; using Fn = Fn_set_BlockRootActive; };
    ::System::Void set_BlockRootActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHHDCBBMHJJ_SET_BLOCKROOTACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHHDCBBMHJJ_SET_BLOCKROOTACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2A050u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHHDCBBMHJJ_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHHDCBBMHJJ_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x2A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHHDCBBMHJJ_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHHDCBBMHJJ_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::NHHDCBBMHJJ, ::NHHDCBBMHJJ, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xCC4C0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::NHHDCBBMHJJ a1, ::NHHDCBBMHJJ a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHHDCBBMHJJ_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::NHHDCBBMHJJ, ::NHHDCBBMHJJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHHDCBBMHJJ_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::NHHDCBBMHJJ, ::NHHDCBBMHJJ, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xCC4C0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::NHHDCBBMHJJ a1, ::NHHDCBBMHJJ a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHHDCBBMHJJ_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::NHHDCBBMHJJ, ::NHHDCBBMHJJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHHDCBBMHJJ_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2A080u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHHDCBBMHJJ_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHHDCBBMHJJ_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2A090u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHHDCBBMHJJ_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHHDCBBMHJJ_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::NHHDCBBMHJJ, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x2A0F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::NHHDCBBMHJJ a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHHDCBBMHJJ_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NHHDCBBMHJJ, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHHDCBBMHJJ_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::NHHDCBBMHJJ a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x2A100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::System::Boolean* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHHDCBBMHJJ_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHHDCBBMHJJ_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NHHDCBBMHJJ) == 0x2, "NHHDCBBMHJJ size mismatch");
static_assert(offsetof(NHHDCBBMHJJ, m_EffectiveVisible_k_u_BackingField) == 0x0, "NHHDCBBMHJJ.m_EffectiveVisible_k_u_BackingField offset mismatch");
static_assert(offsetof(NHHDCBBMHJJ, m_BlockRootActive_k_u_BackingField) == 0x1, "NHHDCBBMHJJ.m_BlockRootActive_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
