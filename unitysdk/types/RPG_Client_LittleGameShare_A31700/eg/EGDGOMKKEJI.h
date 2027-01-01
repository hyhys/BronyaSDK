#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define EGDGOMKKEJI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5A02B0)
#define EGDGOMKKEJI_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E5C2CD0)
#define EGDGOMKKEJI_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1E5C0D10)
#define EGDGOMKKEJI_GET_OWNER_OFFSET UNITYSDK_OFFSET(0x1E5C0D20)
#define EGDGOMKKEJI_GET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0x1E5C0D30)
#define EGDGOMKKEJI_GET_ABILITYTARGETENTITY_OFFSET UNITYSDK_OFFSET(0x1E5C0D40)
#define EGDGOMKKEJI_SET_ABILITYTARGETENTITY_OFFSET UNITYSDK_OFFSET(0x1E5C0D50)
#define EGDGOMKKEJI_PMNNDDAPAPB_OFFSET UNITYSDK_OFFSET(0x1E5C0D60)
#define EGDGOMKKEJI_LFOCGKOJIGB_OFFSET UNITYSDK_OFFSET(0x1E5C0F60)
#define EGDGOMKKEJI_EFKCHBJPNCE_OFFSET UNITYSDK_OFFSET(0x1E5C13F0)
#define EGDGOMKKEJI_KKILBCEMLOI_OFFSET UNITYSDK_OFFSET(0x1E5C1700)
#define EGDGOMKKEJI_MAMCGFMOFIK_OFFSET UNITYSDK_OFFSET(0x1E5C1B70)
#define EGDGOMKKEJI_PHCOMCAIDOL_OFFSET UNITYSDK_OFFSET(0x1E5C1C00)
#define EGDGOMKKEJI_LOHICDMHPBJ_OFFSET UNITYSDK_OFFSET(0x1E5C1F20)
#define EGDGOMKKEJI_ENNKDANHLCH_OFFSET UNITYSDK_OFFSET(0x1E5C21C0)
#define EGDGOMKKEJI_NHIILBAILML_OFFSET UNITYSDK_OFFSET(0x1E5C2470)
#define EGDGOMKKEJI_HFDHNPKKBBJ_OFFSET UNITYSDK_OFFSET(0x1E5C2500)
#define EGDGOMKKEJI_LGICBGOHKNE_OFFSET UNITYSDK_OFFSET(0x1E5C2590)
#define EGDGOMKKEJI_BHEMCMFHINL_OFFSET UNITYSDK_OFFSET(0x1E5C2620)
#define EGDGOMKKEJI_AKPBOOEELBC_OFFSET UNITYSDK_OFFSET(0x1E5C2890)
#define EGDGOMKKEJI_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0x1E5AD4D0)
#define EGDGOMKKEJI_NAFJICONCNI_OFFSET UNITYSDK_OFFSET(0x1E5B24C0)

