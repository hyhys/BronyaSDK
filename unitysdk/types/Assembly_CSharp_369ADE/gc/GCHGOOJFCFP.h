#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GCHGOOJFCFP_CTOR_OFFSET UNITYSDK_OFFSET(0x173E8820)
#define GCHGOOJFCFP_GHDIJCNKKOM_OFFSET UNITYSDK_OFFSET(0x173E86C0)
#define GCHGOOJFCFP_NDLAPNBKJMF_OFFSET UNITYSDK_OFFSET(0x173E8740)
#define GCHGOOJFCFP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x173E87A0)
#define GCHGOOJFCFP_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0x173E8830)
#define GCHGOOJFCFP_GOFDJGDCANL_OFFSET UNITYSDK_OFFSET(0x173E8940)
#define GCHGOOJFCFP_DISPOSE_OFFSET UNITYSDK_OFFSET(0x173E8B20)
#define GCHGOOJFCFP_JOIGBOFMOII_OFFSET UNITYSDK_OFFSET(0x173E8D00)
#define GCHGOOJFCFP_HDBEDEOAIEC_OFFSET UNITYSDK_OFFSET(0x173E9FB0)
#define GCHGOOJFCFP_BHNMONCKOOM_OFFSET UNITYSDK_OFFSET(0x173EB6B0)
#define GCHGOOJFCFP_OLBABNNMKGN_OFFSET UNITYSDK_OFFSET(0x173EB930)
#define GCHGOOJFCFP_HCDMICELNHF_OFFSET UNITYSDK_OFFSET(0x173EBA10)
#define GCHGOOJFCFP_AEOKHGOGDLF_OFFSET UNITYSDK_OFFSET(0x173EBAE0)
#define GCHGOOJFCFP_FAIDENIACCA_OFFSET UNITYSDK_OFFSET(0x173EA120)
#define GCHGOOJFCFP_MIFGAJHHKKP_OFFSET UNITYSDK_OFFSET(0x173EC380)
#define GCHGOOJFCFP_KBPKEGFNEKF_OFFSET UNITYSDK_OFFSET(0x173EBB50)
#define GCHGOOJFCFP_MINNJAFJMKL_OFFSET UNITYSDK_OFFSET(0x173EC580)
#define GCHGOOJFCFP_HKGFIGCGMFB_OFFSET UNITYSDK_OFFSET(0x173EC490)
#define GCHGOOJFCFP_FGFKNNLPMMH_OFFSET UNITYSDK_OFFSET(0x173E9B50)

