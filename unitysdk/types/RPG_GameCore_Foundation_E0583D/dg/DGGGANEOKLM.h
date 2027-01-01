#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DGGGANEOKLM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FDDCA70)
#define DGGGANEOKLM_GDCGKGHFECN_OFFSET UNITYSDK_OFFSET(0x1FDD7B20)
#define DGGGANEOKLM_MPDLGBHIFHF_OFFSET UNITYSDK_OFFSET(0x1FDD7EB0)
#define DGGGANEOKLM_MNGGAOFNGIP_OFFSET UNITYSDK_OFFSET(0x1FDD7E20)
#define DGGGANEOKLM_FHAPPCADGCE_OFFSET UNITYSDK_OFFSET(0x1FDD7F20)
#define DGGGANEOKLM_BBNJCKPKPDN_OFFSET UNITYSDK_OFFSET(0x1FDDCFB0)
#define DGGGANEOKLM_EQUALS_OFFSET UNITYSDK_OFFSET(0x1FDDD150)
#define DGGGANEOKLM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1FDDD160)
#define DGGGANEOKLM_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x1FDD7D20)
#define DGGGANEOKLM_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0x1FDDD040)
#define DGGGANEOKLM_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0x1FDDD210)

namespace offsets {
struct DGGGANEOKLM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6583u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JNEDOMGOMCC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FDDCA70u;
    static constexpr ::std::uintptr_t kRva_GDCGKGHFECN = 0x1FDD7B20u;
    static constexpr ::std::uintptr_t kRva_MPDLGBHIFHF = 0x1FDD7EB0u;
    static constexpr ::std::uintptr_t kRva_MNGGAOFNGIP = 0x1FDD7E20u;
    static constexpr ::std::uintptr_t kRva_FHAPPCADGCE = 0x1FDD7F20u;
    static constexpr ::std::uintptr_t kRva_BBNJCKPKPDN = 0x1FDDCFB0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1FDDD150u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1FDDD160u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x1FDD7D20u;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0x1FDDD040u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0x1FDDD210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGGGANEOKLM_TypeDefinitionIndex = 6583u;
#pragma pack(push, 1)
class DGGGANEOKLM : public ::Il2CppObject {
public:
    ::EEOKELPPECF* JNEDOMGOMCC; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FDDCA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGGANEOKLM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGGANEOKLM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GDCGKGHFECN = ::DGGGANEOKLM* (*)(const ::MethodInfo*);
    struct Hook_GDCGKGHFECN { static constexpr ::std::uintptr_t rva = 0x1FDD7B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDCGKGHFECN"; using Fn = Fn_GDCGKGHFECN; };
    static ::DGGGANEOKLM* GDCGKGHFECN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGGANEOKLM_GDCGKGHFECN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DGGGANEOKLM* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGGANEOKLM_GDCGKGHFECN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MPDLGBHIFHF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MPDLGBHIFHF { static constexpr ::std::uintptr_t rva = 0x1FDD7EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPDLGBHIFHF"; using Fn = Fn_MPDLGBHIFHF; };
    ::System::Void MPDLGBHIFHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGGANEOKLM_MPDLGBHIFHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGGANEOKLM_MPDLGBHIFHF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MNGGAOFNGIP = ::System::Single (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MNGGAOFNGIP { static constexpr ::std::uintptr_t rva = 0x1FDD7E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNGGAOFNGIP"; using Fn = Fn_MNGGAOFNGIP; };
    ::System::Single MNGGAOFNGIP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGGANEOKLM_MNGGAOFNGIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGGANEOKLM_MNGGAOFNGIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHAPPCADGCE = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FHAPPCADGCE { static constexpr ::std::uintptr_t rva = 0x1FDD7F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHAPPCADGCE"; using Fn = Fn_FHAPPCADGCE; };
    ::System::Void FHAPPCADGCE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGGANEOKLM_FHAPPCADGCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGGANEOKLM_FHAPPCADGCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BBNJCKPKPDN = ::System::Single (*)(::DGGGANEOKLM*, const ::MethodInfo*);
    struct Hook_BBNJCKPKPDN { static constexpr ::std::uintptr_t rva = 0x1FDDCFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNJCKPKPDN"; using Fn = Fn_BBNJCKPKPDN; };
    static ::System::Single BBNJCKPKPDN(::DGGGANEOKLM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGGANEOKLM_BBNJCKPKPDN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::DGGGANEOKLM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGGANEOKLM_BBNJCKPKPDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1FDDD150u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGGANEOKLM_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGGANEOKLM_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1FDDD160u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGGANEOKLM_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGGANEOKLM_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x1FDD7D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGGANEOKLM_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGGANEOKLM_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::DGGGANEOKLM*, ::DGGGANEOKLM*, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0x1FDDD040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::DGGGANEOKLM* a1, ::DGGGANEOKLM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGGANEOKLM_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::DGGGANEOKLM*, ::DGGGANEOKLM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGGANEOKLM_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::DGGGANEOKLM*, ::DGGGANEOKLM*, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0x1FDDD210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::DGGGANEOKLM* a1, ::DGGGANEOKLM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DGGGANEOKLM_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::DGGGANEOKLM*, ::DGGGANEOKLM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DGGGANEOKLM_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGGGANEOKLM) == 0x18, "DGGGANEOKLM size mismatch");
static_assert(offsetof(DGGGANEOKLM, JNEDOMGOMCC) == 0x10, "DGGGANEOKLM.JNEDOMGOMCC offset mismatch");
UNITYSDK_DIAG_POP
