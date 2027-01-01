#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ALGCEMGMJNE_ANMNJHLFIHJ_OFFSET UNITYSDK_OFFSET(0x16D4B5D0)
#define ALGCEMGMJNE_BEJCFPLLNOH_OFFSET UNITYSDK_OFFSET(0x16D4BB20)
#define ALGCEMGMJNE_PFBOBLJJMBK_OFFSET UNITYSDK_OFFSET(0x16D4BB90)
#define ALGCEMGMJNE_DGIOGNBHAMJ_OFFSET UNITYSDK_OFFSET(0x16D4BC00)
#define ALGCEMGMJNE_IKFGEBCGAOK_OFFSET UNITYSDK_OFFSET(0x16D4BC70)
#define ALGCEMGMJNE_LGIPMNHMOAM_OFFSET UNITYSDK_OFFSET(0x16D4BCE0)
#define ALGCEMGMJNE_MHOIECALMGP_OFFSET UNITYSDK_OFFSET(0x16D4BD50)
#define ALGCEMGMJNE_DPKFEEEBEIH_OFFSET UNITYSDK_OFFSET(0x16D4BDC0)
#define ALGCEMGMJNE_EAPCKKLLHHP_OFFSET UNITYSDK_OFFSET(0x16D4BE30)
#define ALGCEMGMJNE_LCJIMNLOEIJ_OFFSET UNITYSDK_OFFSET(0x16D4BEA0)
#define ALGCEMGMJNE_LEMKJMBEPEB_OFFSET UNITYSDK_OFFSET(0x16D4BF10)
#define ALGCEMGMJNE_JGAOOBJLEME_OFFSET UNITYSDK_OFFSET(0x16D4BF80)
#define ALGCEMGMJNE_MNEAPDIBLNK_OFFSET UNITYSDK_OFFSET(0x16D4BFF0)
#define ALGCEMGMJNE_PNIKHAEHAHF_OFFSET UNITYSDK_OFFSET(0x16D4C140)

