#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/mo/MODNDLELMFB.h"

#define JCELFDFBOMI_CTOR_OFFSET UNITYSDK_OFFSET(0x3EF08C0)
#define JCELFDFBOMI_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EF0940)
#define JCELFDFBOMI_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x3EF0950)
#define JCELFDFBOMI_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x20E15E80)
#define JCELFDFBOMI_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x20E15EB0)
#define JCELFDFBOMI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EF0970)
#define JCELFDFBOMI_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EF0980)
#define JCELFDFBOMI_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EF09F0)
#define JCELFDFBOMI_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x11410)

namespace offsets {
struct JCELFDFBOMI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46067u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IEMKIDKIMOD = 0x0u;
    static constexpr ::std::size_t kField_PPOIJHJIMLL = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EF08C0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EF0940u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x3EF0950u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x20E15E80u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x20E15EB0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EF0970u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EF0980u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EF09F0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x11410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCELFDFBOMI_TypeDefinitionIndex = 46067u;
#pragma pack(push, 1)
struct JCELFDFBOMI {
    ::EFIPIADGOOL* IEMKIDKIMOD; // 0x0
    ::MODNDLELMFB PPOIJHJIMLL; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EFIPIADGOOL*, ::MODNDLELMFB, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EF08C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EFIPIADGOOL* a1, ::MODNDLELMFB a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCELFDFBOMI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EFIPIADGOOL*, ::MODNDLELMFB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCELFDFBOMI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EF0940u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCELFDFBOMI_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCELFDFBOMI_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x3EF0950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCELFDFBOMI_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCELFDFBOMI_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::JCELFDFBOMI, ::JCELFDFBOMI, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x20E15E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::JCELFDFBOMI a1, ::JCELFDFBOMI a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCELFDFBOMI_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::JCELFDFBOMI, ::JCELFDFBOMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCELFDFBOMI_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::JCELFDFBOMI, ::JCELFDFBOMI, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x20E15EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::JCELFDFBOMI a1, ::JCELFDFBOMI a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCELFDFBOMI_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::JCELFDFBOMI, ::JCELFDFBOMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCELFDFBOMI_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EF0970u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCELFDFBOMI_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCELFDFBOMI_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EF0980u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCELFDFBOMI_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCELFDFBOMI_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::JCELFDFBOMI, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EF09F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::JCELFDFBOMI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCELFDFBOMI_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JCELFDFBOMI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCELFDFBOMI_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::JCELFDFBOMI a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::EFIPIADGOOL**, ::MODNDLELMFB*, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x11410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::EFIPIADGOOL** a1, ::MODNDLELMFB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCELFDFBOMI_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EFIPIADGOOL**, ::MODNDLELMFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCELFDFBOMI_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCELFDFBOMI) == 0x10, "JCELFDFBOMI size mismatch");
static_assert(offsetof(JCELFDFBOMI, IEMKIDKIMOD) == 0x0, "JCELFDFBOMI.IEMKIDKIMOD offset mismatch");
static_assert(offsetof(JCELFDFBOMI, PPOIJHJIMLL) == 0x8, "JCELFDFBOMI.PPOIJHJIMLL offset mismatch");
UNITYSDK_DIAG_POP
