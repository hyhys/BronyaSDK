#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HKJEGBONDGA_CTOR_OFFSET UNITYSDK_OFFSET(0x1781C2C0)
#define HKJEGBONDGA_NPGEIIKNIPF_OFFSET UNITYSDK_OFFSET(0x1781B310)
#define HKJEGBONDGA_HECDPPIICHI_OFFSET UNITYSDK_OFFSET(0x1781B490)
#define HKJEGBONDGA_FJBKGPFPHDD_OFFSET UNITYSDK_OFFSET(0x1781B860)
#define HKJEGBONDGA_NIDKILMCEEH_OFFSET UNITYSDK_OFFSET(0x1781B910)
#define HKJEGBONDGA_HPFANEEJCBM_OFFSET UNITYSDK_OFFSET(0x1781BA70)
#define HKJEGBONDGA_JJMKPJCNNJD_OFFSET UNITYSDK_OFFSET(0x1781B360)
#define HKJEGBONDGA_CFPJJAEONNP_OFFSET UNITYSDK_OFFSET(0x1781B500)
#define HKJEGBONDGA_PKDPCLOFNGO_OFFSET UNITYSDK_OFFSET(0x1781B6C0)
#define HKJEGBONDGA_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x1781C0D0)
#define HKJEGBONDGA_JJMKPJCNNJD_OFFSET_2 UNITYSDK_OFFSET(0x1781BBC0)
#define HKJEGBONDGA_CFPJJAEONNP_OFFSET_2 UNITYSDK_OFFSET(0x1781BD10)
#define HKJEGBONDGA_PKDPCLOFNGO_OFFSET_2 UNITYSDK_OFFSET(0x1781BF70)