namespace offsets {
struct ALGCEMGMJNE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50997u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ANMNJHLFIHJ = 0x16D4B5D0u;
    static constexpr ::std::uintptr_t kRva_BEJCFPLLNOH = 0x16D4BB20u;
    static constexpr ::std::uintptr_t kRva_PFBOBLJJMBK = 0x16D4BB90u;
    static constexpr ::std::uintptr_t kRva_DGIOGNBHAMJ = 0x16D4BC00u;
    static constexpr ::std::uintptr_t kRva_IKFGEBCGAOK = 0x16D4BC70u;
    static constexpr ::std::uintptr_t kRva_LGIPMNHMOAM = 0x16D4BCE0u;
    static constexpr ::std::uintptr_t kRva_MHOIECALMGP = 0x16D4BD50u;
    static constexpr ::std::uintptr_t kRva_DPKFEEEBEIH = 0x16D4BDC0u;
    static constexpr ::std::uintptr_t kRva_EAPCKKLLHHP = 0x16D4BE30u;
    static constexpr ::std::uintptr_t kRva_LCJIMNLOEIJ = 0x16D4BEA0u;
    static constexpr ::std::uintptr_t kRva_LEMKJMBEPEB = 0x16D4BF10u;
    static constexpr ::std::uintptr_t kRva_JGAOOBJLEME = 0x16D4BF80u;
    static constexpr ::std::uintptr_t kRva_MNEAPDIBLNK = 0x16D4BFF0u;
    static constexpr ::std::uintptr_t kRva_PNIKHAEHAHF = 0x16D4C140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALGCEMGMJNE_TypeDefinitionIndex = 50997u;
#pragma pack(push, 1)
class ALGCEMGMJNE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ANMNJHLFIHJ = ::System::Void (*)(::ScenenLightManager::LightTypeID, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ANMNJHLFIHJ { static constexpr ::std::uintptr_t rva = 0x16D4B5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANMNJHLFIHJ"; using Fn = Fn_ANMNJHLFIHJ; };
    static ::System::Void ANMNJHLFIHJ(::ScenenLightManager::LightTypeID a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALGCEMGMJNE_ANMNJHLFIHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ScenenLightManager::LightTypeID, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALGCEMGMJNE_ANMNJHLFIHJ_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BEJCFPLLNOH = ::ScenenLightManager::BillboardController_SceneLightExportData* (*)(const ::MethodInfo*);
    struct Hook_BEJCFPLLNOH { static constexpr ::std::uintptr_t rva = 0x16D4BB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEJCFPLLNOH"; using Fn = Fn_BEJCFPLLNOH; };
    static ::ScenenLightManager::BillboardController_SceneLightExportData* BEJCFPLLNOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALGCEMGMJNE_BEJCFPLLNOH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ScenenLightManager::BillboardController_SceneLightExportData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALGCEMGMJNE_BEJCFPLLNOH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_PFBOBLJJMBK = ::ScenenLightManager::VolumetricLightBeam_SceneLightExportData* (*)(const ::MethodInfo*);
    struct Hook_PFBOBLJJMBK { static constexpr ::std::uintptr_t rva = 0x16D4BB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFBOBLJJMBK"; using Fn = Fn_PFBOBLJJMBK; };
    static ::ScenenLightManager::VolumetricLightBeam_SceneLightExportData* PFBOBLJJMBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALGCEMGMJNE_PFBOBLJJMBK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ScenenLightManager::VolumetricLightBeam_SceneLightExportData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALGCEMGMJNE_PFBOBLJJMBK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DGIOGNBHAMJ = ::ScenenLightManager::LocalAmbientVolume_SceneLightExportData* (*)(const ::MethodInfo*);
    struct Hook_DGIOGNBHAMJ { static constexpr ::std::uintptr_t rva = 0x16D4BC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGIOGNBHAMJ"; using Fn = Fn_DGIOGNBHAMJ; };
    static ::ScenenLightManager::LocalAmbientVolume_SceneLightExportData* DGIOGNBHAMJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALGCEMGMJNE_DGIOGNBHAMJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ScenenLightManager::LocalAmbientVolume_SceneLightExportData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALGCEMGMJNE_DGIOGNBHAMJ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IKFGEBCGAOK = ::ScenenLightManager::EngineLight_SceneLightExportData* (*)(const ::MethodInfo*);
    struct Hook_IKFGEBCGAOK { static constexpr ::std::uintptr_t rva = 0x16D4BC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKFGEBCGAOK"; using Fn = Fn_IKFGEBCGAOK; };
    static ::ScenenLightManager::EngineLight_SceneLightExportData* IKFGEBCGAOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALGCEMGMJNE_IKFGEBCGAOK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ScenenLightManager::EngineLight_SceneLightExportData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALGCEMGMJNE_IKFGEBCGAOK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LGIPMNHMOAM = ::ScenenLightManager::EngineReflectionProbe_SceneLightExportData* (*)(const ::MethodInfo*);
    struct Hook_LGIPMNHMOAM { static constexpr ::std::uintptr_t rva = 0x16D4BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGIPMNHMOAM"; using Fn = Fn_LGIPMNHMOAM; };
    static ::ScenenLightManager::EngineReflectionProbe_SceneLightExportData* LGIPMNHMOAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALGCEMGMJNE_LGIPMNHMOAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ScenenLightManager::EngineReflectionProbe_SceneLightExportData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALGCEMGMJNE_LGIPMNHMOAM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MHOIECALMGP = ::ScenenLightManager::CharacterLineLightGroup_SceneLightExportData* (*)(const ::MethodInfo*);
    struct Hook_MHOIECALMGP { static constexpr ::std::uintptr_t rva = 0x16D4BD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHOIECALMGP"; using Fn = Fn_MHOIECALMGP; };
    static ::ScenenLightManager::CharacterLineLightGroup_SceneLightExportData* MHOIECALMGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALGCEMGMJNE_MHOIECALMGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ScenenLightManager::CharacterLineLightGroup_SceneLightExportData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALGCEMGMJNE_MHOIECALMGP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DPKFEEEBEIH = ::ScenenLightManager::LocalFogSphereInstance_SceneLightExportData* (*)(const ::MethodInfo*);
    struct Hook_DPKFEEEBEIH { static constexpr ::std::uintptr_t rva = 0x16D4BDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPKFEEEBEIH"; using Fn = Fn_DPKFEEEBEIH; };
    static ::ScenenLightManager::LocalFogSphereInstance_SceneLightExportData* DPKFEEEBEIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALGCEMGMJNE_DPKFEEEBEIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ScenenLightManager::LocalFogSphereInstance_SceneLightExportData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALGCEMGMJNE_DPKFEEEBEIH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EAPCKKLLHHP = ::ScenenLightManager::LightWeightPrefab_SceneLightExportData* (*)(const ::MethodInfo*);
    struct Hook_EAPCKKLLHHP { static constexpr ::std::uintptr_t rva = 0x16D4BE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAPCKKLLHHP"; using Fn = Fn_EAPCKKLLHHP; };
    static ::ScenenLightManager::LightWeightPrefab_SceneLightExportData* EAPCKKLLHHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALGCEMGMJNE_EAPCKKLLHHP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ScenenLightManager::LightWeightPrefab_SceneLightExportData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALGCEMGMJNE_EAPCKKLLHHP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LCJIMNLOEIJ = ::ScenenLightManager::LineGlow_SceneLightExportData* (*)(const ::MethodInfo*);
    struct Hook_LCJIMNLOEIJ { static constexpr ::std::uintptr_t rva = 0x16D4BEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCJIMNLOEIJ"; using Fn = Fn_LCJIMNLOEIJ; };
    static ::ScenenLightManager::LineGlow_SceneLightExportData* LCJIMNLOEIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALGCEMGMJNE_LCJIMNLOEIJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ScenenLightManager::LineGlow_SceneLightExportData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALGCEMGMJNE_LCJIMNLOEIJ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_LEMKJMBEPEB = ::ScenenLightManager::EasyFog_SceneLightExportData* (*)(const ::MethodInfo*);
    struct Hook_LEMKJMBEPEB { static constexpr ::std::uintptr_t rva = 0x16D4BF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEMKJMBEPEB"; using Fn = Fn_LEMKJMBEPEB; };
    static ::ScenenLightManager::EasyFog_SceneLightExportData* LEMKJMBEPEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALGCEMGMJNE_LEMKJMBEPEB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ScenenLightManager::EasyFog_SceneLightExportData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALGCEMGMJNE_LEMKJMBEPEB_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_JGAOOBJLEME = ::ScenenLightManager::IrradianceCache_SceneLightExportData* (*)(const ::MethodInfo*);
    struct Hook_JGAOOBJLEME { static constexpr ::std::uintptr_t rva = 0x16D4BF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGAOOBJLEME"; using Fn = Fn_JGAOOBJLEME; };
    static ::ScenenLightManager::IrradianceCache_SceneLightExportData* JGAOOBJLEME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALGCEMGMJNE_JGAOOBJLEME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ScenenLightManager::IrradianceCache_SceneLightExportData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALGCEMGMJNE_JGAOOBJLEME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_MNEAPDIBLNK = ::System::Type* (*)(::ScenenLightManager::LightTypeID, const ::MethodInfo*);
    struct Hook_MNEAPDIBLNK { static constexpr ::std::uintptr_t rva = 0x16D4BFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNEAPDIBLNK"; using Fn = Fn_MNEAPDIBLNK; };
    static ::System::Type* MNEAPDIBLNK(::ScenenLightManager::LightTypeID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALGCEMGMJNE_MNEAPDIBLNK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::ScenenLightManager::LightTypeID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALGCEMGMJNE_MNEAPDIBLNK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PNIKHAEHAHF = ::System::Void (*)(::ScenenLightManager::LightTypeID, ::MEIGMBOLDOF*, ::ScenenLightManager::BaseComponentExportData*, const ::MethodInfo*);
    struct Hook_PNIKHAEHAHF { static constexpr ::std::uintptr_t rva = 0x16D4C140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNIKHAEHAHF"; using Fn = Fn_PNIKHAEHAHF; };
    static ::System::Void PNIKHAEHAHF(::ScenenLightManager::LightTypeID a1, ::MEIGMBOLDOF* a2, ::ScenenLightManager::BaseComponentExportData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALGCEMGMJNE_PNIKHAEHAHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ScenenLightManager::LightTypeID, ::MEIGMBOLDOF*, ::ScenenLightManager::BaseComponentExportData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALGCEMGMJNE_PNIKHAEHAHF_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALGCEMGMJNE) == 0x10, "ALGCEMGMJNE size mismatch");
UNITYSDK_DIAG_POP
