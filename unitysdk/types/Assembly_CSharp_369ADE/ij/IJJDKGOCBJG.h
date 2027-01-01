#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IJJDKGOCBJG_CTOR_OFFSET UNITYSDK_OFFSET(0xB910)
#define IJJDKGOCBJG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x11440)
#define IJJDKGOCBJG_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x11450)
#define IJJDKGOCBJG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xBE07840)
#define IJJDKGOCBJG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xBE07880)
#define IJJDKGOCBJG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x11470)
#define IJJDKGOCBJG_EQUALS_OFFSET UNITYSDK_OFFSET(0x11480)
#define IJJDKGOCBJG_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x114F0)
#define IJJDKGOCBJG_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x11520)

namespace offsets {
struct IJJDKGOCBJG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51722u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PLAJENPLCNM = 0x0u;
    static constexpr ::std::size_t kField_IJPHJEDPHGN = 0x8u;
    static constexpr ::std::size_t kField_OBKONNDLKDL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB910u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x11440u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x11450u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xBE07840u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xBE07880u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x11470u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x11480u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x114F0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x11520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJJDKGOCBJG_TypeDefinitionIndex = 51722u;
#pragma pack(push, 1)
struct IJJDKGOCBJG {
    ::UnityEngine::GameObject* PLAJENPLCNM; // 0x0
    ::UnityEngine::Animation* IJPHJEDPHGN; // 0x8
    ::System::String* OBKONNDLKDL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, ::UnityEngine::Animation* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJJDKGOCBJG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::Animation*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJJDKGOCBJG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x11440u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJJDKGOCBJG_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJJDKGOCBJG_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x11450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJJDKGOCBJG_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJJDKGOCBJG_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::IJJDKGOCBJG, ::IJJDKGOCBJG, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xBE07840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::IJJDKGOCBJG a1, ::IJJDKGOCBJG a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJJDKGOCBJG_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IJJDKGOCBJG, ::IJJDKGOCBJG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJJDKGOCBJG_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::IJJDKGOCBJG, ::IJJDKGOCBJG, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xBE07880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::IJJDKGOCBJG a1, ::IJJDKGOCBJG a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJJDKGOCBJG_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::IJJDKGOCBJG, ::IJJDKGOCBJG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJJDKGOCBJG_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x11470u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJJDKGOCBJG_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJJDKGOCBJG_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x11480u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJJDKGOCBJG_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJJDKGOCBJG_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::IJJDKGOCBJG, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x114F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::IJJDKGOCBJG a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJJDKGOCBJG_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IJJDKGOCBJG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJJDKGOCBJG_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::IJJDKGOCBJG a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::UnityEngine::GameObject**, ::UnityEngine::Animation**, ::System::String**, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x11520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::UnityEngine::GameObject** a1, ::UnityEngine::Animation** a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJJDKGOCBJG_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject**, ::UnityEngine::Animation**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJJDKGOCBJG_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJJDKGOCBJG) == 0x18, "IJJDKGOCBJG size mismatch");
static_assert(offsetof(IJJDKGOCBJG, PLAJENPLCNM) == 0x0, "IJJDKGOCBJG.PLAJENPLCNM offset mismatch");
static_assert(offsetof(IJJDKGOCBJG, IJPHJEDPHGN) == 0x8, "IJJDKGOCBJG.IJPHJEDPHGN offset mismatch");
static_assert(offsetof(IJJDKGOCBJG, OBKONNDLKDL) == 0x10, "IJJDKGOCBJG.OBKONNDLKDL offset mismatch");
UNITYSDK_DIAG_POP
