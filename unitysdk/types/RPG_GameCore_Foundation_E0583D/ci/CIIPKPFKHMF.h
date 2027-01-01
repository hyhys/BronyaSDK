#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CIIPKPFKHMF_CTOR_OFFSET UNITYSDK_OFFSET(0x1FDD30B0)
#define CIIPKPFKHMF_BPBPHKFHKAN_OFFSET UNITYSDK_OFFSET(0x1FDD3030)
#define CIIPKPFKHMF_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0x1FDD30C0)
#define CIIPKPFKHMF_FHAPPCADGCE_OFFSET UNITYSDK_OFFSET(0x1FDD3120)
#define CIIPKPFKHMF_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x1FDD31A0)
#define CIIPKPFKHMF_BBNJCKPKPDN_OFFSET_2 UNITYSDK_OFFSET(0x1FDD32F0)
#define CIIPKPFKHMF_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FDD33B0)
#define CIIPKPFKHMF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FDD33C0)
#define CIIPKPFKHMF_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1FDD3210)
#define CIIPKPFKHMF_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1FDD3440)
#define CIIPKPFKHMF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1FDD3530)

namespace offsets {
struct CIIPKPFKHMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6579u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JNEDOMGOMCC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FDD30B0u;
    static constexpr ::std::uintptr_t kRva_BPBPHKFHKAN = 0x1FDD3030u;
    static constexpr ::std::uintptr_t kRva_MNGGAOFNGIP = 0x1FDD30C0u;
    static constexpr ::std::uintptr_t kRva_FHAPPCADGCE = 0x1FDD3120u;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0x1FDD31A0u;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN_2 = 0x1FDD32F0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1FDD33B0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1FDD33C0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1FDD3210u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1FDD3440u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1FDD3530u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIIPKPFKHMF_TypeDefinitionIndex = 6579u;
#pragma pack(push, 1)
class CIIPKPFKHMF : public ::Il2CppObject {
public:
    ::CGJGOEDFCMB* JNEDOMGOMCC; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FDD30B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIIPKPFKHMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIIPKPFKHMF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPBPHKFHKAN = ::CIIPKPFKHMF* (*)(const ::MethodInfo*);
    struct Hook_BPBPHKFHKAN { static constexpr ::std::uintptr_t rva = 0x1FDD3030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPBPHKFHKAN"; using Fn = Fn_BPBPHKFHKAN; };
    static ::CIIPKPFKHMF* BPBPHKFHKAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIIPKPFKHMF_BPBPHKFHKAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CIIPKPFKHMF* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIIPKPFKHMF_BPBPHKFHKAN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MNGGAOFNGIP = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MNGGAOFNGIP { static constexpr ::std::uintptr_t rva = 0x1FDD30C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNGGAOFNGIP"; using Fn = Fn_MNGGAOFNGIP; };
    ::System::Single MNGGAOFNGIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIIPKPFKHMF_MNGGAOFNGIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIIPKPFKHMF_MNGGAOFNGIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FHAPPCADGCE = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FHAPPCADGCE { static constexpr ::std::uintptr_t rva = 0x1FDD3120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHAPPCADGCE"; using Fn = Fn_FHAPPCADGCE; };
    ::System::Void FHAPPCADGCE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIIPKPFKHMF_FHAPPCADGCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIIPKPFKHMF_FHAPPCADGCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BBNJCKPKPDN = ::System::Single (*)(::CIIPKPFKHMF*, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0x1FDD31A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::System::Single BBNJCKPKPDN(::CIIPKPFKHMF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIIPKPFKHMF_BBNJCKPKPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::CIIPKPFKHMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIIPKPFKHMF_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BBNJCKPKPDN_2 = ::CIIPKPFKHMF* (*)(::System::Single, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN_2 { static constexpr ::std::uintptr_t rva = 0x1FDD32F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN_2; };
    static ::CIIPKPFKHMF* BBNJCKPKPDN_2(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIIPKPFKHMF_BBNJCKPKPDN_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CIIPKPFKHMF* (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIIPKPFKHMF_BBNJCKPKPDN_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1FDD33B0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIIPKPFKHMF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIIPKPFKHMF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1FDD33C0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIIPKPFKHMF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIIPKPFKHMF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::CIIPKPFKHMF*, ::CIIPKPFKHMF*, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1FDD3210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::CIIPKPFKHMF* a1, ::CIIPKPFKHMF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIIPKPFKHMF_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CIIPKPFKHMF*, ::CIIPKPFKHMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIIPKPFKHMF_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::CIIPKPFKHMF*, ::CIIPKPFKHMF*, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1FDD3440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::CIIPKPFKHMF* a1, ::CIIPKPFKHMF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIIPKPFKHMF_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CIIPKPFKHMF*, ::CIIPKPFKHMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIIPKPFKHMF_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1FDD3530u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIIPKPFKHMF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIIPKPFKHMF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIIPKPFKHMF) == 0x18, "CIIPKPFKHMF size mismatch");
static_assert(offsetof(CIIPKPFKHMF, JNEDOMGOMCC) == 0x10, "CIIPKPFKHMF.JNEDOMGOMCC offset mismatch");
UNITYSDK_DIAG_POP
