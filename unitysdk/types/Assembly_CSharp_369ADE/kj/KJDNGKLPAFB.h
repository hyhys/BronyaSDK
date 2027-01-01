#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GameComponentBase.h"

#define KJDNGKLPAFB_CTOR_OFFSET UNITYSDK_OFFSET(0xC3D3690)
#define KJDNGKLPAFB_CMLIBLLLGFB_OFFSET UNITYSDK_OFFSET(0xC3D3530)
#define KJDNGKLPAFB_LMCEDCHJKFF_OFFSET UNITYSDK_OFFSET(0xC3D36A0)
#define KJDNGKLPAFB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC3D3740)
#define KJDNGKLPAFB_BANKHAGGMGL_OFFSET UNITYSDK_OFFSET(0xC3D38F0)
#define KJDNGKLPAFB_ONMODELROOTLOADED_OFFSET UNITYSDK_OFFSET(0xC3D3990)
#define KJDNGKLPAFB_ONMODELROOTUNLOADED_OFFSET UNITYSDK_OFFSET(0xC3D3C60)
#define KJDNGKLPAFB_TICK_OFFSET UNITYSDK_OFFSET(0xC3D3CA0)
#define KJDNGKLPAFB_FHADOJHKHDI_OFFSET UNITYSDK_OFFSET(0xC3D3E00)
#define KJDNGKLPAFB_EHCLBEHBFFP_OFFSET UNITYSDK_OFFSET(0xC3D37B0)
#define KJDNGKLPAFB_FGBANBBIAKO_OFFSET UNITYSDK_OFFSET(0xC3D3F50)
#define KJDNGKLPAFB_PGFBODNPKEG_OFFSET UNITYSDK_OFFSET(0xC3D3FD0)
#define KJDNGKLPAFB_FPKCEFHPGAF_OFFSET UNITYSDK_OFFSET(0xC3D42A0)
#define KJDNGKLPAFB_HKNKOJPOGOP_OFFSET UNITYSDK_OFFSET(0xC3D43E0)
#define KJDNGKLPAFB_CKBIFGJNBGH_OFFSET UNITYSDK_OFFSET(0xC3D4950)
#define KJDNGKLPAFB_EOHKPFLIEIN_OFFSET UNITYSDK_OFFSET(0xC3D4BC0)
#define KJDNGKLPAFB_PMAEOEDDLME_OFFSET UNITYSDK_OFFSET(0xC3D4BD0)
#define KJDNGKLPAFB_GET_DISTRICTNAME_OFFSET UNITYSDK_OFFSET(0xC3D4BE0)
#define KJDNGKLPAFB_SET_DISTRICTNAME_OFFSET UNITYSDK_OFFSET(0xC3D4BF0)
#define KJDNGKLPAFB_GET_ONCREATECONFIG_OFFSET UNITYSDK_OFFSET(0xC3D4C00)
#define KJDNGKLPAFB_SET_ONCREATECONFIG_OFFSET UNITYSDK_OFFSET(0xC3D4C10)

