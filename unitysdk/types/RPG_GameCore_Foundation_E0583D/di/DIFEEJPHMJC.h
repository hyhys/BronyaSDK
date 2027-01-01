#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DIFEEJPHMJC_CTOR_OFFSET UNITYSDK_OFFSET(0x3EE3170)
#define DIFEEJPHMJC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EE31A0)
#define DIFEEJPHMJC_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x3EE31E0)
#define DIFEEJPHMJC_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x3EE3230)
#define DIFEEJPHMJC_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x3EE3280)
#define DIFEEJPHMJC_LKEFCMNJDJI_OFFSET UNITYSDK_OFFSET(0x31255D0)
#define DIFEEJPHMJC_GNNPFBBMFLA_OFFSET UNITYSDK_OFFSET(0x31255E0)
#define DIFEEJPHMJC_AAKDEJLBJMN_OFFSET UNITYSDK_OFFSET(0x3EE32E0)
#define DIFEEJPHMJC_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x1FDE0E60)
#define DIFEEJPHMJC_BBNJCKPKPDN_OFFSET_2 UNITYSDK_OFFSET(0x1FDE0EB0)
#define DIFEEJPHMJC_BBNJCKPKPDN_OFFSET_3 UNITYSDK_OFFSET(0x1FDE0EC0)
#define DIFEEJPHMJC_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EE3320)
#define DIFEEJPHMJC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EE3420)
#define DIFEEJPHMJC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EE34F0)

namespace offsets {
struct DIFEEJPHMJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6573u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_INNIEFKCKBK = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EE3170u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EE31A0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x3EE31E0u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x3EE3230u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x3EE3280u;
    static constexpr ::std::uintptr_t kRva_LKEFCMNJDJI = 0x31255D0u;
    static constexpr ::std::uintptr_t kRva_GNNPFBBMFLA = 0x31255E0u;
    static constexpr ::std::uintptr_t kRva_AAKDEJLBJMN = 0x3EE32E0u;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0x1FDE0E60u;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN_2 = 0x1FDE0EB0u;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN_3 = 0x1FDE0EC0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EE3320u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EE3420u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EE34F0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIFEEJPHMJC_TypeDefinitionIndex = 6573u;
#pragma pack(push, 1)
struct DIFEEJPHMJC {
    ::std::uint8_t INNIEFKCKBK[0x10]; // 0x0 (opaque: System.ReadOnlyMemory<System.Char>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EE3170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Char>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIFEEJPHMJC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIFEEJPHMJC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EE31A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIFEEJPHMJC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIFEEJPHMJC_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x3EE31E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIFEEJPHMJC_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIFEEJPHMJC_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x3EE3230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIFEEJPHMJC_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIFEEJPHMJC_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x3EE3280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIFEEJPHMJC_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIFEEJPHMJC_CTOR_OFFSET_5);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LKEFCMNJDJI = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_LKEFCMNJDJI { static constexpr ::std::uintptr_t rva = 0x31255D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKEFCMNJDJI"; using Fn = Fn_LKEFCMNJDJI; };
    ::System::Int32 LKEFCMNJDJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIFEEJPHMJC_LKEFCMNJDJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIFEEJPHMJC_LKEFCMNJDJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GNNPFBBMFLA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GNNPFBBMFLA { static constexpr ::std::uintptr_t rva = 0x31255E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNNPFBBMFLA"; using Fn = Fn_GNNPFBBMFLA; };
    ::System::Boolean GNNPFBBMFLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIFEEJPHMJC_GNNPFBBMFLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIFEEJPHMJC_GNNPFBBMFLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AAKDEJLBJMN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_AAKDEJLBJMN { static constexpr ::std::uintptr_t rva = 0x3EE32E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAKDEJLBJMN"; using Fn = Fn_AAKDEJLBJMN; };
    ::Il2CppObject* AAKDEJLBJMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIFEEJPHMJC_AAKDEJLBJMN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIFEEJPHMJC_AAKDEJLBJMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BBNJCKPKPDN = ::DIFEEJPHMJC (*)(::System::String*, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0x1FDE0E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::DIFEEJPHMJC BBNJCKPKPDN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIFEEJPHMJC_BBNJCKPKPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DIFEEJPHMJC (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIFEEJPHMJC_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BBNJCKPKPDN_2 = ::DIFEEJPHMJC (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN_2 { static constexpr ::std::uintptr_t rva = 0x1FDE0EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN_2; };
    static ::DIFEEJPHMJC BBNJCKPKPDN_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIFEEJPHMJC_BBNJCKPKPDN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DIFEEJPHMJC (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIFEEJPHMJC_BBNJCKPKPDN_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BBNJCKPKPDN_3 = ::Il2CppObject* (*)(::DIFEEJPHMJC, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN_3 { static constexpr ::std::uintptr_t rva = 0x1FDE0EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN_3; };
    static ::Il2CppObject* BBNJCKPKPDN_3(::DIFEEJPHMJC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIFEEJPHMJC_BBNJCKPKPDN_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::DIFEEJPHMJC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIFEEJPHMJC_BBNJCKPKPDN_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::DIFEEJPHMJC, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EE3320u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::DIFEEJPHMJC a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIFEEJPHMJC_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DIFEEJPHMJC, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIFEEJPHMJC_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::DIFEEJPHMJC a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EE3420u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIFEEJPHMJC_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIFEEJPHMJC_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EE34F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIFEEJPHMJC_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIFEEJPHMJC_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIFEEJPHMJC) == 0x10, "DIFEEJPHMJC size mismatch");
static_assert(offsetof(DIFEEJPHMJC, INNIEFKCKBK) == 0x0, "DIFEEJPHMJC.INNIEFKCKBK offset mismatch");
UNITYSDK_DIAG_POP
