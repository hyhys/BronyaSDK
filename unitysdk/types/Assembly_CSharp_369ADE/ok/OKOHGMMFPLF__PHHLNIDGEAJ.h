#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OKOHGMMFPLF_PHHLNIDGEAJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCFEF1F0)
#define OKOHGMMFPLF_PHHLNIDGEAJ_JDLENDNKCED_OFFSET UNITYSDK_OFFSET(0xCFEF100)
#define OKOHGMMFPLF_PHHLNIDGEAJ_APKDHFJMGFF_OFFSET UNITYSDK_OFFSET(0xCFEF150)
#define OKOHGMMFPLF_PHHLNIDGEAJ_BBKOLHDGACP_OFFSET UNITYSDK_OFFSET(0xCFEF1A0)

namespace offsets {
struct OKOHGMMFPLF__PHHLNIDGEAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74217u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ECHJIBMLLIK = 0x10u;
    static constexpr ::std::size_t kField_AOFHHLJAGPJ = 0x14u;
    static constexpr ::std::size_t kField_EMANFAMCJHH = 0x18u;
    static constexpr ::std::size_t kField_OJAKOGNDFKD = 0x1Cu;
    static constexpr ::std::size_t kField_GLNPBDNMMAH = 0x20u;
    static constexpr ::std::size_t kField_ADIGENHAOJM = 0x24u;
    static constexpr ::std::size_t kField_IBHFGANAIJJ = 0x28u;
    static constexpr ::std::size_t kField_BDMGPJFFJFF = 0x2Cu;
    static constexpr ::std::size_t kField_DHGLJHPHHKO = 0x30u;
    static constexpr ::std::size_t kField_FHNGCJHAIBN = 0x34u;
    static constexpr ::std::size_t kField_CEMKDPIPBMD = 0x38u;
    static constexpr ::std::size_t kField_COADOJEAMPE = 0x3Cu;
    static constexpr ::std::size_t kField_FAPOEBBIPJF = 0x40u;
    static constexpr ::std::size_t kField_EKFBPEGGDPA = 0x44u;
    static constexpr ::std::size_t kField_OHDFMMHMOLE = 0x48u;
    static constexpr ::std::size_t kField_EMFNJBOMIGH = 0x49u;
    static constexpr ::std::size_t kField_DAOKFMGLHEO = 0x4Au;
    static constexpr ::std::size_t kField_AHDKGPAHBNJ = 0x4Bu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFEF1F0u;
    static constexpr ::std::uintptr_t kRva_JDLENDNKCED = 0xCFEF100u;
    static constexpr ::std::uintptr_t kRva_APKDHFJMGFF = 0xCFEF150u;
    static constexpr ::std::uintptr_t kRva_BBKOLHDGACP = 0xCFEF1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKOHGMMFPLF__PHHLNIDGEAJ_TypeDefinitionIndex = 74217u;
#pragma pack(push, 1)
class OKOHGMMFPLF__PHHLNIDGEAJ : public ::Il2CppObject {
public:
    ::System::Int32 ECHJIBMLLIK; // 0x10
    ::System::Int32 AOFHHLJAGPJ; // 0x14
    ::System::Int32 EMANFAMCJHH; // 0x18
    ::System::Int32 OJAKOGNDFKD; // 0x1C
    ::System::Int32 GLNPBDNMMAH; // 0x20
    ::System::Int32 ADIGENHAOJM; // 0x24
    ::System::Int32 IBHFGANAIJJ; // 0x28
    ::System::Int32 BDMGPJFFJFF; // 0x2C
    ::System::Int32 DHGLJHPHHKO; // 0x30
    ::System::Int32 FHNGCJHAIBN; // 0x34
    ::System::Int32 CEMKDPIPBMD; // 0x38
    ::System::Int32 COADOJEAMPE; // 0x3C
    ::System::Int32 FAPOEBBIPJF; // 0x40
    ::System::Int32 EKFBPEGGDPA; // 0x44
    ::System::Boolean OHDFMMHMOLE; // 0x48
    ::System::Boolean EMFNJBOMIGH; // 0x49
    ::System::Boolean DAOKFMGLHEO; // 0x4A
    ::System::Boolean AHDKGPAHBNJ; // 0x4B
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFEF1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKOHGMMFPLF_PHHLNIDGEAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKOHGMMFPLF_PHHLNIDGEAJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JDLENDNKCED = ::System::String* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_JDLENDNKCED { static constexpr ::std::uintptr_t rva = 0xCFEF100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDLENDNKCED"; using Fn = Fn_JDLENDNKCED; };
    ::System::String* JDLENDNKCED(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKOHGMMFPLF_PHHLNIDGEAJ_JDLENDNKCED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKOHGMMFPLF_PHHLNIDGEAJ_JDLENDNKCED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_APKDHFJMGFF = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_APKDHFJMGFF { static constexpr ::std::uintptr_t rva = 0xCFEF150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APKDHFJMGFF"; using Fn = Fn_APKDHFJMGFF; };
    ::System::Void APKDHFJMGFF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKOHGMMFPLF_PHHLNIDGEAJ_APKDHFJMGFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKOHGMMFPLF_PHHLNIDGEAJ_APKDHFJMGFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BBKOLHDGACP = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BBKOLHDGACP { static constexpr ::std::uintptr_t rva = 0xCFEF1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBKOLHDGACP"; using Fn = Fn_BBKOLHDGACP; };
    ::System::Void BBKOLHDGACP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKOHGMMFPLF_PHHLNIDGEAJ_BBKOLHDGACP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKOHGMMFPLF_PHHLNIDGEAJ_BBKOLHDGACP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKOHGMMFPLF__PHHLNIDGEAJ) == 0x50, "OKOHGMMFPLF__PHHLNIDGEAJ size mismatch");
static_assert(offsetof(OKOHGMMFPLF__PHHLNIDGEAJ, ECHJIBMLLIK) == 0x10, "OKOHGMMFPLF__PHHLNIDGEAJ.ECHJIBMLLIK offset mismatch");
static_assert(offsetof(OKOHGMMFPLF__PHHLNIDGEAJ, AOFHHLJAGPJ) == 0x14, "OKOHGMMFPLF__PHHLNIDGEAJ.AOFHHLJAGPJ offset mismatch");
static_assert(offsetof(OKOHGMMFPLF__PHHLNIDGEAJ, EMANFAMCJHH) == 0x18, "OKOHGMMFPLF__PHHLNIDGEAJ.EMANFAMCJHH offset mismatch");
static_assert(offsetof(OKOHGMMFPLF__PHHLNIDGEAJ, OJAKOGNDFKD) == 0x1C, "OKOHGMMFPLF__PHHLNIDGEAJ.OJAKOGNDFKD offset mismatch");
static_assert(offsetof(OKOHGMMFPLF__PHHLNIDGEAJ, GLNPBDNMMAH) == 0x20, "OKOHGMMFPLF__PHHLNIDGEAJ.GLNPBDNMMAH offset mismatch");
static_assert(offsetof(OKOHGMMFPLF__PHHLNIDGEAJ, ADIGENHAOJM) == 0x24, "OKOHGMMFPLF__PHHLNIDGEAJ.ADIGENHAOJM offset mismatch");
static_assert(offsetof(OKOHGMMFPLF__PHHLNIDGEAJ, IBHFGANAIJJ) == 0x28, "OKOHGMMFPLF__PHHLNIDGEAJ.IBHFGANAIJJ offset mismatch");
static_assert(offsetof(OKOHGMMFPLF__PHHLNIDGEAJ, BDMGPJFFJFF) == 0x2C, "OKOHGMMFPLF__PHHLNIDGEAJ.BDMGPJFFJFF offset mismatch");
static_assert(offsetof(OKOHGMMFPLF__PHHLNIDGEAJ, DHGLJHPHHKO) == 0x30, "OKOHGMMFPLF__PHHLNIDGEAJ.DHGLJHPHHKO offset mismatch");
static_assert(offsetof(OKOHGMMFPLF__PHHLNIDGEAJ, FHNGCJHAIBN) == 0x34, "OKOHGMMFPLF__PHHLNIDGEAJ.FHNGCJHAIBN offset mismatch");
static_assert(offsetof(OKOHGMMFPLF__PHHLNIDGEAJ, CEMKDPIPBMD) == 0x38, "OKOHGMMFPLF__PHHLNIDGEAJ.CEMKDPIPBMD offset mismatch");
static_assert(offsetof(OKOHGMMFPLF__PHHLNIDGEAJ, COADOJEAMPE) == 0x3C, "OKOHGMMFPLF__PHHLNIDGEAJ.COADOJEAMPE offset mismatch");
static_assert(offsetof(OKOHGMMFPLF__PHHLNIDGEAJ, FAPOEBBIPJF) == 0x40, "OKOHGMMFPLF__PHHLNIDGEAJ.FAPOEBBIPJF offset mismatch");
static_assert(offsetof(OKOHGMMFPLF__PHHLNIDGEAJ, EKFBPEGGDPA) == 0x44, "OKOHGMMFPLF__PHHLNIDGEAJ.EKFBPEGGDPA offset mismatch");
static_assert(offsetof(OKOHGMMFPLF__PHHLNIDGEAJ, OHDFMMHMOLE) == 0x48, "OKOHGMMFPLF__PHHLNIDGEAJ.OHDFMMHMOLE offset mismatch");
static_assert(offsetof(OKOHGMMFPLF__PHHLNIDGEAJ, EMFNJBOMIGH) == 0x49, "OKOHGMMFPLF__PHHLNIDGEAJ.EMFNJBOMIGH offset mismatch");
static_assert(offsetof(OKOHGMMFPLF__PHHLNIDGEAJ, DAOKFMGLHEO) == 0x4A, "OKOHGMMFPLF__PHHLNIDGEAJ.DAOKFMGLHEO offset mismatch");
static_assert(offsetof(OKOHGMMFPLF__PHHLNIDGEAJ, AHDKGPAHBNJ) == 0x4B, "OKOHGMMFPLF__PHHLNIDGEAJ.AHDKGPAHBNJ offset mismatch");
UNITYSDK_DIAG_POP
