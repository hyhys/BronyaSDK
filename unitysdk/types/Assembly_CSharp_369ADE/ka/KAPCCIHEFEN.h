#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define KAPCCIHEFEN_CTOR_OFFSET UNITYSDK_OFFSET(0xC251790)
#define KAPCCIHEFEN_ONPLUGININIT_OFFSET UNITYSDK_OFFSET(0xC24FEB0)
#define KAPCCIHEFEN_ONPLUGINUNINIT_OFFSET UNITYSDK_OFFSET(0xC250100)
#define KAPCCIHEFEN_KCKGCEBBCIE_OFFSET UNITYSDK_OFFSET(0xC250350)
#define KAPCCIHEFEN_EJKOKAANOGI_OFFSET UNITYSDK_OFFSET(0xC2505F0)
#define KAPCCIHEFEN_JNOAHLOPGPI_OFFSET UNITYSDK_OFFSET(0xC251170)
#define KAPCCIHEFEN_PIOPGKOHBHC_OFFSET UNITYSDK_OFFSET(0xC250E00)
#define KAPCCIHEFEN_EJNBJPPGNJF_OFFSET UNITYSDK_OFFSET(0xC2511D0)
#define KAPCCIHEFEN_HEABJPMCGEF_OFFSET UNITYSDK_OFFSET(0xC2512B0)
#define KAPCCIHEFEN_PFJOJBGLCFI_OFFSET UNITYSDK_OFFSET(0xC2514F0)
#define KAPCCIHEFEN_HNOOPKPAPMD_OFFSET UNITYSDK_OFFSET(0xC251690)
#define KAPCCIHEFEN_IJBCICJHBPN_OFFSET UNITYSDK_OFFSET(0xC2516A0)
#define KAPCCIHEFEN_EFOJKPKCCJB_OFFSET UNITYSDK_OFFSET(0xC250480)
#define KAPCCIHEFEN_AIHMEEABDAM_OFFSET UNITYSDK_OFFSET(0xC250550)
#define KAPCCIHEFEN_MDMNELAJNMM_OFFSET UNITYSDK_OFFSET(0xC2516B0)

