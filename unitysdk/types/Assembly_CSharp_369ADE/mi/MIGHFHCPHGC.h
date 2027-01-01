#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define MIGHFHCPHGC_CTOR_OFFSET UNITYSDK_OFFSET(0xC99A8A0)
#define MIGHFHCPHGC_GET_ISWOMANHERO_OFFSET UNITYSDK_OFFSET(0xC999C90)
#define MIGHFHCPHGC_SET_ISWOMANHERO_OFFSET UNITYSDK_OFFSET(0xC999CA0)
#define MIGHFHCPHGC_GET_SERVANT_OFFSET UNITYSDK_OFFSET(0xC999CB0)
#define MIGHFHCPHGC_SET_SERVANT_OFFSET UNITYSDK_OFFSET(0xC999CC0)
#define MIGHFHCPHGC_GET_INHERITABILITYPROPERTRIES_OFFSET UNITYSDK_OFFSET(0xC999CD0)
#define MIGHFHCPHGC_SET_INHERITABILITYPROPERTRIES_OFFSET UNITYSDK_OFFSET(0xC999CE0)
#define MIGHFHCPHGC_GET_MASTERPROPERTYCONTEXT_OFFSET UNITYSDK_OFFSET(0xC999CF0)
#define MIGHFHCPHGC_SET_MASTERPROPERTYCONTEXT_OFFSET UNITYSDK_OFFSET(0xC999D00)
#define MIGHFHCPHGC_GET_MASTERPROPERTYCALCULATOR_OFFSET UNITYSDK_OFFSET(0xC999D10)
#define MIGHFHCPHGC_SET_MASTERPROPERTYCALCULATOR_OFFSET UNITYSDK_OFFSET(0xC999D20)
#define MIGHFHCPHGC_GET_MASTERSKILLLEVELPROVIDER_OFFSET UNITYSDK_OFFSET(0xC999D30)
#define MIGHFHCPHGC_SET_MASTERSKILLLEVELPROVIDER_OFFSET UNITYSDK_OFFSET(0xC999D40)
#define MIGHFHCPHGC_GET_SERVANTSKILLLEVELPROVIDER_OFFSET UNITYSDK_OFFSET(0xC999D50)
#define MIGHFHCPHGC_SET_SERVANTSKILLLEVELPROVIDER_OFFSET UNITYSDK_OFFSET(0xC999D60)
#define MIGHFHCPHGC_MGLKJDPCLGH_OFFSET UNITYSDK_OFFSET(0xC999D70)
#define MIGHFHCPHGC_GINNHHPNLNO_OFFSET UNITYSDK_OFFSET(0xC99A2E0)
#define MIGHFHCPHGC_DIMPKJEKFPI_OFFSET UNITYSDK_OFFSET(0xC999E80)
#define MIGHFHCPHGC_DBHLPPFHACG_OFFSET UNITYSDK_OFFSET(0xC99A3F0)
#define MIGHFHCPHGC_LEGHLAIPDAK_OFFSET UNITYSDK_OFFSET(0xC99A7C0)
#define MIGHFHCPHGC_CKOPAOGKJFJ_OFFSET UNITYSDK_OFFSET(0xC99A850)
#define MIGHFHCPHGC_BPMJLMOFIOO_OFFSET UNITYSDK_OFFSET(0xC99A1F0)
#define MIGHFHCPHGC_ECLCCNJAOBK_OFFSET UNITYSDK_OFFSET(0xC99A280)
#define MIGHFHCPHGC_GDBIPIGBCNM_OFFSET UNITYSDK_OFFSET(0xC99A760)

