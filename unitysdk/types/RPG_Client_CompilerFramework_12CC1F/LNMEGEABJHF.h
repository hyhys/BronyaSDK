#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LNMEGEABJHF_CTOR_OFFSET UNITYSDK_OFFSET(0x3EC56C0)
#define LNMEGEABJHF_HFBEAIDDKEL_OFFSET UNITYSDK_OFFSET(0x1E4FEC10)
#define LNMEGEABJHF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EC5740)
#define LNMEGEABJHF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3EC57D0)
#define LNMEGEABJHF_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EC57E0)
#define LNMEGEABJHF_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1E4F4130)
#define LNMEGEABJHF_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1E4FEFC0)
#define LNMEGEABJHF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EC57F0)
#define LNMEGEABJHF_COMPARETO_OFFSET UNITYSDK_OFFSET(0x3EC5870)
#define LNMEGEABJHF_GET_START_OFFSET UNITYSDK_OFFSET(0xEC20)
#define LNMEGEABJHF_JDAIIADMFCA_OFFSET UNITYSDK_OFFSET(0x3EC58E0)
#define LNMEGEABJHF_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0xEE50)
#define LNMEGEABJHF_GNNPFBBMFLA_OFFSET UNITYSDK_OFFSET(0x3EC5940)

namespace offsets {
struct LNMEGEABJHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43240u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Start_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Length_k_u_BackingField = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EC56C0u;
    static constexpr ::std::uintptr_t kRva_HFBEAIDDKEL = 0x1E4FEC10u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EC5740u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3EC57D0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EC57E0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1E4F4130u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1E4FEFC0u;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EC57F0u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0x3EC5870u;
    static constexpr int kSlot_CompareTo = 5;
    static constexpr ::std::uintptr_t kRva_get_Start = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_JDAIIADMFCA = 0x3EC58E0u;
    static constexpr ::std::uintptr_t kRva_get_Length = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_GNNPFBBMFLA = 0x3EC5940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNMEGEABJHF_TypeDefinitionIndex = 43240u;
#pragma pack(push, 1)
struct LNMEGEABJHF {
    ::System::Int32 m_Start_k_u_BackingField; // 0x0
    ::System::Int32 m_Length_k_u_BackingField; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EC56C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNMEGEABJHF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNMEGEABJHF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HFBEAIDDKEL = ::LNMEGEABJHF (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HFBEAIDDKEL { static constexpr ::std::uintptr_t rva = 0x1E4FEC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFBEAIDDKEL"; using Fn = Fn_HFBEAIDDKEL; };
    static ::LNMEGEABJHF HFBEAIDDKEL(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNMEGEABJHF_HFBEAIDDKEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LNMEGEABJHF (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNMEGEABJHF_HFBEAIDDKEL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EC5740u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNMEGEABJHF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNMEGEABJHF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3EC57D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNMEGEABJHF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNMEGEABJHF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EC57E0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNMEGEABJHF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNMEGEABJHF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::LNMEGEABJHF, ::LNMEGEABJHF, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1E4F4130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::LNMEGEABJHF a1, ::LNMEGEABJHF a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNMEGEABJHF_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::LNMEGEABJHF, ::LNMEGEABJHF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNMEGEABJHF_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::LNMEGEABJHF, ::LNMEGEABJHF, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1E4FEFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::LNMEGEABJHF a1, ::LNMEGEABJHF a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNMEGEABJHF_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::LNMEGEABJHF, ::LNMEGEABJHF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNMEGEABJHF_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::LNMEGEABJHF, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EC57F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::LNMEGEABJHF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNMEGEABJHF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::LNMEGEABJHF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNMEGEABJHF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::LNMEGEABJHF a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::LNMEGEABJHF, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0x3EC5870u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::LNMEGEABJHF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNMEGEABJHF_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::LNMEGEABJHF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNMEGEABJHF_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::LNMEGEABJHF a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_Start = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Start { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Start"; using Fn = Fn_get_Start; };
    ::System::Int32 get_Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNMEGEABJHF_GET_START_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNMEGEABJHF_GET_START_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JDAIIADMFCA = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_JDAIIADMFCA { static constexpr ::std::uintptr_t rva = 0x3EC58E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDAIIADMFCA"; using Fn = Fn_JDAIIADMFCA; };
    ::System::Int32 JDAIIADMFCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNMEGEABJHF_JDAIIADMFCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNMEGEABJHF_JDAIIADMFCA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Length = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Length { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Length"; using Fn = Fn_get_Length; };
    ::System::Int32 get_Length(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNMEGEABJHF_GET_LENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNMEGEABJHF_GET_LENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GNNPFBBMFLA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GNNPFBBMFLA { static constexpr ::std::uintptr_t rva = 0x3EC5940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNNPFBBMFLA"; using Fn = Fn_GNNPFBBMFLA; };
    ::System::Boolean GNNPFBBMFLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNMEGEABJHF_GNNPFBBMFLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNMEGEABJHF_GNNPFBBMFLA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNMEGEABJHF) == 0x8, "LNMEGEABJHF size mismatch");
static_assert(offsetof(LNMEGEABJHF, m_Start_k_u_BackingField) == 0x0, "LNMEGEABJHF.m_Start_k_u_BackingField offset mismatch");
static_assert(offsetof(LNMEGEABJHF, m_Length_k_u_BackingField) == 0x4, "LNMEGEABJHF.m_Length_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