namespace offsets {
struct KJDNGKLPAFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59592u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LOACOFGEFMG = 0x18u;
    static constexpr ::std::size_t kField_BOMFAKPMHMI = 0x20u;
    static constexpr ::std::size_t kField_IGDOPMDPNEL = 0x28u;
    static constexpr ::std::size_t kField_m_OnCreateConfig_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_DistrictName_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_FMCHJKDPJDE = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3D3690u;
    static constexpr ::std::uintptr_t kRva_CMLIBLLLGFB = 0xC3D3530u;
    static constexpr ::std::uintptr_t kRva_LMCEDCHJKFF = 0xC3D36A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC3D3740u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_BANKHAGGMGL = 0xC3D38F0u;
    static constexpr ::std::uintptr_t kRva_OnModelRootLoaded = 0xC3D3990u;
    static constexpr int kSlot_OnModelRootLoaded = 10;
    static constexpr ::std::uintptr_t kRva_OnModelRootUnloaded = 0xC3D3C60u;
    static constexpr int kSlot_OnModelRootUnloaded = 11;
    static constexpr ::std::uintptr_t kRva_Tick = 0xC3D3CA0u;
    static constexpr int kSlot_Tick = 6;
    static constexpr ::std::uintptr_t kRva_FHADOJHKHDI = 0xC3D3E00u;
    static constexpr ::std::uintptr_t kRva_EHCLBEHBFFP = 0xC3D37B0u;
    static constexpr ::std::uintptr_t kRva_FGBANBBIAKO = 0xC3D3F50u;
    static constexpr ::std::uintptr_t kRva_PGFBODNPKEG = 0xC3D3FD0u;
    static constexpr ::std::uintptr_t kRva_FPKCEFHPGAF = 0xC3D42A0u;
    static constexpr ::std::uintptr_t kRva_HKNKOJPOGOP = 0xC3D43E0u;
    static constexpr ::std::uintptr_t kRva_CKBIFGJNBGH = 0xC3D4950u;
    static constexpr ::std::uintptr_t kRva_EOHKPFLIEIN = 0xC3D4BC0u;
    static constexpr ::std::uintptr_t kRva_PMAEOEDDLME = 0xC3D4BD0u;
    static constexpr ::std::uintptr_t kRva_get_DistrictName = 0xC3D4BE0u;
    static constexpr ::std::uintptr_t kRva_set_DistrictName = 0xC3D4BF0u;
    static constexpr ::std::uintptr_t kRva_get_OnCreateConfig = 0xC3D4C00u;
    static constexpr ::std::uintptr_t kRva_set_OnCreateConfig = 0xC3D4C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KJDNGKLPAFB_TypeDefinitionIndex = 59592u;
#pragma pack(push, 1)
class KJDNGKLPAFB : public ::RPG::GameCore::GameComponentBase {
public:
    using KJIHHFJIBEC = ::KJDNGKLPAFB__KJIHHFJIBEC;
    using EBNKCHIIACI = ::KJDNGKLPAFB__EBNKCHIIACI;
    using AEFOIEJMCNL = ::KJDNGKLPAFB__AEFOIEJMCNL;
    using DJPNFBLPIMM = ::KJDNGKLPAFB__DJPNFBLPIMM;
    using OJMAKNKEOHP = ::KJDNGKLPAFB__OJMAKNKEOHP;
    using CPNEEBHHDIK = ::KJDNGKLPAFB__CPNEEBHHDIK;
    using MHHKNLMBLAK = ::KJDNGKLPAFB__MHHKNLMBLAK;
    using LCNLLFGPGPH = ::KJDNGKLPAFB__LCNLLFGPGPH;
    ::KJDNGKLPAFB__KJIHHFJIBEC* LOACOFGEFMG; // 0x18
    ::RPG::GameCore::GameEntity* BOMFAKPMHMI; // 0x20
    ::RPG::Client::MapDistrictDef* IGDOPMDPNEL; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* m_OnCreateConfig_k_u_BackingField; // 0x30
    ::System::String* m_DistrictName_k_u_BackingField; // 0x38
    ::System::Boolean FMCHJKDPJDE; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3D3690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CMLIBLLLGFB = ::KJDNGKLPAFB__KJIHHFJIBEC* (*)(::RPG::GameCore::DistrictSoundUsage, const ::MethodInfo*);
    struct Hook_CMLIBLLLGFB { static constexpr ::std::uintptr_t rva = 0xC3D3530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMLIBLLLGFB"; using Fn = Fn_CMLIBLLLGFB; };
    static ::KJDNGKLPAFB__KJIHHFJIBEC* CMLIBLLLGFB(::RPG::GameCore::DistrictSoundUsage a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_CMLIBLLLGFB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KJDNGKLPAFB__KJIHHFJIBEC* (*)(::RPG::GameCore::DistrictSoundUsage, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_CMLIBLLLGFB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LMCEDCHJKFF = ::System::Void (*)(void*, ::RPG::Client::MapDistrictDef*, const ::MethodInfo*);
    struct Hook_LMCEDCHJKFF { static constexpr ::std::uintptr_t rva = 0xC3D36A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMCEDCHJKFF"; using Fn = Fn_LMCEDCHJKFF; };
    ::System::Void LMCEDCHJKFF(::RPG::Client::MapDistrictDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_LMCEDCHJKFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDistrictDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_LMCEDCHJKFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC3D3740u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BANKHAGGMGL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BANKHAGGMGL { static constexpr ::std::uintptr_t rva = 0xC3D38F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BANKHAGGMGL"; using Fn = Fn_BANKHAGGMGL; };
    ::System::Void BANKHAGGMGL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_BANKHAGGMGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_BANKHAGGMGL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnModelRootLoaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelRootLoaded { static constexpr ::std::uintptr_t rva = 0xC3D3990u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnModelRootLoaded"; using Fn = Fn_OnModelRootLoaded; };
    ::System::Void OnModelRootLoaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_ONMODELROOTLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_ONMODELROOTLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelRootLoaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnModelRootUnloaded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnModelRootUnloaded { static constexpr ::std::uintptr_t rva = 0xC3D3C60u; static constexpr int slot = 11; static constexpr ::std::string_view name = "OnModelRootUnloaded"; using Fn = Fn_OnModelRootUnloaded; };
    ::System::Void OnModelRootUnloaded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_ONMODELROOTUNLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_ONMODELROOTUNLOADED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnModelRootUnloaded() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xC3D3CA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_FHADOJHKHDI = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_FHADOJHKHDI { static constexpr ::std::uintptr_t rva = 0xC3D3E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHADOJHKHDI"; using Fn = Fn_FHADOJHKHDI; };
    ::System::Void FHADOJHKHDI(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_FHADOJHKHDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_FHADOJHKHDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EHCLBEHBFFP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EHCLBEHBFFP { static constexpr ::std::uintptr_t rva = 0xC3D37B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHCLBEHBFFP"; using Fn = Fn_EHCLBEHBFFP; };
    ::System::Void EHCLBEHBFFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_EHCLBEHBFFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_EHCLBEHBFFP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FGBANBBIAKO = ::Il2CppArray<::RPG::GameCore::AudioStateConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_FGBANBBIAKO { static constexpr ::std::uintptr_t rva = 0xC3D3F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGBANBBIAKO"; using Fn = Fn_FGBANBBIAKO; };
    ::Il2CppArray<::RPG::GameCore::AudioStateConfig*>* FGBANBBIAKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_FGBANBBIAKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AudioStateConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_FGBANBBIAKO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PGFBODNPKEG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PGFBODNPKEG { static constexpr ::std::uintptr_t rva = 0xC3D3FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGFBODNPKEG"; using Fn = Fn_PGFBODNPKEG; };
    ::System::Void PGFBODNPKEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_PGFBODNPKEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_PGFBODNPKEG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FPKCEFHPGAF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FPKCEFHPGAF { static constexpr ::std::uintptr_t rva = 0xC3D42A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPKCEFHPGAF"; using Fn = Fn_FPKCEFHPGAF; };
    ::System::Void FPKCEFHPGAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_FPKCEFHPGAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_FPKCEFHPGAF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HKNKOJPOGOP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HKNKOJPOGOP { static constexpr ::std::uintptr_t rva = 0xC3D43E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKNKOJPOGOP"; using Fn = Fn_HKNKOJPOGOP; };
    ::System::Void HKNKOJPOGOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_HKNKOJPOGOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_HKNKOJPOGOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CKBIFGJNBGH = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::DistrictAreaSoundTransform*>*, const ::MethodInfo*);
    struct Hook_CKBIFGJNBGH { static constexpr ::std::uintptr_t rva = 0xC3D4950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKBIFGJNBGH"; using Fn = Fn_CKBIFGJNBGH; };
    ::System::Void CKBIFGJNBGH(::Il2CppArray<::RPG::GameCore::DistrictAreaSoundTransform*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_CKBIFGJNBGH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::DistrictAreaSoundTransform*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_CKBIFGJNBGH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EOHKPFLIEIN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EOHKPFLIEIN { static constexpr ::std::uintptr_t rva = 0xC3D4BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOHKPFLIEIN"; using Fn = Fn_EOHKPFLIEIN; };
    ::System::Boolean EOHKPFLIEIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_EOHKPFLIEIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_EOHKPFLIEIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PMAEOEDDLME = ::RPG::Client::MapDistrictDef* (*)(void*, const ::MethodInfo*);
    struct Hook_PMAEOEDDLME { static constexpr ::std::uintptr_t rva = 0xC3D4BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMAEOEDDLME"; using Fn = Fn_PMAEOEDDLME; };
    ::RPG::Client::MapDistrictDef* PMAEOEDDLME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_PMAEOEDDLME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MapDistrictDef* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_PMAEOEDDLME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DistrictName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DistrictName { static constexpr ::std::uintptr_t rva = 0xC3D4BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DistrictName"; using Fn = Fn_get_DistrictName; };
    ::System::String* get_DistrictName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_GET_DISTRICTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_GET_DISTRICTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DistrictName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_DistrictName { static constexpr ::std::uintptr_t rva = 0xC3D4BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DistrictName"; using Fn = Fn_set_DistrictName; };
    ::System::Void set_DistrictName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_SET_DISTRICTNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_SET_DISTRICTNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OnCreateConfig = ::Il2CppArray<::RPG::GameCore::TaskConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OnCreateConfig { static constexpr ::std::uintptr_t rva = 0xC3D4C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OnCreateConfig"; using Fn = Fn_get_OnCreateConfig; };
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* get_OnCreateConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_GET_ONCREATECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::TaskConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_GET_ONCREATECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OnCreateConfig = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*);
    struct Hook_set_OnCreateConfig { static constexpr ::std::uintptr_t rva = 0xC3D4C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OnCreateConfig"; using Fn = Fn_set_OnCreateConfig; };
    ::System::Void set_OnCreateConfig(::Il2CppArray<::RPG::GameCore::TaskConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KJDNGKLPAFB_SET_ONCREATECONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KJDNGKLPAFB_SET_ONCREATECONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KJDNGKLPAFB) == 0x48, "KJDNGKLPAFB size mismatch");
static_assert(offsetof(KJDNGKLPAFB, LOACOFGEFMG) == 0x18, "KJDNGKLPAFB.LOACOFGEFMG offset mismatch");
static_assert(offsetof(KJDNGKLPAFB, BOMFAKPMHMI) == 0x20, "KJDNGKLPAFB.BOMFAKPMHMI offset mismatch");
static_assert(offsetof(KJDNGKLPAFB, IGDOPMDPNEL) == 0x28, "KJDNGKLPAFB.IGDOPMDPNEL offset mismatch");
static_assert(offsetof(KJDNGKLPAFB, m_OnCreateConfig_k_u_BackingField) == 0x30, "KJDNGKLPAFB.m_OnCreateConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(KJDNGKLPAFB, m_DistrictName_k_u_BackingField) == 0x38, "KJDNGKLPAFB.m_DistrictName_k_u_BackingField offset mismatch");
static_assert(offsetof(KJDNGKLPAFB, FMCHJKDPJDE) == 0x40, "KJDNGKLPAFB.FMCHJKDPJDE offset mismatch");
UNITYSDK_DIAG_POP