namespace offsets {
struct MIGHFHCPHGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65333u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MasterPropertyCalculator_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_MasterPropertyContext_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ServantSkillLevelProvider_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Servant_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_MasterSkillLevelProvider_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_InheritAbilityPropertries_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsWomanHero_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC99A8A0u;
    static constexpr ::std::uintptr_t kRva_get_IsWomanHero = 0xC999C90u;
    static constexpr ::std::uintptr_t kRva_set_IsWomanHero = 0xC999CA0u;
    static constexpr ::std::uintptr_t kRva_get_Servant = 0xC999CB0u;
    static constexpr ::std::uintptr_t kRva_set_Servant = 0xC999CC0u;
    static constexpr ::std::uintptr_t kRva_get_InheritAbilityPropertries = 0xC999CD0u;
    static constexpr ::std::uintptr_t kRva_set_InheritAbilityPropertries = 0xC999CE0u;
    static constexpr ::std::uintptr_t kRva_get_MasterPropertyContext = 0xC999CF0u;
    static constexpr ::std::uintptr_t kRva_set_MasterPropertyContext = 0xC999D00u;
    static constexpr ::std::uintptr_t kRva_get_MasterPropertyCalculator = 0xC999D10u;
    static constexpr ::std::uintptr_t kRva_set_MasterPropertyCalculator = 0xC999D20u;
    static constexpr ::std::uintptr_t kRva_get_MasterSkillLevelProvider = 0xC999D30u;
    static constexpr ::std::uintptr_t kRva_set_MasterSkillLevelProvider = 0xC999D40u;
    static constexpr ::std::uintptr_t kRva_get_ServantSkillLevelProvider = 0xC999D50u;
    static constexpr ::std::uintptr_t kRva_set_ServantSkillLevelProvider = 0xC999D60u;
    static constexpr ::std::uintptr_t kRva_MGLKJDPCLGH = 0xC999D70u;
    static constexpr int kSlot_MGLKJDPCLGH = 4;
    static constexpr ::std::uintptr_t kRva_GINNHHPNLNO = 0xC99A2E0u;
    static constexpr int kSlot_GINNHHPNLNO = 5;
    static constexpr ::std::uintptr_t kRva_DIMPKJEKFPI = 0xC999E80u;
    static constexpr ::std::uintptr_t kRva_DBHLPPFHACG = 0xC99A3F0u;
    static constexpr ::std::uintptr_t kRva_LEGHLAIPDAK = 0xC99A7C0u;
    static constexpr ::std::uintptr_t kRva_CKOPAOGKJFJ = 0xC99A850u;
    static constexpr ::std::uintptr_t kRva_BPMJLMOFIOO = 0xC99A1F0u;
    static constexpr ::std::uintptr_t kRva_ECLCCNJAOBK = 0xC99A280u;
    static constexpr ::std::uintptr_t kRva_GDBIPIGBCNM = 0xC99A760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIGHFHCPHGC_TypeDefinitionIndex = 65333u;
#pragma pack(push, 1)
class MIGHFHCPHGC : public ::Il2CppObject {
public:
    ::PMILDELPGPB* m_MasterPropertyCalculator_k_u_BackingField; // 0x10
    ::Il2CppObject* m_MasterPropertyContext_k_u_BackingField; // 0x18
    ::BCGKEELAOEA* m_ServantSkillLevelProvider_k_u_BackingField; // 0x20
    ::RPG::AvatarSystem::AvatarServant* m_Servant_k_u_BackingField; // 0x28
    ::BCGKEELAOEA* m_MasterSkillLevelProvider_k_u_BackingField; // 0x30
    ::Il2CppObject* m_InheritAbilityPropertries_k_u_BackingField; // 0x38
    ::System::Boolean m_IsWomanHero_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC99A8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHFHCPHGC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHFHCPHGC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsWomanHero = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWomanHero { static constexpr ::std::uintptr_t rva = 0xC999C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWomanHero"; using Fn = Fn_get_IsWomanHero; };
    ::System::Boolean get_IsWomanHero(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHFHCPHGC_GET_ISWOMANHERO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHFHCPHGC_GET_ISWOMANHERO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsWomanHero = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsWomanHero { static constexpr ::std::uintptr_t rva = 0xC999CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsWomanHero"; using Fn = Fn_set_IsWomanHero; };
    ::System::Void set_IsWomanHero(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHFHCPHGC_SET_ISWOMANHERO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHFHCPHGC_SET_ISWOMANHERO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Servant = ::RPG::AvatarSystem::AvatarServant* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Servant { static constexpr ::std::uintptr_t rva = 0xC999CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Servant"; using Fn = Fn_get_Servant; };
    ::RPG::AvatarSystem::AvatarServant* get_Servant(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHFHCPHGC_GET_SERVANT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarServant* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHFHCPHGC_GET_SERVANT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Servant = ::System::Void (*)(void*, ::RPG::AvatarSystem::AvatarServant*, const ::MethodInfo*);
    struct Hook_set_Servant { static constexpr ::std::uintptr_t rva = 0xC999CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Servant"; using Fn = Fn_set_Servant; };
    ::System::Void set_Servant(::RPG::AvatarSystem::AvatarServant* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHFHCPHGC_SET_SERVANT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::AvatarServant*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHFHCPHGC_SET_SERVANT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InheritAbilityPropertries = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InheritAbilityPropertries { static constexpr ::std::uintptr_t rva = 0xC999CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InheritAbilityPropertries"; using Fn = Fn_get_InheritAbilityPropertries; };
    ::Il2CppObject* get_InheritAbilityPropertries(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHFHCPHGC_GET_INHERITABILITYPROPERTRIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHFHCPHGC_GET_INHERITABILITYPROPERTRIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InheritAbilityPropertries = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_InheritAbilityPropertries { static constexpr ::std::uintptr_t rva = 0xC999CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InheritAbilityPropertries"; using Fn = Fn_set_InheritAbilityPropertries; };
    ::System::Void set_InheritAbilityPropertries(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHFHCPHGC_SET_INHERITABILITYPROPERTRIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHFHCPHGC_SET_INHERITABILITYPROPERTRIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MasterPropertyContext = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterPropertyContext { static constexpr ::std::uintptr_t rva = 0xC999CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MasterPropertyContext"; using Fn = Fn_get_MasterPropertyContext; };
    ::Il2CppObject* get_MasterPropertyContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHFHCPHGC_GET_MASTERPROPERTYCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHFHCPHGC_GET_MASTERPROPERTYCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MasterPropertyContext = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_MasterPropertyContext { static constexpr ::std::uintptr_t rva = 0xC999D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MasterPropertyContext"; using Fn = Fn_set_MasterPropertyContext; };
    ::System::Void set_MasterPropertyContext(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHFHCPHGC_SET_MASTERPROPERTYCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHFHCPHGC_SET_MASTERPROPERTYCONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MasterPropertyCalculator = ::PMILDELPGPB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterPropertyCalculator { static constexpr ::std::uintptr_t rva = 0xC999D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MasterPropertyCalculator"; using Fn = Fn_get_MasterPropertyCalculator; };
    ::PMILDELPGPB* get_MasterPropertyCalculator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHFHCPHGC_GET_MASTERPROPERTYCALCULATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PMILDELPGPB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHFHCPHGC_GET_MASTERPROPERTYCALCULATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MasterPropertyCalculator = ::System::Void (*)(void*, ::PMILDELPGPB*, const ::MethodInfo*);
    struct Hook_set_MasterPropertyCalculator { static constexpr ::std::uintptr_t rva = 0xC999D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MasterPropertyCalculator"; using Fn = Fn_set_MasterPropertyCalculator; };
    ::System::Void set_MasterPropertyCalculator(::PMILDELPGPB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHFHCPHGC_SET_MASTERPROPERTYCALCULATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PMILDELPGPB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHFHCPHGC_SET_MASTERPROPERTYCALCULATOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MasterSkillLevelProvider = ::BCGKEELAOEA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MasterSkillLevelProvider { static constexpr ::std::uintptr_t rva = 0xC999D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MasterSkillLevelProvider"; using Fn = Fn_get_MasterSkillLevelProvider; };
    ::BCGKEELAOEA* get_MasterSkillLevelProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHFHCPHGC_GET_MASTERSKILLLEVELPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCGKEELAOEA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHFHCPHGC_GET_MASTERSKILLLEVELPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MasterSkillLevelProvider = ::System::Void (*)(void*, ::BCGKEELAOEA*, const ::MethodInfo*);
    struct Hook_set_MasterSkillLevelProvider { static constexpr ::std::uintptr_t rva = 0xC999D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MasterSkillLevelProvider"; using Fn = Fn_set_MasterSkillLevelProvider; };
    ::System::Void set_MasterSkillLevelProvider(::BCGKEELAOEA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHFHCPHGC_SET_MASTERSKILLLEVELPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCGKEELAOEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHFHCPHGC_SET_MASTERSKILLLEVELPROVIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ServantSkillLevelProvider = ::BCGKEELAOEA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServantSkillLevelProvider { static constexpr ::std::uintptr_t rva = 0xC999D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServantSkillLevelProvider"; using Fn = Fn_get_ServantSkillLevelProvider; };
    ::BCGKEELAOEA* get_ServantSkillLevelProvider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHFHCPHGC_GET_SERVANTSKILLLEVELPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BCGKEELAOEA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHFHCPHGC_GET_SERVANTSKILLLEVELPROVIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ServantSkillLevelProvider = ::System::Void (*)(void*, ::BCGKEELAOEA*, const ::MethodInfo*);
    struct Hook_set_ServantSkillLevelProvider { static constexpr ::std::uintptr_t rva = 0xC999D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ServantSkillLevelProvider"; using Fn = Fn_set_ServantSkillLevelProvider; };
    ::System::Void set_ServantSkillLevelProvider(::BCGKEELAOEA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHFHCPHGC_SET_SERVANTSKILLLEVELPROVIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCGKEELAOEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHFHCPHGC_SET_SERVANTSKILLLEVELPROVIDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGLKJDPCLGH = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_MGLKJDPCLGH { static constexpr ::std::uintptr_t rva = 0xC999D70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MGLKJDPCLGH"; using Fn = Fn_MGLKJDPCLGH; };
    ::RPG::GameCore::FixPoint MGLKJDPCLGH(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHFHCPHGC_MGLKJDPCLGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHFHCPHGC_MGLKJDPCLGH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_MGLKJDPCLGH(::RPG::GameCore::AvatarPropertyType a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GINNHHPNLNO = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_GINNHHPNLNO { static constexpr ::std::uintptr_t rva = 0xC99A2E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GINNHHPNLNO"; using Fn = Fn_GINNHHPNLNO; };
    ::RPG::GameCore::FixPoint GINNHHPNLNO(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHFHCPHGC_GINNHHPNLNO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHFHCPHGC_GINNHHPNLNO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_GINNHHPNLNO(::RPG::GameCore::AvatarPropertyType a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_DIMPKJEKFPI = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::System::String*, ::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DIMPKJEKFPI { static constexpr ::std::uintptr_t rva = 0xC999E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIMPKJEKFPI"; using Fn = Fn_DIMPKJEKFPI; };
    ::RPG::GameCore::FixPoint DIMPKJEKFPI(::RPG::GameCore::AvatarPropertyType a1, ::System::String* a2, ::System::String* a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHFHCPHGC_DIMPKJEKFPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::System::String*, ::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHFHCPHGC_DIMPKJEKFPI_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DBHLPPFHACG = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::System::String*, ::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_DBHLPPFHACG { static constexpr ::std::uintptr_t rva = 0xC99A3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBHLPPFHACG"; using Fn = Fn_DBHLPPFHACG; };
    ::RPG::GameCore::FixPoint DBHLPPFHACG(::RPG::GameCore::AvatarPropertyType a1, ::System::String* a2, ::System::String* a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHFHCPHGC_DBHLPPFHACG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, ::System::String*, ::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHFHCPHGC_DBHLPPFHACG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LEGHLAIPDAK = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LEGHLAIPDAK { static constexpr ::std::uintptr_t rva = 0xC99A7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEGHLAIPDAK"; using Fn = Fn_LEGHLAIPDAK; };
    ::System::Boolean LEGHLAIPDAK(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHFHCPHGC_LEGHLAIPDAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHFHCPHGC_LEGHLAIPDAK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CKOPAOGKJFJ = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CKOPAOGKJFJ { static constexpr ::std::uintptr_t rva = 0xC99A850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKOPAOGKJFJ"; using Fn = Fn_CKOPAOGKJFJ; };
    ::System::UInt32 CKOPAOGKJFJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHFHCPHGC_CKOPAOGKJFJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHFHCPHGC_CKOPAOGKJFJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPMJLMOFIOO = ::System::Boolean (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_BPMJLMOFIOO { static constexpr ::std::uintptr_t rva = 0xC99A1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPMJLMOFIOO"; using Fn = Fn_BPMJLMOFIOO; };
    ::System::Boolean BPMJLMOFIOO(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHFHCPHGC_BPMJLMOFIOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHFHCPHGC_BPMJLMOFIOO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ECLCCNJAOBK = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_ECLCCNJAOBK { static constexpr ::std::uintptr_t rva = 0xC99A280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECLCCNJAOBK"; using Fn = Fn_ECLCCNJAOBK; };
    ::RPG::GameCore::FixPoint ECLCCNJAOBK(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHFHCPHGC_ECLCCNJAOBK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHFHCPHGC_ECLCCNJAOBK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GDBIPIGBCNM = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_GDBIPIGBCNM { static constexpr ::std::uintptr_t rva = 0xC99A760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDBIPIGBCNM"; using Fn = Fn_GDBIPIGBCNM; };
    ::RPG::GameCore::FixPoint GDBIPIGBCNM(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIGHFHCPHGC_GDBIPIGBCNM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIGHFHCPHGC_GDBIPIGBCNM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIGHFHCPHGC) == 0x48, "MIGHFHCPHGC size mismatch");
static_assert(offsetof(MIGHFHCPHGC, m_MasterPropertyCalculator_k_u_BackingField) == 0x10, "MIGHFHCPHGC.m_MasterPropertyCalculator_k_u_BackingField offset mismatch");
static_assert(offsetof(MIGHFHCPHGC, m_MasterPropertyContext_k_u_BackingField) == 0x18, "MIGHFHCPHGC.m_MasterPropertyContext_k_u_BackingField offset mismatch");
static_assert(offsetof(MIGHFHCPHGC, m_ServantSkillLevelProvider_k_u_BackingField) == 0x20, "MIGHFHCPHGC.m_ServantSkillLevelProvider_k_u_BackingField offset mismatch");
static_assert(offsetof(MIGHFHCPHGC, m_Servant_k_u_BackingField) == 0x28, "MIGHFHCPHGC.m_Servant_k_u_BackingField offset mismatch");
static_assert(offsetof(MIGHFHCPHGC, m_MasterSkillLevelProvider_k_u_BackingField) == 0x30, "MIGHFHCPHGC.m_MasterSkillLevelProvider_k_u_BackingField offset mismatch");
static_assert(offsetof(MIGHFHCPHGC, m_InheritAbilityPropertries_k_u_BackingField) == 0x38, "MIGHFHCPHGC.m_InheritAbilityPropertries_k_u_BackingField offset mismatch");
static_assert(offsetof(MIGHFHCPHGC, m_IsWomanHero_k_u_BackingField) == 0x40, "MIGHFHCPHGC.m_IsWomanHero_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
