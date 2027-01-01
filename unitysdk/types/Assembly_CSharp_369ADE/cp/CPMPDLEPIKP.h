#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CPMPDLEPIKP_CTOR_OFFSET UNITYSDK_OFFSET(0xF30B8E0)
#define CPMPDLEPIKP_GHDIJCNKKOM_OFFSET UNITYSDK_OFFSET(0xF30B730)
#define CPMPDLEPIKP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xF30B7B0)
#define CPMPDLEPIKP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF30B9A0)
#define CPMPDLEPIKP_MMKLAJKIHPB_OFFSET UNITYSDK_OFFSET(0xF30BA60)
#define CPMPDLEPIKP_OCDAEECDMCF_OFFSET UNITYSDK_OFFSET(0xF30BF50)
#define CPMPDLEPIKP_EHDFDKCIHIA_OFFSET UNITYSDK_OFFSET(0xF30C8B0)
#define CPMPDLEPIKP_LLKDEOMPKLG_OFFSET UNITYSDK_OFFSET(0xF30CFB0)
#define CPMPDLEPIKP_DKGEGCINAKP_OFFSET UNITYSDK_OFFSET(0xF30C520)
#define CPMPDLEPIKP_CFKNPHCOHBB_OFFSET UNITYSDK_OFFSET(0xF30D020)
#define CPMPDLEPIKP_NDJNPJOOEJG_OFFSET UNITYSDK_OFFSET(0xF30D180)
#define CPMPDLEPIKP_GDFHBFGAPIK_OFFSET UNITYSDK_OFFSET(0xF30C910)
#define CPMPDLEPIKP_OLIPOHKGJDA_OFFSET UNITYSDK_OFFSET(0xF30C740)
#define CPMPDLEPIKP_OPKNAACFHPP_OFFSET UNITYSDK_OFFSET(0xF30D310)
#define CPMPDLEPIKP_MCLOLGLBOML_OFFSET UNITYSDK_OFFSET(0xF2EBD40)
#define CPMPDLEPIKP_FOLNIMANHIC_OFFSET UNITYSDK_OFFSET(0xF30D450)
#define CPMPDLEPIKP_EBNGHIECIKJ_OFFSET UNITYSDK_OFFSET(0xF2EBF90)
#define CPMPDLEPIKP_JJLNGJBKICI_OFFSET UNITYSDK_OFFSET(0xF30BDB0)
#define CPMPDLEPIKP_GMAFBMLAHLH_OFFSET UNITYSDK_OFFSET(0xF30D670)
#define CPMPDLEPIKP_MMJAIBJNFIB_OFFSET UNITYSDK_OFFSET(0xF30D8C0)
#define CPMPDLEPIKP_EDKLAIDOHOB_OFFSET UNITYSDK_OFFSET(0xF30DB30)
#define CPMPDLEPIKP_CHHMFCJNFBF_OFFSET UNITYSDK_OFFSET(0xF30DD30)