namespace offsets {
struct KAPCCIHEFEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56540u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KMIGOEPKMOI = 0x10u;
    static constexpr ::std::size_t kField_AEFBOHJDBBC = 0x18u;
    static constexpr ::std::size_t kField_JCILLBAHIIM = 0x20u;
    static constexpr ::std::size_t kField_KGMAOIPOLEH = 0x28u;
    static constexpr ::std::size_t kField_JFMNNJKEGDA = 0x30u;
    static constexpr ::std::size_t kField_IMMBMILPPFB = 0x38u;
    static constexpr ::std::size_t kField_DMIIPFEILFN = 0x40u;
    static constexpr ::std::size_t kField_NIMJOKGLPEK = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC251790u;
    static constexpr ::std::uintptr_t kRva_OnPluginInit = 0xC24FEB0u;
    static constexpr int kSlot_OnPluginInit = 4;
    static constexpr ::std::uintptr_t kRva_OnPluginUninit = 0xC250100u;
    static constexpr int kSlot_OnPluginUninit = 5;
    static constexpr ::std::uintptr_t kRva_KCKGCEBBCIE = 0xC250350u;
    static constexpr int kSlot_KCKGCEBBCIE = 7;
    static constexpr ::std::uintptr_t kRva_EJKOKAANOGI = 0xC2505F0u;
    static constexpr ::std::uintptr_t kRva_JNOAHLOPGPI = 0xC251170u;
    static constexpr ::std::uintptr_t kRva_PIOPGKOHBHC = 0xC250E00u;
    static constexpr ::std::uintptr_t kRva_EJNBJPPGNJF = 0xC2511D0u;
    static constexpr int kSlot_EJNBJPPGNJF = 6;
    static constexpr ::std::uintptr_t kRva_HEABJPMCGEF = 0xC2512B0u;
    static constexpr ::std::uintptr_t kRva_PFJOJBGLCFI = 0xC2514F0u;
    static constexpr ::std::uintptr_t kRva_HNOOPKPAPMD = 0xC251690u;
    static constexpr ::std::uintptr_t kRva_IJBCICJHBPN = 0xC2516A0u;
    static constexpr ::std::uintptr_t kRva_EFOJKPKCCJB = 0xC250480u;
    static constexpr ::std::uintptr_t kRva_AIHMEEABDAM = 0xC250550u;
    static constexpr ::std::uintptr_t kRva_MDMNELAJNMM = 0xC2516B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KAPCCIHEFEN_TypeDefinitionIndex = 56540u;
#pragma pack(push, 1)
class KAPCCIHEFEN : public ::Il2CppObject {
public:
    ::LHLJIHEKIOH* KMIGOEPKMOI; // 0x10
    ::Il2CppList<::RPG::GameCore::GameEntity*>* AEFBOHJDBBC; // 0x18
    ::Il2CppList<::CENEFPOMFKG*>* JCILLBAHIIM; // 0x20
    ::LIIAKHPGLPO* KGMAOIPOLEH; // 0x28
    ::ILMMNCLCDIM* JFMNNJKEGDA; // 0x30
    ::RPG::GameCore::GameWorld* IMMBMILPPFB; // 0x38
    ::RPG::GameCore::FixPoint DMIIPFEILFN; // 0x40
    ::RPG::GameCore::FixPoint NIMJOKGLPEK; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC251790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAPCCIHEFEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAPCCIHEFEN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPluginInit = ::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*);
    struct Hook_OnPluginInit { static constexpr ::std::uintptr_t rva = 0xC24FEB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnPluginInit"; using Fn = Fn_OnPluginInit; };
    ::System::Void OnPluginInit(::RPG::GameCore::GameWorld* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAPCCIHEFEN_ONPLUGININIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameWorld*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAPCCIHEFEN_ONPLUGININIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginInit(::RPG::GameCore::GameWorld* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_OnPluginUninit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPluginUninit { static constexpr ::std::uintptr_t rva = 0xC250100u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnPluginUninit"; using Fn = Fn_OnPluginUninit; };
    ::System::Void OnPluginUninit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAPCCIHEFEN_ONPLUGINUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAPCCIHEFEN_ONPLUGINUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPluginUninit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KCKGCEBBCIE = ::System::Void (*)(void*, ::MJNGFEGNCOA*, const ::MethodInfo*);
    struct Hook_KCKGCEBBCIE { static constexpr ::std::uintptr_t rva = 0xC250350u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KCKGCEBBCIE"; using Fn = Fn_KCKGCEBBCIE; };
    ::System::Void KCKGCEBBCIE(::MJNGFEGNCOA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAPCCIHEFEN_KCKGCEBBCIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJNGFEGNCOA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAPCCIHEFEN_KCKGCEBBCIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KCKGCEBBCIE(::MJNGFEGNCOA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_EJKOKAANOGI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EJKOKAANOGI { static constexpr ::std::uintptr_t rva = 0xC2505F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJKOKAANOGI"; using Fn = Fn_EJKOKAANOGI; };
    ::System::Boolean EJKOKAANOGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAPCCIHEFEN_EJKOKAANOGI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAPCCIHEFEN_EJKOKAANOGI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JNOAHLOPGPI = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_JNOAHLOPGPI { static constexpr ::std::uintptr_t rva = 0xC251170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNOAHLOPGPI"; using Fn = Fn_JNOAHLOPGPI; };
    ::System::Void JNOAHLOPGPI(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAPCCIHEFEN_JNOAHLOPGPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAPCCIHEFEN_JNOAHLOPGPI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PIOPGKOHBHC = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_PIOPGKOHBHC { static constexpr ::std::uintptr_t rva = 0xC250E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIOPGKOHBHC"; using Fn = Fn_PIOPGKOHBHC; };
    ::System::Void PIOPGKOHBHC(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAPCCIHEFEN_PIOPGKOHBHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAPCCIHEFEN_PIOPGKOHBHC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EJNBJPPGNJF = ::System::Void (*)(void*, ::CENEFPOMFKG*, ::RPG::GameCore::RtSkillState, ::RPG::GameCore::RtSkillState, const ::MethodInfo*);
    struct Hook_EJNBJPPGNJF { static constexpr ::std::uintptr_t rva = 0xC2511D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EJNBJPPGNJF"; using Fn = Fn_EJNBJPPGNJF; };
    ::System::Void EJNBJPPGNJF(::CENEFPOMFKG* a1, ::RPG::GameCore::RtSkillState a2, ::RPG::GameCore::RtSkillState a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAPCCIHEFEN_EJNBJPPGNJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CENEFPOMFKG*, ::RPG::GameCore::RtSkillState, ::RPG::GameCore::RtSkillState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAPCCIHEFEN_EJNBJPPGNJF_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_EJNBJPPGNJF(::CENEFPOMFKG* a1, ::RPG::GameCore::RtSkillState a2, ::RPG::GameCore::RtSkillState a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_HEABJPMCGEF = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_HEABJPMCGEF { static constexpr ::std::uintptr_t rva = 0xC2512B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEABJPMCGEF"; using Fn = Fn_HEABJPMCGEF; };
    ::System::Void HEABJPMCGEF(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAPCCIHEFEN_HEABJPMCGEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAPCCIHEFEN_HEABJPMCGEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFJOJBGLCFI = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_PFJOJBGLCFI { static constexpr ::std::uintptr_t rva = 0xC2514F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFJOJBGLCFI"; using Fn = Fn_PFJOJBGLCFI; };
    ::System::Void PFJOJBGLCFI(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAPCCIHEFEN_PFJOJBGLCFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAPCCIHEFEN_PFJOJBGLCFI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HNOOPKPAPMD = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_HNOOPKPAPMD { static constexpr ::std::uintptr_t rva = 0xC251690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNOOPKPAPMD"; using Fn = Fn_HNOOPKPAPMD; };
    ::RPG::GameCore::FixPoint HNOOPKPAPMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAPCCIHEFEN_HNOOPKPAPMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAPCCIHEFEN_HNOOPKPAPMD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IJBCICJHBPN = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_IJBCICJHBPN { static constexpr ::std::uintptr_t rva = 0xC2516A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJBCICJHBPN"; using Fn = Fn_IJBCICJHBPN; };
    ::RPG::GameCore::FixPoint IJBCICJHBPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAPCCIHEFEN_IJBCICJHBPN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAPCCIHEFEN_IJBCICJHBPN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EFOJKPKCCJB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EFOJKPKCCJB { static constexpr ::std::uintptr_t rva = 0xC250480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFOJKPKCCJB"; using Fn = Fn_EFOJKPKCCJB; };
    ::System::Boolean EFOJKPKCCJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAPCCIHEFEN_EFOJKPKCCJB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAPCCIHEFEN_EFOJKPKCCJB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AIHMEEABDAM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AIHMEEABDAM { static constexpr ::std::uintptr_t rva = 0xC250550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIHMEEABDAM"; using Fn = Fn_AIHMEEABDAM; };
    ::System::Boolean AIHMEEABDAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAPCCIHEFEN_AIHMEEABDAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAPCCIHEFEN_AIHMEEABDAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MDMNELAJNMM = ::RPG::GameCore::RtBattleUltraInsertPhase (*)(void*, const ::MethodInfo*);
    struct Hook_MDMNELAJNMM { static constexpr ::std::uintptr_t rva = 0xC2516B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDMNELAJNMM"; using Fn = Fn_MDMNELAJNMM; };
    ::RPG::GameCore::RtBattleUltraInsertPhase MDMNELAJNMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAPCCIHEFEN_MDMNELAJNMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtBattleUltraInsertPhase (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAPCCIHEFEN_MDMNELAJNMM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KAPCCIHEFEN) == 0x50, "KAPCCIHEFEN size mismatch");
static_assert(offsetof(KAPCCIHEFEN, KMIGOEPKMOI) == 0x10, "KAPCCIHEFEN.KMIGOEPKMOI offset mismatch");
static_assert(offsetof(KAPCCIHEFEN, AEFBOHJDBBC) == 0x18, "KAPCCIHEFEN.AEFBOHJDBBC offset mismatch");
static_assert(offsetof(KAPCCIHEFEN, JCILLBAHIIM) == 0x20, "KAPCCIHEFEN.JCILLBAHIIM offset mismatch");
static_assert(offsetof(KAPCCIHEFEN, KGMAOIPOLEH) == 0x28, "KAPCCIHEFEN.KGMAOIPOLEH offset mismatch");
static_assert(offsetof(KAPCCIHEFEN, JFMNNJKEGDA) == 0x30, "KAPCCIHEFEN.JFMNNJKEGDA offset mismatch");
static_assert(offsetof(KAPCCIHEFEN, IMMBMILPPFB) == 0x38, "KAPCCIHEFEN.IMMBMILPPFB offset mismatch");
static_assert(offsetof(KAPCCIHEFEN, DMIIPFEILFN) == 0x40, "KAPCCIHEFEN.DMIIPFEILFN offset mismatch");
static_assert(offsetof(KAPCCIHEFEN, NIMJOKGLPEK) == 0x48, "KAPCCIHEFEN.NIMJOKGLPEK offset mismatch");
UNITYSDK_DIAG_POP
