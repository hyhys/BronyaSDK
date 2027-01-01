#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/au/AudienceStanceConfig__EPositionPoseType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fl/FLIGGMCNCHM__EPose.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/np/NPCBodySize.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FLIGGMCNCHM_CTOR_OFFSET UNITYSDK_OFFSET(0x17296350)
#define FLIGGMCNCHM_CCTOR_OFFSET UNITYSDK_OFFSET(0x17296360)
#define FLIGGMCNCHM_DCIIOJKGEPL_OFFSET UNITYSDK_OFFSET(0x17294620)
#define FLIGGMCNCHM_NFIKAMBFDNN_OFFSET UNITYSDK_OFFSET(0x17294B40)
#define FLIGGMCNCHM_MEGDEKMIPNI_OFFSET UNITYSDK_OFFSET(0x17294D40)
#define FLIGGMCNCHM_JJJCCEKDMAK_OFFSET UNITYSDK_OFFSET(0x172947A0)
#define FLIGGMCNCHM_IBNOJCBGJGD_OFFSET UNITYSDK_OFFSET(0x172952F0)
#define FLIGGMCNCHM_FMIBDPLKCAJ_OFFSET UNITYSDK_OFFSET(0x17294E70)
#define FLIGGMCNCHM_NAMPKPKNMHG_OFFSET UNITYSDK_OFFSET(0x17295370)
#define FLIGGMCNCHM_GET_CROWDVARIANTPATH_OFFSET UNITYSDK_OFFSET(0x172953E0)
#define FLIGGMCNCHM_SET_CROWDVARIANTPATH_OFFSET UNITYSDK_OFFSET(0x172953F0)
#define FLIGGMCNCHM_GET_AUDIENCEMOODMAPCONFIGPATH_OFFSET UNITYSDK_OFFSET(0x17295400)
#define FLIGGMCNCHM_SET_AUDIENCEMOODMAPCONFIGPATH_OFFSET UNITYSDK_OFFSET(0x17295410)
#define FLIGGMCNCHM_GET_PREFAB_OFFSET UNITYSDK_OFFSET(0x17295420)
#define FLIGGMCNCHM_SET_PREFAB_OFFSET UNITYSDK_OFFSET(0x17295430)
#define FLIGGMCNCHM_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0x17295440)
#define FLIGGMCNCHM_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0x17295450)
#define FLIGGMCNCHM_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x17295460)
#define FLIGGMCNCHM_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x17295470)
#define FLIGGMCNCHM_DLAILGNMFGI_OFFSET UNITYSDK_OFFSET(0x17295480)
#define FLIGGMCNCHM_CLEAR_OFFSET UNITYSDK_OFFSET(0x17295590)
#define FLIGGMCNCHM_GCHFMMKNMKJ_OFFSET UNITYSDK_OFFSET(0x17295650)
#define FLIGGMCNCHM_MFLPKODCEPJ_OFFSET UNITYSDK_OFFSET(0x17295AF0)
#define FLIGGMCNCHM_CIPJBBAOLBD_OFFSET UNITYSDK_OFFSET(0x172956A0)
#define FLIGGMCNCHM_CIEDEJHPGLJ_OFFSET UNITYSDK_OFFSET(0x17295B40)
#define FLIGGMCNCHM_JEBPEALPJDI_OFFSET UNITYSDK_OFFSET(0x17295CC0)
#define FLIGGMCNCHM_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x17295D20)
#define FLIGGMCNCHM_DGHLCFLEJFC_OFFSET UNITYSDK_OFFSET(0x17295DD0)
#define FLIGGMCNCHM_JGGBDNEAFEJ_OFFSET UNITYSDK_OFFSET(0x17295C10)
#define FLIGGMCNCHM_NJLKGDIMFBN_OFFSET UNITYSDK_OFFSET(0x17295EC0)
#define FLIGGMCNCHM_BGMHNMECNMK_OFFSET UNITYSDK_OFFSET(0x172962E0)