namespace offsets {
struct EGDGOMKKEJI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37980u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Owner_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_ADGCHLFGGGB = 0x18u;
    static constexpr ::std::size_t kField_m_Instance_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AbilityTargetEntity_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ParamList_k_u_BackingField = 0x30u;
    static constexpr ::std::uint32_t kStatic_LBNKCOEFJKG = 0x11720u;
    static constexpr ::std::uint32_t kStatic_GMBCFNFKDLK = 0x11724u;
    static constexpr ::std::uint32_t kStatic_AEMNJPLONOB = 0x11728u;
    static constexpr ::std::uint32_t kStatic_PMHDIGAKEEN = 0x1172Cu;
    static constexpr ::std::uint32_t kStatic_KBHKLKIMAOH = 0x11730u;
    static constexpr ::std::uint32_t kStatic_ONHCEJLJHAC = 0x11734u;
    static constexpr ::std::uint32_t kStatic_DOLMNCLFKIE = 0x11738u;
    static constexpr ::std::uint32_t kStatic_GOFPMAECICK = 0x1173Cu;
    static constexpr ::std::uint32_t kStatic_MDOAJGBBOOI = 0x11740u;
    static constexpr ::std::uint32_t kStatic_BOLHCIBPOMG = 0x11744u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5A02B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E5C2CD0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1E5C0D10u;
    static constexpr ::std::uintptr_t kRva_get_Owner = 0x1E5C0D20u;
    static constexpr ::std::uintptr_t kRva_get_ParamList = 0x1E5C0D30u;
    static constexpr ::std::uintptr_t kRva_get_AbilityTargetEntity = 0x1E5C0D40u;
    static constexpr ::std::uintptr_t kRva_set_AbilityTargetEntity = 0x1E5C0D50u;
    static constexpr ::std::uintptr_t kRva_PMNNDDAPAPB = 0x1E5C0D60u;
    static constexpr ::std::uintptr_t kRva_LFOCGKOJIGB = 0x1E5C0F60u;
    static constexpr ::std::uintptr_t kRva_EFKCHBJPNCE = 0x1E5C13F0u;
    static constexpr ::std::uintptr_t kRva_KKILBCEMLOI = 0x1E5C1700u;
    static constexpr ::std::uintptr_t kRva_MAMCGFMOFIK = 0x1E5C1B70u;
    static constexpr ::std::uintptr_t kRva_PHCOMCAIDOL = 0x1E5C1C00u;
    static constexpr ::std::uintptr_t kRva_LOHICDMHPBJ = 0x1E5C1F20u;
    static constexpr ::std::uintptr_t kRva_ENNKDANHLCH = 0x1E5C21C0u;
    static constexpr ::std::uintptr_t kRva_NHIILBAILML = 0x1E5C2470u;
    static constexpr ::std::uintptr_t kRva_HFDHNPKKBBJ = 0x1E5C2500u;
    static constexpr ::std::uintptr_t kRva_LGICBGOHKNE = 0x1E5C2590u;
    static constexpr ::std::uintptr_t kRva_BHEMCMFHINL = 0x1E5C2620u;
    static constexpr int kSlot_BHEMCMFHINL = 5;
    static constexpr ::std::uintptr_t kRva_AKPBOOEELBC = 0x1E5C2890u;
    static constexpr int kSlot_AKPBOOEELBC = 4;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0x1E5AD4D0u;
    static constexpr ::std::uintptr_t kRva_NAFJICONCNI = 0x1E5B24C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGDGOMKKEJI_TypeDefinitionIndex = 37980u;
#pragma pack(push, 1)
class EGDGOMKKEJI : public ::Il2CppObject {
public:
    ::IJFIHJJPHNA* m_Owner_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::StringHash, ::RPG::GameCore::FixPoint>* ADGCHLFGGGB; // 0x18
    ::BPHJOOGJPKD* m_Instance_k_u_BackingField; // 0x20
    ::IJFIHJJPHNA* m_AbilityTargetEntity_k_u_BackingField; // 0x28
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_ParamList_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::StringHash* StaticGet_LBNKCOEFJKG() noexcept {
        return reinterpret_cast<::RPG::GameCore::StringHash*>(::Il2CppClass::GetStaticFieldFromIndex(EGDGOMKKEJI_TypeDefinitionIndex, 0x11720u));
    }
    [[nodiscard]] static ::RPG::GameCore::StringHash* StaticGet_GMBCFNFKDLK() noexcept {
        return reinterpret_cast<::RPG::GameCore::StringHash*>(::Il2CppClass::GetStaticFieldFromIndex(EGDGOMKKEJI_TypeDefinitionIndex, 0x11724u));
    }
    [[nodiscard]] static ::RPG::GameCore::StringHash* StaticGet_AEMNJPLONOB() noexcept {
        return reinterpret_cast<::RPG::GameCore::StringHash*>(::Il2CppClass::GetStaticFieldFromIndex(EGDGOMKKEJI_TypeDefinitionIndex, 0x11728u));
    }
    [[nodiscard]] static ::RPG::GameCore::StringHash* StaticGet_PMHDIGAKEEN() noexcept {
        return reinterpret_cast<::RPG::GameCore::StringHash*>(::Il2CppClass::GetStaticFieldFromIndex(EGDGOMKKEJI_TypeDefinitionIndex, 0x1172Cu));
    }
    [[nodiscard]] static ::RPG::GameCore::StringHash* StaticGet_KBHKLKIMAOH() noexcept {
        return reinterpret_cast<::RPG::GameCore::StringHash*>(::Il2CppClass::GetStaticFieldFromIndex(EGDGOMKKEJI_TypeDefinitionIndex, 0x11730u));
    }
    [[nodiscard]] static ::RPG::GameCore::StringHash* StaticGet_ONHCEJLJHAC() noexcept {
        return reinterpret_cast<::RPG::GameCore::StringHash*>(::Il2CppClass::GetStaticFieldFromIndex(EGDGOMKKEJI_TypeDefinitionIndex, 0x11734u));
    }
    [[nodiscard]] static ::RPG::GameCore::StringHash* StaticGet_DOLMNCLFKIE() noexcept {
        return reinterpret_cast<::RPG::GameCore::StringHash*>(::Il2CppClass::GetStaticFieldFromIndex(EGDGOMKKEJI_TypeDefinitionIndex, 0x11738u));
    }
    [[nodiscard]] static ::RPG::GameCore::StringHash* StaticGet_GOFPMAECICK() noexcept {
        return reinterpret_cast<::RPG::GameCore::StringHash*>(::Il2CppClass::GetStaticFieldFromIndex(EGDGOMKKEJI_TypeDefinitionIndex, 0x1173Cu));
    }
    [[nodiscard]] static ::RPG::GameCore::StringHash* StaticGet_MDOAJGBBOOI() noexcept {
        return reinterpret_cast<::RPG::GameCore::StringHash*>(::Il2CppClass::GetStaticFieldFromIndex(EGDGOMKKEJI_TypeDefinitionIndex, 0x11740u));
    }
    [[nodiscard]] static ::RPG::GameCore::StringHash* StaticGet_BOLHCIBPOMG() noexcept {
        return reinterpret_cast<::RPG::GameCore::StringHash*>(::Il2CppClass::GetStaticFieldFromIndex(EGDGOMKKEJI_TypeDefinitionIndex, 0x11744u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::BPHJOOGJPKD*, ::IJFIHJJPHNA*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5A02B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BPHJOOGJPKD* a1, ::IJFIHJJPHNA* a2, ::Il2CppArray<::RPG::GameCore::FixPoint>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGDGOMKKEJI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BPHJOOGJPKD*, ::IJFIHJJPHNA*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGDGOMKKEJI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E5C2CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGDGOMKKEJI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGDGOMKKEJI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Instance = ::BPHJOOGJPKD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1E5C0D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    ::BPHJOOGJPKD* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGDGOMKKEJI_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BPHJOOGJPKD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGDGOMKKEJI_GET_INSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Owner = ::IJFIHJJPHNA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Owner { static constexpr ::std::uintptr_t rva = 0x1E5C0D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Owner"; using Fn = Fn_get_Owner; };
    ::IJFIHJJPHNA* get_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGDGOMKKEJI_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IJFIHJJPHNA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGDGOMKKEJI_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParamList { static constexpr ::std::uintptr_t rva = 0x1E5C0D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParamList"; using Fn = Fn_get_ParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_ParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGDGOMKKEJI_GET_PARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGDGOMKKEJI_GET_PARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AbilityTargetEntity = ::IJFIHJJPHNA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AbilityTargetEntity { static constexpr ::std::uintptr_t rva = 0x1E5C0D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AbilityTargetEntity"; using Fn = Fn_get_AbilityTargetEntity; };
    ::IJFIHJJPHNA* get_AbilityTargetEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGDGOMKKEJI_GET_ABILITYTARGETENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IJFIHJJPHNA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGDGOMKKEJI_GET_ABILITYTARGETENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AbilityTargetEntity = ::System::Void (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*);
    struct Hook_set_AbilityTargetEntity { static constexpr ::std::uintptr_t rva = 0x1E5C0D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AbilityTargetEntity"; using Fn = Fn_set_AbilityTargetEntity; };
    ::System::Void set_AbilityTargetEntity(::IJFIHJJPHNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGDGOMKKEJI_SET_ABILITYTARGETENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IJFIHJJPHNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGDGOMKKEJI_SET_ABILITYTARGETENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PMNNDDAPAPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PMNNDDAPAPB { static constexpr ::std::uintptr_t rva = 0x1E5C0D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PMNNDDAPAPB"; using Fn = Fn_PMNNDDAPAPB; };
    ::System::Void PMNNDDAPAPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGDGOMKKEJI_PMNNDDAPAPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGDGOMKKEJI_PMNNDDAPAPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LFOCGKOJIGB = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_LFOCGKOJIGB { static constexpr ::std::uintptr_t rva = 0x1E5C0F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFOCGKOJIGB"; using Fn = Fn_LFOCGKOJIGB; };
    ::RPG::GameCore::FixPoint LFOCGKOJIGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGDGOMKKEJI_LFOCGKOJIGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGDGOMKKEJI_LFOCGKOJIGB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EFKCHBJPNCE = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_EFKCHBJPNCE { static constexpr ::std::uintptr_t rva = 0x1E5C13F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFKCHBJPNCE"; using Fn = Fn_EFKCHBJPNCE; };
    ::RPG::GameCore::FixPoint EFKCHBJPNCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGDGOMKKEJI_EFKCHBJPNCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGDGOMKKEJI_EFKCHBJPNCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KKILBCEMLOI = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_KKILBCEMLOI { static constexpr ::std::uintptr_t rva = 0x1E5C1700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKILBCEMLOI"; using Fn = Fn_KKILBCEMLOI; };
    ::RPG::GameCore::FixPoint KKILBCEMLOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGDGOMKKEJI_KKILBCEMLOI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGDGOMKKEJI_KKILBCEMLOI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MAMCGFMOFIK = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_MAMCGFMOFIK { static constexpr ::std::uintptr_t rva = 0x1E5C1B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAMCGFMOFIK"; using Fn = Fn_MAMCGFMOFIK; };
    ::RPG::GameCore::FixPoint MAMCGFMOFIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGDGOMKKEJI_MAMCGFMOFIK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGDGOMKKEJI_MAMCGFMOFIK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PHCOMCAIDOL = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_PHCOMCAIDOL { static constexpr ::std::uintptr_t rva = 0x1E5C1C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHCOMCAIDOL"; using Fn = Fn_PHCOMCAIDOL; };
    ::RPG::GameCore::FixPoint PHCOMCAIDOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGDGOMKKEJI_PHCOMCAIDOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGDGOMKKEJI_PHCOMCAIDOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LOHICDMHPBJ = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_LOHICDMHPBJ { static constexpr ::std::uintptr_t rva = 0x1E5C1F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOHICDMHPBJ"; using Fn = Fn_LOHICDMHPBJ; };
    ::RPG::GameCore::FixPoint LOHICDMHPBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGDGOMKKEJI_LOHICDMHPBJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGDGOMKKEJI_LOHICDMHPBJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ENNKDANHLCH = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_ENNKDANHLCH { static constexpr ::std::uintptr_t rva = 0x1E5C21C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENNKDANHLCH"; using Fn = Fn_ENNKDANHLCH; };
    ::RPG::GameCore::FixPoint ENNKDANHLCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGDGOMKKEJI_ENNKDANHLCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGDGOMKKEJI_ENNKDANHLCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NHIILBAILML = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_NHIILBAILML { static constexpr ::std::uintptr_t rva = 0x1E5C2470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHIILBAILML"; using Fn = Fn_NHIILBAILML; };
    ::RPG::GameCore::FixPoint NHIILBAILML(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGDGOMKKEJI_NHIILBAILML_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGDGOMKKEJI_NHIILBAILML_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HFDHNPKKBBJ = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_HFDHNPKKBBJ { static constexpr ::std::uintptr_t rva = 0x1E5C2500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFDHNPKKBBJ"; using Fn = Fn_HFDHNPKKBBJ; };
    ::RPG::GameCore::FixPoint HFDHNPKKBBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGDGOMKKEJI_HFDHNPKKBBJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGDGOMKKEJI_HFDHNPKKBBJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LGICBGOHKNE = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_LGICBGOHKNE { static constexpr ::std::uintptr_t rva = 0x1E5C2590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGICBGOHKNE"; using Fn = Fn_LGICBGOHKNE; };
    ::RPG::GameCore::FixPoint LGICBGOHKNE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGDGOMKKEJI_LGICBGOHKNE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGDGOMKKEJI_LGICBGOHKNE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BHEMCMFHINL = ::System::Boolean (*)(void*, ::RPG::GameCore::StringHash, ::RPG::GameCore::FixPoint*, const ::MethodInfo*);
    struct Hook_BHEMCMFHINL { static constexpr ::std::uintptr_t rva = 0x1E5C2620u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BHEMCMFHINL"; using Fn = Fn_BHEMCMFHINL; };
    ::System::Boolean BHEMCMFHINL(::RPG::GameCore::StringHash a1, ::RPG::GameCore::FixPoint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGDGOMKKEJI_BHEMCMFHINL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::StringHash, ::RPG::GameCore::FixPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGDGOMKKEJI_BHEMCMFHINL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_BHEMCMFHINL(::RPG::GameCore::StringHash a1, ::RPG::GameCore::FixPoint* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_AKPBOOEELBC = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::StringHash, const ::MethodInfo*);
    struct Hook_AKPBOOEELBC { static constexpr ::std::uintptr_t rva = 0x1E5C2890u; static constexpr int slot = 4; static constexpr ::std::string_view name = "AKPBOOEELBC"; using Fn = Fn_AKPBOOEELBC; };
    ::RPG::GameCore::FixPoint AKPBOOEELBC(::RPG::GameCore::StringHash a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGDGOMKKEJI_AKPBOOEELBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::StringHash, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGDGOMKKEJI_AKPBOOEELBC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_AKPBOOEELBC(::RPG::GameCore::StringHash a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_KFGJEKJHIMB = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::DynamicFloat*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0x1E5AD4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::RPG::GameCore::FixPoint KFGJEKJHIMB(::RPG::GameCore::DynamicFloat* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGDGOMKKEJI_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::DynamicFloat*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGDGOMKKEJI_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NAFJICONCNI = ::HBAHBGCOOML* (*)(void*, const ::MethodInfo*);
    struct Hook_NAFJICONCNI { static constexpr ::std::uintptr_t rva = 0x1E5B24C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAFJICONCNI"; using Fn = Fn_NAFJICONCNI; };
    ::HBAHBGCOOML* NAFJICONCNI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGDGOMKKEJI_NAFJICONCNI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HBAHBGCOOML* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGDGOMKKEJI_NAFJICONCNI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGDGOMKKEJI) == 0x38, "EGDGOMKKEJI size mismatch");
static_assert(offsetof(EGDGOMKKEJI, m_Owner_k_u_BackingField) == 0x10, "EGDGOMKKEJI.m_Owner_k_u_BackingField offset mismatch");
static_assert(offsetof(EGDGOMKKEJI, ADGCHLFGGGB) == 0x18, "EGDGOMKKEJI.ADGCHLFGGGB offset mismatch");
static_assert(offsetof(EGDGOMKKEJI, m_Instance_k_u_BackingField) == 0x20, "EGDGOMKKEJI.m_Instance_k_u_BackingField offset mismatch");
static_assert(offsetof(EGDGOMKKEJI, m_AbilityTargetEntity_k_u_BackingField) == 0x28, "EGDGOMKKEJI.m_AbilityTargetEntity_k_u_BackingField offset mismatch");
static_assert(offsetof(EGDGOMKKEJI, m_ParamList_k_u_BackingField) == 0x30, "EGDGOMKKEJI.m_ParamList_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