namespace offsets {
struct GCHGOOJFCFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82405u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173E8820u;
    static constexpr ::std::uintptr_t kRva_GHDIJCNKKOM = 0x173E86C0u;
    static constexpr ::std::uintptr_t kRva_NDLAPNBKJMF = 0x173E8740u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x173E87A0u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0x173E8830u;
    static constexpr ::std::uintptr_t kRva_GOFDJGDCANL = 0x173E8940u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x173E8B20u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_JOIGBOFMOII = 0x173E8D00u;
    static constexpr ::std::uintptr_t kRva_HDBEDEOAIEC = 0x173E9FB0u;
    static constexpr ::std::uintptr_t kRva_BHNMONCKOOM = 0x173EB6B0u;
    static constexpr ::std::uintptr_t kRva_OLBABNNMKGN = 0x173EB930u;
    static constexpr ::std::uintptr_t kRva_HCDMICELNHF = 0x173EBA10u;
    static constexpr ::std::uintptr_t kRva_AEOKHGOGDLF = 0x173EBAE0u;
    static constexpr ::std::uintptr_t kRva_FAIDENIACCA = 0x173EA120u;
    static constexpr ::std::uintptr_t kRva_MIFGAJHHKKP = 0x173EC380u;
    static constexpr ::std::uintptr_t kRva_KBPKEGFNEKF = 0x173EBB50u;
    static constexpr ::std::uintptr_t kRva_MINNJAFJMKL = 0x173EC580u;
    static constexpr ::std::uintptr_t kRva_HKGFIGCGMFB = 0x173EC490u;
    static constexpr ::std::uintptr_t kRva_FGFKNNLPMMH = 0x173E9B50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCHGOOJFCFP_TypeDefinitionIndex = 82405u;
#pragma pack(push, 1)
class GCHGOOJFCFP : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass20_0 = ::GCHGOOJFCFP__u_u_c_u_DisplayClass20_0;
    ::JBACCAGFHON* PDENFEFCAGN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173E8820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHGOOJFCFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHGOOJFCFP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GHDIJCNKKOM = ::LGHPKEAODPH* (*)(void*, const ::MethodInfo*);
    struct Hook_GHDIJCNKKOM { static constexpr ::std::uintptr_t rva = 0x173E86C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHDIJCNKKOM"; using Fn = Fn_GHDIJCNKKOM; };
    ::LGHPKEAODPH* GHDIJCNKKOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHGOOJFCFP_GHDIJCNKKOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LGHPKEAODPH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHGOOJFCFP_GHDIJCNKKOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NDLAPNBKJMF = ::MIMCAGPCALM* (*)(void*, const ::MethodInfo*);
    struct Hook_NDLAPNBKJMF { static constexpr ::std::uintptr_t rva = 0x173E8740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDLAPNBKJMF"; using Fn = Fn_NDLAPNBKJMF; };
    ::MIMCAGPCALM* NDLAPNBKJMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHGOOJFCFP_NDLAPNBKJMF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MIMCAGPCALM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHGOOJFCFP_NDLAPNBKJMF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::GCHGOOJFCFP* (*)(::JBACCAGFHON*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x173E87A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::GCHGOOJFCFP* BPLPBPMEODA(::JBACCAGFHON* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHGOOJFCFP_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GCHGOOJFCFP* (*)(::JBACCAGFHON*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHGOOJFCFP_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0x173E8830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHGOOJFCFP_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHGOOJFCFP_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GOFDJGDCANL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GOFDJGDCANL { static constexpr ::std::uintptr_t rva = 0x173E8940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOFDJGDCANL"; using Fn = Fn_GOFDJGDCANL; };
    ::System::Void GOFDJGDCANL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHGOOJFCFP_GOFDJGDCANL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHGOOJFCFP_GOFDJGDCANL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x173E8B20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHGOOJFCFP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHGOOJFCFP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JOIGBOFMOII = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JOIGBOFMOII { static constexpr ::std::uintptr_t rva = 0x173E8D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOIGBOFMOII"; using Fn = Fn_JOIGBOFMOII; };
    ::System::Void JOIGBOFMOII(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHGOOJFCFP_JOIGBOFMOII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHGOOJFCFP_JOIGBOFMOII_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDBEDEOAIEC = ::System::Void (*)(void*, ::AGCPAMNLCGN*, const ::MethodInfo*);
    struct Hook_HDBEDEOAIEC { static constexpr ::std::uintptr_t rva = 0x173E9FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDBEDEOAIEC"; using Fn = Fn_HDBEDEOAIEC; };
    ::System::Void HDBEDEOAIEC(::AGCPAMNLCGN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHGOOJFCFP_HDBEDEOAIEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGCPAMNLCGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHGOOJFCFP_HDBEDEOAIEC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BHNMONCKOOM = ::AGCPAMNLCGN* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BHNMONCKOOM { static constexpr ::std::uintptr_t rva = 0x173EB6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHNMONCKOOM"; using Fn = Fn_BHNMONCKOOM; };
    ::AGCPAMNLCGN* BHNMONCKOOM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHGOOJFCFP_BHNMONCKOOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AGCPAMNLCGN* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHGOOJFCFP_BHNMONCKOOM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OLBABNNMKGN = ::AGCPAMNLCGN* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OLBABNNMKGN { static constexpr ::std::uintptr_t rva = 0x173EB930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLBABNNMKGN"; using Fn = Fn_OLBABNNMKGN; };
    ::AGCPAMNLCGN* OLBABNNMKGN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHGOOJFCFP_OLBABNNMKGN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AGCPAMNLCGN* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHGOOJFCFP_OLBABNNMKGN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HCDMICELNHF = ::AGCPAMNLCGN* (*)(void*, const ::MethodInfo*);
    struct Hook_HCDMICELNHF { static constexpr ::std::uintptr_t rva = 0x173EBA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCDMICELNHF"; using Fn = Fn_HCDMICELNHF; };
    ::AGCPAMNLCGN* HCDMICELNHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHGOOJFCFP_HCDMICELNHF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AGCPAMNLCGN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHGOOJFCFP_HCDMICELNHF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AEOKHGOGDLF = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AEOKHGOGDLF { static constexpr ::std::uintptr_t rva = 0x173EBAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEOKHGOGDLF"; using Fn = Fn_AEOKHGOGDLF; };
    ::System::Void AEOKHGOGDLF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHGOOJFCFP_AEOKHGOGDLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHGOOJFCFP_AEOKHGOGDLF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FAIDENIACCA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FAIDENIACCA { static constexpr ::std::uintptr_t rva = 0x173EA120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAIDENIACCA"; using Fn = Fn_FAIDENIACCA; };
    ::System::Void FAIDENIACCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHGOOJFCFP_FAIDENIACCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHGOOJFCFP_FAIDENIACCA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MIFGAJHHKKP = ::System::Void (*)(void*, ::RPG::Client::LittleGameShare::CakeRaceCore::LevelStateType, const ::MethodInfo*);
    struct Hook_MIFGAJHHKKP { static constexpr ::std::uintptr_t rva = 0x173EC380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIFGAJHHKKP"; using Fn = Fn_MIFGAJHHKKP; };
    ::System::Void MIFGAJHHKKP(::RPG::Client::LittleGameShare::CakeRaceCore::LevelStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHGOOJFCFP_MIFGAJHHKKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGameShare::CakeRaceCore::LevelStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHGOOJFCFP_MIFGAJHHKKP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBPKEGFNEKF = ::System::Void (*)(void*, ::AGCPAMNLCGN*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KBPKEGFNEKF { static constexpr ::std::uintptr_t rva = 0x173EBB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBPKEGFNEKF"; using Fn = Fn_KBPKEGFNEKF; };
    ::System::Void KBPKEGFNEKF(::AGCPAMNLCGN* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHGOOJFCFP_KBPKEGFNEKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGCPAMNLCGN*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHGOOJFCFP_KBPKEGFNEKF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MINNJAFJMKL = ::System::Void (*)(void*, ::AGCPAMNLCGN*, ::AGCPAMNLCGN*, const ::MethodInfo*);
    struct Hook_MINNJAFJMKL { static constexpr ::std::uintptr_t rva = 0x173EC580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MINNJAFJMKL"; using Fn = Fn_MINNJAFJMKL; };
    ::System::Void MINNJAFJMKL(::AGCPAMNLCGN* a1, ::AGCPAMNLCGN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHGOOJFCFP_MINNJAFJMKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AGCPAMNLCGN*, ::AGCPAMNLCGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHGOOJFCFP_MINNJAFJMKL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HKGFIGCGMFB = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HKGFIGCGMFB { static constexpr ::std::uintptr_t rva = 0x173EC490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKGFIGCGMFB"; using Fn = Fn_HKGFIGCGMFB; };
    ::System::Void HKGFIGCGMFB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHGOOJFCFP_HKGFIGCGMFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHGOOJFCFP_HKGFIGCGMFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FGFKNNLPMMH = ::AGCPAMNLCGN* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FGFKNNLPMMH { static constexpr ::std::uintptr_t rva = 0x173E9B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGFKNNLPMMH"; using Fn = Fn_FGFKNNLPMMH; };
    ::AGCPAMNLCGN* FGFKNNLPMMH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCHGOOJFCFP_FGFKNNLPMMH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AGCPAMNLCGN* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCHGOOJFCFP_FGFKNNLPMMH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCHGOOJFCFP) == 0x18, "GCHGOOJFCFP size mismatch");
static_assert(offsetof(GCHGOOJFCFP, PDENFEFCAGN) == 0x10, "GCHGOOJFCFP.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP
