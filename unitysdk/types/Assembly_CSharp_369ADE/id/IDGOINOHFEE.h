#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define IDGOINOHFEE_CTOR_OFFSET UNITYSDK_OFFSET(0x179C45A0)
#define IDGOINOHFEE_KPKCFMCJBCF_OFFSET UNITYSDK_OFFSET(0x179C3C80)
#define IDGOINOHFEE_PADGFLLNOIC_OFFSET UNITYSDK_OFFSET(0x179C3D50)
#define IDGOINOHFEE_AGMDDOCEADF_OFFSET UNITYSDK_OFFSET(0x179C3E40)
#define IDGOINOHFEE_MILDAIHIGAI_OFFSET UNITYSDK_OFFSET(0x179C3F10)
#define IDGOINOHFEE_LKIIKAKNPEM_OFFSET UNITYSDK_OFFSET(0x179C3F20)
#define IDGOINOHFEE_OIKEFDFIAKN_OFFSET UNITYSDK_OFFSET(0x179C40B0)
#define IDGOINOHFEE_CIPHIFNPMLH_OFFSET UNITYSDK_OFFSET(0x179C40C0)
#define IDGOINOHFEE_FIJPKBBAGBK_OFFSET UNITYSDK_OFFSET(0x179C4290)
#define IDGOINOHFEE_PBBHNHLJIMN_OFFSET UNITYSDK_OFFSET(0x179C42C0)
#define IDGOINOHFEE_MBNPFPCOHHD_OFFSET UNITYSDK_OFFSET(0x179C4520)
#define IDGOINOHFEE_DKACOPNBHEP_OFFSET UNITYSDK_OFFSET(0x179C4050)
#define IDGOINOHFEE_OEIIDHFBKHG_OFFSET UNITYSDK_OFFSET(0x179C4570)
#define IDGOINOHFEE_OJDJPDDDAHA_OFFSET UNITYSDK_OFFSET(0x179C4580)
#define IDGOINOHFEE_DBFEIOFAAIK_OFFSET UNITYSDK_OFFSET(0x179C4590)

