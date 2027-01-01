#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NLCFCMDGOFF_CTOR_OFFSET UNITYSDK_OFFSET(0x3EE3170)
#define NLCFCMDGOFF_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EE31A0)
#define NLCFCMDGOFF_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x3EE31E0)
#define NLCFCMDGOFF_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x3EE3230)
#define NLCFCMDGOFF_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x3EE3280)
#define NLCFCMDGOFF_LKEFCMNJDJI_OFFSET UNITYSDK_OFFSET(0x3EECDE0)
#define NLCFCMDGOFF_GNNPFBBMFLA_OFFSET UNITYSDK_OFFSET(0x3EECE30)
#define NLCFCMDGOFF_AAKDEJLBJMN_OFFSET UNITYSDK_OFFSET(0x3EECE80)
#define NLCFCMDGOFF_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x20DBA860)
#define NLCFCMDGOFF_BBNJCKPKPDN_OFFSET_2 UNITYSDK_OFFSET(0x20DBA8F0)
#define NLCFCMDGOFF_BBNJCKPKPDN_OFFSET_3 UNITYSDK_OFFSET(0x20DBA950)
#define NLCFCMDGOFF_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EECEF0)
#define NLCFCMDGOFF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EECF10)
#define NLCFCMDGOFF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EECF20)

namespace offsets {
struct NLCFCMDGOFF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36940u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_INNIEFKCKBK = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EE3170u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EE31A0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x3EE31E0u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x3EE3230u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x3EE3280u;
    static constexpr ::std::uintptr_t kRva_LKEFCMNJDJI = 0x3EECDE0u;
    static constexpr ::std::uintptr_t kRva_GNNPFBBMFLA = 0x3EECE30u;
    static constexpr ::std::uintptr_t kRva_AAKDEJLBJMN = 0x3EECE80u;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0x20DBA860u;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN_2 = 0x20DBA8F0u;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN_3 = 0x20DBA950u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EECEF0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EECF10u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EECF20u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLCFCMDGOFF_TypeDefinitionIndex = 36940u;
#pragma pack(push, 1)
struct NLCFCMDGOFF {
    ::std::uint8_t INNIEFKCKBK[0x10]; // 0x0 (opaque: System.ReadOnlyMemory<System.Char>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EE3170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Char>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCFCMDGOFF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCFCMDGOFF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EE31A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCFCMDGOFF_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCFCMDGOFF_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x3EE31E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCFCMDGOFF_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCFCMDGOFF_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x3EE3230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCFCMDGOFF_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCFCMDGOFF_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x3EE3280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCFCMDGOFF_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCFCMDGOFF_CTOR_OFFSET_5);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LKEFCMNJDJI = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_LKEFCMNJDJI { static constexpr ::std::uintptr_t rva = 0x3EECDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKEFCMNJDJI"; using Fn = Fn_LKEFCMNJDJI; };
    ::System::Int32 LKEFCMNJDJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCFCMDGOFF_LKEFCMNJDJI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCFCMDGOFF_LKEFCMNJDJI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GNNPFBBMFLA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GNNPFBBMFLA { static constexpr ::std::uintptr_t rva = 0x3EECE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNNPFBBMFLA"; using Fn = Fn_GNNPFBBMFLA; };
    ::System::Boolean GNNPFBBMFLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCFCMDGOFF_GNNPFBBMFLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCFCMDGOFF_GNNPFBBMFLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AAKDEJLBJMN = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_AAKDEJLBJMN { static constexpr ::std::uintptr_t rva = 0x3EECE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAKDEJLBJMN"; using Fn = Fn_AAKDEJLBJMN; };
    ::Il2CppObject* AAKDEJLBJMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCFCMDGOFF_AAKDEJLBJMN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCFCMDGOFF_AAKDEJLBJMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BBNJCKPKPDN = ::NLCFCMDGOFF (*)(::System::String*, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0x20DBA860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::NLCFCMDGOFF BBNJCKPKPDN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCFCMDGOFF_BBNJCKPKPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::NLCFCMDGOFF (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCFCMDGOFF_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BBNJCKPKPDN_2 = ::NLCFCMDGOFF (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN_2 { static constexpr ::std::uintptr_t rva = 0x20DBA8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN_2; };
    static ::NLCFCMDGOFF BBNJCKPKPDN_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCFCMDGOFF_BBNJCKPKPDN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::NLCFCMDGOFF (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCFCMDGOFF_BBNJCKPKPDN_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BBNJCKPKPDN_3 = ::Il2CppObject* (*)(::NLCFCMDGOFF, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN_3 { static constexpr ::std::uintptr_t rva = 0x20DBA950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN_3; };
    static ::Il2CppObject* BBNJCKPKPDN_3(::NLCFCMDGOFF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCFCMDGOFF_BBNJCKPKPDN_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::NLCFCMDGOFF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCFCMDGOFF_BBNJCKPKPDN_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::NLCFCMDGOFF, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EECEF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::NLCFCMDGOFF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCFCMDGOFF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NLCFCMDGOFF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCFCMDGOFF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::NLCFCMDGOFF a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EECF10u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCFCMDGOFF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCFCMDGOFF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EECF20u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLCFCMDGOFF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLCFCMDGOFF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLCFCMDGOFF) == 0x10, "NLCFCMDGOFF size mismatch");
static_assert(offsetof(NLCFCMDGOFF, INNIEFKCKBK) == 0x0, "NLCFCMDGOFF.INNIEFKCKBK offset mismatch");
UNITYSDK_DIAG_POP
