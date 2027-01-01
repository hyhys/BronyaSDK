#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/el/ElationPointUIType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ni/NihiluxElationUIType.h"

#define FBEONBAOLAA_CTOR_OFFSET UNITYSDK_OFFSET(0x170CBD50)
#define FBEONBAOLAA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x170CBAC0)
#define FBEONBAOLAA_JMHACFAIGAF_OFFSET UNITYSDK_OFFSET(0x170CBC90)
#define FBEONBAOLAA_OBOJEIPJBBJ_OFFSET UNITYSDK_OFFSET(0x170CBB40)
#define FBEONBAOLAA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x170CBE40)
#define FBEONBAOLAA_PBBEINJGAOE_OFFSET UNITYSDK_OFFSET(0x170CBD60)
#define FBEONBAOLAA_HNHKBFLDBJI_OFFSET UNITYSDK_OFFSET(0x170CBF70)
#define FBEONBAOLAA_EMIMADJNMBK_OFFSET UNITYSDK_OFFSET(0x170CC050)
#define FBEONBAOLAA_BNCHHCGENKE_OFFSET UNITYSDK_OFFSET(0x170CC160)
#define FBEONBAOLAA_GET_BATTLEUIEFFECTMANAGER_OFFSET UNITYSDK_OFFSET(0x170CC240)
#define FBEONBAOLAA_SET_BATTLEUIEFFECTMANAGER_OFFSET UNITYSDK_OFFSET(0x170CC250)
#define FBEONBAOLAA_GET_NIHILUXCUSTOMUIDATA_OFFSET UNITYSDK_OFFSET(0x170CC260)
#define FBEONBAOLAA_SET_NIHILUXCUSTOMUIDATA_OFFSET UNITYSDK_OFFSET(0x170CC270)
#define FBEONBAOLAA_CDCCLJGINPD_OFFSET UNITYSDK_OFFSET(0x170CC280)
#define FBEONBAOLAA_INPNDMDOIKN_OFFSET UNITYSDK_OFFSET(0x170CC3A0)
#define FBEONBAOLAA_MAAEMMGFPNB_OFFSET UNITYSDK_OFFSET(0x170CC4D0)
#define FBEONBAOLAA_AFGOKEGCPFP_OFFSET UNITYSDK_OFFSET(0x170CC600)
#define FBEONBAOLAA_ANHNNGJLLGD_OFFSET UNITYSDK_OFFSET(0x170CC730)
#define FBEONBAOLAA_FBMPMJFCMEJ_OFFSET UNITYSDK_OFFSET(0x170CC860)