namespace offsets {
struct IDGOINOHFEE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77063u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EKKLHBBBDKO = 0x10u;
    static constexpr ::std::size_t kField_LLCCIDIEEBM = 0x18u;
    static constexpr ::std::size_t kField_FJIICLPJOLP = 0x20u;
    static constexpr ::std::size_t kField_HIJOAMLICNE = 0x28u;
    static constexpr ::std::size_t kField_LKEHCIFAJNK = 0x38u;
    static constexpr ::std::size_t kField_CNFKLPEKBCO = 0x78u;
    static constexpr ::std::size_t kField_JGGDKOCIEGH = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179C45A0u;
    static constexpr ::std::uintptr_t kRva_KPKCFMCJBCF = 0x179C3C80u;
    static constexpr ::std::uintptr_t kRva_PADGFLLNOIC = 0x179C3D50u;
    static constexpr ::std::uintptr_t kRva_AGMDDOCEADF = 0x179C3E40u;
    static constexpr ::std::uintptr_t kRva_MILDAIHIGAI = 0x179C3F10u;
    static constexpr ::std::uintptr_t kRva_LKIIKAKNPEM = 0x179C3F20u;
    static constexpr ::std::uintptr_t kRva_OIKEFDFIAKN = 0x179C40B0u;
    static constexpr ::std::uintptr_t kRva_CIPHIFNPMLH = 0x179C40C0u;
    static constexpr ::std::uintptr_t kRva_FIJPKBBAGBK = 0x179C4290u;
    static constexpr ::std::uintptr_t kRva_PBBHNHLJIMN = 0x179C42C0u;
    static constexpr ::std::uintptr_t kRva_MBNPFPCOHHD = 0x179C4520u;
    static constexpr ::std::uintptr_t kRva_DKACOPNBHEP = 0x179C4050u;
    static constexpr ::std::uintptr_t kRva_OEIIDHFBKHG = 0x179C4570u;
    static constexpr ::std::uintptr_t kRva_OJDJPDDDAHA = 0x179C4580u;
    static constexpr ::std::uintptr_t kRva_DBFEIOFAAIK = 0x179C4590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDGOINOHFEE_TypeDefinitionIndex = 77063u;
#pragma pack(push, 1)
class IDGOINOHFEE : public ::Il2CppObject {
public:
    ::ABGNMNDCEND* EKKLHBBBDKO; // 0x10
    ::RPG::Client::LiteInstancedItem::ItemPrototype* LLCCIDIEEBM; // 0x18
    ::KDIIINMLMNC* FJIICLPJOLP; // 0x20
    ::UnityEngine::Vector4 HIJOAMLICNE; // 0x28
    ::UnityEngine::Matrix4x4 LKEHCIFAJNK; // 0x38
    ::System::Boolean CNFKLPEKBCO; // 0x78
    ::std::uint8_t _pad_0x79[0x3];
    ::System::Int32 JGGDKOCIEGH; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179C45A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGOINOHFEE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGOINOHFEE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPKCFMCJBCF = ::System::Void (*)(void*, ::RPG::Client::LiteInstancedItem::ItemPrototype*, ::UnityEngine::Matrix4x4, ::UnityEngine::Vector4, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KPKCFMCJBCF { static constexpr ::std::uintptr_t rva = 0x179C3C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPKCFMCJBCF"; using Fn = Fn_KPKCFMCJBCF; };
    ::System::Void KPKCFMCJBCF(::RPG::Client::LiteInstancedItem::ItemPrototype* a1, ::UnityEngine::Matrix4x4 a2, ::UnityEngine::Vector4 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGOINOHFEE_KPKCFMCJBCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LiteInstancedItem::ItemPrototype*, ::UnityEngine::Matrix4x4, ::UnityEngine::Vector4, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGOINOHFEE_KPKCFMCJBCF_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PADGFLLNOIC = ::System::Void (*)(void*, ::System::Int32, ::KDIIINMLMNC*, ::ABGNMNDCEND*, const ::MethodInfo*);
    struct Hook_PADGFLLNOIC { static constexpr ::std::uintptr_t rva = 0x179C3D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PADGFLLNOIC"; using Fn = Fn_PADGFLLNOIC; };
    ::System::Void PADGFLLNOIC(::System::Int32 a1, ::KDIIINMLMNC* a2, ::ABGNMNDCEND* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGOINOHFEE_PADGFLLNOIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::KDIIINMLMNC*, ::ABGNMNDCEND*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGOINOHFEE_PADGFLLNOIC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AGMDDOCEADF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AGMDDOCEADF { static constexpr ::std::uintptr_t rva = 0x179C3E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGMDDOCEADF"; using Fn = Fn_AGMDDOCEADF; };
    ::System::Void AGMDDOCEADF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGOINOHFEE_AGMDDOCEADF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGOINOHFEE_AGMDDOCEADF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MILDAIHIGAI = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_MILDAIHIGAI { static constexpr ::std::uintptr_t rva = 0x179C3F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MILDAIHIGAI"; using Fn = Fn_MILDAIHIGAI; };
    ::UnityEngine::Vector4 MILDAIHIGAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGOINOHFEE_MILDAIHIGAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGOINOHFEE_MILDAIHIGAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LKIIKAKNPEM = ::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_LKIIKAKNPEM { static constexpr ::std::uintptr_t rva = 0x179C3F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKIIKAKNPEM"; using Fn = Fn_LKIIKAKNPEM; };
    ::System::Void LKIIKAKNPEM(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGOINOHFEE_LKIIKAKNPEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGOINOHFEE_LKIIKAKNPEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OIKEFDFIAKN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OIKEFDFIAKN { static constexpr ::std::uintptr_t rva = 0x179C40B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIKEFDFIAKN"; using Fn = Fn_OIKEFDFIAKN; };
    ::System::Boolean OIKEFDFIAKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGOINOHFEE_OIKEFDFIAKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGOINOHFEE_OIKEFDFIAKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CIPHIFNPMLH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CIPHIFNPMLH { static constexpr ::std::uintptr_t rva = 0x179C40C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIPHIFNPMLH"; using Fn = Fn_CIPHIFNPMLH; };
    ::System::Void CIPHIFNPMLH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGOINOHFEE_CIPHIFNPMLH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGOINOHFEE_CIPHIFNPMLH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FIJPKBBAGBK = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_FIJPKBBAGBK { static constexpr ::std::uintptr_t rva = 0x179C4290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FIJPKBBAGBK"; using Fn = Fn_FIJPKBBAGBK; };
    ::UnityEngine::Matrix4x4 FIJPKBBAGBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGOINOHFEE_FIJPKBBAGBK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGOINOHFEE_FIJPKBBAGBK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PBBHNHLJIMN = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_PBBHNHLJIMN { static constexpr ::std::uintptr_t rva = 0x179C42C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBBHNHLJIMN"; using Fn = Fn_PBBHNHLJIMN; };
    ::System::Void PBBHNHLJIMN(::UnityEngine::Matrix4x4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGOINOHFEE_PBBHNHLJIMN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGOINOHFEE_PBBHNHLJIMN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MBNPFPCOHHD = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MBNPFPCOHHD { static constexpr ::std::uintptr_t rva = 0x179C4520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBNPFPCOHHD"; using Fn = Fn_MBNPFPCOHHD; };
    ::System::Void MBNPFPCOHHD(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGOINOHFEE_MBNPFPCOHHD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGOINOHFEE_MBNPFPCOHHD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKACOPNBHEP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DKACOPNBHEP { static constexpr ::std::uintptr_t rva = 0x179C4050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKACOPNBHEP"; using Fn = Fn_DKACOPNBHEP; };
    ::System::Boolean DKACOPNBHEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGOINOHFEE_DKACOPNBHEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGOINOHFEE_DKACOPNBHEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OEIIDHFBKHG = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_OEIIDHFBKHG { static constexpr ::std::uintptr_t rva = 0x179C4570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEIIDHFBKHG"; using Fn = Fn_OEIIDHFBKHG; };
    ::System::Int32 OEIIDHFBKHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGOINOHFEE_OEIIDHFBKHG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGOINOHFEE_OEIIDHFBKHG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OJDJPDDDAHA = ::ABGNMNDCEND* (*)(void*, const ::MethodInfo*);
    struct Hook_OJDJPDDDAHA { static constexpr ::std::uintptr_t rva = 0x179C4580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJDJPDDDAHA"; using Fn = Fn_OJDJPDDDAHA; };
    ::ABGNMNDCEND* OJDJPDDDAHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGOINOHFEE_OJDJPDDDAHA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ABGNMNDCEND* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGOINOHFEE_OJDJPDDDAHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DBFEIOFAAIK = ::RPG::Client::LiteInstancedItem::ItemPrototype* (*)(void*, const ::MethodInfo*);
    struct Hook_DBFEIOFAAIK { static constexpr ::std::uintptr_t rva = 0x179C4590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBFEIOFAAIK"; using Fn = Fn_DBFEIOFAAIK; };
    ::RPG::Client::LiteInstancedItem::ItemPrototype* DBFEIOFAAIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDGOINOHFEE_DBFEIOFAAIK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LiteInstancedItem::ItemPrototype* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDGOINOHFEE_DBFEIOFAAIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDGOINOHFEE) == 0x80, "IDGOINOHFEE size mismatch");
static_assert(offsetof(IDGOINOHFEE, EKKLHBBBDKO) == 0x10, "IDGOINOHFEE.EKKLHBBBDKO offset mismatch");
static_assert(offsetof(IDGOINOHFEE, LLCCIDIEEBM) == 0x18, "IDGOINOHFEE.LLCCIDIEEBM offset mismatch");
static_assert(offsetof(IDGOINOHFEE, FJIICLPJOLP) == 0x20, "IDGOINOHFEE.FJIICLPJOLP offset mismatch");
static_assert(offsetof(IDGOINOHFEE, HIJOAMLICNE) == 0x28, "IDGOINOHFEE.HIJOAMLICNE offset mismatch");
static_assert(offsetof(IDGOINOHFEE, LKEHCIFAJNK) == 0x38, "IDGOINOHFEE.LKEHCIFAJNK offset mismatch");
static_assert(offsetof(IDGOINOHFEE, CNFKLPEKBCO) == 0x78, "IDGOINOHFEE.CNFKLPEKBCO offset mismatch");
static_assert(offsetof(IDGOINOHFEE, JGGDKOCIEGH) == 0x7C, "IDGOINOHFEE.JGGDKOCIEGH offset mismatch");
UNITYSDK_DIAG_POP
