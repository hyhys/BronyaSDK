#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lj/LJKHPOHKIIF.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityTypeMask.h"

#define CMFFLPBJJKN_CTOR_OFFSET UNITYSDK_OFFSET(0xED78B40)
#define CMFFLPBJJKN_GGNBOEIMEPM_OFFSET UNITYSDK_OFFSET(0xED77A20)
#define CMFFLPBJJKN_GAFKECIDLJG_OFFSET UNITYSDK_OFFSET(0xED77BC0)
#define CMFFLPBJJKN_GEMKFCFDNDO_OFFSET UNITYSDK_OFFSET(0xED77D00)
#define CMFFLPBJJKN_GEMKFCFDNDO_OFFSET_2 UNITYSDK_OFFSET(0xED77E60)
#define CMFFLPBJJKN_GEMKFCFDNDO_OFFSET_3 UNITYSDK_OFFSET(0xED77F20)
#define CMFFLPBJJKN_GEMKFCFDNDO_OFFSET_4 UNITYSDK_OFFSET(0xED77B10)
#define CMFFLPBJJKN_OFDLKNAJLKP_OFFSET UNITYSDK_OFFSET(0xED77F80)
#define CMFFLPBJJKN_CCCMIIGOJGG_OFFSET UNITYSDK_OFFSET(0xED77FF0)
#define CMFFLPBJJKN_DHNCMMAECCE_OFFSET UNITYSDK_OFFSET(0xED78150)
#define CMFFLPBJJKN_EMGKPFFNHGO_OFFSET UNITYSDK_OFFSET(0xED784E0)
#define CMFFLPBJJKN_ONBEFOREMODELARTUNLOAD_OFFSET UNITYSDK_OFFSET(0xED78590)
#define CMFFLPBJJKN_ONAFTERMODELARTLOAD_OFFSET UNITYSDK_OFFSET(0xED785F0)
#define CMFFLPBJJKN_HJJLBAKGKLI_OFFSET UNITYSDK_OFFSET(0xED78650)
#define CMFFLPBJJKN_MHBEJENLMIG_OFFSET UNITYSDK_OFFSET(0xED787D0)
#define CMFFLPBJJKN_EPOLDGPEFPO_OFFSET UNITYSDK_OFFSET(0xED789A0)
#define CMFFLPBJJKN_DPIIHPNEHJA_OFFSET UNITYSDK_OFFSET(0xED78A80)
#define CMFFLPBJJKN_KNMFJCIJDOP_OFFSET UNITYSDK_OFFSET(0xED77DE0)