namespace offsets {
struct HKJEGBONDGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86960u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NEELGDFPFIN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1781C2C0u;
    static constexpr ::std::uintptr_t kRva_NPGEIIKNIPF = 0x1781B310u;
    static constexpr ::std::uintptr_t kRva_HECDPPIICHI = 0x1781B490u;
    static constexpr ::std::uintptr_t kRva_FJBKGPFPHDD = 0x1781B860u;
    static constexpr ::std::uintptr_t kRva_NIDKILMCEEH = 0x1781B910u;
    static constexpr ::std::uintptr_t kRva_HPFANEEJCBM = 0x1781BA70u;
    static constexpr ::std::uintptr_t kRva_JJMKPJCNNJD = 0x1781B360u;
    static constexpr ::std::uintptr_t kRva_CFPJJAEONNP = 0x1781B500u;
    static constexpr ::std::uintptr_t kRva_PKDPCLOFNGO = 0x1781B6C0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x1781C0D0u;
    static constexpr ::std::uintptr_t kRva_JJMKPJCNNJD_2 = 0x1781BBC0u;
    static constexpr ::std::uintptr_t kRva_CFPJJAEONNP_2 = 0x1781BD10u;
    static constexpr ::std::uintptr_t kRva_PKDPCLOFNGO_2 = 0x1781BF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKJEGBONDGA_TypeDefinitionIndex = 86960u;
#pragma pack(push, 1)
class HKJEGBONDGA : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass6_0 = ::HKJEGBONDGA__u_u_c_u_DisplayClass6_0;
    ::Il2CppObject* NEELGDFPFIN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1781C2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKJEGBONDGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKJEGBONDGA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NPGEIIKNIPF = ::System::Boolean (*)(void*, ::CKCJOCJGHKC*, const ::MethodInfo*);
    struct Hook_NPGEIIKNIPF { static constexpr ::std::uintptr_t rva = 0x1781B310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPGEIIKNIPF"; using Fn = Fn_NPGEIIKNIPF; };
    ::System::Boolean NPGEIIKNIPF(::CKCJOCJGHKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKJEGBONDGA_NPGEIIKNIPF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CKCJOCJGHKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKJEGBONDGA_NPGEIIKNIPF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HECDPPIICHI = ::System::Void (*)(void*, ::CKCJOCJGHKC*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HECDPPIICHI { static constexpr ::std::uintptr_t rva = 0x1781B490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HECDPPIICHI"; using Fn = Fn_HECDPPIICHI; };
    ::System::Void HECDPPIICHI(::CKCJOCJGHKC* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKJEGBONDGA_HECDPPIICHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CKCJOCJGHKC*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKJEGBONDGA_HECDPPIICHI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FJBKGPFPHDD = ::System::Void (*)(void*, ::CKCJOCJGHKC*, const ::MethodInfo*);
    struct Hook_FJBKGPFPHDD { static constexpr ::std::uintptr_t rva = 0x1781B860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJBKGPFPHDD"; using Fn = Fn_FJBKGPFPHDD; };
    ::System::Void FJBKGPFPHDD(::CKCJOCJGHKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKJEGBONDGA_FJBKGPFPHDD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CKCJOCJGHKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKJEGBONDGA_FJBKGPFPHDD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NIDKILMCEEH = ::System::Action* (*)(void*, ::CKCJOCJGHKC*, ::System::Action*, const ::MethodInfo*);
    struct Hook_NIDKILMCEEH { static constexpr ::std::uintptr_t rva = 0x1781B910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIDKILMCEEH"; using Fn = Fn_NIDKILMCEEH; };
    ::System::Action* NIDKILMCEEH(::CKCJOCJGHKC* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKJEGBONDGA_NIDKILMCEEH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::CKCJOCJGHKC*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKJEGBONDGA_NIDKILMCEEH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HPFANEEJCBM = ::System::Int32 (*)(void*, ::CKCJOCJGHKC*, const ::MethodInfo*);
    struct Hook_HPFANEEJCBM { static constexpr ::std::uintptr_t rva = 0x1781BA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPFANEEJCBM"; using Fn = Fn_HPFANEEJCBM; };
    ::System::Int32 HPFANEEJCBM(::CKCJOCJGHKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKJEGBONDGA_HPFANEEJCBM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::CKCJOCJGHKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKJEGBONDGA_HPFANEEJCBM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JJMKPJCNNJD = ::System::Boolean (*)(void*, ::CKCJOCJGHKC*, const ::MethodInfo*);
    struct Hook_JJMKPJCNNJD { static constexpr ::std::uintptr_t rva = 0x1781B360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJMKPJCNNJD"; using Fn = Fn_JJMKPJCNNJD; };
    ::System::Boolean JJMKPJCNNJD(::CKCJOCJGHKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKJEGBONDGA_JJMKPJCNNJD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CKCJOCJGHKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKJEGBONDGA_JJMKPJCNNJD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CFPJJAEONNP = ::System::Void (*)(void*, ::CKCJOCJGHKC*, const ::MethodInfo*);
    struct Hook_CFPJJAEONNP { static constexpr ::std::uintptr_t rva = 0x1781B500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFPJJAEONNP"; using Fn = Fn_CFPJJAEONNP; };
    ::System::Void CFPJJAEONNP(::CKCJOCJGHKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKJEGBONDGA_CFPJJAEONNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CKCJOCJGHKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKJEGBONDGA_CFPJJAEONNP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKDPCLOFNGO = ::System::Void (*)(void*, ::CKCJOCJGHKC*, const ::MethodInfo*);
    struct Hook_PKDPCLOFNGO { static constexpr ::std::uintptr_t rva = 0x1781B6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKDPCLOFNGO"; using Fn = Fn_PKDPCLOFNGO; };
    ::System::Void PKDPCLOFNGO(::CKCJOCJGHKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKJEGBONDGA_PKDPCLOFNGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CKCJOCJGHKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKJEGBONDGA_PKDPCLOFNGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x1781C0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKJEGBONDGA_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKJEGBONDGA_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JJMKPJCNNJD_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JJMKPJCNNJD_2 { static constexpr ::std::uintptr_t rva = 0x1781BBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJMKPJCNNJD"; using Fn = Fn_JJMKPJCNNJD_2; };
    ::System::Boolean JJMKPJCNNJD_2(::Il2CppObject* a1, ::System::Int32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKJEGBONDGA_JJMKPJCNNJD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKJEGBONDGA_JJMKPJCNNJD_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CFPJJAEONNP_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::UInt32, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_CFPJJAEONNP_2 { static constexpr ::std::uintptr_t rva = 0x1781BD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFPJJAEONNP"; using Fn = Fn_CFPJJAEONNP_2; };
    ::System::Boolean CFPJJAEONNP_2(::Il2CppObject* a1, ::System::Int32 a2, ::System::UInt32 a3, ::Il2CppObject** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKJEGBONDGA_CFPJJAEONNP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::UInt32, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKJEGBONDGA_CFPJJAEONNP_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PKDPCLOFNGO_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PKDPCLOFNGO_2 { static constexpr ::std::uintptr_t rva = 0x1781BF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKDPCLOFNGO"; using Fn = Fn_PKDPCLOFNGO_2; };
    ::System::Boolean PKDPCLOFNGO_2(::Il2CppObject* a1, ::System::Int32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKJEGBONDGA_PKDPCLOFNGO_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKJEGBONDGA_PKDPCLOFNGO_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKJEGBONDGA) == 0x18, "HKJEGBONDGA size mismatch");
static_assert(offsetof(HKJEGBONDGA, NEELGDFPFIN) == 0x10, "HKJEGBONDGA.NEELGDFPFIN offset mismatch");
UNITYSDK_DIAG_POP
