#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BNFNLAHMAND_CTOR_OFFSET UNITYSDK_OFFSET(0x3EC68C0)
#define BNFNLAHMAND_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xB540)
#define BNFNLAHMAND_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x31A3090)
#define BNFNLAHMAND_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0x3EC68F0)
#define BNFNLAHMAND_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EC6940)
#define BNFNLAHMAND_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1E58CD10)
#define BNFNLAHMAND_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1E58CDE0)
#define BNFNLAHMAND_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EC6990)
#define BNFNLAHMAND_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EC69A0)
#define BNFNLAHMAND_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EC6A00)

namespace offsets {
struct BNFNLAHMAND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38482u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MJMEEOIEMMM = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EC68C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xB540u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x31A3090u;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0x3EC68F0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EC6940u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1E58CD10u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1E58CDE0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EC6990u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EC69A0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EC6A00u;
    static constexpr int kSlot_Equals_2 = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNFNLAHMAND_TypeDefinitionIndex = 38482u;
#pragma pack(push, 1)
struct BNFNLAHMAND {
    ::System::UInt32 MJMEEOIEMMM; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EC68C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNFNLAHMAND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNFNLAHMAND_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNFNLAHMAND_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNFNLAHMAND_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x31A3090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNFNLAHMAND_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNFNLAHMAND_CTOR_OFFSET_3);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0x3EC68F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNFNLAHMAND_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNFNLAHMAND_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EC6940u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNFNLAHMAND_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNFNLAHMAND_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::BNFNLAHMAND, ::BNFNLAHMAND, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1E58CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::BNFNLAHMAND a1, ::BNFNLAHMAND a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNFNLAHMAND_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BNFNLAHMAND, ::BNFNLAHMAND, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNFNLAHMAND_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::BNFNLAHMAND, ::BNFNLAHMAND, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1E58CDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::BNFNLAHMAND a1, ::BNFNLAHMAND a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNFNLAHMAND_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BNFNLAHMAND, ::BNFNLAHMAND, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNFNLAHMAND_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EC6990u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNFNLAHMAND_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNFNLAHMAND_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EC69A0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNFNLAHMAND_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNFNLAHMAND_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::BNFNLAHMAND, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EC6A00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::BNFNLAHMAND a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNFNLAHMAND_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BNFNLAHMAND, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNFNLAHMAND_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::BNFNLAHMAND a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNFNLAHMAND) == 0x4, "BNFNLAHMAND size mismatch");
static_assert(offsetof(BNFNLAHMAND, MJMEEOIEMMM) == 0x0, "BNFNLAHMAND.MJMEEOIEMMM offset mismatch");
UNITYSDK_DIAG_POP
