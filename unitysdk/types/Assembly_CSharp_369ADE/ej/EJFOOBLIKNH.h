#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"

#define EJFOOBLIKNH_CTOR_OFFSET UNITYSDK_OFFSET(0x16ED8CB0)
#define EJFOOBLIKNH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x16ED8D50)
#define EJFOOBLIKNH_JJGCHFLLIAO_OFFSET UNITYSDK_OFFSET(0x16ED8DA0)
#define EJFOOBLIKNH_CNIPOCHCDCG_OFFSET UNITYSDK_OFFSET(0x16ED8DB0)
#define EJFOOBLIKNH_NMCKJLBMHEA_OFFSET UNITYSDK_OFFSET(0x16ED9380)
#define EJFOOBLIKNH_CKMGLCGEHNI_OFFSET UNITYSDK_OFFSET(0x16ED9660)
#define EJFOOBLIKNH_DENCKAOJNJO_OFFSET UNITYSDK_OFFSET(0x16ED9140)
#define EJFOOBLIKNH_IILFNDJNJNK_OFFSET UNITYSDK_OFFSET(0x16ED9DE0)
#define EJFOOBLIKNH_IHLBIJIAENF_OFFSET UNITYSDK_OFFSET(0x16ED9E30)
#define EJFOOBLIKNH_DBAGCMMCPLA_OFFSET UNITYSDK_OFFSET(0x16EDA090)
#define EJFOOBLIKNH_DBDADCLIBDA_OFFSET UNITYSDK_OFFSET(0x16EDA160)
#define EJFOOBLIKNH_HBOAKDMOBNL_OFFSET UNITYSDK_OFFSET(0x16EDA1F0)
#define EJFOOBLIKNH_GLBKJACEHEC_OFFSET UNITYSDK_OFFSET(0x16ED9610)
#define EJFOOBLIKNH_IJKDDIAEIBM_OFFSET UNITYSDK_OFFSET(0x16EDA280)
#define EJFOOBLIKNH_JHKEJDANODA_OFFSET UNITYSDK_OFFSET(0x16EDA340)
#define EJFOOBLIKNH_PHLMMMLDDDB_OFFSET UNITYSDK_OFFSET(0x16EDA3C0)
#define EJFOOBLIKNH_LMPFKNPKAPL_OFFSET UNITYSDK_OFFSET(0x16EDA570)
#define EJFOOBLIKNH_MCHHCFBHPHJ_OFFSET UNITYSDK_OFFSET(0x16EDA7B0)
#define EJFOOBLIKNH_PCAOIHOBAPC_OFFSET UNITYSDK_OFFSET(0x16ED9C10)

namespace offsets {
struct EJFOOBLIKNH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82065u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HJHMDAHLOFO = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_CNBOMBGEPJG = 0x20u;
    static constexpr ::std::size_t kField_MHCOENBIAOC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16ED8CB0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x16ED8D50u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JJGCHFLLIAO = 0x16ED8DA0u;
    static constexpr ::std::uintptr_t kRva_CNIPOCHCDCG = 0x16ED8DB0u;
    static constexpr ::std::uintptr_t kRva_NMCKJLBMHEA = 0x16ED9380u;
    static constexpr ::std::uintptr_t kRva_CKMGLCGEHNI = 0x16ED9660u;
    static constexpr ::std::uintptr_t kRva_DENCKAOJNJO = 0x16ED9140u;
    static constexpr ::std::uintptr_t kRva_IILFNDJNJNK = 0x16ED9DE0u;
    static constexpr ::std::uintptr_t kRva_IHLBIJIAENF = 0x16ED9E30u;
    static constexpr ::std::uintptr_t kRva_DBAGCMMCPLA = 0x16EDA090u;
    static constexpr ::std::uintptr_t kRva_DBDADCLIBDA = 0x16EDA160u;
    static constexpr ::std::uintptr_t kRva_HBOAKDMOBNL = 0x16EDA1F0u;
    static constexpr ::std::uintptr_t kRva_GLBKJACEHEC = 0x16ED9610u;
    static constexpr ::std::uintptr_t kRva_IJKDDIAEIBM = 0x16EDA280u;
    static constexpr ::std::uintptr_t kRva_JHKEJDANODA = 0x16EDA340u;
    static constexpr ::std::uintptr_t kRva_PHLMMMLDDDB = 0x16EDA3C0u;
    static constexpr ::std::uintptr_t kRva_LMPFKNPKAPL = 0x16EDA570u;
    static constexpr ::std::uintptr_t kRva_MCHHCFBHPHJ = 0x16EDA7B0u;
    static constexpr ::std::uintptr_t kRva_PCAOIHOBAPC = 0x16ED9C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJFOOBLIKNH_TypeDefinitionIndex = 82065u;
#pragma pack(push, 1)
class EJFOOBLIKNH : public ::Il2CppObject {
public:
    ::ECNIOCBEDOM* HJHMDAHLOFO; // 0x10
    ::OAIPJANPCEK* PDENFEFCAGN; // 0x18
    ::Il2CppDictionary<::System::Int32, ::IONNJNIPDPH*>* CNBOMBGEPJG; // 0x20
    ::System::Int32 MHCOENBIAOC; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OAIPJANPCEK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16ED8CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OAIPJANPCEK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJFOOBLIKNH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OAIPJANPCEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJFOOBLIKNH_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x16ED8D50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJFOOBLIKNH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJFOOBLIKNH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JJGCHFLLIAO = ::OAIPJANPCEK* (*)(void*, const ::MethodInfo*);
    struct Hook_JJGCHFLLIAO { static constexpr ::std::uintptr_t rva = 0x16ED8DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGCHFLLIAO"; using Fn = Fn_JJGCHFLLIAO; };
    ::OAIPJANPCEK* JJGCHFLLIAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJFOOBLIKNH_JJGCHFLLIAO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OAIPJANPCEK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJFOOBLIKNH_JJGCHFLLIAO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CNIPOCHCDCG = ::System::Boolean (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*);
    struct Hook_CNIPOCHCDCG { static constexpr ::std::uintptr_t rva = 0x16ED8DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNIPOCHCDCG"; using Fn = Fn_CNIPOCHCDCG; };
    ::System::Boolean CNIPOCHCDCG(::NGFHCJIAOLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJFOOBLIKNH_CNIPOCHCDCG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJFOOBLIKNH_CNIPOCHCDCG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMCKJLBMHEA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NMCKJLBMHEA { static constexpr ::std::uintptr_t rva = 0x16ED9380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMCKJLBMHEA"; using Fn = Fn_NMCKJLBMHEA; };
    ::System::Void NMCKJLBMHEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJFOOBLIKNH_NMCKJLBMHEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJFOOBLIKNH_NMCKJLBMHEA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CKMGLCGEHNI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CKMGLCGEHNI { static constexpr ::std::uintptr_t rva = 0x16ED9660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKMGLCGEHNI"; using Fn = Fn_CKMGLCGEHNI; };
    ::System::Boolean CKMGLCGEHNI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJFOOBLIKNH_CKMGLCGEHNI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJFOOBLIKNH_CKMGLCGEHNI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DENCKAOJNJO = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_DENCKAOJNJO { static constexpr ::std::uintptr_t rva = 0x16ED9140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DENCKAOJNJO"; using Fn = Fn_DENCKAOJNJO; };
    ::System::Int32 DENCKAOJNJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJFOOBLIKNH_DENCKAOJNJO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJFOOBLIKNH_DENCKAOJNJO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IILFNDJNJNK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IILFNDJNJNK { static constexpr ::std::uintptr_t rva = 0x16ED9DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IILFNDJNJNK"; using Fn = Fn_IILFNDJNJNK; };
    ::System::Void IILFNDJNJNK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJFOOBLIKNH_IILFNDJNJNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJFOOBLIKNH_IILFNDJNJNK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IHLBIJIAENF = ::System::Boolean (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*);
    struct Hook_IHLBIJIAENF { static constexpr ::std::uintptr_t rva = 0x16ED9E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHLBIJIAENF"; using Fn = Fn_IHLBIJIAENF; };
    ::System::Boolean IHLBIJIAENF(::NGFHCJIAOLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJFOOBLIKNH_IHLBIJIAENF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJFOOBLIKNH_IHLBIJIAENF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DBAGCMMCPLA = ::System::Boolean (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*);
    struct Hook_DBAGCMMCPLA { static constexpr ::std::uintptr_t rva = 0x16EDA090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBAGCMMCPLA"; using Fn = Fn_DBAGCMMCPLA; };
    ::System::Boolean DBAGCMMCPLA(::NGFHCJIAOLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJFOOBLIKNH_DBAGCMMCPLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJFOOBLIKNH_DBAGCMMCPLA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DBDADCLIBDA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DBDADCLIBDA { static constexpr ::std::uintptr_t rva = 0x16EDA160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBDADCLIBDA"; using Fn = Fn_DBDADCLIBDA; };
    ::System::Boolean DBDADCLIBDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJFOOBLIKNH_DBDADCLIBDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJFOOBLIKNH_DBDADCLIBDA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HBOAKDMOBNL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HBOAKDMOBNL { static constexpr ::std::uintptr_t rva = 0x16EDA1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBOAKDMOBNL"; using Fn = Fn_HBOAKDMOBNL; };
    ::System::Boolean HBOAKDMOBNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJFOOBLIKNH_HBOAKDMOBNL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJFOOBLIKNH_HBOAKDMOBNL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GLBKJACEHEC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GLBKJACEHEC { static constexpr ::std::uintptr_t rva = 0x16ED9610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLBKJACEHEC"; using Fn = Fn_GLBKJACEHEC; };
    ::System::Void GLBKJACEHEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJFOOBLIKNH_GLBKJACEHEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJFOOBLIKNH_GLBKJACEHEC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IJKDDIAEIBM = ::System::Void (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*);
    struct Hook_IJKDDIAEIBM { static constexpr ::std::uintptr_t rva = 0x16EDA280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJKDDIAEIBM"; using Fn = Fn_IJKDDIAEIBM; };
    ::System::Void IJKDDIAEIBM(::NGFHCJIAOLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJFOOBLIKNH_IJKDDIAEIBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJFOOBLIKNH_IJKDDIAEIBM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JHKEJDANODA = ::System::Void (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*);
    struct Hook_JHKEJDANODA { static constexpr ::std::uintptr_t rva = 0x16EDA340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHKEJDANODA"; using Fn = Fn_JHKEJDANODA; };
    ::System::Void JHKEJDANODA(::NGFHCJIAOLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJFOOBLIKNH_JHKEJDANODA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJFOOBLIKNH_JHKEJDANODA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PHLMMMLDDDB = ::System::Void (*)(void*, ::NGFHCJIAOLH*, ::RPG::GameCore::ChenLingFesPosition*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_PHLMMMLDDDB { static constexpr ::std::uintptr_t rva = 0x16EDA3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHLMMMLDDDB"; using Fn = Fn_PHLMMMLDDDB; };
    ::System::Void PHLMMMLDDDB(::NGFHCJIAOLH* a1, ::RPG::GameCore::ChenLingFesPosition* a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJFOOBLIKNH_PHLMMMLDDDB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NGFHCJIAOLH*, ::RPG::GameCore::ChenLingFesPosition*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJFOOBLIKNH_PHLMMMLDDDB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LMPFKNPKAPL = ::System::Boolean (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*);
    struct Hook_LMPFKNPKAPL { static constexpr ::std::uintptr_t rva = 0x16EDA570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMPFKNPKAPL"; using Fn = Fn_LMPFKNPKAPL; };
    ::System::Boolean LMPFKNPKAPL(::NGFHCJIAOLH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJFOOBLIKNH_LMPFKNPKAPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NGFHCJIAOLH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJFOOBLIKNH_LMPFKNPKAPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MCHHCFBHPHJ = ::System::Boolean (*)(void*, ::ECNIOCBEDOM*, ::RPG::GameCore::ChenLingFesPosition*, ::UnityEngine::Quaternion, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MCHHCFBHPHJ { static constexpr ::std::uintptr_t rva = 0x16EDA7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCHHCFBHPHJ"; using Fn = Fn_MCHHCFBHPHJ; };
    ::System::Boolean MCHHCFBHPHJ(::ECNIOCBEDOM* a1, ::RPG::GameCore::ChenLingFesPosition* a2, ::UnityEngine::Quaternion a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJFOOBLIKNH_MCHHCFBHPHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ECNIOCBEDOM*, ::RPG::GameCore::ChenLingFesPosition*, ::UnityEngine::Quaternion, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJFOOBLIKNH_MCHHCFBHPHJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PCAOIHOBAPC = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PCAOIHOBAPC { static constexpr ::std::uintptr_t rva = 0x16ED9C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCAOIHOBAPC"; using Fn = Fn_PCAOIHOBAPC; };
    ::System::Boolean PCAOIHOBAPC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJFOOBLIKNH_PCAOIHOBAPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJFOOBLIKNH_PCAOIHOBAPC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJFOOBLIKNH) == 0x30, "EJFOOBLIKNH size mismatch");
static_assert(offsetof(EJFOOBLIKNH, HJHMDAHLOFO) == 0x10, "EJFOOBLIKNH.HJHMDAHLOFO offset mismatch");
static_assert(offsetof(EJFOOBLIKNH, PDENFEFCAGN) == 0x18, "EJFOOBLIKNH.PDENFEFCAGN offset mismatch");
static_assert(offsetof(EJFOOBLIKNH, CNBOMBGEPJG) == 0x20, "EJFOOBLIKNH.CNBOMBGEPJG offset mismatch");
static_assert(offsetof(EJFOOBLIKNH, MHCOENBIAOC) == 0x28, "EJFOOBLIKNH.MHCOENBIAOC offset mismatch");
UNITYSDK_DIAG_POP