namespace offsets {
struct FBEONBAOLAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75411u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NJPBNNNHJOJ = 0x10u;
    static constexpr ::std::size_t kField_IGEONOAAIHD = 0x18u;
    static constexpr ::std::size_t kField_m_BattleUIEffectManager_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_NihiluxCustomUIData_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_PAFKEPHKAOC = 0x30u;
    static constexpr ::std::size_t kField_PPDBHGOBMME = 0x38u;
    static constexpr ::std::size_t kField_DBGGKIDNGKP = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170CBD50u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x170CBAC0u;
    static constexpr ::std::uintptr_t kRva_JMHACFAIGAF = 0x170CBC90u;
    static constexpr ::std::uintptr_t kRva_OBOJEIPJBBJ = 0x170CBB40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x170CBE40u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PBBEINJGAOE = 0x170CBD60u;
    static constexpr ::std::uintptr_t kRva_HNHKBFLDBJI = 0x170CBF70u;
    static constexpr ::std::uintptr_t kRva_EMIMADJNMBK = 0x170CC050u;
    static constexpr ::std::uintptr_t kRva_BNCHHCGENKE = 0x170CC160u;
    static constexpr ::std::uintptr_t kRva_get_BattleUIEffectManager = 0x170CC240u;
    static constexpr ::std::uintptr_t kRva_set_BattleUIEffectManager = 0x170CC250u;
    static constexpr ::std::uintptr_t kRva_get_NihiluxCustomUIData = 0x170CC260u;
    static constexpr ::std::uintptr_t kRva_set_NihiluxCustomUIData = 0x170CC270u;
    static constexpr ::std::uintptr_t kRva_CDCCLJGINPD = 0x170CC280u;
    static constexpr ::std::uintptr_t kRva_INPNDMDOIKN = 0x170CC3A0u;
    static constexpr ::std::uintptr_t kRva_MAAEMMGFPNB = 0x170CC4D0u;
    static constexpr ::std::uintptr_t kRva_AFGOKEGCPFP = 0x170CC600u;
    static constexpr ::std::uintptr_t kRva_ANHNNGJLLGD = 0x170CC730u;
    static constexpr ::std::uintptr_t kRva_FBMPMJFCMEJ = 0x170CC860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FBEONBAOLAA_TypeDefinitionIndex = 75411u;
#pragma pack(push, 1)
class FBEONBAOLAA : public ::Il2CppObject {
public:
    ::BKDMJALIAHP* NJPBNNNHJOJ; // 0x10
    ::IJDHGLAICLF* IGEONOAAIHD; // 0x18
    ::IKBAMHGDEJC* m_BattleUIEffectManager_k_u_BackingField; // 0x20
    ::RPG::Client::BattleAvatarNihiluxCustomUIData* m_NihiluxCustomUIData_k_u_BackingField; // 0x28
    ::OEJGKNMOABJ* PAFKEPHKAOC; // 0x30
    ::RPG::GameCore::ElationPointUIType PPDBHGOBMME; // 0x38
    ::RPG::GameCore::NihiluxElationUIType DBGGKIDNGKP; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170CBD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBEONBAOLAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBEONBAOLAA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::FBEONBAOLAA* (*)(::OEENEGJBMCO*, ::RPG::GameCore::LevelUIComponent*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x170CBAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::FBEONBAOLAA* BPLPBPMEODA(::OEENEGJBMCO* a1, ::RPG::GameCore::LevelUIComponent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBEONBAOLAA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FBEONBAOLAA* (*)(::OEENEGJBMCO*, ::RPG::GameCore::LevelUIComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBEONBAOLAA_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JMHACFAIGAF = ::FBEONBAOLAA* (*)(::OEENEGJBMCO*, ::RPG::GameCore::LevelUIComponent*, const ::MethodInfo*);
    struct Hook_JMHACFAIGAF { static constexpr ::std::uintptr_t rva = 0x170CBC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMHACFAIGAF"; using Fn = Fn_JMHACFAIGAF; };
    static ::FBEONBAOLAA* JMHACFAIGAF(::OEENEGJBMCO* a1, ::RPG::GameCore::LevelUIComponent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBEONBAOLAA_JMHACFAIGAF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FBEONBAOLAA* (*)(::OEENEGJBMCO*, ::RPG::GameCore::LevelUIComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBEONBAOLAA_JMHACFAIGAF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OBOJEIPJBBJ = ::FBEONBAOLAA* (*)(::OEENEGJBMCO*, ::RPG::GameCore::LevelUIComponent*, const ::MethodInfo*);
    struct Hook_OBOJEIPJBBJ { static constexpr ::std::uintptr_t rva = 0x170CBB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBOJEIPJBBJ"; using Fn = Fn_OBOJEIPJBBJ; };
    static ::FBEONBAOLAA* OBOJEIPJBBJ(::OEENEGJBMCO* a1, ::RPG::GameCore::LevelUIComponent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBEONBAOLAA_OBOJEIPJBBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FBEONBAOLAA* (*)(::OEENEGJBMCO*, ::RPG::GameCore::LevelUIComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBEONBAOLAA_OBOJEIPJBBJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x170CBE40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBEONBAOLAA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBEONBAOLAA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PBBEINJGAOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PBBEINJGAOE { static constexpr ::std::uintptr_t rva = 0x170CBD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBBEINJGAOE"; using Fn = Fn_PBBEINJGAOE; };
    ::System::Void PBBEINJGAOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBEONBAOLAA_PBBEINJGAOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBEONBAOLAA_PBBEINJGAOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNHKBFLDBJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HNHKBFLDBJI { static constexpr ::std::uintptr_t rva = 0x170CBF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNHKBFLDBJI"; using Fn = Fn_HNHKBFLDBJI; };
    ::System::Void HNHKBFLDBJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBEONBAOLAA_HNHKBFLDBJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBEONBAOLAA_HNHKBFLDBJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EMIMADJNMBK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EMIMADJNMBK { static constexpr ::std::uintptr_t rva = 0x170CC050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMIMADJNMBK"; using Fn = Fn_EMIMADJNMBK; };
    ::System::Void EMIMADJNMBK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBEONBAOLAA_EMIMADJNMBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBEONBAOLAA_EMIMADJNMBK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BNCHHCGENKE = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BNCHHCGENKE { static constexpr ::std::uintptr_t rva = 0x170CC160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNCHHCGENKE"; using Fn = Fn_BNCHHCGENKE; };
    ::System::Void BNCHHCGENKE(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBEONBAOLAA_BNCHHCGENKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBEONBAOLAA_BNCHHCGENKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleUIEffectManager = ::IKBAMHGDEJC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleUIEffectManager { static constexpr ::std::uintptr_t rva = 0x170CC240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleUIEffectManager"; using Fn = Fn_get_BattleUIEffectManager; };
    ::IKBAMHGDEJC* get_BattleUIEffectManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBEONBAOLAA_GET_BATTLEUIEFFECTMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IKBAMHGDEJC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBEONBAOLAA_GET_BATTLEUIEFFECTMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleUIEffectManager = ::System::Void (*)(void*, ::IKBAMHGDEJC*, const ::MethodInfo*);
    struct Hook_set_BattleUIEffectManager { static constexpr ::std::uintptr_t rva = 0x170CC250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleUIEffectManager"; using Fn = Fn_set_BattleUIEffectManager; };
    ::System::Void set_BattleUIEffectManager(::IKBAMHGDEJC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBEONBAOLAA_SET_BATTLEUIEFFECTMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IKBAMHGDEJC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBEONBAOLAA_SET_BATTLEUIEFFECTMANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NihiluxCustomUIData = ::RPG::Client::BattleAvatarNihiluxCustomUIData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NihiluxCustomUIData { static constexpr ::std::uintptr_t rva = 0x170CC260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NihiluxCustomUIData"; using Fn = Fn_get_NihiluxCustomUIData; };
    ::RPG::Client::BattleAvatarNihiluxCustomUIData* get_NihiluxCustomUIData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBEONBAOLAA_GET_NIHILUXCUSTOMUIDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleAvatarNihiluxCustomUIData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBEONBAOLAA_GET_NIHILUXCUSTOMUIDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NihiluxCustomUIData = ::System::Void (*)(void*, ::RPG::Client::BattleAvatarNihiluxCustomUIData*, const ::MethodInfo*);
    struct Hook_set_NihiluxCustomUIData { static constexpr ::std::uintptr_t rva = 0x170CC270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NihiluxCustomUIData"; using Fn = Fn_set_NihiluxCustomUIData; };
    ::System::Void set_NihiluxCustomUIData(::RPG::Client::BattleAvatarNihiluxCustomUIData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBEONBAOLAA_SET_NIHILUXCUSTOMUIDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleAvatarNihiluxCustomUIData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBEONBAOLAA_SET_NIHILUXCUSTOMUIDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CDCCLJGINPD = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_CDCCLJGINPD { static constexpr ::std::uintptr_t rva = 0x170CC280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDCCLJGINPD"; using Fn = Fn_CDCCLJGINPD; };
    ::System::Int32 CDCCLJGINPD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBEONBAOLAA_CDCCLJGINPD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBEONBAOLAA_CDCCLJGINPD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_INPNDMDOIKN = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_INPNDMDOIKN { static constexpr ::std::uintptr_t rva = 0x170CC3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INPNDMDOIKN"; using Fn = Fn_INPNDMDOIKN; };
    ::System::Int32 INPNDMDOIKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBEONBAOLAA_INPNDMDOIKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBEONBAOLAA_INPNDMDOIKN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MAAEMMGFPNB = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_MAAEMMGFPNB { static constexpr ::std::uintptr_t rva = 0x170CC4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAAEMMGFPNB"; using Fn = Fn_MAAEMMGFPNB; };
    ::Il2CppArray<::System::Int32>* MAAEMMGFPNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBEONBAOLAA_MAAEMMGFPNB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBEONBAOLAA_MAAEMMGFPNB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AFGOKEGCPFP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_AFGOKEGCPFP { static constexpr ::std::uintptr_t rva = 0x170CC600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFGOKEGCPFP"; using Fn = Fn_AFGOKEGCPFP; };
    ::System::Int32 AFGOKEGCPFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBEONBAOLAA_AFGOKEGCPFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBEONBAOLAA_AFGOKEGCPFP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ANHNNGJLLGD = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ANHNNGJLLGD { static constexpr ::std::uintptr_t rva = 0x170CC730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANHNNGJLLGD"; using Fn = Fn_ANHNNGJLLGD; };
    ::System::Int32 ANHNNGJLLGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBEONBAOLAA_ANHNNGJLLGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBEONBAOLAA_ANHNNGJLLGD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FBMPMJFCMEJ = ::RPG::GameCore::NihiluxElationUIType (*)(void*, const ::MethodInfo*);
    struct Hook_FBMPMJFCMEJ { static constexpr ::std::uintptr_t rva = 0x170CC860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FBMPMJFCMEJ"; using Fn = Fn_FBMPMJFCMEJ; };
    ::RPG::GameCore::NihiluxElationUIType FBMPMJFCMEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FBEONBAOLAA_FBMPMJFCMEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::NihiluxElationUIType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FBEONBAOLAA_FBMPMJFCMEJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FBEONBAOLAA) == 0x40, "FBEONBAOLAA size mismatch");
static_assert(offsetof(FBEONBAOLAA, NJPBNNNHJOJ) == 0x10, "FBEONBAOLAA.NJPBNNNHJOJ offset mismatch");
static_assert(offsetof(FBEONBAOLAA, IGEONOAAIHD) == 0x18, "FBEONBAOLAA.IGEONOAAIHD offset mismatch");
static_assert(offsetof(FBEONBAOLAA, m_BattleUIEffectManager_k_u_BackingField) == 0x20, "FBEONBAOLAA.m_BattleUIEffectManager_k_u_BackingField offset mismatch");
static_assert(offsetof(FBEONBAOLAA, m_NihiluxCustomUIData_k_u_BackingField) == 0x28, "FBEONBAOLAA.m_NihiluxCustomUIData_k_u_BackingField offset mismatch");
static_assert(offsetof(FBEONBAOLAA, PAFKEPHKAOC) == 0x30, "FBEONBAOLAA.PAFKEPHKAOC offset mismatch");
static_assert(offsetof(FBEONBAOLAA, PPDBHGOBMME) == 0x38, "FBEONBAOLAA.PPDBHGOBMME offset mismatch");
static_assert(offsetof(FBEONBAOLAA, DBGGKIDNGKP) == 0x3C, "FBEONBAOLAA.DBGGKIDNGKP offset mismatch");
UNITYSDK_DIAG_POP