namespace offsets {
struct CMFFLPBJJKN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62131u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GABGMLADLCI = 0x20u;
    static constexpr ::std::size_t kField_AINFEIKOOAA = 0x28u;
    static constexpr ::std::size_t kField_DCMOJFEJNBO = 0x2Cu;
    static constexpr ::std::size_t kField_PPBJNNOMCHA = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED78B40u;
    static constexpr ::std::uintptr_t kRva_GGNBOEIMEPM = 0xED77A20u;
    static constexpr int kSlot_GGNBOEIMEPM = 6;
    static constexpr ::std::uintptr_t kRva_GAFKECIDLJG = 0xED77BC0u;
    static constexpr int kSlot_GAFKECIDLJG = 7;
    static constexpr ::std::uintptr_t kRva_GEMKFCFDNDO = 0xED77D00u;
    static constexpr ::std::uintptr_t kRva_GEMKFCFDNDO_2 = 0xED77E60u;
    static constexpr ::std::uintptr_t kRva_GEMKFCFDNDO_3 = 0xED77F20u;
    static constexpr ::std::uintptr_t kRva_GEMKFCFDNDO_4 = 0xED77B10u;
    static constexpr ::std::uintptr_t kRva_OFDLKNAJLKP = 0xED77F80u;
    static constexpr ::std::uintptr_t kRva_CCCMIIGOJGG = 0xED77FF0u;
    static constexpr ::std::uintptr_t kRva_DHNCMMAECCE = 0xED78150u;
    static constexpr ::std::uintptr_t kRva_EMGKPFFNHGO = 0xED784E0u;
    static constexpr int kSlot_EMGKPFFNHGO = 10;
    static constexpr ::std::uintptr_t kRva_OnBeforeModelArtUnload = 0xED78590u;
    static constexpr int kSlot_OnBeforeModelArtUnload = 13;
    static constexpr ::std::uintptr_t kRva_OnAfterModelArtLoad = 0xED785F0u;
    static constexpr int kSlot_OnAfterModelArtLoad = 14;
    static constexpr ::std::uintptr_t kRva_HJJLBAKGKLI = 0xED78650u;
    static constexpr ::std::uintptr_t kRva_MHBEJENLMIG = 0xED787D0u;
    static constexpr ::std::uintptr_t kRva_EPOLDGPEFPO = 0xED789A0u;
    static constexpr ::std::uintptr_t kRva_DPIIHPNEHJA = 0xED78A80u;
    static constexpr ::std::uintptr_t kRva_KNMFJCIJDOP = 0xED77DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CMFFLPBJJKN_TypeDefinitionIndex = 62131u;
#pragma pack(push, 1)
class CMFFLPBJJKN : public ::LJKHPOHKIIF {
public:
    using u_u_RefreshModelInUseCorotine_d_u_6 = ::CMFFLPBJJKN__u_u_RefreshModelInUseCorotine_d_u_6;
    ::Il2CppObject* GABGMLADLCI; // 0x20
    ::System::Boolean AINFEIKOOAA; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::UInt32 DCMOJFEJNBO; // 0x2C
    ::RPG::GameCore::EntityTypeMask PPBJNNOMCHA; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED78B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMFFLPBJJKN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMFFLPBJJKN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGNBOEIMEPM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGNBOEIMEPM { static constexpr ::std::uintptr_t rva = 0xED77A20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GGNBOEIMEPM"; using Fn = Fn_GGNBOEIMEPM; };
    ::System::Void GGNBOEIMEPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMFFLPBJJKN_GGNBOEIMEPM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMFFLPBJJKN_GGNBOEIMEPM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GGNBOEIMEPM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GAFKECIDLJG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GAFKECIDLJG { static constexpr ::std::uintptr_t rva = 0xED77BC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GAFKECIDLJG"; using Fn = Fn_GAFKECIDLJG; };
    ::System::Void GAFKECIDLJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMFFLPBJJKN_GAFKECIDLJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMFFLPBJJKN_GAFKECIDLJG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GAFKECIDLJG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_GEMKFCFDNDO = ::System::Void (*)(void*, ::RPG::GameCore::EntityType, const ::MethodInfo*);
    struct Hook_GEMKFCFDNDO { static constexpr ::std::uintptr_t rva = 0xED77D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEMKFCFDNDO"; using Fn = Fn_GEMKFCFDNDO; };
    ::System::Void GEMKFCFDNDO(::RPG::GameCore::EntityType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMFFLPBJJKN_GEMKFCFDNDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EntityType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMFFLPBJJKN_GEMKFCFDNDO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEMKFCFDNDO_2 = ::System::Void (*)(void*, ::RPG::GameCore::EntityTypeMask, const ::MethodInfo*);
    struct Hook_GEMKFCFDNDO_2 { static constexpr ::std::uintptr_t rva = 0xED77E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEMKFCFDNDO"; using Fn = Fn_GEMKFCFDNDO_2; };
    ::System::Void GEMKFCFDNDO_2(::RPG::GameCore::EntityTypeMask a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMFFLPBJJKN_GEMKFCFDNDO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EntityTypeMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMFFLPBJJKN_GEMKFCFDNDO_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEMKFCFDNDO_3 = ::System::Void (*)(void*, ::RPG::GameCore::PreloadGroupType, const ::MethodInfo*);
    struct Hook_GEMKFCFDNDO_3 { static constexpr ::std::uintptr_t rva = 0xED77F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEMKFCFDNDO"; using Fn = Fn_GEMKFCFDNDO_3; };
    ::System::Void GEMKFCFDNDO_3(::RPG::GameCore::PreloadGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMFFLPBJJKN_GEMKFCFDNDO_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PreloadGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMFFLPBJJKN_GEMKFCFDNDO_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEMKFCFDNDO_4 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GEMKFCFDNDO_4 { static constexpr ::std::uintptr_t rva = 0xED77B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEMKFCFDNDO"; using Fn = Fn_GEMKFCFDNDO_4; };
    ::System::Void GEMKFCFDNDO_4(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMFFLPBJJKN_GEMKFCFDNDO_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMFFLPBJJKN_GEMKFCFDNDO_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OFDLKNAJLKP = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_OFDLKNAJLKP { static constexpr ::std::uintptr_t rva = 0xED77F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFDLKNAJLKP"; using Fn = Fn_OFDLKNAJLKP; };
    ::System::Collections::IEnumerator* OFDLKNAJLKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMFFLPBJJKN_OFDLKNAJLKP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMFFLPBJJKN_OFDLKNAJLKP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CCCMIIGOJGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CCCMIIGOJGG { static constexpr ::std::uintptr_t rva = 0xED77FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCCMIIGOJGG"; using Fn = Fn_CCCMIIGOJGG; };
    ::System::Void CCCMIIGOJGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMFFLPBJJKN_CCCMIIGOJGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMFFLPBJJKN_CCCMIIGOJGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DHNCMMAECCE = ::System::Void (*)(void*, ::RPG::GameCore::PreloadGroupType, const ::MethodInfo*);
    struct Hook_DHNCMMAECCE { static constexpr ::std::uintptr_t rva = 0xED78150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHNCMMAECCE"; using Fn = Fn_DHNCMMAECCE; };
    ::System::Void DHNCMMAECCE(::RPG::GameCore::PreloadGroupType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMFFLPBJJKN_DHNCMMAECCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PreloadGroupType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMFFLPBJJKN_DHNCMMAECCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EMGKPFFNHGO = ::System::Void (*)(void*, ::RPG::Client::BattleAssetPreload__AssetPreloadGroup*, const ::MethodInfo*);
    struct Hook_EMGKPFFNHGO { static constexpr ::std::uintptr_t rva = 0xED784E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "EMGKPFFNHGO"; using Fn = Fn_EMGKPFFNHGO; };
    ::System::Void EMGKPFFNHGO(::RPG::Client::BattleAssetPreload__AssetPreloadGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMFFLPBJJKN_EMGKPFFNHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleAssetPreload__AssetPreloadGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMFFLPBJJKN_EMGKPFFNHGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EMGKPFFNHGO(::RPG::Client::BattleAssetPreload__AssetPreloadGroup* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_OnBeforeModelArtUnload = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnBeforeModelArtUnload { static constexpr ::std::uintptr_t rva = 0xED78590u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnBeforeModelArtUnload"; using Fn = Fn_OnBeforeModelArtUnload; };
    ::System::Void OnBeforeModelArtUnload(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMFFLPBJJKN_ONBEFOREMODELARTUNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMFFLPBJJKN_ONBEFOREMODELARTUNLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnBeforeModelArtUnload(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_OnAfterModelArtLoad = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnAfterModelArtLoad { static constexpr ::std::uintptr_t rva = 0xED785F0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnAfterModelArtLoad"; using Fn = Fn_OnAfterModelArtLoad; };
    ::System::Void OnAfterModelArtLoad(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMFFLPBJJKN_ONAFTERMODELARTLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMFFLPBJJKN_ONAFTERMODELARTLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAfterModelArtLoad(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_HJJLBAKGKLI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HJJLBAKGKLI { static constexpr ::std::uintptr_t rva = 0xED78650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJJLBAKGKLI"; using Fn = Fn_HJJLBAKGKLI; };
    ::System::Void HJJLBAKGKLI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMFFLPBJJKN_HJJLBAKGKLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMFFLPBJJKN_HJJLBAKGKLI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHBEJENLMIG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MHBEJENLMIG { static constexpr ::std::uintptr_t rva = 0xED787D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHBEJENLMIG"; using Fn = Fn_MHBEJENLMIG; };
    ::System::Void MHBEJENLMIG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMFFLPBJJKN_MHBEJENLMIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMFFLPBJJKN_MHBEJENLMIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EPOLDGPEFPO = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_EPOLDGPEFPO { static constexpr ::std::uintptr_t rva = 0xED789A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPOLDGPEFPO"; using Fn = Fn_EPOLDGPEFPO; };
    ::System::Void EPOLDGPEFPO(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMFFLPBJJKN_EPOLDGPEFPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMFFLPBJJKN_EPOLDGPEFPO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DPIIHPNEHJA = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AliveState, const ::MethodInfo*);
    struct Hook_DPIIHPNEHJA { static constexpr ::std::uintptr_t rva = 0xED78A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPIIHPNEHJA"; using Fn = Fn_DPIIHPNEHJA; };
    ::System::Void DPIIHPNEHJA(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::AliveState a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMFFLPBJJKN_DPIIHPNEHJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::AliveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMFFLPBJJKN_DPIIHPNEHJA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KNMFJCIJDOP = ::System::UInt32 (*)(::RPG::GameCore::EntityTypeMask, const ::MethodInfo*);
    struct Hook_KNMFJCIJDOP { static constexpr ::std::uintptr_t rva = 0xED77DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNMFJCIJDOP"; using Fn = Fn_KNMFJCIJDOP; };
    static ::System::UInt32 KNMFJCIJDOP(::RPG::GameCore::EntityTypeMask a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CMFFLPBJJKN_KNMFJCIJDOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::GameCore::EntityTypeMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CMFFLPBJJKN_KNMFJCIJDOP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CMFFLPBJJKN) == 0x38, "CMFFLPBJJKN size mismatch");
static_assert(offsetof(CMFFLPBJJKN, GABGMLADLCI) == 0x20, "CMFFLPBJJKN.GABGMLADLCI offset mismatch");
static_assert(offsetof(CMFFLPBJJKN, AINFEIKOOAA) == 0x28, "CMFFLPBJJKN.AINFEIKOOAA offset mismatch");
static_assert(offsetof(CMFFLPBJJKN, DCMOJFEJNBO) == 0x2C, "CMFFLPBJJKN.DCMOJFEJNBO offset mismatch");
static_assert(offsetof(CMFFLPBJJKN, PPBJNNOMCHA) == 0x30, "CMFFLPBJJKN.PPBJNNOMCHA offset mismatch");
UNITYSDK_DIAG_POP
