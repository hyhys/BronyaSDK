#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONJFDPKFBA_CTOR_OFFSET UNITYSDK_OFFSET(0xCA91FA0)
#define MONJFDPKFBA_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xCA90410)
#define MONJFDPKFBA_SET_CONFIG_OFFSET UNITYSDK_OFFSET(0xCA90420)
#define MONJFDPKFBA_GET_CARNUMBER_OFFSET UNITYSDK_OFFSET(0xCA90430)
#define MONJFDPKFBA_SET_CARNUMBER_OFFSET UNITYSDK_OFFSET(0xCA90440)
#define MONJFDPKFBA_GET_ACTIVESKILLEXP_OFFSET UNITYSDK_OFFSET(0xCA90450)
#define MONJFDPKFBA_SET_ACTIVESKILLEXP_OFFSET UNITYSDK_OFFSET(0xCA90460)
#define MONJFDPKFBA_GET_STATVALUES_OFFSET UNITYSDK_OFFSET(0xCA91C10)
#define MONJFDPKFBA_SET_STATVALUES_OFFSET UNITYSDK_OFFSET(0xCA91C20)
#define MONJFDPKFBA_GET_TARGETSTATTIERS_OFFSET UNITYSDK_OFFSET(0xCA91C30)
#define MONJFDPKFBA_SET_TARGETSTATTIERS_OFFSET UNITYSDK_OFFSET(0xCA91C40)
#define MONJFDPKFBA_GET_EQUIPPEDPARTS_OFFSET UNITYSDK_OFFSET(0xCA91C50)
#define MONJFDPKFBA_SET_EQUIPPEDPARTS_OFFSET UNITYSDK_OFFSET(0xCA91C60)
#define MONJFDPKFBA_GET_DEVELOPEDPARTS_OFFSET UNITYSDK_OFFSET(0xCA91C70)
#define MONJFDPKFBA_SET_DEVELOPEDPARTS_OFFSET UNITYSDK_OFFSET(0xCA91C80)
#define MONJFDPKFBA_GET_EQUIPPEDPAINT_OFFSET UNITYSDK_OFFSET(0xCA91C90)
#define MONJFDPKFBA_SET_EQUIPPEDPAINT_OFFSET UNITYSDK_OFFSET(0xCA91CA0)
#define MONJFDPKFBA_BFAHPOGHLPL_OFFSET UNITYSDK_OFFSET(0xCA91CB0)
#define MONJFDPKFBA_DEONCKLKNLE_OFFSET UNITYSDK_OFFSET(0xCA91E90)
#define MONJFDPKFBA_IEOHOCDICCC_OFFSET UNITYSDK_OFFSET(0xCA91DC0)

