#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mc/MCLHMGFGEFK.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EnviromentControlPriority.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DOHPLIKIMDC_CTOR_OFFSET UNITYSDK_OFFSET(0x13E99EC0)
#define DOHPLIKIMDC_GDGAFFCFHCF_OFFSET UNITYSDK_OFFSET(0x13E99E40)
#define DOHPLIKIMDC_CGDCDLPKIJG_OFFSET UNITYSDK_OFFSET(0x13E99E80)
#define DOHPLIKIMDC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x13E99F90)
#define DOHPLIKIMDC_LAAIMCOJJJK_OFFSET UNITYSDK_OFFSET(0x13E99FF0)
#define DOHPLIKIMDC_LAAIMCOJJJK_OFFSET_2 UNITYSDK_OFFSET(0x13E9A070)
#define DOHPLIKIMDC_FONJPMMINEF_OFFSET UNITYSDK_OFFSET(0x13E9A160)
#define DOHPLIKIMDC_GET_BLOCKREFS_OFFSET UNITYSDK_OFFSET(0x13E9A170)
#define DOHPLIKIMDC_IKKHJCGECGP_OFFSET UNITYSDK_OFFSET(0x13E9A180)

namespace offsets {
struct DOHPLIKIMDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77224u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KPHGMBFAKDB = 0x10u;
    static constexpr ::std::size_t kField_EADCDAIMHOE = 0x18u;
    static constexpr ::std::size_t kField_OINEOFGIPAA = 0x20u;
    static constexpr ::std::size_t kField_JONFOGGAKHC = 0x28u;
    static constexpr ::std::size_t kField_PLHEFECGEGO = 0x30u;
    static constexpr ::std::size_t kField_OLLHLFNKOLH = 0x38u;
    static constexpr ::std::size_t kField_m_BlockRefs_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_GNNLGGOLNIC = 0x48u;
    static constexpr ::std::size_t kField_IGAEFMFMKOM = 0x50u;
    static constexpr ::std::size_t kField_IHKIPAGFBGB = 0x58u;
    static constexpr ::std::size_t kField_BFLIFKBEOPJ = 0x60u;
    static constexpr ::std::size_t kField_GLELOFCFBCO = 0x78u;
    static constexpr ::std::size_t kField_PHLOALPKEFC = 0x80u;
    static constexpr ::std::size_t kField_LJNIEOADLEI = 0x88u;
    static constexpr ::std::size_t kField_FBAHPEIIGNL = 0x89u;
    static constexpr ::std::size_t kField_JJCGJLGGEJL = 0x8Cu;
    static constexpr ::std::size_t kField_NPNKJAPMINI = 0x90u;
    static constexpr ::std::size_t kField_BLLHKAPFLLO = 0x9Cu;
    static constexpr ::std::size_t kField_ALPOBFGOLOL = 0xACu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E99EC0u;
    static constexpr ::std::uintptr_t kRva_GDGAFFCFHCF = 0x13E99E40u;
    static constexpr ::std::uintptr_t kRva_CGDCDLPKIJG = 0x13E99E80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x13E99F90u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_LAAIMCOJJJK = 0x13E99FF0u;
    static constexpr ::std::uintptr_t kRva_LAAIMCOJJJK_2 = 0x13E9A070u;
    static constexpr ::std::uintptr_t kRva_FONJPMMINEF = 0x13E9A160u;
    static constexpr ::std::uintptr_t kRva_get_BlockRefs = 0x13E9A170u;
    static constexpr ::std::uintptr_t kRva_IKKHJCGECGP = 0x13E9A180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DOHPLIKIMDC_TypeDefinitionIndex = 77224u;
#pragma pack(push, 1)
class DOHPLIKIMDC : public ::Il2CppObject {
public:
    ::System::String* KPHGMBFAKDB; // 0x10
    ::Il2CppArray<::RPG::GameCore::AudioStateConfig*>* EADCDAIMHOE; // 0x18
    ::System::String* OINEOFGIPAA; // 0x20
    ::RPG::Client::FMSystem* JONFOGGAKHC; // 0x28
    ::Il2CppArray<::System::String*>* PLHEFECGEGO; // 0x30
    ::RPG::Client::MonoEffect* OLLHLFNKOLH; // 0x38
    ::Il2CppList<::KEGBGDCJHDH*>* m_BlockRefs_k_u_BackingField; // 0x40
    ::System::String* GNNLGGOLNIC; // 0x48
    ::RPG::GameCore::StageGrassOverrideConfig* IGAEFMFMKOM; // 0x50
    ::RPG::GameCore::UnifiedBattleAreaConfig* IHKIPAGFBGB; // 0x58
    ::MCLHMGFGEFK BFLIFKBEOPJ; // 0x60
    ::Il2CppList<::KLEFGGIHGMI*>* GLELOFCFBCO; // 0x78
    ::Il2CppArray<::RPG::GameCore::DistrictAudioRTPCConfig*>* PHLOALPKEFC; // 0x80
    ::System::Boolean LJNIEOADLEI; // 0x88
    ::System::Boolean FBAHPEIIGNL; // 0x89
    ::std::uint8_t _pad_0x8A[0x2];
    ::RPG::GameCore::EnviromentControlPriority JJCGJLGGEJL; // 0x8C
    ::UnityEngine::Vector3 NPNKJAPMINI; // 0x90
    ::UnityEngine::Quaternion BLLHKAPFLLO; // 0x9C
    ::System::UInt32 ALPOBFGOLOL; // 0xAC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MCLHMGFGEFK, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E99EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MCLHMGFGEFK a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOHPLIKIMDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MCLHMGFGEFK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOHPLIKIMDC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GDGAFFCFHCF = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GDGAFFCFHCF { static constexpr ::std::uintptr_t rva = 0x13E99E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDGAFFCFHCF"; using Fn = Fn_GDGAFFCFHCF; };
    ::System::String* GDGAFFCFHCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOHPLIKIMDC_GDGAFFCFHCF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOHPLIKIMDC_GDGAFFCFHCF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CGDCDLPKIJG = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_CGDCDLPKIJG { static constexpr ::std::uintptr_t rva = 0x13E99E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGDCDLPKIJG"; using Fn = Fn_CGDCDLPKIJG; };
    ::System::String* CGDCDLPKIJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOHPLIKIMDC_CGDCDLPKIJG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOHPLIKIMDC_CGDCDLPKIJG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x13E99F90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOHPLIKIMDC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOHPLIKIMDC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LAAIMCOJJJK = ::System::Void (*)(void*, ::RPG::GameCore::LevelBattleAreaInfo*, const ::MethodInfo*);
    struct Hook_LAAIMCOJJJK { static constexpr ::std::uintptr_t rva = 0x13E99FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAAIMCOJJJK"; using Fn = Fn_LAAIMCOJJJK; };
    ::System::Void LAAIMCOJJJK(::RPG::GameCore::LevelBattleAreaInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOHPLIKIMDC_LAAIMCOJJJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelBattleAreaInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOHPLIKIMDC_LAAIMCOJJJK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LAAIMCOJJJK_2 = ::System::Void (*)(void*, ::RPG::GameCore::UnifiedBattleAreaConfig*, const ::MethodInfo*);
    struct Hook_LAAIMCOJJJK_2 { static constexpr ::std::uintptr_t rva = 0x13E9A070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAAIMCOJJJK"; using Fn = Fn_LAAIMCOJJJK_2; };
    ::System::Void LAAIMCOJJJK_2(::RPG::GameCore::UnifiedBattleAreaConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOHPLIKIMDC_LAAIMCOJJJK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::UnifiedBattleAreaConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOHPLIKIMDC_LAAIMCOJJJK_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FONJPMMINEF = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FONJPMMINEF { static constexpr ::std::uintptr_t rva = 0x13E9A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FONJPMMINEF"; using Fn = Fn_FONJPMMINEF; };
    ::System::Boolean FONJPMMINEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOHPLIKIMDC_FONJPMMINEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOHPLIKIMDC_FONJPMMINEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BlockRefs = ::Il2CppList<::KEGBGDCJHDH*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BlockRefs { static constexpr ::std::uintptr_t rva = 0x13E9A170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BlockRefs"; using Fn = Fn_get_BlockRefs; };
    ::Il2CppList<::KEGBGDCJHDH*>* get_BlockRefs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOHPLIKIMDC_GET_BLOCKREFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KEGBGDCJHDH*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOHPLIKIMDC_GET_BLOCKREFS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IKKHJCGECGP = ::RPG::Client::LevelStageVisableController* (*)(void*, const ::MethodInfo*);
    struct Hook_IKKHJCGECGP { static constexpr ::std::uintptr_t rva = 0x13E9A180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKKHJCGECGP"; using Fn = Fn_IKKHJCGECGP; };
    ::RPG::Client::LevelStageVisableController* IKKHJCGECGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DOHPLIKIMDC_IKKHJCGECGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LevelStageVisableController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DOHPLIKIMDC_IKKHJCGECGP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DOHPLIKIMDC) == 0xB0, "DOHPLIKIMDC size mismatch");
static_assert(offsetof(DOHPLIKIMDC, KPHGMBFAKDB) == 0x10, "DOHPLIKIMDC.KPHGMBFAKDB offset mismatch");
static_assert(offsetof(DOHPLIKIMDC, EADCDAIMHOE) == 0x18, "DOHPLIKIMDC.EADCDAIMHOE offset mismatch");
static_assert(offsetof(DOHPLIKIMDC, OINEOFGIPAA) == 0x20, "DOHPLIKIMDC.OINEOFGIPAA offset mismatch");
static_assert(offsetof(DOHPLIKIMDC, JONFOGGAKHC) == 0x28, "DOHPLIKIMDC.JONFOGGAKHC offset mismatch");
static_assert(offsetof(DOHPLIKIMDC, PLHEFECGEGO) == 0x30, "DOHPLIKIMDC.PLHEFECGEGO offset mismatch");
static_assert(offsetof(DOHPLIKIMDC, OLLHLFNKOLH) == 0x38, "DOHPLIKIMDC.OLLHLFNKOLH offset mismatch");
static_assert(offsetof(DOHPLIKIMDC, m_BlockRefs_k_u_BackingField) == 0x40, "DOHPLIKIMDC.m_BlockRefs_k_u_BackingField offset mismatch");
static_assert(offsetof(DOHPLIKIMDC, GNNLGGOLNIC) == 0x48, "DOHPLIKIMDC.GNNLGGOLNIC offset mismatch");
static_assert(offsetof(DOHPLIKIMDC, IGAEFMFMKOM) == 0x50, "DOHPLIKIMDC.IGAEFMFMKOM offset mismatch");
static_assert(offsetof(DOHPLIKIMDC, IHKIPAGFBGB) == 0x58, "DOHPLIKIMDC.IHKIPAGFBGB offset mismatch");
static_assert(offsetof(DOHPLIKIMDC, BFLIFKBEOPJ) == 0x60, "DOHPLIKIMDC.BFLIFKBEOPJ offset mismatch");
static_assert(offsetof(DOHPLIKIMDC, GLELOFCFBCO) == 0x78, "DOHPLIKIMDC.GLELOFCFBCO offset mismatch");
static_assert(offsetof(DOHPLIKIMDC, PHLOALPKEFC) == 0x80, "DOHPLIKIMDC.PHLOALPKEFC offset mismatch");
static_assert(offsetof(DOHPLIKIMDC, LJNIEOADLEI) == 0x88, "DOHPLIKIMDC.LJNIEOADLEI offset mismatch");
static_assert(offsetof(DOHPLIKIMDC, FBAHPEIIGNL) == 0x89, "DOHPLIKIMDC.FBAHPEIIGNL offset mismatch");
static_assert(offsetof(DOHPLIKIMDC, JJCGJLGGEJL) == 0x8C, "DOHPLIKIMDC.JJCGJLGGEJL offset mismatch");
static_assert(offsetof(DOHPLIKIMDC, NPNKJAPMINI) == 0x90, "DOHPLIKIMDC.NPNKJAPMINI offset mismatch");
static_assert(offsetof(DOHPLIKIMDC, BLLHKAPFLLO) == 0x9C, "DOHPLIKIMDC.BLLHKAPFLLO offset mismatch");
static_assert(offsetof(DOHPLIKIMDC, ALPOBFGOLOL) == 0xAC, "DOHPLIKIMDC.ALPOBFGOLOL offset mismatch");
UNITYSDK_DIAG_POP