namespace offsets {
struct CPMPDLEPIKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82401u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_MGBABGFLKHN = 0x18u;
    static constexpr ::std::size_t kField_MNDJFFBGNDO = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF30B8E0u;
    static constexpr ::std::uintptr_t kRva_GHDIJCNKKOM = 0xF30B730u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xF30B7B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF30B9A0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_MMKLAJKIHPB = 0xF30BA60u;
    static constexpr ::std::uintptr_t kRva_OCDAEECDMCF = 0xF30BF50u;
    static constexpr ::std::uintptr_t kRva_EHDFDKCIHIA = 0xF30C8B0u;
    static constexpr ::std::uintptr_t kRva_LLKDEOMPKLG = 0xF30CFB0u;
    static constexpr ::std::uintptr_t kRva_DKGEGCINAKP = 0xF30C520u;
    static constexpr ::std::uintptr_t kRva_CFKNPHCOHBB = 0xF30D020u;
    static constexpr ::std::uintptr_t kRva_NDJNPJOOEJG = 0xF30D180u;
    static constexpr ::std::uintptr_t kRva_GDFHBFGAPIK = 0xF30C910u;
    static constexpr ::std::uintptr_t kRva_OLIPOHKGJDA = 0xF30C740u;
    static constexpr ::std::uintptr_t kRva_OPKNAACFHPP = 0xF30D310u;
    static constexpr ::std::uintptr_t kRva_MCLOLGLBOML = 0xF2EBD40u;
    static constexpr ::std::uintptr_t kRva_FOLNIMANHIC = 0xF30D450u;
    static constexpr ::std::uintptr_t kRva_EBNGHIECIKJ = 0xF2EBF90u;
    static constexpr ::std::uintptr_t kRva_JJLNGJBKICI = 0xF30BDB0u;
    static constexpr ::std::uintptr_t kRva_GMAFBMLAHLH = 0xF30D670u;
    static constexpr ::std::uintptr_t kRva_MMJAIBJNFIB = 0xF30D8C0u;
    static constexpr ::std::uintptr_t kRva_EDKLAIDOHOB = 0xF30DB30u;
    static constexpr ::std::uintptr_t kRva_CHHMFCJNFBF = 0xF30DD30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPMPDLEPIKP_TypeDefinitionIndex = 82401u;
#pragma pack(push, 1)
class CPMPDLEPIKP : public ::Il2CppObject {
public:
    ::JBACCAGFHON* PDENFEFCAGN; // 0x10
    ::HEAIEBHLCMJ* MGBABGFLKHN; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* MNDJFFBGNDO; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF30B8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPMPDLEPIKP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPMPDLEPIKP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHDIJCNKKOM = ::LGHPKEAODPH* (*)(void*, const ::MethodInfo*);
    struct Hook_GHDIJCNKKOM { static constexpr ::std::uintptr_t rva = 0xF30B730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHDIJCNKKOM"; using Fn = Fn_GHDIJCNKKOM; };
    ::LGHPKEAODPH* GHDIJCNKKOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPMPDLEPIKP_GHDIJCNKKOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LGHPKEAODPH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPMPDLEPIKP_GHDIJCNKKOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::CPMPDLEPIKP* (*)(::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xF30B7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::CPMPDLEPIKP* BPLPBPMEODA(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPMPDLEPIKP_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CPMPDLEPIKP* (*)(::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPMPDLEPIKP_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF30B9A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPMPDLEPIKP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPMPDLEPIKP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MMKLAJKIHPB = ::AGCPAMNLCGN* (*)(void*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_MMKLAJKIHPB { static constexpr ::std::uintptr_t rva = 0xF30BA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMKLAJKIHPB"; using Fn = Fn_MMKLAJKIHPB; };
    ::AGCPAMNLCGN* MMKLAJKIHPB(::System::UInt32 a1, ::System::UInt32 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPMPDLEPIKP_MMKLAJKIHPB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AGCPAMNLCGN* (*)(void*, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPMPDLEPIKP_MMKLAJKIHPB_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OCDAEECDMCF = ::System::Void (*)(void*, ::GECHEPGEIKF*, const ::MethodInfo*);
    struct Hook_OCDAEECDMCF { static constexpr ::std::uintptr_t rva = 0xF30BF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCDAEECDMCF"; using Fn = Fn_OCDAEECDMCF; };
    ::System::Void OCDAEECDMCF(::GECHEPGEIKF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPMPDLEPIKP_OCDAEECDMCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GECHEPGEIKF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPMPDLEPIKP_OCDAEECDMCF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EHDFDKCIHIA = ::System::Void (*)(void*, ::PCBNCBNOAAE*, const ::MethodInfo*);
    struct Hook_EHDFDKCIHIA { static constexpr ::std::uintptr_t rva = 0xF30C8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHDFDKCIHIA"; using Fn = Fn_EHDFDKCIHIA; };
    ::System::Void EHDFDKCIHIA(::PCBNCBNOAAE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPMPDLEPIKP_EHDFDKCIHIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PCBNCBNOAAE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPMPDLEPIKP_EHDFDKCIHIA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LLKDEOMPKLG = ::System::Void (*)(void*, ::MBIAPCBLHCN*, const ::MethodInfo*);
    struct Hook_LLKDEOMPKLG { static constexpr ::std::uintptr_t rva = 0xF30CFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLKDEOMPKLG"; using Fn = Fn_LLKDEOMPKLG; };
    ::System::Void LLKDEOMPKLG(::MBIAPCBLHCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPMPDLEPIKP_LLKDEOMPKLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MBIAPCBLHCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPMPDLEPIKP_LLKDEOMPKLG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DKGEGCINAKP = ::System::Void (*)(void*, ::ENFDMFGIJDC*, const ::MethodInfo*);
    struct Hook_DKGEGCINAKP { static constexpr ::std::uintptr_t rva = 0xF30C520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKGEGCINAKP"; using Fn = Fn_DKGEGCINAKP; };
    ::System::Void DKGEGCINAKP(::ENFDMFGIJDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPMPDLEPIKP_DKGEGCINAKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ENFDMFGIJDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPMPDLEPIKP_DKGEGCINAKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CFKNPHCOHBB = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::CakeRaceCatDataItem*, const ::MethodInfo*);
    struct Hook_CFKNPHCOHBB { static constexpr ::std::uintptr_t rva = 0xF30D020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFKNPHCOHBB"; using Fn = Fn_CFKNPHCOHBB; };
    ::System::Void CFKNPHCOHBB(::UnityEngine::GameObject* a1, ::RPG::Client::CakeRaceCatDataItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPMPDLEPIKP_CFKNPHCOHBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::CakeRaceCatDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPMPDLEPIKP_CFKNPHCOHBB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NDJNPJOOEJG = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*);
    struct Hook_NDJNPJOOEJG { static constexpr ::std::uintptr_t rva = 0xF30D180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDJNPJOOEJG"; using Fn = Fn_NDJNPJOOEJG; };
    ::System::Void NDJNPJOOEJG(::UnityEngine::GameObject* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPMPDLEPIKP_NDJNPJOOEJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPMPDLEPIKP_NDJNPJOOEJG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GDFHBFGAPIK = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GDFHBFGAPIK { static constexpr ::std::uintptr_t rva = 0xF30C910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDFHBFGAPIK"; using Fn = Fn_GDFHBFGAPIK; };
    ::System::Void GDFHBFGAPIK(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPMPDLEPIKP_GDFHBFGAPIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPMPDLEPIKP_GDFHBFGAPIK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OLIPOHKGJDA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OLIPOHKGJDA { static constexpr ::std::uintptr_t rva = 0xF30C740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLIPOHKGJDA"; using Fn = Fn_OLIPOHKGJDA; };
    ::Il2CppObject* OLIPOHKGJDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPMPDLEPIKP_OLIPOHKGJDA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPMPDLEPIKP_OLIPOHKGJDA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OPKNAACFHPP = ::AGCPAMNLCGN* (*)(void*, const ::MethodInfo*);
    struct Hook_OPKNAACFHPP { static constexpr ::std::uintptr_t rva = 0xF30D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPKNAACFHPP"; using Fn = Fn_OPKNAACFHPP; };
    ::AGCPAMNLCGN* OPKNAACFHPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPMPDLEPIKP_OPKNAACFHPP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AGCPAMNLCGN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPMPDLEPIKP_OPKNAACFHPP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MCLOLGLBOML = ::AGCPAMNLCGN* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MCLOLGLBOML { static constexpr ::std::uintptr_t rva = 0xF2EBD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCLOLGLBOML"; using Fn = Fn_MCLOLGLBOML; };
    ::AGCPAMNLCGN* MCLOLGLBOML(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPMPDLEPIKP_MCLOLGLBOML_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AGCPAMNLCGN* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPMPDLEPIKP_MCLOLGLBOML_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FOLNIMANHIC = ::System::Boolean (*)(void*, ::System::UInt32, ::AGCPAMNLCGN**, const ::MethodInfo*);
    struct Hook_FOLNIMANHIC { static constexpr ::std::uintptr_t rva = 0xF30D450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOLNIMANHIC"; using Fn = Fn_FOLNIMANHIC; };
    ::System::Boolean FOLNIMANHIC(::System::UInt32 a1, ::AGCPAMNLCGN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPMPDLEPIKP_FOLNIMANHIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::AGCPAMNLCGN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPMPDLEPIKP_FOLNIMANHIC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EBNGHIECIKJ = ::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EBNGHIECIKJ { static constexpr ::std::uintptr_t rva = 0xF2EBF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBNGHIECIKJ"; using Fn = Fn_EBNGHIECIKJ; };
    ::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView* EBNGHIECIKJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPMPDLEPIKP_EBNGHIECIKJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPMPDLEPIKP_EBNGHIECIKJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JJLNGJBKICI = ::System::Void (*)(void*, ::AGCPAMNLCGN*, const ::MethodInfo*);
    struct Hook_JJLNGJBKICI { static constexpr ::std::uintptr_t rva = 0xF30BDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJLNGJBKICI"; using Fn = Fn_JJLNGJBKICI; };
    ::System::Void JJLNGJBKICI(::AGCPAMNLCGN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPMPDLEPIKP_JJLNGJBKICI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGCPAMNLCGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPMPDLEPIKP_JJLNGJBKICI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMAFBMLAHLH = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GMAFBMLAHLH { static constexpr ::std::uintptr_t rva = 0xF30D670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMAFBMLAHLH"; using Fn = Fn_GMAFBMLAHLH; };
    ::Il2CppList<::System::UInt32>* GMAFBMLAHLH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPMPDLEPIKP_GMAFBMLAHLH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPMPDLEPIKP_GMAFBMLAHLH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MMJAIBJNFIB = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_MMJAIBJNFIB { static constexpr ::std::uintptr_t rva = 0xF30D8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMJAIBJNFIB"; using Fn = Fn_MMJAIBJNFIB; };
    ::Il2CppList<::System::UInt32>* MMJAIBJNFIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPMPDLEPIKP_MMJAIBJNFIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPMPDLEPIKP_MMJAIBJNFIB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EDKLAIDOHOB = ::RPG::Client::CakeRace::CakeRaceCatRankGameData* (*)(void*, const ::MethodInfo*);
    struct Hook_EDKLAIDOHOB { static constexpr ::std::uintptr_t rva = 0xF30DB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDKLAIDOHOB"; using Fn = Fn_EDKLAIDOHOB; };
    ::RPG::Client::CakeRace::CakeRaceCatRankGameData* EDKLAIDOHOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPMPDLEPIKP_EDKLAIDOHOB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CakeRace::CakeRaceCatRankGameData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPMPDLEPIKP_EDKLAIDOHOB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CHHMFCJNFBF = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CHHMFCJNFBF { static constexpr ::std::uintptr_t rva = 0xF30DD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHHMFCJNFBF"; using Fn = Fn_CHHMFCJNFBF; };
    ::System::UInt32 CHHMFCJNFBF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPMPDLEPIKP_CHHMFCJNFBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPMPDLEPIKP_CHHMFCJNFBF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPMPDLEPIKP) == 0x28, "CPMPDLEPIKP size mismatch");
static_assert(offsetof(CPMPDLEPIKP, PDENFEFCAGN) == 0x10, "CPMPDLEPIKP.PDENFEFCAGN offset mismatch");
static_assert(offsetof(CPMPDLEPIKP, MGBABGFLKHN) == 0x18, "CPMPDLEPIKP.MGBABGFLKHN offset mismatch");
static_assert(offsetof(CPMPDLEPIKP, MNDJFFBGNDO) == 0x20, "CPMPDLEPIKP.MNDJFFBGNDO offset mismatch");
UNITYSDK_DIAG_POP