namespace offsets {
struct MONJFDPKFBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87141u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EquippedParts_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_StatValues_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TargetStatTiers_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_EquippedPaint_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_DevelopedParts_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_CarNumber_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ActiveSkillExp_k_u_BackingField = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA91FA0u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xCA90410u;
    static constexpr ::std::uintptr_t kRva_set_Config = 0xCA90420u;
    static constexpr ::std::uintptr_t kRva_get_CarNumber = 0xCA90430u;
    static constexpr ::std::uintptr_t kRva_set_CarNumber = 0xCA90440u;
    static constexpr ::std::uintptr_t kRva_get_ActiveSkillExp = 0xCA90450u;
    static constexpr ::std::uintptr_t kRva_set_ActiveSkillExp = 0xCA90460u;
    static constexpr ::std::uintptr_t kRva_get_StatValues = 0xCA91C10u;
    static constexpr ::std::uintptr_t kRva_set_StatValues = 0xCA91C20u;
    static constexpr ::std::uintptr_t kRva_get_TargetStatTiers = 0xCA91C30u;
    static constexpr ::std::uintptr_t kRva_set_TargetStatTiers = 0xCA91C40u;
    static constexpr ::std::uintptr_t kRva_get_EquippedParts = 0xCA91C50u;
    static constexpr ::std::uintptr_t kRva_set_EquippedParts = 0xCA91C60u;
    static constexpr ::std::uintptr_t kRva_get_DevelopedParts = 0xCA91C70u;
    static constexpr ::std::uintptr_t kRva_set_DevelopedParts = 0xCA91C80u;
    static constexpr ::std::uintptr_t kRva_get_EquippedPaint = 0xCA91C90u;
    static constexpr ::std::uintptr_t kRva_set_EquippedPaint = 0xCA91CA0u;
    static constexpr ::std::uintptr_t kRva_BFAHPOGHLPL = 0xCA91CB0u;
    static constexpr ::std::uintptr_t kRva_DEONCKLKNLE = 0xCA91E90u;
    static constexpr ::std::uintptr_t kRva_IEOHOCDICCC = 0xCA91DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MONJFDPKFBA_TypeDefinitionIndex = 87141u;
#pragma pack(push, 1)
class MONJFDPKFBA : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::GameCore::B51RacingPartType, ::KIIGKJKMCHP*>* m_EquippedParts_k_u_BackingField; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* m_StatValues_k_u_BackingField; // 0x18
    ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* m_TargetStatTiers_k_u_BackingField; // 0x20
    ::CKNMJMCFPME* m_EquippedPaint_k_u_BackingField; // 0x28
    ::Il2CppDictionary<::RPG::GameCore::B51RacingPartType, ::Il2CppList<::KIIGKJKMCHP*>*>* m_DevelopedParts_k_u_BackingField; // 0x30
    ::IAKMFLMFALK* m_Config_k_u_BackingField; // 0x38
    ::System::UInt32 m_CarNumber_k_u_BackingField; // 0x40
    ::System::UInt32 m_ActiveSkillExp_k_u_BackingField; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA91FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONJFDPKFBA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONJFDPKFBA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::IAKMFLMFALK* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xCA90410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::IAKMFLMFALK* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONJFDPKFBA_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IAKMFLMFALK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONJFDPKFBA_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Config = ::System::Void (*)(void*, ::IAKMFLMFALK*, const ::MethodInfo*);
    struct Hook_set_Config { static constexpr ::std::uintptr_t rva = 0xCA90420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Config"; using Fn = Fn_set_Config; };
    ::System::Void set_Config(::IAKMFLMFALK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONJFDPKFBA_SET_CONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IAKMFLMFALK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONJFDPKFBA_SET_CONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CarNumber = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CarNumber { static constexpr ::std::uintptr_t rva = 0xCA90430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CarNumber"; using Fn = Fn_get_CarNumber; };
    ::System::UInt32 get_CarNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONJFDPKFBA_GET_CARNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONJFDPKFBA_GET_CARNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CarNumber = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CarNumber { static constexpr ::std::uintptr_t rva = 0xCA90440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CarNumber"; using Fn = Fn_set_CarNumber; };
    ::System::Void set_CarNumber(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONJFDPKFBA_SET_CARNUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONJFDPKFBA_SET_CARNUMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActiveSkillExp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveSkillExp { static constexpr ::std::uintptr_t rva = 0xCA90450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveSkillExp"; using Fn = Fn_get_ActiveSkillExp; };
    ::System::UInt32 get_ActiveSkillExp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONJFDPKFBA_GET_ACTIVESKILLEXP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONJFDPKFBA_GET_ACTIVESKILLEXP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActiveSkillExp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActiveSkillExp { static constexpr ::std::uintptr_t rva = 0xCA90460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActiveSkillExp"; using Fn = Fn_set_ActiveSkillExp; };
    ::System::Void set_ActiveSkillExp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONJFDPKFBA_SET_ACTIVESKILLEXP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONJFDPKFBA_SET_ACTIVESKILLEXP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StatValues = ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StatValues { static constexpr ::std::uintptr_t rva = 0xCA91C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StatValues"; using Fn = Fn_get_StatValues; };
    ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* get_StatValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONJFDPKFBA_GET_STATVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONJFDPKFBA_GET_STATVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StatValues = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_StatValues { static constexpr ::std::uintptr_t rva = 0xCA91C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StatValues"; using Fn = Fn_set_StatValues; };
    ::System::Void set_StatValues(::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONJFDPKFBA_SET_STATVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONJFDPKFBA_SET_STATVALUES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetStatTiers = ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetStatTiers { static constexpr ::std::uintptr_t rva = 0xCA91C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetStatTiers"; using Fn = Fn_get_TargetStatTiers; };
    ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* get_TargetStatTiers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONJFDPKFBA_GET_TARGETSTATTIERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONJFDPKFBA_GET_TARGETSTATTIERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetStatTiers = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_TargetStatTiers { static constexpr ::std::uintptr_t rva = 0xCA91C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetStatTiers"; using Fn = Fn_set_TargetStatTiers; };
    ::System::Void set_TargetStatTiers(::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONJFDPKFBA_SET_TARGETSTATTIERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONJFDPKFBA_SET_TARGETSTATTIERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquippedParts = ::Il2CppDictionary<::RPG::GameCore::B51RacingPartType, ::KIIGKJKMCHP*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquippedParts { static constexpr ::std::uintptr_t rva = 0xCA91C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquippedParts"; using Fn = Fn_get_EquippedParts; };
    ::Il2CppDictionary<::RPG::GameCore::B51RacingPartType, ::KIIGKJKMCHP*>* get_EquippedParts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONJFDPKFBA_GET_EQUIPPEDPARTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::B51RacingPartType, ::KIIGKJKMCHP*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONJFDPKFBA_GET_EQUIPPEDPARTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquippedParts = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::B51RacingPartType, ::KIIGKJKMCHP*>*, const ::MethodInfo*);
    struct Hook_set_EquippedParts { static constexpr ::std::uintptr_t rva = 0xCA91C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquippedParts"; using Fn = Fn_set_EquippedParts; };
    ::System::Void set_EquippedParts(::Il2CppDictionary<::RPG::GameCore::B51RacingPartType, ::KIIGKJKMCHP*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONJFDPKFBA_SET_EQUIPPEDPARTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::B51RacingPartType, ::KIIGKJKMCHP*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONJFDPKFBA_SET_EQUIPPEDPARTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DevelopedParts = ::Il2CppDictionary<::RPG::GameCore::B51RacingPartType, ::Il2CppList<::KIIGKJKMCHP*>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DevelopedParts { static constexpr ::std::uintptr_t rva = 0xCA91C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DevelopedParts"; using Fn = Fn_get_DevelopedParts; };
    ::Il2CppDictionary<::RPG::GameCore::B51RacingPartType, ::Il2CppList<::KIIGKJKMCHP*>*>* get_DevelopedParts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONJFDPKFBA_GET_DEVELOPEDPARTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::B51RacingPartType, ::Il2CppList<::KIIGKJKMCHP*>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONJFDPKFBA_GET_DEVELOPEDPARTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DevelopedParts = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::B51RacingPartType, ::Il2CppList<::KIIGKJKMCHP*>*>*, const ::MethodInfo*);
    struct Hook_set_DevelopedParts { static constexpr ::std::uintptr_t rva = 0xCA91C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DevelopedParts"; using Fn = Fn_set_DevelopedParts; };
    ::System::Void set_DevelopedParts(::Il2CppDictionary<::RPG::GameCore::B51RacingPartType, ::Il2CppList<::KIIGKJKMCHP*>*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONJFDPKFBA_SET_DEVELOPEDPARTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::B51RacingPartType, ::Il2CppList<::KIIGKJKMCHP*>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONJFDPKFBA_SET_DEVELOPEDPARTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquippedPaint = ::CKNMJMCFPME* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquippedPaint { static constexpr ::std::uintptr_t rva = 0xCA91C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquippedPaint"; using Fn = Fn_get_EquippedPaint; };
    ::CKNMJMCFPME* get_EquippedPaint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONJFDPKFBA_GET_EQUIPPEDPAINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CKNMJMCFPME* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONJFDPKFBA_GET_EQUIPPEDPAINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquippedPaint = ::System::Void (*)(void*, ::CKNMJMCFPME*, const ::MethodInfo*);
    struct Hook_set_EquippedPaint { static constexpr ::std::uintptr_t rva = 0xCA91CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquippedPaint"; using Fn = Fn_set_EquippedPaint; };
    ::System::Void set_EquippedPaint(::CKNMJMCFPME* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONJFDPKFBA_SET_EQUIPPEDPAINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CKNMJMCFPME*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONJFDPKFBA_SET_EQUIPPEDPAINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BFAHPOGHLPL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BFAHPOGHLPL { static constexpr ::std::uintptr_t rva = 0xCA91CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFAHPOGHLPL"; using Fn = Fn_BFAHPOGHLPL; };
    ::System::Boolean BFAHPOGHLPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONJFDPKFBA_BFAHPOGHLPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONJFDPKFBA_BFAHPOGHLPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DEONCKLKNLE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DEONCKLKNLE { static constexpr ::std::uintptr_t rva = 0xCA91E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEONCKLKNLE"; using Fn = Fn_DEONCKLKNLE; };
    ::System::Boolean DEONCKLKNLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONJFDPKFBA_DEONCKLKNLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONJFDPKFBA_DEONCKLKNLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IEOHOCDICCC = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IEOHOCDICCC { static constexpr ::std::uintptr_t rva = 0xCA91DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEOHOCDICCC"; using Fn = Fn_IEOHOCDICCC; };
    ::System::Boolean IEOHOCDICCC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONJFDPKFBA_IEOHOCDICCC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONJFDPKFBA_IEOHOCDICCC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MONJFDPKFBA) == 0x48, "MONJFDPKFBA size mismatch");
static_assert(offsetof(MONJFDPKFBA, m_EquippedParts_k_u_BackingField) == 0x10, "MONJFDPKFBA.m_EquippedParts_k_u_BackingField offset mismatch");
static_assert(offsetof(MONJFDPKFBA, m_StatValues_k_u_BackingField) == 0x18, "MONJFDPKFBA.m_StatValues_k_u_BackingField offset mismatch");
static_assert(offsetof(MONJFDPKFBA, m_TargetStatTiers_k_u_BackingField) == 0x20, "MONJFDPKFBA.m_TargetStatTiers_k_u_BackingField offset mismatch");
static_assert(offsetof(MONJFDPKFBA, m_EquippedPaint_k_u_BackingField) == 0x28, "MONJFDPKFBA.m_EquippedPaint_k_u_BackingField offset mismatch");
static_assert(offsetof(MONJFDPKFBA, m_DevelopedParts_k_u_BackingField) == 0x30, "MONJFDPKFBA.m_DevelopedParts_k_u_BackingField offset mismatch");
static_assert(offsetof(MONJFDPKFBA, m_Config_k_u_BackingField) == 0x38, "MONJFDPKFBA.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(MONJFDPKFBA, m_CarNumber_k_u_BackingField) == 0x40, "MONJFDPKFBA.m_CarNumber_k_u_BackingField offset mismatch");
static_assert(offsetof(MONJFDPKFBA, m_ActiveSkillExp_k_u_BackingField) == 0x44, "MONJFDPKFBA.m_ActiveSkillExp_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
