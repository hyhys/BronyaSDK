#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SOLARSYSTEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFE74D80)
#define SOLARSYSTEMDATA_IPGEEFMLGHG_OFFSET UNITYSDK_OFFSET(0xFE74DB0)
#define SOLARSYSTEMDATA_FPCGEIPACNC_OFFSET UNITYSDK_OFFSET(0xFE74FE0)
#define SOLARSYSTEMDATA_LPGEDMCDNKB_OFFSET UNITYSDK_OFFSET(0xFE75070)
#define SOLARSYSTEMDATA_EEJFPHJHDNC_OFFSET UNITYSDK_OFFSET(0xFE750F0)
#define SOLARSYSTEMDATA_MHDNLFCBJNL_OFFSET UNITYSDK_OFFSET(0xFE75150)
#define SOLARSYSTEMDATA_IDFKLDPGPGJ_OFFSET UNITYSDK_OFFSET(0xFE751A0)
#define SOLARSYSTEMDATA_DNCBJGFEFHJ_OFFSET UNITYSDK_OFFSET(0xFE752F0)
#define SOLARSYSTEMDATA_KKPHDPCNCED_OFFSET UNITYSDK_OFFSET(0xFE75380)
#define SOLARSYSTEMDATA_NEDDHKOLNAG_OFFSET UNITYSDK_OFFSET(0xFE75700)
#define SOLARSYSTEMDATA_IIEKBMLCONI_OFFSET UNITYSDK_OFFSET(0xFE75770)
#define SOLARSYSTEMDATA_JLEKGELOOMA_OFFSET UNITYSDK_OFFSET(0xFE757E0)
#define SOLARSYSTEMDATA_EBBHOIFGHJM_OFFSET UNITYSDK_OFFSET(0xFE75850)
#define SOLARSYSTEMDATA_KPNFIGDOHIE_OFFSET UNITYSDK_OFFSET(0xFE75410)
#define SOLARSYSTEMDATA_MPMHBLOEHFF_OFFSET UNITYSDK_OFFSET(0xFE75890)
#define SOLARSYSTEMDATA_LLCAFKDFBMM_OFFSET UNITYSDK_OFFSET(0xFE75960)
#define SOLARSYSTEMDATA_CLPMLHIKGHD_OFFSET UNITYSDK_OFFSET(0xFE759A0)

