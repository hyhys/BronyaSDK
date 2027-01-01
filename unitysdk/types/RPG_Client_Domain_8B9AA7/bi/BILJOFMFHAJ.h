#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define BILJOFMFHAJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E505640)
#define BILJOFMFHAJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1E505680)
#define BILJOFMFHAJ_GJANCDODAND_OFFSET UNITYSDK_OFFSET(0x1E505DE0)
#define BILJOFMFHAJ_OCMGKALCKHC_OFFSET UNITYSDK_OFFSET(0x1E507690)
#define BILJOFMFHAJ_MBMPCHBDEDB_OFFSET UNITYSDK_OFFSET(0x1E5076E0)
#define BILJOFMFHAJ_OLPJJJLHDKN_OFFSET UNITYSDK_OFFSET(0x1E507AD0)
#define BILJOFMFHAJ_OPFIMCLCGHN_OFFSET UNITYSDK_OFFSET(0x1E506020)
#define BILJOFMFHAJ_AKBHOFJCNPF_OFFSET UNITYSDK_OFFSET(0x1E505F80)
#define BILJOFMFHAJ_GBBCFJFOFNN_OFFSET UNITYSDK_OFFSET(0x1E5065F0)
#define BILJOFMFHAJ_NGNJDIJDEMM_OFFSET UNITYSDK_OFFSET(0x1E508C00)
#define BILJOFMFHAJ_PHFLHOICJJA_OFFSET UNITYSDK_OFFSET(0x1E506B20)
#define BILJOFMFHAJ_NHFEEHKLJPK_OFFSET UNITYSDK_OFFSET(0x1E506F40)
#define BILJOFMFHAJ_MGEDGMMACLG_OFFSET UNITYSDK_OFFSET(0x1E509070)

