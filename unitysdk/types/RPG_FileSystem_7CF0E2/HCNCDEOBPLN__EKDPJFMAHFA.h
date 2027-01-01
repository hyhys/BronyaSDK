#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HCNCDEOBPLN_EKDPJFMAHFA_CTOR_OFFSET UNITYSDK_OFFSET(0x3ED2D50)
#define HCNCDEOBPLN_EKDPJFMAHFA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3ED2DB0)
#define HCNCDEOBPLN_EKDPJFMAHFA_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC9BA60)
#define HCNCDEOBPLN_EKDPJFMAHFA_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0x3ED2E10)
#define HCNCDEOBPLN_EKDPJFMAHFA_EPGHHDPDFFE_OFFSET UNITYSDK_OFFSET(0x2A380)
#define HCNCDEOBPLN_EKDPJFMAHFA_IKMNDCPAMCH_OFFSET UNITYSDK_OFFSET(0xEE60)
#define HCNCDEOBPLN_EKDPJFMAHFA_HNNHNHLPPPG_OFFSET UNITYSDK_OFFSET(0x3260)
#define HCNCDEOBPLN_EKDPJFMAHFA_JNPFADDONIH_OFFSET UNITYSDK_OFFSET(0x15E20)
#define HCNCDEOBPLN_EKDPJFMAHFA_OMAOOBPMDFM_OFFSET UNITYSDK_OFFSET(0x3ED2E20)

namespace offsets {
struct HCNCDEOBPLN__EKDPJFMAHFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45656u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BIBDHBLPDFH = 0x0u;
    static constexpr ::std::size_t kField_NKFFAAMGIPI = 0x8u;
    static constexpr ::std::size_t kField_KOPPBHKKFMM = 0xCu;
    static constexpr ::std::size_t kField_ADIAAJELNON = 0x10u;
    static constexpr ::std::size_t kField_PEGEINGNLEO = 0x14u;
    static constexpr ::std::uint32_t kStatic_DFNBPMDNOKF = 0x1070u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3ED2D50u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3ED2DB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC9BA60u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0x3ED2E10u;
    static constexpr ::std::uintptr_t kRva_EPGHHDPDFFE = 0x2A380u;
    static constexpr ::std::uintptr_t kRva_IKMNDCPAMCH = 0xEE60u;
    static constexpr ::std::uintptr_t kRva_HNNHNHLPPPG = 0x3260u;
    static constexpr ::std::uintptr_t kRva_JNPFADDONIH = 0x15E20u;
    static constexpr ::std::uintptr_t kRva_OMAOOBPMDFM = 0x3ED2E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HCNCDEOBPLN__EKDPJFMAHFA_TypeDefinitionIndex = 45656u;
#pragma pack(push, 1)
struct HCNCDEOBPLN__EKDPJFMAHFA {
    ::Il2CppArray<::System::Byte>* BIBDHBLPDFH; // 0x0
    ::System::Byte NKFFAAMGIPI; // 0x8
    ::std::uint8_t _pad_0x9[0x3];
    ::System::Int32 KOPPBHKKFMM; // 0xC
    ::System::Int32 ADIAAJELNON; // 0x10
    ::System::Int32 PEGEINGNLEO; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_DFNBPMDNOKF() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(HCNCDEOBPLN__EKDPJFMAHFA_TypeDefinitionIndex, 0x1070u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3ED2D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCNCDEOBPLN_EKDPJFMAHFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCNCDEOBPLN_EKDPJFMAHFA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Byte, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3ED2DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Byte a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCNCDEOBPLN_EKDPJFMAHFA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCNCDEOBPLN_EKDPJFMAHFA_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC9BA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCNCDEOBPLN_EKDPJFMAHFA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCNCDEOBPLN_EKDPJFMAHFA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0x3ED2E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCNCDEOBPLN_EKDPJFMAHFA_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCNCDEOBPLN_EKDPJFMAHFA_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EPGHHDPDFFE = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_EPGHHDPDFFE { static constexpr ::std::uintptr_t rva = 0x2A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPGHHDPDFFE"; using Fn = Fn_EPGHHDPDFFE; };
    ::System::Byte EPGHHDPDFFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCNCDEOBPLN_EKDPJFMAHFA_EPGHHDPDFFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCNCDEOBPLN_EKDPJFMAHFA_EPGHHDPDFFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IKMNDCPAMCH = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_IKMNDCPAMCH { static constexpr ::std::uintptr_t rva = 0xEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKMNDCPAMCH"; using Fn = Fn_IKMNDCPAMCH; };
    ::System::Int32 IKMNDCPAMCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCNCDEOBPLN_EKDPJFMAHFA_IKMNDCPAMCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCNCDEOBPLN_EKDPJFMAHFA_IKMNDCPAMCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HNNHNHLPPPG = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HNNHNHLPPPG { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNNHNHLPPPG"; using Fn = Fn_HNNHNHLPPPG; };
    ::System::Int32 HNNHNHLPPPG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCNCDEOBPLN_EKDPJFMAHFA_HNNHNHLPPPG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCNCDEOBPLN_EKDPJFMAHFA_HNNHNHLPPPG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JNPFADDONIH = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_JNPFADDONIH { static constexpr ::std::uintptr_t rva = 0x15E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNPFADDONIH"; using Fn = Fn_JNPFADDONIH; };
    ::System::Int32 JNPFADDONIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCNCDEOBPLN_EKDPJFMAHFA_JNPFADDONIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCNCDEOBPLN_EKDPJFMAHFA_JNPFADDONIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OMAOOBPMDFM = ::HCNCDEOBPLN__EKDPJFMAHFA (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OMAOOBPMDFM { static constexpr ::std::uintptr_t rva = 0x3ED2E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMAOOBPMDFM"; using Fn = Fn_OMAOOBPMDFM; };
    ::HCNCDEOBPLN__EKDPJFMAHFA OMAOOBPMDFM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HCNCDEOBPLN_EKDPJFMAHFA_OMAOOBPMDFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HCNCDEOBPLN__EKDPJFMAHFA (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HCNCDEOBPLN_EKDPJFMAHFA_OMAOOBPMDFM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HCNCDEOBPLN__EKDPJFMAHFA) == 0x18, "HCNCDEOBPLN__EKDPJFMAHFA size mismatch");
static_assert(offsetof(HCNCDEOBPLN__EKDPJFMAHFA, BIBDHBLPDFH) == 0x0, "HCNCDEOBPLN__EKDPJFMAHFA.BIBDHBLPDFH offset mismatch");
static_assert(offsetof(HCNCDEOBPLN__EKDPJFMAHFA, NKFFAAMGIPI) == 0x8, "HCNCDEOBPLN__EKDPJFMAHFA.NKFFAAMGIPI offset mismatch");
static_assert(offsetof(HCNCDEOBPLN__EKDPJFMAHFA, KOPPBHKKFMM) == 0xC, "HCNCDEOBPLN__EKDPJFMAHFA.KOPPBHKKFMM offset mismatch");
static_assert(offsetof(HCNCDEOBPLN__EKDPJFMAHFA, ADIAAJELNON) == 0x10, "HCNCDEOBPLN__EKDPJFMAHFA.ADIAAJELNON offset mismatch");
static_assert(offsetof(HCNCDEOBPLN__EKDPJFMAHFA, PEGEINGNLEO) == 0x14, "HCNCDEOBPLN__EKDPJFMAHFA.PEGEINGNLEO offset mismatch");
UNITYSDK_DIAG_POP