namespace offsets {
struct SolarSystemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49183u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_timeScale = 0x10u;
    static constexpr ::std::size_t kField_currentTime = 0x14u;
    static constexpr ::std::size_t kField_updateInterval = 0x18u;
    static constexpr ::std::size_t kField_lastUpdateTime = 0x1Cu;
    static constexpr ::std::size_t kField_orbitDataArray = 0x20u;
    static constexpr ::std::size_t kField_bodyDataArray = 0x28u;
    static constexpr ::std::size_t kField_activeBodyCount = 0x30u;
    static constexpr ::std::size_t kField_visibilityConfig = 0x38u;
    static constexpr ::std::size_t kField_directionCache = 0x40u;
    static constexpr ::std::size_t kField_distanceCache = 0x48u;
    static constexpr ::std::size_t kField_horizonVisibilityCache = 0x50u;
    static constexpr ::std::size_t kField_angularSizeCache = 0x58u;
    static constexpr ::std::size_t kField_skyPositionCache = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE74D80u;
    static constexpr ::std::uintptr_t kRva_IPGEEFMLGHG = 0xFE74DB0u;
    static constexpr ::std::uintptr_t kRva_FPCGEIPACNC = 0xFE74FE0u;
    static constexpr ::std::uintptr_t kRva_LPGEDMCDNKB = 0xFE75070u;
    static constexpr ::std::uintptr_t kRva_EEJFPHJHDNC = 0xFE750F0u;
    static constexpr ::std::uintptr_t kRva_MHDNLFCBJNL = 0xFE75150u;
    static constexpr ::std::uintptr_t kRva_IDFKLDPGPGJ = 0xFE751A0u;
    static constexpr ::std::uintptr_t kRva_DNCBJGFEFHJ = 0xFE752F0u;
    static constexpr ::std::uintptr_t kRva_KKPHDPCNCED = 0xFE75380u;
    static constexpr ::std::uintptr_t kRva_NEDDHKOLNAG = 0xFE75700u;
    static constexpr ::std::uintptr_t kRva_IIEKBMLCONI = 0xFE75770u;
    static constexpr ::std::uintptr_t kRva_JLEKGELOOMA = 0xFE757E0u;
    static constexpr ::std::uintptr_t kRva_EBBHOIFGHJM = 0xFE75850u;
    static constexpr ::std::uintptr_t kRva_KPNFIGDOHIE = 0xFE75410u;
    static constexpr ::std::uintptr_t kRva_MPMHBLOEHFF = 0xFE75890u;
    static constexpr ::std::uintptr_t kRva_LLCAFKDFBMM = 0xFE75960u;
    static constexpr ::std::uintptr_t kRva_CLPMLHIKGHD = 0xFE759A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SolarSystemData_TypeDefinitionIndex = 49183u;
#pragma pack(push, 1)
class SolarSystemData : public ::Il2CppObject {
public:
    ::System::Single timeScale; // 0x10
    ::System::Single currentTime; // 0x14
    ::System::Single updateInterval; // 0x18
    ::System::Single lastUpdateTime; // 0x1C
    ::Il2CppArray<::OrbitData*>* orbitDataArray; // 0x20
    ::Il2CppArray<::CelestialBodyData*>* bodyDataArray; // 0x28
    ::System::Int32 activeBodyCount; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::VisibilityConfig* visibilityConfig; // 0x38
    ::Il2CppArray<::UnityEngine::Vector3>* directionCache; // 0x40
    ::Il2CppArray<::System::Single>* distanceCache; // 0x48
    ::Il2CppArray<::System::Boolean>* horizonVisibilityCache; // 0x50
    ::Il2CppArray<::System::Single>* angularSizeCache; // 0x58
    ::Il2CppArray<::UnityEngine::Vector3>* skyPositionCache; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE74D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOLARSYSTEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOLARSYSTEMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IPGEEFMLGHG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IPGEEFMLGHG { static constexpr ::std::uintptr_t rva = 0xFE74DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPGEEFMLGHG"; using Fn = Fn_IPGEEFMLGHG; };
    ::System::Void IPGEEFMLGHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOLARSYSTEMDATA_IPGEEFMLGHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOLARSYSTEMDATA_IPGEEFMLGHG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FPCGEIPACNC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FPCGEIPACNC { static constexpr ::std::uintptr_t rva = 0xFE74FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPCGEIPACNC"; using Fn = Fn_FPCGEIPACNC; };
    ::System::Void FPCGEIPACNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOLARSYSTEMDATA_FPCGEIPACNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOLARSYSTEMDATA_FPCGEIPACNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LPGEDMCDNKB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LPGEDMCDNKB { static constexpr ::std::uintptr_t rva = 0xFE75070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPGEDMCDNKB"; using Fn = Fn_LPGEDMCDNKB; };
    ::System::Void LPGEDMCDNKB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOLARSYSTEMDATA_LPGEDMCDNKB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOLARSYSTEMDATA_LPGEDMCDNKB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EEJFPHJHDNC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EEJFPHJHDNC { static constexpr ::std::uintptr_t rva = 0xFE750F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEJFPHJHDNC"; using Fn = Fn_EEJFPHJHDNC; };
    ::System::Void EEJFPHJHDNC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOLARSYSTEMDATA_EEJFPHJHDNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOLARSYSTEMDATA_EEJFPHJHDNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHDNLFCBJNL = ::System::Void (*)(void*, ::VisibilityConfig*, const ::MethodInfo*);
    struct Hook_MHDNLFCBJNL { static constexpr ::std::uintptr_t rva = 0xFE75150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHDNLFCBJNL"; using Fn = Fn_MHDNLFCBJNL; };
    ::System::Void MHDNLFCBJNL(::VisibilityConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOLARSYSTEMDATA_MHDNLFCBJNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::VisibilityConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOLARSYSTEMDATA_MHDNLFCBJNL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IDFKLDPGPGJ = ::System::Boolean (*)(void*, ::CelestialBodyType, ::OrbitData*, ::CelestialBodyData*, const ::MethodInfo*);
    struct Hook_IDFKLDPGPGJ { static constexpr ::std::uintptr_t rva = 0xFE751A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDFKLDPGPGJ"; using Fn = Fn_IDFKLDPGPGJ; };
    ::System::Boolean IDFKLDPGPGJ(::CelestialBodyType a1, ::OrbitData* a2, ::CelestialBodyData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOLARSYSTEMDATA_IDFKLDPGPGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CelestialBodyType, ::OrbitData*, ::CelestialBodyData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOLARSYSTEMDATA_IDFKLDPGPGJ_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DNCBJGFEFHJ = ::System::Boolean (*)(void*, ::CelestialBodyType, const ::MethodInfo*);
    struct Hook_DNCBJGFEFHJ { static constexpr ::std::uintptr_t rva = 0xFE752F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNCBJGFEFHJ"; using Fn = Fn_DNCBJGFEFHJ; };
    ::System::Boolean DNCBJGFEFHJ(::CelestialBodyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOLARSYSTEMDATA_DNCBJGFEFHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CelestialBodyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOLARSYSTEMDATA_DNCBJGFEFHJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKPHDPCNCED = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_KKPHDPCNCED { static constexpr ::std::uintptr_t rva = 0xFE75380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKPHDPCNCED"; using Fn = Fn_KKPHDPCNCED; };
    ::System::Boolean KKPHDPCNCED(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOLARSYSTEMDATA_KKPHDPCNCED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOLARSYSTEMDATA_KKPHDPCNCED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NEDDHKOLNAG = ::System::Boolean (*)(void*, ::CelestialBodyType, const ::MethodInfo*);
    struct Hook_NEDDHKOLNAG { static constexpr ::std::uintptr_t rva = 0xFE75700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEDDHKOLNAG"; using Fn = Fn_NEDDHKOLNAG; };
    ::System::Boolean NEDDHKOLNAG(::CelestialBodyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOLARSYSTEMDATA_NEDDHKOLNAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::CelestialBodyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOLARSYSTEMDATA_NEDDHKOLNAG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IIEKBMLCONI = ::CelestialBodyData* (*)(void*, ::CelestialBodyType, const ::MethodInfo*);
    struct Hook_IIEKBMLCONI { static constexpr ::std::uintptr_t rva = 0xFE75770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIEKBMLCONI"; using Fn = Fn_IIEKBMLCONI; };
    ::CelestialBodyData* IIEKBMLCONI(::CelestialBodyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOLARSYSTEMDATA_IIEKBMLCONI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CelestialBodyData* (*)(void*, ::CelestialBodyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOLARSYSTEMDATA_IIEKBMLCONI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLEKGELOOMA = ::OrbitData* (*)(void*, ::CelestialBodyType, const ::MethodInfo*);
    struct Hook_JLEKGELOOMA { static constexpr ::std::uintptr_t rva = 0xFE757E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLEKGELOOMA"; using Fn = Fn_JLEKGELOOMA; };
    ::OrbitData* JLEKGELOOMA(::CelestialBodyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOLARSYSTEMDATA_JLEKGELOOMA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OrbitData* (*)(void*, ::CelestialBodyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOLARSYSTEMDATA_JLEKGELOOMA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EBBHOIFGHJM = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_EBBHOIFGHJM { static constexpr ::std::uintptr_t rva = 0xFE75850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBBHOIFGHJM"; using Fn = Fn_EBBHOIFGHJM; };
    ::System::Int32 EBBHOIFGHJM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOLARSYSTEMDATA_EBBHOIFGHJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOLARSYSTEMDATA_EBBHOIFGHJM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KPNFIGDOHIE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPNFIGDOHIE { static constexpr ::std::uintptr_t rva = 0xFE75410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPNFIGDOHIE"; using Fn = Fn_KPNFIGDOHIE; };
    ::System::Void KPNFIGDOHIE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOLARSYSTEMDATA_KPNFIGDOHIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOLARSYSTEMDATA_KPNFIGDOHIE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MPMHBLOEHFF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MPMHBLOEHFF { static constexpr ::std::uintptr_t rva = 0xFE75890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPMHBLOEHFF"; using Fn = Fn_MPMHBLOEHFF; };
    ::System::Void MPMHBLOEHFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOLARSYSTEMDATA_MPMHBLOEHFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOLARSYSTEMDATA_MPMHBLOEHFF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLCAFKDFBMM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LLCAFKDFBMM { static constexpr ::std::uintptr_t rva = 0xFE75960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLCAFKDFBMM"; using Fn = Fn_LLCAFKDFBMM; };
    ::System::Void LLCAFKDFBMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOLARSYSTEMDATA_LLCAFKDFBMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOLARSYSTEMDATA_LLCAFKDFBMM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLPMLHIKGHD = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CLPMLHIKGHD { static constexpr ::std::uintptr_t rva = 0xFE759A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLPMLHIKGHD"; using Fn = Fn_CLPMLHIKGHD; };
    ::System::Boolean CLPMLHIKGHD(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SOLARSYSTEMDATA_CLPMLHIKGHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SOLARSYSTEMDATA_CLPMLHIKGHD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SolarSystemData) == 0x68, "SolarSystemData size mismatch");
static_assert(offsetof(SolarSystemData, timeScale) == 0x10, "SolarSystemData.timeScale offset mismatch");
static_assert(offsetof(SolarSystemData, currentTime) == 0x14, "SolarSystemData.currentTime offset mismatch");
static_assert(offsetof(SolarSystemData, updateInterval) == 0x18, "SolarSystemData.updateInterval offset mismatch");
static_assert(offsetof(SolarSystemData, lastUpdateTime) == 0x1C, "SolarSystemData.lastUpdateTime offset mismatch");
static_assert(offsetof(SolarSystemData, orbitDataArray) == 0x20, "SolarSystemData.orbitDataArray offset mismatch");
static_assert(offsetof(SolarSystemData, bodyDataArray) == 0x28, "SolarSystemData.bodyDataArray offset mismatch");
static_assert(offsetof(SolarSystemData, activeBodyCount) == 0x30, "SolarSystemData.activeBodyCount offset mismatch");
static_assert(offsetof(SolarSystemData, visibilityConfig) == 0x38, "SolarSystemData.visibilityConfig offset mismatch");
static_assert(offsetof(SolarSystemData, directionCache) == 0x40, "SolarSystemData.directionCache offset mismatch");
static_assert(offsetof(SolarSystemData, distanceCache) == 0x48, "SolarSystemData.distanceCache offset mismatch");
static_assert(offsetof(SolarSystemData, horizonVisibilityCache) == 0x50, "SolarSystemData.horizonVisibilityCache offset mismatch");
static_assert(offsetof(SolarSystemData, angularSizeCache) == 0x58, "SolarSystemData.angularSizeCache offset mismatch");
static_assert(offsetof(SolarSystemData, skyPositionCache) == 0x60, "SolarSystemData.skyPositionCache offset mismatch");
UNITYSDK_DIAG_POP
