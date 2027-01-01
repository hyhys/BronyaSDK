#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LALBLAEPFPD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8C0)
#define LALBLAEPFPD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E950)
#define LALBLAEPFPD_PRINTMEMBERS_OFFSET UNITYSDK_OFFSET(0x1E960)
#define LALBLAEPFPD_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0xC5AFCB0)
#define LALBLAEPFPD_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xC5AFD40)
#define LALBLAEPFPD_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E980)
#define LALBLAEPFPD_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E990)
#define LALBLAEPFPD_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1EAC0)
#define LALBLAEPFPD_DECONSTRUCT_OFFSET UNITYSDK_OFFSET(0x1EB10)

namespace offsets {
struct LALBLAEPFPD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51710u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PLAJENPLCNM = 0x0u;
    static constexpr ::std::size_t kField_HEMOAEHFNMC = 0x8u;
    static constexpr ::std::size_t kField_IJPHJEDPHGN = 0x10u;
    static constexpr ::std::size_t kField_NPAFMEBNFOB = 0x18u;
    static constexpr ::std::size_t kField_INJBMAGIKOF = 0x24u;
    static constexpr ::std::size_t kField_BJPFKNECHPL = 0x30u;
    static constexpr ::std::size_t kField_OBKONNDLKDL = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8C0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E950u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_PrintMembers = 0x1E960u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0xC5AFCB0u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0xC5AFD40u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E980u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E990u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1EAC0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_Deconstruct = 0x1EB10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LALBLAEPFPD_TypeDefinitionIndex = 51710u;
#pragma pack(push, 1)
struct LALBLAEPFPD {
    ::UnityEngine::GameObject* PLAJENPLCNM; // 0x0
    ::RPG::Client::QuadricBezier* HEMOAEHFNMC; // 0x8
    ::UnityEngine::Animation* IJPHJEDPHGN; // 0x10
    ::UnityEngine::Vector3 NPAFMEBNFOB; // 0x18
    ::UnityEngine::Vector3 INJBMAGIKOF; // 0x24
    ::UnityEngine::Vector3 BJPFKNECHPL; // 0x30
    ::std::uint8_t _pad_0x3C[0x4];
    ::System::String* OBKONNDLKDL; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::QuadricBezier*, ::UnityEngine::Animation*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, ::RPG::Client::QuadricBezier* a2, ::UnityEngine::Animation* a3, ::UnityEngine::Vector3 a4, ::UnityEngine::Vector3 a5, ::UnityEngine::Vector3 a6, ::System::String* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LALBLAEPFPD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::QuadricBezier*, ::UnityEngine::Animation*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LALBLAEPFPD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E950u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LALBLAEPFPD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LALBLAEPFPD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_PrintMembers = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_PrintMembers { static constexpr ::std::uintptr_t rva = 0x1E960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrintMembers"; using Fn = Fn_PrintMembers; };
    ::System::Boolean PrintMembers(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LALBLAEPFPD_PRINTMEMBERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LALBLAEPFPD_PRINTMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::LALBLAEPFPD, ::LALBLAEPFPD, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0xC5AFCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::LALBLAEPFPD a1, ::LALBLAEPFPD a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LALBLAEPFPD_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::LALBLAEPFPD, ::LALBLAEPFPD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LALBLAEPFPD_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::LALBLAEPFPD, ::LALBLAEPFPD, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0xC5AFD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::LALBLAEPFPD a1, ::LALBLAEPFPD a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LALBLAEPFPD_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::LALBLAEPFPD, ::LALBLAEPFPD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LALBLAEPFPD_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E980u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LALBLAEPFPD_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LALBLAEPFPD_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E990u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LALBLAEPFPD_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LALBLAEPFPD_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::LALBLAEPFPD, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1EAC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::LALBLAEPFPD a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LALBLAEPFPD_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LALBLAEPFPD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LALBLAEPFPD_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::LALBLAEPFPD a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Deconstruct = ::System::Void (*)(void*, ::UnityEngine::GameObject**, ::RPG::Client::QuadricBezier**, ::UnityEngine::Animation**, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::String**, const ::MethodInfo*);
    struct Hook_Deconstruct { static constexpr ::std::uintptr_t rva = 0x1EB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Deconstruct"; using Fn = Fn_Deconstruct; };
    ::System::Void Deconstruct(::UnityEngine::GameObject** a1, ::RPG::Client::QuadricBezier** a2, ::UnityEngine::Animation** a3, ::UnityEngine::Vector3* a4, ::UnityEngine::Vector3* a5, ::UnityEngine::Vector3* a6, ::System::String** a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LALBLAEPFPD_DECONSTRUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject**, ::RPG::Client::QuadricBezier**, ::UnityEngine::Animation**, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LALBLAEPFPD_DECONSTRUCT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LALBLAEPFPD) == 0x48, "LALBLAEPFPD size mismatch");
static_assert(offsetof(LALBLAEPFPD, PLAJENPLCNM) == 0x0, "LALBLAEPFPD.PLAJENPLCNM offset mismatch");
static_assert(offsetof(LALBLAEPFPD, HEMOAEHFNMC) == 0x8, "LALBLAEPFPD.HEMOAEHFNMC offset mismatch");
static_assert(offsetof(LALBLAEPFPD, IJPHJEDPHGN) == 0x10, "LALBLAEPFPD.IJPHJEDPHGN offset mismatch");
static_assert(offsetof(LALBLAEPFPD, NPAFMEBNFOB) == 0x18, "LALBLAEPFPD.NPAFMEBNFOB offset mismatch");
static_assert(offsetof(LALBLAEPFPD, INJBMAGIKOF) == 0x24, "LALBLAEPFPD.INJBMAGIKOF offset mismatch");
static_assert(offsetof(LALBLAEPFPD, BJPFKNECHPL) == 0x30, "LALBLAEPFPD.BJPFKNECHPL offset mismatch");
static_assert(offsetof(LALBLAEPFPD, OBKONNDLKDL) == 0x40, "LALBLAEPFPD.OBKONNDLKDL offset mismatch");
UNITYSDK_DIAG_POP
