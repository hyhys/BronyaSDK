#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MEFACEELDDF_CTOR_OFFSET UNITYSDK_OFFSET(0xC8F37F0)
#define MEFACEELDDF_ANKADKLNNAO_OFFSET UNITYSDK_OFFSET(0xC8F1C60)
#define MEFACEELDDF_DMBCEAJEMFC_OFFSET UNITYSDK_OFFSET(0xC8F1FE0)
#define MEFACEELDDF_FHONGFEFJDE_OFFSET UNITYSDK_OFFSET(0xC8F2020)
#define MEFACEELDDF_BBEBPJCEDEP_OFFSET UNITYSDK_OFFSET(0xC8F2070)
#define MEFACEELDDF_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC8F2290)
#define MEFACEELDDF_OOGPEFAAJIH_OFFSET UNITYSDK_OFFSET(0xC8F2530)
#define MEFACEELDDF_HKEPJLDBGIG_OFFSET UNITYSDK_OFFSET(0xC8F2810)
#define MEFACEELDDF_CGEEMKANCCJ_OFFSET UNITYSDK_OFFSET(0xC8F2950)
#define MEFACEELDDF_FCCFPOCOLCI_OFFSET UNITYSDK_OFFSET(0xC8F2380)
#define MEFACEELDDF_KLDHNACIJGE_OFFSET UNITYSDK_OFFSET(0xC8F29C0)
#define MEFACEELDDF_NBBBEGDGPJP_OFFSET UNITYSDK_OFFSET(0xC8F32E0)
#define MEFACEELDDF_GNEGEBPBLIP_OFFSET UNITYSDK_OFFSET(0xC8F3500)
#define MEFACEELDDF_NEEGKNENPLP_OFFSET UNITYSDK_OFFSET(0xC8F3590)
#define MEFACEELDDF_MGJCOFDPIPA_OFFSET UNITYSDK_OFFSET(0xC8F2C50)
#define MEFACEELDDF_GIHMOLLDJPA_OFFSET UNITYSDK_OFFSET(0xC8F2F90)
#define MEFACEELDDF_JDKCDJNJAOL_OFFSET UNITYSDK_OFFSET(0xC8F3600)
#define MEFACEELDDF_DDLLNIBEJFF_OFFSET UNITYSDK_OFFSET(0xC8F36E0)
#define MEFACEELDDF_HEDLLOGNFBF_OFFSET UNITYSDK_OFFSET(0xC8F36F0)
#define MEFACEELDDF_HHMFILFAMNA_OFFSET UNITYSDK_OFFSET(0xC8F3700)
#define MEFACEELDDF_CECMCADBMDE_OFFSET UNITYSDK_OFFSET(0xC8F3780)

