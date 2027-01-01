#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OJMKANHHOBJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCFB92B0)
#define OJMKANHHOBJ_NKJKJFHOJBP_OFFSET UNITYSDK_OFFSET(0xCFB57D0)
#define OJMKANHHOBJ_IHFMKKBAPPG_OFFSET UNITYSDK_OFFSET(0xCFB59B0)
#define OJMKANHHOBJ_BEDBLNNIGOJ_OFFSET UNITYSDK_OFFSET(0xCFB5B90)
#define OJMKANHHOBJ_AAGFIKEHDHE_OFFSET UNITYSDK_OFFSET(0xCFB6080)
#define OJMKANHHOBJ_NJGFGEJCNDA_OFFSET UNITYSDK_OFFSET(0xCFB6570)
#define OJMKANHHOBJ_BANDCMCLFOE_OFFSET UNITYSDK_OFFSET(0xCFB68F0)
#define OJMKANHHOBJ_LGCANJCMMAF_OFFSET UNITYSDK_OFFSET(0xCFB6C70)
#define OJMKANHHOBJ_OGHCIOJCHDP_OFFSET UNITYSDK_OFFSET(0xCFB6DE0)
#define OJMKANHHOBJ_MDLPEOHHLPF_OFFSET UNITYSDK_OFFSET(0xCFB6FF0)
#define OJMKANHHOBJ_APGBMCCCCHE_OFFSET UNITYSDK_OFFSET(0xCFB7160)
#define OJMKANHHOBJ_PENCBHKLPFG_OFFSET UNITYSDK_OFFSET(0xCFB7370)
#define OJMKANHHOBJ_ECMKANKDCDK_OFFSET UNITYSDK_OFFSET(0xCFB74E0)
#define OJMKANHHOBJ_HLKPIEHMCID_OFFSET UNITYSDK_OFFSET(0xCFB76E0)
#define OJMKANHHOBJ_OLGHCAMBMJA_OFFSET UNITYSDK_OFFSET(0xCFB7850)
#define OJMKANHHOBJ_MNCNIPNCLDI_OFFSET UNITYSDK_OFFSET(0xCFB7A50)
#define OJMKANHHOBJ_BMMGAEMGLNM_OFFSET UNITYSDK_OFFSET(0xCFB7D80)
#define OJMKANHHOBJ_GGHGIOPJCCB_OFFSET UNITYSDK_OFFSET(0xCFB8110)
#define OJMKANHHOBJ_FGJPJLLDAED_OFFSET UNITYSDK_OFFSET(0xCFB8440)
#define OJMKANHHOBJ_DGDEIGKMOCE_OFFSET UNITYSDK_OFFSET(0xCFB87D0)
#define OJMKANHHOBJ_ODODKOPNFEP_OFFSET UNITYSDK_OFFSET(0xCFB8B00)
#define OJMKANHHOBJ_ODODKOPNFEP_OFFSET_2 UNITYSDK_OFFSET(0xCFB8E90)

namespace offsets {
struct OJMKANHHOBJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88484u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFB92B0u;
    static constexpr ::std::uintptr_t kRva_NKJKJFHOJBP = 0xCFB57D0u;
    static constexpr ::std::uintptr_t kRva_IHFMKKBAPPG = 0xCFB59B0u;
    static constexpr ::std::uintptr_t kRva_BEDBLNNIGOJ = 0xCFB5B90u;
    static constexpr ::std::uintptr_t kRva_AAGFIKEHDHE = 0xCFB6080u;
    static constexpr ::std::uintptr_t kRva_NJGFGEJCNDA = 0xCFB6570u;
    static constexpr ::std::uintptr_t kRva_BANDCMCLFOE = 0xCFB68F0u;
    static constexpr ::std::uintptr_t kRva_LGCANJCMMAF = 0xCFB6C70u;
    static constexpr ::std::uintptr_t kRva_OGHCIOJCHDP = 0xCFB6DE0u;
    static constexpr ::std::uintptr_t kRva_MDLPEOHHLPF = 0xCFB6FF0u;
    static constexpr ::std::uintptr_t kRva_APGBMCCCCHE = 0xCFB7160u;
    static constexpr ::std::uintptr_t kRva_PENCBHKLPFG = 0xCFB7370u;
    static constexpr ::std::uintptr_t kRva_ECMKANKDCDK = 0xCFB74E0u;
    static constexpr ::std::uintptr_t kRva_HLKPIEHMCID = 0xCFB76E0u;
    static constexpr ::std::uintptr_t kRva_OLGHCAMBMJA = 0xCFB7850u;
    static constexpr ::std::uintptr_t kRva_MNCNIPNCLDI = 0xCFB7A50u;
    static constexpr ::std::uintptr_t kRva_BMMGAEMGLNM = 0xCFB7D80u;
    static constexpr ::std::uintptr_t kRva_GGHGIOPJCCB = 0xCFB8110u;
    static constexpr ::std::uintptr_t kRva_FGJPJLLDAED = 0xCFB8440u;
    static constexpr ::std::uintptr_t kRva_DGDEIGKMOCE = 0xCFB87D0u;
    static constexpr ::std::uintptr_t kRva_ODODKOPNFEP = 0xCFB8B00u;
    static constexpr ::std::uintptr_t kRva_ODODKOPNFEP_2 = 0xCFB8E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJMKANHHOBJ_TypeDefinitionIndex = 88484u;
#pragma pack(push, 1)
class OJMKANHHOBJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFB92B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJMKANHHOBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJMKANHHOBJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NKJKJFHOJBP = ::System::Void (*)(::System::Version*, ::System::IO::BinaryWriter*, const ::MethodInfo*);
    struct Hook_NKJKJFHOJBP { static constexpr ::std::uintptr_t rva = 0xCFB57D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKJKJFHOJBP"; using Fn = Fn_NKJKJFHOJBP; };
    static ::System::Void NKJKJFHOJBP(::System::Version* a1, ::System::IO::BinaryWriter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJMKANHHOBJ_NKJKJFHOJBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Version*, ::System::IO::BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJMKANHHOBJ_NKJKJFHOJBP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IHFMKKBAPPG = ::System::Version* (*)(::System::IO::BinaryReader*, const ::MethodInfo*);
    struct Hook_IHFMKKBAPPG { static constexpr ::std::uintptr_t rva = 0xCFB59B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHFMKKBAPPG"; using Fn = Fn_IHFMKKBAPPG; };
    static ::System::Version* IHFMKKBAPPG(::System::IO::BinaryReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJMKANHHOBJ_IHFMKKBAPPG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Version* (*)(::System::IO::BinaryReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJMKANHHOBJ_IHFMKKBAPPG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BEDBLNNIGOJ = ::System::Void (*)(::EFJCOMHLIDO*, ::System::IO::BinaryWriter*, const ::MethodInfo*);
    struct Hook_BEDBLNNIGOJ { static constexpr ::std::uintptr_t rva = 0xCFB5B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEDBLNNIGOJ"; using Fn = Fn_BEDBLNNIGOJ; };
    static ::System::Void BEDBLNNIGOJ(::EFJCOMHLIDO* a1, ::System::IO::BinaryWriter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJMKANHHOBJ_BEDBLNNIGOJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::EFJCOMHLIDO*, ::System::IO::BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJMKANHHOBJ_BEDBLNNIGOJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AAGFIKEHDHE = ::EFJCOMHLIDO* (*)(::System::IO::BinaryReader*, const ::MethodInfo*);
    struct Hook_AAGFIKEHDHE { static constexpr ::std::uintptr_t rva = 0xCFB6080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAGFIKEHDHE"; using Fn = Fn_AAGFIKEHDHE; };
    static ::EFJCOMHLIDO* AAGFIKEHDHE(::System::IO::BinaryReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJMKANHHOBJ_AAGFIKEHDHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EFJCOMHLIDO* (*)(::System::IO::BinaryReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJMKANHHOBJ_AAGFIKEHDHE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NJGFGEJCNDA = ::System::Void (*)(::ANLADNEAIKJ*, ::System::IO::BinaryWriter*, const ::MethodInfo*);
    struct Hook_NJGFGEJCNDA { static constexpr ::std::uintptr_t rva = 0xCFB6570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJGFGEJCNDA"; using Fn = Fn_NJGFGEJCNDA; };
    static ::System::Void NJGFGEJCNDA(::ANLADNEAIKJ* a1, ::System::IO::BinaryWriter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJMKANHHOBJ_NJGFGEJCNDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ANLADNEAIKJ*, ::System::IO::BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJMKANHHOBJ_NJGFGEJCNDA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BANDCMCLFOE = ::ANLADNEAIKJ* (*)(::System::IO::BinaryReader*, const ::MethodInfo*);
    struct Hook_BANDCMCLFOE { static constexpr ::std::uintptr_t rva = 0xCFB68F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BANDCMCLFOE"; using Fn = Fn_BANDCMCLFOE; };
    static ::ANLADNEAIKJ* BANDCMCLFOE(::System::IO::BinaryReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJMKANHHOBJ_BANDCMCLFOE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ANLADNEAIKJ* (*)(::System::IO::BinaryReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJMKANHHOBJ_BANDCMCLFOE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LGCANJCMMAF = ::System::Void (*)(::MMBKDDEKHGM*, ::System::IO::BinaryWriter*, const ::MethodInfo*);
    struct Hook_LGCANJCMMAF { static constexpr ::std::uintptr_t rva = 0xCFB6C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGCANJCMMAF"; using Fn = Fn_LGCANJCMMAF; };
    static ::System::Void LGCANJCMMAF(::MMBKDDEKHGM* a1, ::System::IO::BinaryWriter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJMKANHHOBJ_LGCANJCMMAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MMBKDDEKHGM*, ::System::IO::BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJMKANHHOBJ_LGCANJCMMAF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OGHCIOJCHDP = ::MMBKDDEKHGM* (*)(::System::IO::BinaryReader*, const ::MethodInfo*);
    struct Hook_OGHCIOJCHDP { static constexpr ::std::uintptr_t rva = 0xCFB6DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGHCIOJCHDP"; using Fn = Fn_OGHCIOJCHDP; };
    static ::MMBKDDEKHGM* OGHCIOJCHDP(::System::IO::BinaryReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJMKANHHOBJ_OGHCIOJCHDP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MMBKDDEKHGM* (*)(::System::IO::BinaryReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJMKANHHOBJ_OGHCIOJCHDP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MDLPEOHHLPF = ::System::Void (*)(::GNKHIPBNELK*, ::System::IO::BinaryWriter*, const ::MethodInfo*);
    struct Hook_MDLPEOHHLPF { static constexpr ::std::uintptr_t rva = 0xCFB6FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDLPEOHHLPF"; using Fn = Fn_MDLPEOHHLPF; };
    static ::System::Void MDLPEOHHLPF(::GNKHIPBNELK* a1, ::System::IO::BinaryWriter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJMKANHHOBJ_MDLPEOHHLPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::GNKHIPBNELK*, ::System::IO::BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJMKANHHOBJ_MDLPEOHHLPF_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_APGBMCCCCHE = ::GNKHIPBNELK* (*)(::System::IO::BinaryReader*, const ::MethodInfo*);
    struct Hook_APGBMCCCCHE { static constexpr ::std::uintptr_t rva = 0xCFB7160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APGBMCCCCHE"; using Fn = Fn_APGBMCCCCHE; };
    static ::GNKHIPBNELK* APGBMCCCCHE(::System::IO::BinaryReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJMKANHHOBJ_APGBMCCCCHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNKHIPBNELK* (*)(::System::IO::BinaryReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJMKANHHOBJ_APGBMCCCCHE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PENCBHKLPFG = ::System::Void (*)(::LGGFAJENBOF*, ::System::IO::BinaryWriter*, const ::MethodInfo*);
    struct Hook_PENCBHKLPFG { static constexpr ::std::uintptr_t rva = 0xCFB7370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PENCBHKLPFG"; using Fn = Fn_PENCBHKLPFG; };
    static ::System::Void PENCBHKLPFG(::LGGFAJENBOF* a1, ::System::IO::BinaryWriter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJMKANHHOBJ_PENCBHKLPFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::LGGFAJENBOF*, ::System::IO::BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJMKANHHOBJ_PENCBHKLPFG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ECMKANKDCDK = ::LGGFAJENBOF* (*)(::System::IO::BinaryReader*, const ::MethodInfo*);
    struct Hook_ECMKANKDCDK { static constexpr ::std::uintptr_t rva = 0xCFB74E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECMKANKDCDK"; using Fn = Fn_ECMKANKDCDK; };
    static ::LGGFAJENBOF* ECMKANKDCDK(::System::IO::BinaryReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJMKANHHOBJ_ECMKANKDCDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LGGFAJENBOF* (*)(::System::IO::BinaryReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJMKANHHOBJ_ECMKANKDCDK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HLKPIEHMCID = ::System::Void (*)(::EBKAHIEOBEI*, ::System::IO::BinaryWriter*, const ::MethodInfo*);
    struct Hook_HLKPIEHMCID { static constexpr ::std::uintptr_t rva = 0xCFB76E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLKPIEHMCID"; using Fn = Fn_HLKPIEHMCID; };
    static ::System::Void HLKPIEHMCID(::EBKAHIEOBEI* a1, ::System::IO::BinaryWriter* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJMKANHHOBJ_HLKPIEHMCID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::EBKAHIEOBEI*, ::System::IO::BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJMKANHHOBJ_HLKPIEHMCID_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OLGHCAMBMJA = ::EBKAHIEOBEI* (*)(::System::IO::BinaryReader*, const ::MethodInfo*);
    struct Hook_OLGHCAMBMJA { static constexpr ::std::uintptr_t rva = 0xCFB7850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLGHCAMBMJA"; using Fn = Fn_OLGHCAMBMJA; };
    static ::EBKAHIEOBEI* OLGHCAMBMJA(::System::IO::BinaryReader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJMKANHHOBJ_OLGHCAMBMJA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EBKAHIEOBEI* (*)(::System::IO::BinaryReader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJMKANHHOBJ_OLGHCAMBMJA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MNCNIPNCLDI = ::System::Void (*)(::System::String*, ::MMBKDDEKHGM*, const ::MethodInfo*);
    struct Hook_MNCNIPNCLDI { static constexpr ::std::uintptr_t rva = 0xCFB7A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNCNIPNCLDI"; using Fn = Fn_MNCNIPNCLDI; };
    static ::System::Void MNCNIPNCLDI(::System::String* a1, ::MMBKDDEKHGM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJMKANHHOBJ_MNCNIPNCLDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::MMBKDDEKHGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJMKANHHOBJ_MNCNIPNCLDI_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BMMGAEMGLNM = ::MMBKDDEKHGM* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_BMMGAEMGLNM { static constexpr ::std::uintptr_t rva = 0xCFB7D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMMGAEMGLNM"; using Fn = Fn_BMMGAEMGLNM; };
    static ::MMBKDDEKHGM* BMMGAEMGLNM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJMKANHHOBJ_BMMGAEMGLNM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MMBKDDEKHGM* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJMKANHHOBJ_BMMGAEMGLNM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GGHGIOPJCCB = ::System::Void (*)(::System::String*, ::LGGFAJENBOF*, const ::MethodInfo*);
    struct Hook_GGHGIOPJCCB { static constexpr ::std::uintptr_t rva = 0xCFB8110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGHGIOPJCCB"; using Fn = Fn_GGHGIOPJCCB; };
    static ::System::Void GGHGIOPJCCB(::System::String* a1, ::LGGFAJENBOF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJMKANHHOBJ_GGHGIOPJCCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::LGGFAJENBOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJMKANHHOBJ_GGHGIOPJCCB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FGJPJLLDAED = ::LGGFAJENBOF* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FGJPJLLDAED { static constexpr ::std::uintptr_t rva = 0xCFB8440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGJPJLLDAED"; using Fn = Fn_FGJPJLLDAED; };
    static ::LGGFAJENBOF* FGJPJLLDAED(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJMKANHHOBJ_FGJPJLLDAED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LGGFAJENBOF* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJMKANHHOBJ_FGJPJLLDAED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DGDEIGKMOCE = ::System::Void (*)(::System::String*, ::EBKAHIEOBEI*, const ::MethodInfo*);
    struct Hook_DGDEIGKMOCE { static constexpr ::std::uintptr_t rva = 0xCFB87D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGDEIGKMOCE"; using Fn = Fn_DGDEIGKMOCE; };
    static ::System::Void DGDEIGKMOCE(::System::String* a1, ::EBKAHIEOBEI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJMKANHHOBJ_DGDEIGKMOCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::EBKAHIEOBEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJMKANHHOBJ_DGDEIGKMOCE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ODODKOPNFEP = ::EBKAHIEOBEI* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ODODKOPNFEP { static constexpr ::std::uintptr_t rva = 0xCFB8B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODODKOPNFEP"; using Fn = Fn_ODODKOPNFEP; };
    static ::EBKAHIEOBEI* ODODKOPNFEP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJMKANHHOBJ_ODODKOPNFEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EBKAHIEOBEI* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJMKANHHOBJ_ODODKOPNFEP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ODODKOPNFEP_2 = ::EBKAHIEOBEI* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_ODODKOPNFEP_2 { static constexpr ::std::uintptr_t rva = 0xCFB8E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODODKOPNFEP"; using Fn = Fn_ODODKOPNFEP_2; };
    static ::EBKAHIEOBEI* ODODKOPNFEP_2(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJMKANHHOBJ_ODODKOPNFEP_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EBKAHIEOBEI* (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJMKANHHOBJ_ODODKOPNFEP_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJMKANHHOBJ) == 0x10, "OJMKANHHOBJ size mismatch");
UNITYSDK_DIAG_POP