namespace offsets {
struct BILJOFMFHAJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43435u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AHACKGAOMKB = 0x10u;
    static constexpr ::std::size_t kField_CGCCNNINJOJ = 0x18u;
    static constexpr ::std::size_t kField_CKFIMAJPOOA = 0x20u;
    static constexpr ::std::size_t kField_EPAEMMEAAMB = 0x28u;
    static constexpr ::std::size_t kField_ECMKPLHAGHD = 0x30u;
    static constexpr ::std::size_t kField_ENHLNALGBJC = 0x38u;
    static constexpr ::std::size_t kField_MPHBMLDHCHI = 0x40u;
    static constexpr ::std::size_t kField_DAOOLMNKPEC = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E505640u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1E505680u;
    static constexpr ::std::uintptr_t kRva_GJANCDODAND = 0x1E505DE0u;
    static constexpr ::std::uintptr_t kRva_OCMGKALCKHC = 0x1E507690u;
    static constexpr ::std::uintptr_t kRva_MBMPCHBDEDB = 0x1E5076E0u;
    static constexpr ::std::uintptr_t kRva_OLPJJJLHDKN = 0x1E507AD0u;
    static constexpr ::std::uintptr_t kRva_OPFIMCLCGHN = 0x1E506020u;
    static constexpr ::std::uintptr_t kRva_AKBHOFJCNPF = 0x1E505F80u;
    static constexpr ::std::uintptr_t kRva_GBBCFJFOFNN = 0x1E5065F0u;
    static constexpr ::std::uintptr_t kRva_NGNJDIJDEMM = 0x1E508C00u;
    static constexpr ::std::uintptr_t kRva_PHFLHOICJJA = 0x1E506B20u;
    static constexpr ::std::uintptr_t kRva_NHFEEHKLJPK = 0x1E506F40u;
    static constexpr ::std::uintptr_t kRva_MGEDGMMACLG = 0x1E509070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BILJOFMFHAJ_TypeDefinitionIndex = 43435u;
#pragma pack(push, 1)
class BILJOFMFHAJ : public ::Il2CppObject {
public:
    using u_u_c = ::BILJOFMFHAJ__u_u_c;
    using u_u_c_u_DisplayClass13_0 = ::BILJOFMFHAJ__u_u_c_u_DisplayClass13_0;
    using u_u_c_u_DisplayClass14_0 = ::BILJOFMFHAJ__u_u_c_u_DisplayClass14_0;
    using u_u_c_u_DisplayClass16_0 = ::BILJOFMFHAJ__u_u_c_u_DisplayClass16_0;
    using u_u_c_u_DisplayClass20_0 = ::BILJOFMFHAJ__u_u_c_u_DisplayClass20_0;
    ::NDJHNDLKOLN* AHACKGAOMKB; // 0x10
    ::MHDJJBODFIO* CGCCNNINJOJ; // 0x18
    ::CGEAHGGAADH* CKFIMAJPOOA; // 0x20
    ::OHPJBMJAJML* EPAEMMEAAMB; // 0x28
    ::IPKBMMPHPGL* ECMKPLHAGHD; // 0x30
    ::CHGHIALKMFM__CFLIOEHCKOF* ENHLNALGBJC; // 0x38
    ::JBGMFIFOMMG* MPHBMLDHCHI; // 0x40
    ::KCHLIIEPMJG* DAOOLMNKPEC; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KCHLIIEPMJG*, ::OHPJBMJAJML*, ::MHDJJBODFIO*, ::CGEAHGGAADH*, ::CHGHIALKMFM__CFLIOEHCKOF*, ::JBGMFIFOMMG*, ::NDJHNDLKOLN*, ::IPKBMMPHPGL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E505640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KCHLIIEPMJG* a1, ::OHPJBMJAJML* a2, ::MHDJJBODFIO* a3, ::CGEAHGGAADH* a4, ::CHGHIALKMFM__CFLIOEHCKOF* a5, ::JBGMFIFOMMG* a6, ::NDJHNDLKOLN* a7, ::IPKBMMPHPGL* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BILJOFMFHAJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCHLIIEPMJG*, ::OHPJBMJAJML*, ::MHDJJBODFIO*, ::CGEAHGGAADH*, ::CHGHIALKMFM__CFLIOEHCKOF*, ::JBGMFIFOMMG*, ::NDJHNDLKOLN*, ::IPKBMMPHPGL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BILJOFMFHAJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CCEIJBFAOAI* (*)(void*, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1E505680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::CCEIJBFAOAI* BPLPBPMEODA(::System::UInt32 a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BILJOFMFHAJ_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CCEIJBFAOAI* (*)(void*, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BILJOFMFHAJ_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GJANCDODAND = ::OECNOHOLGPP* (*)(void*, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GJANCDODAND { static constexpr ::std::uintptr_t rva = 0x1E505DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJANCDODAND"; using Fn = Fn_GJANCDODAND; };
    ::OECNOHOLGPP* GJANCDODAND(::System::UInt32 a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BILJOFMFHAJ_GJANCDODAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OECNOHOLGPP* (*)(void*, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BILJOFMFHAJ_GJANCDODAND_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OCMGKALCKHC = ::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*);
    struct Hook_OCMGKALCKHC { static constexpr ::std::uintptr_t rva = 0x1E507690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCMGKALCKHC"; using Fn = Fn_OCMGKALCKHC; };
    ::UnityEngine::Vector2Int OCMGKALCKHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BILJOFMFHAJ_OCMGKALCKHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2Int (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BILJOFMFHAJ_OCMGKALCKHC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MBMPCHBDEDB = ::Il2CppObject* (*)(void*, ::System::UInt32, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_MBMPCHBDEDB { static constexpr ::std::uintptr_t rva = 0x1E5076E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBMPCHBDEDB"; using Fn = Fn_MBMPCHBDEDB; };
    ::Il2CppObject* MBMPCHBDEDB(::System::UInt32 a1, ::UnityEngine::Vector2Int a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BILJOFMFHAJ_MBMPCHBDEDB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BILJOFMFHAJ_MBMPCHBDEDB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OLPJJJLHDKN = ::FEPMIILHIDF* (*)(void*, ::System::UInt32, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_OLPJJJLHDKN { static constexpr ::std::uintptr_t rva = 0x1E507AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLPJJJLHDKN"; using Fn = Fn_OLPJJJLHDKN; };
    ::FEPMIILHIDF* OLPJJJLHDKN(::System::UInt32 a1, ::UnityEngine::Vector2Int a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BILJOFMFHAJ_OLPJJJLHDKN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FEPMIILHIDF* (*)(void*, ::System::UInt32, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BILJOFMFHAJ_OLPJJJLHDKN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OPFIMCLCGHN = ::Il2CppObject* (*)(void*, ::System::UInt32, ::Il2CppObject*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_OPFIMCLCGHN { static constexpr ::std::uintptr_t rva = 0x1E506020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPFIMCLCGHN"; using Fn = Fn_OPFIMCLCGHN; };
    ::Il2CppObject* OPFIMCLCGHN(::System::UInt32 a1, ::Il2CppObject* a2, ::UnityEngine::Vector2Int a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BILJOFMFHAJ_OPFIMCLCGHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::Il2CppObject*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BILJOFMFHAJ_OPFIMCLCGHN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AKBHOFJCNPF = ::PLHOHFBLKJO* (*)(void*, const ::MethodInfo*);
    struct Hook_AKBHOFJCNPF { static constexpr ::std::uintptr_t rva = 0x1E505F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKBHOFJCNPF"; using Fn = Fn_AKBHOFJCNPF; };
    ::PLHOHFBLKJO* AKBHOFJCNPF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BILJOFMFHAJ_AKBHOFJCNPF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PLHOHFBLKJO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BILJOFMFHAJ_AKBHOFJCNPF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GBBCFJFOFNN = ::OFIILELJGIE* (*)(void*, ::System::UInt32, ::FIBKHDABPHD*, const ::MethodInfo*);
    struct Hook_GBBCFJFOFNN { static constexpr ::std::uintptr_t rva = 0x1E5065F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBBCFJFOFNN"; using Fn = Fn_GBBCFJFOFNN; };
    ::OFIILELJGIE* GBBCFJFOFNN(::System::UInt32 a1, ::FIBKHDABPHD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BILJOFMFHAJ_GBBCFJFOFNN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OFIILELJGIE* (*)(void*, ::System::UInt32, ::FIBKHDABPHD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BILJOFMFHAJ_GBBCFJFOFNN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NGNJDIJDEMM = ::ALDMDBEKHPL* (*)(void*, const ::MethodInfo*);
    struct Hook_NGNJDIJDEMM { static constexpr ::std::uintptr_t rva = 0x1E508C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGNJDIJDEMM"; using Fn = Fn_NGNJDIJDEMM; };
    ::ALDMDBEKHPL* NGNJDIJDEMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BILJOFMFHAJ_NGNJDIJDEMM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALDMDBEKHPL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BILJOFMFHAJ_NGNJDIJDEMM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PHFLHOICJJA = ::PAHNGJAHJKI* (*)(void*, ::CCEIJBFAOAI*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PHFLHOICJJA { static constexpr ::std::uintptr_t rva = 0x1E506B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHFLHOICJJA"; using Fn = Fn_PHFLHOICJJA; };
    ::PAHNGJAHJKI* PHFLHOICJJA(::CCEIJBFAOAI* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BILJOFMFHAJ_PHFLHOICJJA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PAHNGJAHJKI* (*)(void*, ::CCEIJBFAOAI*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BILJOFMFHAJ_PHFLHOICJJA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NHFEEHKLJPK = ::System::Void (*)(void*, ::CCEIJBFAOAI*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NHFEEHKLJPK { static constexpr ::std::uintptr_t rva = 0x1E506F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHFEEHKLJPK"; using Fn = Fn_NHFEEHKLJPK; };
    ::System::Void NHFEEHKLJPK(::CCEIJBFAOAI* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BILJOFMFHAJ_NHFEEHKLJPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCEIJBFAOAI*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BILJOFMFHAJ_NHFEEHKLJPK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MGEDGMMACLG = ::System::Void (*)(void*, ::CCEIJBFAOAI*, ::JEPGAKKOHLE*, const ::MethodInfo*);
    struct Hook_MGEDGMMACLG { static constexpr ::std::uintptr_t rva = 0x1E509070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGEDGMMACLG"; using Fn = Fn_MGEDGMMACLG; };
    ::System::Void MGEDGMMACLG(::CCEIJBFAOAI* a1, ::JEPGAKKOHLE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BILJOFMFHAJ_MGEDGMMACLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCEIJBFAOAI*, ::JEPGAKKOHLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BILJOFMFHAJ_MGEDGMMACLG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BILJOFMFHAJ) == 0x50, "BILJOFMFHAJ size mismatch");
static_assert(offsetof(BILJOFMFHAJ, AHACKGAOMKB) == 0x10, "BILJOFMFHAJ.AHACKGAOMKB offset mismatch");
static_assert(offsetof(BILJOFMFHAJ, CGCCNNINJOJ) == 0x18, "BILJOFMFHAJ.CGCCNNINJOJ offset mismatch");
static_assert(offsetof(BILJOFMFHAJ, CKFIMAJPOOA) == 0x20, "BILJOFMFHAJ.CKFIMAJPOOA offset mismatch");
static_assert(offsetof(BILJOFMFHAJ, EPAEMMEAAMB) == 0x28, "BILJOFMFHAJ.EPAEMMEAAMB offset mismatch");
static_assert(offsetof(BILJOFMFHAJ, ECMKPLHAGHD) == 0x30, "BILJOFMFHAJ.ECMKPLHAGHD offset mismatch");
static_assert(offsetof(BILJOFMFHAJ, ENHLNALGBJC) == 0x38, "BILJOFMFHAJ.ENHLNALGBJC offset mismatch");
static_assert(offsetof(BILJOFMFHAJ, MPHBMLDHCHI) == 0x40, "BILJOFMFHAJ.MPHBMLDHCHI offset mismatch");
static_assert(offsetof(BILJOFMFHAJ, DAOOLMNKPEC) == 0x48, "BILJOFMFHAJ.DAOOLMNKPEC offset mismatch");
UNITYSDK_DIAG_POP