namespace offsets {
struct MEFACEELDDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63589u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NLKKPKJEAOO = 0x10u;
    static constexpr ::std::size_t kField_IFGCNGPPCEI = 0x18u;
    static constexpr ::std::size_t kField_ANKPMFPDDMA = 0x20u;
    static constexpr ::std::size_t kField_CIFOILLJFNF = 0x28u;
    static constexpr ::std::size_t kField_OFJKNFEJNIK = 0x30u;
    static constexpr ::std::size_t kField_APBKPGMCPLI = 0x38u;
    static constexpr ::std::size_t kField_MBOPNIGKKNE = 0x40u;
    static constexpr ::std::size_t kField_MFJMCMFPPCG = 0x41u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8F37F0u;
    static constexpr ::std::uintptr_t kRva_ANKADKLNNAO = 0xC8F1C60u;
    static constexpr ::std::uintptr_t kRva_DMBCEAJEMFC = 0xC8F1FE0u;
    static constexpr ::std::uintptr_t kRva_FHONGFEFJDE = 0xC8F2020u;
    static constexpr ::std::uintptr_t kRva_BBEBPJCEDEP = 0xC8F2070u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC8F2290u;
    static constexpr ::std::uintptr_t kRva_OOGPEFAAJIH = 0xC8F2530u;
    static constexpr ::std::uintptr_t kRva_HKEPJLDBGIG = 0xC8F2810u;
    static constexpr ::std::uintptr_t kRva_CGEEMKANCCJ = 0xC8F2950u;
    static constexpr ::std::uintptr_t kRva_FCCFPOCOLCI = 0xC8F2380u;
    static constexpr ::std::uintptr_t kRva_KLDHNACIJGE = 0xC8F29C0u;
    static constexpr ::std::uintptr_t kRva_NBBBEGDGPJP = 0xC8F32E0u;
    static constexpr ::std::uintptr_t kRva_GNEGEBPBLIP = 0xC8F3500u;
    static constexpr ::std::uintptr_t kRva_NEEGKNENPLP = 0xC8F3590u;
    static constexpr ::std::uintptr_t kRva_MGJCOFDPIPA = 0xC8F2C50u;
    static constexpr ::std::uintptr_t kRva_GIHMOLLDJPA = 0xC8F2F90u;
    static constexpr ::std::uintptr_t kRva_JDKCDJNJAOL = 0xC8F3600u;
    static constexpr ::std::uintptr_t kRva_DDLLNIBEJFF = 0xC8F36E0u;
    static constexpr ::std::uintptr_t kRva_HEDLLOGNFBF = 0xC8F36F0u;
    static constexpr ::std::uintptr_t kRva_HHMFILFAMNA = 0xC8F3700u;
    static constexpr ::std::uintptr_t kRva_CECMCADBMDE = 0xC8F3780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MEFACEELDDF_TypeDefinitionIndex = 63589u;
#pragma pack(push, 1)
class MEFACEELDDF : public ::Il2CppObject {
public:
    ::RPG::Client::EnvironmentSystem* NLKKPKJEAOO; // 0x10
    ::RPG::GameCore::BattleAreaRow* IFGCNGPPCEI; // 0x18
    ::PKLOMDCOKOC* ANKPMFPDDMA; // 0x20
    ::System::Action* CIFOILLJFNF; // 0x28
    ::RPG::GameCore::BattleAreaReferenceInfo* OFJKNFEJNIK; // 0x30
    ::RPG::Client::Map* APBKPGMCPLI; // 0x38
    ::System::Boolean MBOPNIGKKNE; // 0x40
    ::System::Boolean MFJMCMFPPCG; // 0x41
    ::std::uint8_t _tail_pad_0x42[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8F37F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFACEELDDF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFACEELDDF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ANKADKLNNAO = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ANKADKLNNAO { static constexpr ::std::uintptr_t rva = 0xC8F1C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANKADKLNNAO"; using Fn = Fn_ANKADKLNNAO; };
    ::System::Void ANKADKLNNAO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFACEELDDF_ANKADKLNNAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFACEELDDF_ANKADKLNNAO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DMBCEAJEMFC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DMBCEAJEMFC { static constexpr ::std::uintptr_t rva = 0xC8F1FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMBCEAJEMFC"; using Fn = Fn_DMBCEAJEMFC; };
    ::System::Void DMBCEAJEMFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFACEELDDF_DMBCEAJEMFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFACEELDDF_DMBCEAJEMFC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHONGFEFJDE = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FHONGFEFJDE { static constexpr ::std::uintptr_t rva = 0xC8F2020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHONGFEFJDE"; using Fn = Fn_FHONGFEFJDE; };
    ::System::Boolean FHONGFEFJDE(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFACEELDDF_FHONGFEFJDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFACEELDDF_FHONGFEFJDE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BBEBPJCEDEP = ::System::Boolean (*)(::RPG::Client::Map*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BBEBPJCEDEP { static constexpr ::std::uintptr_t rva = 0xC8F2070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBEBPJCEDEP"; using Fn = Fn_BBEBPJCEDEP; };
    static ::System::Boolean BBEBPJCEDEP(::RPG::Client::Map* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFACEELDDF_BBEBPJCEDEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::Map*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFACEELDDF_BBEBPJCEDEP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC8F2290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFACEELDDF_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFACEELDDF_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OOGPEFAAJIH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OOGPEFAAJIH { static constexpr ::std::uintptr_t rva = 0xC8F2530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOGPEFAAJIH"; using Fn = Fn_OOGPEFAAJIH; };
    ::System::Void OOGPEFAAJIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFACEELDDF_OOGPEFAAJIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFACEELDDF_OOGPEFAAJIH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HKEPJLDBGIG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKEPJLDBGIG { static constexpr ::std::uintptr_t rva = 0xC8F2810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKEPJLDBGIG"; using Fn = Fn_HKEPJLDBGIG; };
    ::System::Void HKEPJLDBGIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFACEELDDF_HKEPJLDBGIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFACEELDDF_HKEPJLDBGIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CGEEMKANCCJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEEMKANCCJ { static constexpr ::std::uintptr_t rva = 0xC8F2950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGEEMKANCCJ"; using Fn = Fn_CGEEMKANCCJ; };
    ::System::Void CGEEMKANCCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFACEELDDF_CGEEMKANCCJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFACEELDDF_CGEEMKANCCJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FCCFPOCOLCI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FCCFPOCOLCI { static constexpr ::std::uintptr_t rva = 0xC8F2380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCCFPOCOLCI"; using Fn = Fn_FCCFPOCOLCI; };
    ::System::Void FCCFPOCOLCI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFACEELDDF_FCCFPOCOLCI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFACEELDDF_FCCFPOCOLCI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KLDHNACIJGE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KLDHNACIJGE { static constexpr ::std::uintptr_t rva = 0xC8F29C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLDHNACIJGE"; using Fn = Fn_KLDHNACIJGE; };
    ::System::Void KLDHNACIJGE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFACEELDDF_KLDHNACIJGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFACEELDDF_KLDHNACIJGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NBBBEGDGPJP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NBBBEGDGPJP { static constexpr ::std::uintptr_t rva = 0xC8F32E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBBBEGDGPJP"; using Fn = Fn_NBBBEGDGPJP; };
    ::System::Void NBBBEGDGPJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFACEELDDF_NBBBEGDGPJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFACEELDDF_NBBBEGDGPJP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GNEGEBPBLIP = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_GNEGEBPBLIP { static constexpr ::std::uintptr_t rva = 0xC8F3500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNEGEBPBLIP"; using Fn = Fn_GNEGEBPBLIP; };
    ::System::Void GNEGEBPBLIP(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFACEELDDF_GNEGEBPBLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFACEELDDF_GNEGEBPBLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NEEGKNENPLP = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_NEEGKNENPLP { static constexpr ::std::uintptr_t rva = 0xC8F3590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEEGKNENPLP"; using Fn = Fn_NEEGKNENPLP; };
    ::System::Void NEEGKNENPLP(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFACEELDDF_NEEGKNENPLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFACEELDDF_NEEGKNENPLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGJCOFDPIPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGJCOFDPIPA { static constexpr ::std::uintptr_t rva = 0xC8F2C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGJCOFDPIPA"; using Fn = Fn_MGJCOFDPIPA; };
    ::System::Void MGJCOFDPIPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFACEELDDF_MGJCOFDPIPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFACEELDDF_MGJCOFDPIPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GIHMOLLDJPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GIHMOLLDJPA { static constexpr ::std::uintptr_t rva = 0xC8F2F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIHMOLLDJPA"; using Fn = Fn_GIHMOLLDJPA; };
    ::System::Void GIHMOLLDJPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFACEELDDF_GIHMOLLDJPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFACEELDDF_GIHMOLLDJPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JDKCDJNJAOL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JDKCDJNJAOL { static constexpr ::std::uintptr_t rva = 0xC8F3600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDKCDJNJAOL"; using Fn = Fn_JDKCDJNJAOL; };
    ::System::Boolean JDKCDJNJAOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFACEELDDF_JDKCDJNJAOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFACEELDDF_JDKCDJNJAOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DDLLNIBEJFF = ::RPG::Client::Map* (*)(void*, const ::MethodInfo*);
    struct Hook_DDLLNIBEJFF { static constexpr ::std::uintptr_t rva = 0xC8F36E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDLLNIBEJFF"; using Fn = Fn_DDLLNIBEJFF; };
    ::RPG::Client::Map* DDLLNIBEJFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFACEELDDF_DDLLNIBEJFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Map* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFACEELDDF_DDLLNIBEJFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HEDLLOGNFBF = ::RPG::GameCore::BattleAreaReferenceInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_HEDLLOGNFBF { static constexpr ::std::uintptr_t rva = 0xC8F36F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEDLLOGNFBF"; using Fn = Fn_HEDLLOGNFBF; };
    ::RPG::GameCore::BattleAreaReferenceInfo* HEDLLOGNFBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFACEELDDF_HEDLLOGNFBF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleAreaReferenceInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFACEELDDF_HEDLLOGNFBF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HHMFILFAMNA = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_HHMFILFAMNA { static constexpr ::std::uintptr_t rva = 0xC8F3700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHMFILFAMNA"; using Fn = Fn_HHMFILFAMNA; };
    ::UnityEngine::Vector3 HHMFILFAMNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFACEELDDF_HHMFILFAMNA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFACEELDDF_HHMFILFAMNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CECMCADBMDE = ::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*);
    struct Hook_CECMCADBMDE { static constexpr ::std::uintptr_t rva = 0xC8F3780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CECMCADBMDE"; using Fn = Fn_CECMCADBMDE; };
    ::UnityEngine::Quaternion CECMCADBMDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MEFACEELDDF_CECMCADBMDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MEFACEELDDF_CECMCADBMDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MEFACEELDDF) == 0x48, "MEFACEELDDF size mismatch");
static_assert(offsetof(MEFACEELDDF, NLKKPKJEAOO) == 0x10, "MEFACEELDDF.NLKKPKJEAOO offset mismatch");
static_assert(offsetof(MEFACEELDDF, IFGCNGPPCEI) == 0x18, "MEFACEELDDF.IFGCNGPPCEI offset mismatch");
static_assert(offsetof(MEFACEELDDF, ANKPMFPDDMA) == 0x20, "MEFACEELDDF.ANKPMFPDDMA offset mismatch");
static_assert(offsetof(MEFACEELDDF, CIFOILLJFNF) == 0x28, "MEFACEELDDF.CIFOILLJFNF offset mismatch");
static_assert(offsetof(MEFACEELDDF, OFJKNFEJNIK) == 0x30, "MEFACEELDDF.OFJKNFEJNIK offset mismatch");
static_assert(offsetof(MEFACEELDDF, APBKPGMCPLI) == 0x38, "MEFACEELDDF.APBKPGMCPLI offset mismatch");
static_assert(offsetof(MEFACEELDDF, MBOPNIGKKNE) == 0x40, "MEFACEELDDF.MBOPNIGKKNE offset mismatch");
static_assert(offsetof(MEFACEELDDF, MFJMCMFPPCG) == 0x41, "MEFACEELDDF.MFJMCMFPPCG offset mismatch");
UNITYSDK_DIAG_POP