namespace offsets {
struct FLIGGMCNCHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72295u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ACHIACDNCNN = 0x10u;
    static constexpr ::std::size_t kField_m_Prefab_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_EOBLJJBOBIN = 0x20u;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_CEEGJCAJAHB = 0x30u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x38u;
    static constexpr ::std::size_t kField_m_CrowdVariantPath_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_Instance_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_IEOABMPAGAA = 0x50u;
    static constexpr ::std::size_t kField_BNCDHNIIJPJ = 0x58u;
    static constexpr ::std::size_t kField_m_AudienceMoodMapConfigPath_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_EOKMFCIBCDI = 0x68u;
    static constexpr ::std::size_t kField_LGHNGJCFGGC = 0x6Cu;
    static constexpr ::std::size_t kField_NMELCPIOKNO = 0x70u;
    static constexpr ::std::size_t kField_FNCMBFHKKCK = 0x80u;
    static constexpr ::std::size_t kField_EDCEJMPENKI = 0x84u;
    static constexpr ::std::size_t kField_PMOCMKPOBGF = 0x88u;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x8Cu;
    static constexpr ::std::uint32_t kStatic_HCMHPFMBGBN = 0x3F4D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17296350u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17296360u;
    static constexpr ::std::uintptr_t kRva_DCIIOJKGEPL = 0x17294620u;
    static constexpr ::std::uintptr_t kRva_NFIKAMBFDNN = 0x17294B40u;
    static constexpr ::std::uintptr_t kRva_MEGDEKMIPNI = 0x17294D40u;
    static constexpr ::std::uintptr_t kRva_JJJCCEKDMAK = 0x172947A0u;
    static constexpr ::std::uintptr_t kRva_IBNOJCBGJGD = 0x172952F0u;
    static constexpr ::std::uintptr_t kRva_FMIBDPLKCAJ = 0x17294E70u;
    static constexpr ::std::uintptr_t kRva_NAMPKPKNMHG = 0x17295370u;
    static constexpr ::std::uintptr_t kRva_get_CrowdVariantPath = 0x172953E0u;
    static constexpr int kSlot_get_CrowdVariantPath = 4;
    static constexpr ::std::uintptr_t kRva_set_CrowdVariantPath = 0x172953F0u;
    static constexpr ::std::uintptr_t kRva_get_AudienceMoodMapConfigPath = 0x17295400u;
    static constexpr int kSlot_get_AudienceMoodMapConfigPath = 5;
    static constexpr ::std::uintptr_t kRva_set_AudienceMoodMapConfigPath = 0x17295410u;
    static constexpr ::std::uintptr_t kRva_get_Prefab = 0x17295420u;
    static constexpr int kSlot_get_Prefab = 9;
    static constexpr ::std::uintptr_t kRva_set_Prefab = 0x17295430u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0x17295440u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0x17295450u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x17295460u;
    static constexpr int kSlot_get_Instance = 10;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0x17295470u;
    static constexpr ::std::uintptr_t kRva_DLAILGNMFGI = 0x17295480u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x17295590u;
    static constexpr int kSlot_Clear = 8;
    static constexpr ::std::uintptr_t kRva_GCHFMMKNMKJ = 0x17295650u;
    static constexpr int kSlot_GCHFMMKNMKJ = 6;
    static constexpr ::std::uintptr_t kRva_MFLPKODCEPJ = 0x17295AF0u;
    static constexpr int kSlot_MFLPKODCEPJ = 7;
    static constexpr ::std::uintptr_t kRva_CIPJBBAOLBD = 0x172956A0u;
    static constexpr ::std::uintptr_t kRva_CIEDEJHPGLJ = 0x17295B40u;
    static constexpr ::std::uintptr_t kRva_JEBPEALPJDI = 0x17295CC0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x17295D20u;
    static constexpr ::std::uintptr_t kRva_DGHLCFLEJFC = 0x17295DD0u;
    static constexpr ::std::uintptr_t kRva_JGGBDNEAFEJ = 0x17295C10u;
    static constexpr ::std::uintptr_t kRva_NJLKGDIMFBN = 0x17295EC0u;
    static constexpr ::std::uintptr_t kRva_BGMHNMECNMK = 0x172962E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLIGGMCNCHM_TypeDefinitionIndex = 72295u;
#pragma pack(push, 1)
class FLIGGMCNCHM : public ::Il2CppObject {
public:
    using EPose = ::FLIGGMCNCHM__EPose;
    ::System::String* ACHIACDNCNN; // 0x10
    ::RPG::Client::CrowdAnimator::CrowdVariant* m_Prefab_k_u_BackingField; // 0x18
    ::RPG::Client::AudienceGroupInstance* EOBLJJBOBIN; // 0x20
    ::RPG::Client::AudienceMoodMapConfig* m_Config_k_u_BackingField; // 0x28
    ::UnityEngine::CapsuleCollider* CEEGJCAJAHB; // 0x30
    ::System::String* OENAMINOLLF; // 0x38
    ::System::String* m_CrowdVariantPath_k_u_BackingField; // 0x40
    ::RPG::Client::CrowdAnimator::CrowdInstance* m_Instance_k_u_BackingField; // 0x48
    ::Il2CppList<::IONFMLHCJFJ*>* IEOABMPAGAA; // 0x50
    ::HGPOFIGCPAM* BNCDHNIIJPJ; // 0x58
    ::System::String* m_AudienceMoodMapConfigPath_k_u_BackingField; // 0x60
    ::System::Single EOKMFCIBCDI; // 0x68
    ::FLIGGMCNCHM__EPose LGHNGJCFGGC; // 0x6C
    ::UnityEngine::Quaternion NMELCPIOKNO; // 0x70
    ::RPG::GameCore::NPCBodySize FNCMBFHKKCK; // 0x80
    ::RPG::Client::AudienceStanceConfig__EPositionPoseType EDCEJMPENKI; // 0x84
    ::System::Boolean PMOCMKPOBGF; // 0x88
    ::std::uint8_t _pad_0x89[0x3];
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x8C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::System::String*>** StaticGet_HCMHPFMBGBN() noexcept {
        return reinterpret_cast<::Il2CppList<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(FLIGGMCNCHM_TypeDefinitionIndex, 0x3F4D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17296350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIGGMCNCHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIGGMCNCHM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17296360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIGGMCNCHM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIGGMCNCHM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DCIIOJKGEPL = ::System::Void (*)(void*, ::System::String*, ::RPG::Client::AudiencePrefabConfig*, const ::MethodInfo*);
    struct Hook_DCIIOJKGEPL { static constexpr ::std::uintptr_t rva = 0x17294620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCIIOJKGEPL"; using Fn = Fn_DCIIOJKGEPL; };
    ::System::Void DCIIOJKGEPL(::System::String* a1, ::RPG::Client::AudiencePrefabConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIGGMCNCHM_DCIIOJKGEPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::Client::AudiencePrefabConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIGGMCNCHM_DCIIOJKGEPL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NFIKAMBFDNN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NFIKAMBFDNN { static constexpr ::std::uintptr_t rva = 0x17294B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFIKAMBFDNN"; using Fn = Fn_NFIKAMBFDNN; };
    ::System::Void NFIKAMBFDNN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIGGMCNCHM_NFIKAMBFDNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIGGMCNCHM_NFIKAMBFDNN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MEGDEKMIPNI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MEGDEKMIPNI { static constexpr ::std::uintptr_t rva = 0x17294D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEGDEKMIPNI"; using Fn = Fn_MEGDEKMIPNI; };
    ::System::Void MEGDEKMIPNI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIGGMCNCHM_MEGDEKMIPNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIGGMCNCHM_MEGDEKMIPNI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JJJCCEKDMAK = ::System::Void (*)(void*, ::System::String*, ::RPG::Client::AudiencePrefabSpecialTag_Blink*, ::RPG::GameCore::AdventureCharacterConfig*, ::UnityEngine::ScriptableObject*, const ::MethodInfo*);
    struct Hook_JJJCCEKDMAK { static constexpr ::std::uintptr_t rva = 0x172947A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJJCCEKDMAK"; using Fn = Fn_JJJCCEKDMAK; };
    ::System::Void JJJCCEKDMAK(::System::String* a1, ::RPG::Client::AudiencePrefabSpecialTag_Blink* a2, ::RPG::GameCore::AdventureCharacterConfig* a3, ::UnityEngine::ScriptableObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIGGMCNCHM_JJJCCEKDMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::Client::AudiencePrefabSpecialTag_Blink*, ::RPG::GameCore::AdventureCharacterConfig*, ::UnityEngine::ScriptableObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIGGMCNCHM_JJJCCEKDMAK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IBNOJCBGJGD = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IBNOJCBGJGD { static constexpr ::std::uintptr_t rva = 0x172952F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBNOJCBGJGD"; using Fn = Fn_IBNOJCBGJGD; };
    ::System::Void IBNOJCBGJGD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIGGMCNCHM_IBNOJCBGJGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIGGMCNCHM_IBNOJCBGJGD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMIBDPLKCAJ = ::Il2CppObject* (*)(::System::String*, ::RPG::Client::AssemNPCRandomCombinationCollection*, ::RPG::GameCore::AdventureCharacterConfig*, const ::MethodInfo*);
    struct Hook_FMIBDPLKCAJ { static constexpr ::std::uintptr_t rva = 0x17294E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMIBDPLKCAJ"; using Fn = Fn_FMIBDPLKCAJ; };
    static ::Il2CppObject* FMIBDPLKCAJ(::System::String* a1, ::RPG::Client::AssemNPCRandomCombinationCollection* a2, ::RPG::GameCore::AdventureCharacterConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIGGMCNCHM_FMIBDPLKCAJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, ::RPG::Client::AssemNPCRandomCombinationCollection*, ::RPG::GameCore::AdventureCharacterConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIGGMCNCHM_FMIBDPLKCAJ_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NAMPKPKNMHG = ::System::String* (*)(::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_NAMPKPKNMHG { static constexpr ::std::uintptr_t rva = 0x17295370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAMPKPKNMHG"; using Fn = Fn_NAMPKPKNMHG; };
    static ::System::String* NAMPKPKNMHG(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIGGMCNCHM_NAMPKPKNMHG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIGGMCNCHM_NAMPKPKNMHG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_CrowdVariantPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CrowdVariantPath { static constexpr ::std::uintptr_t rva = 0x172953E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_CrowdVariantPath"; using Fn = Fn_get_CrowdVariantPath; };
    ::System::String* get_CrowdVariantPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIGGMCNCHM_GET_CROWDVARIANTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIGGMCNCHM_GET_CROWDVARIANTPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_CrowdVariantPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_CrowdVariantPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CrowdVariantPath { static constexpr ::std::uintptr_t rva = 0x172953F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CrowdVariantPath"; using Fn = Fn_set_CrowdVariantPath; };
    ::System::Void set_CrowdVariantPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIGGMCNCHM_SET_CROWDVARIANTPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIGGMCNCHM_SET_CROWDVARIANTPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AudienceMoodMapConfigPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AudienceMoodMapConfigPath { static constexpr ::std::uintptr_t rva = 0x17295400u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_AudienceMoodMapConfigPath"; using Fn = Fn_get_AudienceMoodMapConfigPath; };
    ::System::String* get_AudienceMoodMapConfigPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIGGMCNCHM_GET_AUDIENCEMOODMAPCONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIGGMCNCHM_GET_AUDIENCEMOODMAPCONFIGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_AudienceMoodMapConfigPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_AudienceMoodMapConfigPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AudienceMoodMapConfigPath { static constexpr ::std::uintptr_t rva = 0x17295410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AudienceMoodMapConfigPath"; using Fn = Fn_set_AudienceMoodMapConfigPath; };
    ::System::Void set_AudienceMoodMapConfigPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIGGMCNCHM_SET_AUDIENCEMOODMAPCONFIGPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIGGMCNCHM_SET_AUDIENCEMOODMAPCONFIGPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Prefab = ::RPG::Client::CrowdAnimator::CrowdVariant* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Prefab { static constexpr ::std::uintptr_t rva = 0x17295420u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Prefab"; using Fn = Fn_get_Prefab; };
    ::RPG::Client::CrowdAnimator::CrowdVariant* get_Prefab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIGGMCNCHM_GET_PREFAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CrowdAnimator::CrowdVariant* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIGGMCNCHM_GET_PREFAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::CrowdAnimator::CrowdVariant* CallVirtual_get_Prefab() {
        return ::unitysdk::invoke_virtual<::RPG::Client::CrowdAnimator::CrowdVariant*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_Prefab = ::System::Void (*)(void*, ::RPG::Client::CrowdAnimator::CrowdVariant*, const ::MethodInfo*);
    struct Hook_set_Prefab { static constexpr ::std::uintptr_t rva = 0x17295430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Prefab"; using Fn = Fn_set_Prefab; };
    ::System::Void set_Prefab(::RPG::Client::CrowdAnimator::CrowdVariant* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIGGMCNCHM_SET_PREFAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CrowdAnimator::CrowdVariant*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIGGMCNCHM_SET_PREFAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::Client::AudienceMoodMapConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0x17295440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::Client::AudienceMoodMapConfig* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIGGMCNCHM_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AudienceMoodMapConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIGGMCNCHM_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::RPG::Client::AudienceMoodMapConfig*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0x17295450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::RPG::Client::AudienceMoodMapConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIGGMCNCHM_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AudienceMoodMapConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIGGMCNCHM_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::CrowdAnimator::CrowdInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x17295460u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    ::RPG::Client::CrowdAnimator::CrowdInstance* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIGGMCNCHM_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CrowdAnimator::CrowdInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIGGMCNCHM_GET_INSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::CrowdAnimator::CrowdInstance* CallVirtual_get_Instance() {
        return ::unitysdk::invoke_virtual<::RPG::Client::CrowdAnimator::CrowdInstance*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_Instance = ::System::Void (*)(void*, ::RPG::Client::CrowdAnimator::CrowdInstance*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0x17295470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    ::System::Void set_Instance(::RPG::Client::CrowdAnimator::CrowdInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIGGMCNCHM_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CrowdAnimator::CrowdInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIGGMCNCHM_SET_INSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DLAILGNMFGI = ::System::Void (*)(void*, ::System::String*, ::RPG::Client::AudienceGroupInstance*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::RPG::GameCore::NPCBodySize, ::RPG::Client::AudienceStanceConfig__EPositionPoseType, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_DLAILGNMFGI { static constexpr ::std::uintptr_t rva = 0x17295480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLAILGNMFGI"; using Fn = Fn_DLAILGNMFGI; };
    ::System::Void DLAILGNMFGI(::System::String* a1, ::RPG::Client::AudienceGroupInstance* a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Quaternion a4, ::RPG::GameCore::NPCBodySize a5, ::RPG::Client::AudienceStanceConfig__EPositionPoseType a6, ::System::String* a7, ::System::String* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIGGMCNCHM_DLAILGNMFGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::Client::AudienceGroupInstance*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::RPG::GameCore::NPCBodySize, ::RPG::Client::AudienceStanceConfig__EPositionPoseType, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIGGMCNCHM_DLAILGNMFGI_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x17295590u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIGGMCNCHM_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIGGMCNCHM_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GCHFMMKNMKJ = ::System::Void (*)(void*, ::RPG::Client::CrowdAnimator::CrowdVariant*, const ::MethodInfo*);
    struct Hook_GCHFMMKNMKJ { static constexpr ::std::uintptr_t rva = 0x17295650u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GCHFMMKNMKJ"; using Fn = Fn_GCHFMMKNMKJ; };
    ::System::Void GCHFMMKNMKJ(::RPG::Client::CrowdAnimator::CrowdVariant* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIGGMCNCHM_GCHFMMKNMKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CrowdAnimator::CrowdVariant*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIGGMCNCHM_GCHFMMKNMKJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_GCHFMMKNMKJ(::RPG::Client::CrowdAnimator::CrowdVariant* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_MFLPKODCEPJ = ::System::Void (*)(void*, ::RPG::Client::AudienceMoodMapConfig*, const ::MethodInfo*);
    struct Hook_MFLPKODCEPJ { static constexpr ::std::uintptr_t rva = 0x17295AF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MFLPKODCEPJ"; using Fn = Fn_MFLPKODCEPJ; };
    ::System::Void MFLPKODCEPJ(::RPG::Client::AudienceMoodMapConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIGGMCNCHM_MFLPKODCEPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AudienceMoodMapConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIGGMCNCHM_MFLPKODCEPJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_MFLPKODCEPJ(::RPG::Client::AudienceMoodMapConfig* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_CIPJBBAOLBD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIPJBBAOLBD { static constexpr ::std::uintptr_t rva = 0x172956A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIPJBBAOLBD"; using Fn = Fn_CIPJBBAOLBD; };
    ::System::Void CIPJBBAOLBD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIGGMCNCHM_CIPJBBAOLBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIGGMCNCHM_CIPJBBAOLBD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CIEDEJHPGLJ = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CIEDEJHPGLJ { static constexpr ::std::uintptr_t rva = 0x17295B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIEDEJHPGLJ"; using Fn = Fn_CIEDEJHPGLJ; };
    ::System::Single CIEDEJHPGLJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIGGMCNCHM_CIEDEJHPGLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIGGMCNCHM_CIEDEJHPGLJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JEBPEALPJDI = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JEBPEALPJDI { static constexpr ::std::uintptr_t rva = 0x17295CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEBPEALPJDI"; using Fn = Fn_JEBPEALPJDI; };
    ::System::Void JEBPEALPJDI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIGGMCNCHM_JEBPEALPJDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIGGMCNCHM_JEBPEALPJDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x17295D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIGGMCNCHM_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIGGMCNCHM_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGHLCFLEJFC = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DGHLCFLEJFC { static constexpr ::std::uintptr_t rva = 0x17295DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGHLCFLEJFC"; using Fn = Fn_DGHLCFLEJFC; };
    ::System::Boolean DGHLCFLEJFC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIGGMCNCHM_DGHLCFLEJFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIGGMCNCHM_DGHLCFLEJFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JGGBDNEAFEJ = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JGGBDNEAFEJ { static constexpr ::std::uintptr_t rva = 0x17295C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGGBDNEAFEJ"; using Fn = Fn_JGGBDNEAFEJ; };
    ::System::Boolean JGGBDNEAFEJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIGGMCNCHM_JGGBDNEAFEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIGGMCNCHM_JGGBDNEAFEJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJLKGDIMFBN = ::System::Boolean (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*);
    struct Hook_NJLKGDIMFBN { static constexpr ::std::uintptr_t rva = 0x17295EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJLKGDIMFBN"; using Fn = Fn_NJLKGDIMFBN; };
    ::System::Boolean NJLKGDIMFBN(::System::Boolean a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIGGMCNCHM_NJLKGDIMFBN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIGGMCNCHM_NJLKGDIMFBN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BGMHNMECNMK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BGMHNMECNMK { static constexpr ::std::uintptr_t rva = 0x172962E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGMHNMECNMK"; using Fn = Fn_BGMHNMECNMK; };
    ::System::Void BGMHNMECNMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLIGGMCNCHM_BGMHNMECNMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLIGGMCNCHM_BGMHNMECNMK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLIGGMCNCHM) == 0x98, "FLIGGMCNCHM size mismatch");
static_assert(offsetof(FLIGGMCNCHM, ACHIACDNCNN) == 0x10, "FLIGGMCNCHM.ACHIACDNCNN offset mismatch");
static_assert(offsetof(FLIGGMCNCHM, m_Prefab_k_u_BackingField) == 0x18, "FLIGGMCNCHM.m_Prefab_k_u_BackingField offset mismatch");
static_assert(offsetof(FLIGGMCNCHM, EOBLJJBOBIN) == 0x20, "FLIGGMCNCHM.EOBLJJBOBIN offset mismatch");
static_assert(offsetof(FLIGGMCNCHM, m_Config_k_u_BackingField) == 0x28, "FLIGGMCNCHM.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(FLIGGMCNCHM, CEEGJCAJAHB) == 0x30, "FLIGGMCNCHM.CEEGJCAJAHB offset mismatch");
static_assert(offsetof(FLIGGMCNCHM, OENAMINOLLF) == 0x38, "FLIGGMCNCHM.OENAMINOLLF offset mismatch");
static_assert(offsetof(FLIGGMCNCHM, m_CrowdVariantPath_k_u_BackingField) == 0x40, "FLIGGMCNCHM.m_CrowdVariantPath_k_u_BackingField offset mismatch");
static_assert(offsetof(FLIGGMCNCHM, m_Instance_k_u_BackingField) == 0x48, "FLIGGMCNCHM.m_Instance_k_u_BackingField offset mismatch");
static_assert(offsetof(FLIGGMCNCHM, IEOABMPAGAA) == 0x50, "FLIGGMCNCHM.IEOABMPAGAA offset mismatch");
static_assert(offsetof(FLIGGMCNCHM, BNCDHNIIJPJ) == 0x58, "FLIGGMCNCHM.BNCDHNIIJPJ offset mismatch");
static_assert(offsetof(FLIGGMCNCHM, m_AudienceMoodMapConfigPath_k_u_BackingField) == 0x60, "FLIGGMCNCHM.m_AudienceMoodMapConfigPath_k_u_BackingField offset mismatch");
static_assert(offsetof(FLIGGMCNCHM, EOKMFCIBCDI) == 0x68, "FLIGGMCNCHM.EOKMFCIBCDI offset mismatch");
static_assert(offsetof(FLIGGMCNCHM, LGHNGJCFGGC) == 0x6C, "FLIGGMCNCHM.LGHNGJCFGGC offset mismatch");
static_assert(offsetof(FLIGGMCNCHM, NMELCPIOKNO) == 0x70, "FLIGGMCNCHM.NMELCPIOKNO offset mismatch");
static_assert(offsetof(FLIGGMCNCHM, FNCMBFHKKCK) == 0x80, "FLIGGMCNCHM.FNCMBFHKKCK offset mismatch");
static_assert(offsetof(FLIGGMCNCHM, EDCEJMPENKI) == 0x84, "FLIGGMCNCHM.EDCEJMPENKI offset mismatch");
static_assert(offsetof(FLIGGMCNCHM, PMOCMKPOBGF) == 0x88, "FLIGGMCNCHM.PMOCMKPOBGF offset mismatch");
static_assert(offsetof(FLIGGMCNCHM, BBFOLEOPPPL) == 0x8C, "FLIGGMCNCHM.BBFOLEOPPPL offset mismatch");
UNITYSDK_DIAG_POP
