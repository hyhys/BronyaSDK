#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/b5/B51RacingPartType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define KIIGKJKMCHP_CTOR_OFFSET UNITYSDK_OFFSET(0xC3BC9E0)
#define KIIGKJKMCHP_GET_PARTID_OFFSET UNITYSDK_OFFSET(0xC3BC890)
#define KIIGKJKMCHP_SET_PARTID_OFFSET UNITYSDK_OFFSET(0xC3BC8A0)
#define KIIGKJKMCHP_GET_NAME_OFFSET UNITYSDK_OFFSET(0xC3BC8B0)
#define KIIGKJKMCHP_SET_NAME_OFFSET UNITYSDK_OFFSET(0xC3BC8C0)
#define KIIGKJKMCHP_GET_SLOTTYPE_OFFSET UNITYSDK_OFFSET(0xC3BC8D0)
#define KIIGKJKMCHP_SET_SLOTTYPE_OFFSET UNITYSDK_OFFSET(0xC3BC8E0)
#define KIIGKJKMCHP_GET_ISDEFAULT_OFFSET UNITYSDK_OFFSET(0xC3BC8F0)
#define KIIGKJKMCHP_SET_ISDEFAULT_OFFSET UNITYSDK_OFFSET(0xC3BC900)
#define KIIGKJKMCHP_GET_ADDSTATTIERMAP_OFFSET UNITYSDK_OFFSET(0xC3BC910)
#define KIIGKJKMCHP_SET_ADDSTATTIERMAP_OFFSET UNITYSDK_OFFSET(0xC3BC920)
#define KIIGKJKMCHP_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0xC3BC930)
#define KIIGKJKMCHP_SET_SKILLID_OFFSET UNITYSDK_OFFSET(0xC3BC940)
#define KIIGKJKMCHP_GET_ASSETPATH_OFFSET UNITYSDK_OFFSET(0xC3BC950)
#define KIIGKJKMCHP_SET_ASSETPATH_OFFSET UNITYSDK_OFFSET(0xC3BC960)
#define KIIGKJKMCHP_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xC3BC970)
#define KIIGKJKMCHP_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xC3BC980)
#define KIIGKJKMCHP_IPEPCJGHHFE_OFFSET UNITYSDK_OFFSET(0xC3BC990)

namespace offsets {
struct KIIGKJKMCHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87147u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AssetPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AddStatTierMap_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_PartID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsDefault_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_SlotType_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_SkillID_k_u_BackingField = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3BC9E0u;
    static constexpr ::std::uintptr_t kRva_get_PartID = 0xC3BC890u;
    static constexpr ::std::uintptr_t kRva_set_PartID = 0xC3BC8A0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xC3BC8B0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xC3BC8C0u;
    static constexpr ::std::uintptr_t kRva_get_SlotType = 0xC3BC8D0u;
    static constexpr ::std::uintptr_t kRva_set_SlotType = 0xC3BC8E0u;
    static constexpr ::std::uintptr_t kRva_get_IsDefault = 0xC3BC8F0u;
    static constexpr ::std::uintptr_t kRva_set_IsDefault = 0xC3BC900u;
    static constexpr ::std::uintptr_t kRva_get_AddStatTierMap = 0xC3BC910u;
    static constexpr ::std::uintptr_t kRva_set_AddStatTierMap = 0xC3BC920u;
    static constexpr ::std::uintptr_t kRva_get_SkillID = 0xC3BC930u;
    static constexpr ::std::uintptr_t kRva_set_SkillID = 0xC3BC940u;
    static constexpr ::std::uintptr_t kRva_get_AssetPath = 0xC3BC950u;
    static constexpr ::std::uintptr_t kRva_set_AssetPath = 0xC3BC960u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xC3BC970u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xC3BC980u;
    static constexpr ::std::uintptr_t kRva_IPEPCJGHHFE = 0xC3BC990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KIIGKJKMCHP_TypeDefinitionIndex = 87147u;
#pragma pack(push, 1)
class KIIGKJKMCHP : public ::Il2CppObject {
public:
    ::System::String* m_AssetPath_k_u_BackingField; // 0x10
    ::System::String* m_IconPath_k_u_BackingField; // 0x18
    ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* m_AddStatTierMap_k_u_BackingField; // 0x20
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x28
    ::System::UInt32 m_PartID_k_u_BackingField; // 0x38
    ::System::Boolean m_IsDefault_k_u_BackingField; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::RPG::GameCore::B51RacingPartType m_SlotType_k_u_BackingField; // 0x40
    ::System::UInt32 m_SkillID_k_u_BackingField; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3BC9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIIGKJKMCHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIIGKJKMCHP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PartID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PartID { static constexpr ::std::uintptr_t rva = 0xC3BC890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PartID"; using Fn = Fn_get_PartID; };
    ::System::UInt32 get_PartID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIIGKJKMCHP_GET_PARTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIIGKJKMCHP_GET_PARTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PartID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PartID { static constexpr ::std::uintptr_t rva = 0xC3BC8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PartID"; using Fn = Fn_set_PartID; };
    ::System::Void set_PartID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIIGKJKMCHP_SET_PARTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIIGKJKMCHP_SET_PARTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xC3BC8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIIGKJKMCHP_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIIGKJKMCHP_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xC3BC8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIIGKJKMCHP_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIIGKJKMCHP_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SlotType = ::RPG::GameCore::B51RacingPartType (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotType { static constexpr ::std::uintptr_t rva = 0xC3BC8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotType"; using Fn = Fn_get_SlotType; };
    ::RPG::GameCore::B51RacingPartType get_SlotType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIIGKJKMCHP_GET_SLOTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::B51RacingPartType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIIGKJKMCHP_GET_SLOTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SlotType = ::System::Void (*)(void*, ::RPG::GameCore::B51RacingPartType, const ::MethodInfo*);
    struct Hook_set_SlotType { static constexpr ::std::uintptr_t rva = 0xC3BC8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SlotType"; using Fn = Fn_set_SlotType; };
    ::System::Void set_SlotType(::RPG::GameCore::B51RacingPartType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIIGKJKMCHP_SET_SLOTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::B51RacingPartType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIIGKJKMCHP_SET_SLOTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDefault = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDefault { static constexpr ::std::uintptr_t rva = 0xC3BC8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDefault"; using Fn = Fn_get_IsDefault; };
    ::System::Boolean get_IsDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIIGKJKMCHP_GET_ISDEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIIGKJKMCHP_GET_ISDEFAULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDefault = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDefault { static constexpr ::std::uintptr_t rva = 0xC3BC900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDefault"; using Fn = Fn_set_IsDefault; };
    ::System::Void set_IsDefault(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIIGKJKMCHP_SET_ISDEFAULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIIGKJKMCHP_SET_ISDEFAULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AddStatTierMap = ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AddStatTierMap { static constexpr ::std::uintptr_t rva = 0xC3BC910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AddStatTierMap"; using Fn = Fn_get_AddStatTierMap; };
    ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* get_AddStatTierMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIIGKJKMCHP_GET_ADDSTATTIERMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIIGKJKMCHP_GET_ADDSTATTIERMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AddStatTierMap = ::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_AddStatTierMap { static constexpr ::std::uintptr_t rva = 0xC3BC920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AddStatTierMap"; using Fn = Fn_set_AddStatTierMap; };
    ::System::Void set_AddStatTierMap(::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIIGKJKMCHP_SET_ADDSTATTIERMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::RPG::GameCore::B51RacingStatType, ::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIIGKJKMCHP_SET_ADDSTATTIERMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillID { static constexpr ::std::uintptr_t rva = 0xC3BC930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillID"; using Fn = Fn_get_SkillID; };
    ::System::UInt32 get_SkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIIGKJKMCHP_GET_SKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIIGKJKMCHP_GET_SKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SkillID { static constexpr ::std::uintptr_t rva = 0xC3BC940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillID"; using Fn = Fn_set_SkillID; };
    ::System::Void set_SkillID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIIGKJKMCHP_SET_SKILLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIIGKJKMCHP_SET_SKILLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AssetPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssetPath { static constexpr ::std::uintptr_t rva = 0xC3BC950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssetPath"; using Fn = Fn_get_AssetPath; };
    ::System::String* get_AssetPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIIGKJKMCHP_GET_ASSETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIIGKJKMCHP_GET_ASSETPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AssetPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AssetPath { static constexpr ::std::uintptr_t rva = 0xC3BC960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AssetPath"; using Fn = Fn_set_AssetPath; };
    ::System::Void set_AssetPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIIGKJKMCHP_SET_ASSETPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIIGKJKMCHP_SET_ASSETPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xC3BC970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIIGKJKMCHP_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIIGKJKMCHP_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xC3BC980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIIGKJKMCHP_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIIGKJKMCHP_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IPEPCJGHHFE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IPEPCJGHHFE { static constexpr ::std::uintptr_t rva = 0xC3BC990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IPEPCJGHHFE"; using Fn = Fn_IPEPCJGHHFE; };
    ::System::Boolean IPEPCJGHHFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIIGKJKMCHP_IPEPCJGHHFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIIGKJKMCHP_IPEPCJGHHFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KIIGKJKMCHP) == 0x48, "KIIGKJKMCHP size mismatch");
static_assert(offsetof(KIIGKJKMCHP, m_AssetPath_k_u_BackingField) == 0x10, "KIIGKJKMCHP.m_AssetPath_k_u_BackingField offset mismatch");
static_assert(offsetof(KIIGKJKMCHP, m_IconPath_k_u_BackingField) == 0x18, "KIIGKJKMCHP.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(KIIGKJKMCHP, m_AddStatTierMap_k_u_BackingField) == 0x20, "KIIGKJKMCHP.m_AddStatTierMap_k_u_BackingField offset mismatch");
static_assert(offsetof(KIIGKJKMCHP, m_Name_k_u_BackingField) == 0x28, "KIIGKJKMCHP.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(KIIGKJKMCHP, m_PartID_k_u_BackingField) == 0x38, "KIIGKJKMCHP.m_PartID_k_u_BackingField offset mismatch");
static_assert(offsetof(KIIGKJKMCHP, m_IsDefault_k_u_BackingField) == 0x3C, "KIIGKJKMCHP.m_IsDefault_k_u_BackingField offset mismatch");
static_assert(offsetof(KIIGKJKMCHP, m_SlotType_k_u_BackingField) == 0x40, "KIIGKJKMCHP.m_SlotType_k_u_BackingField offset mismatch");
static_assert(offsetof(KIIGKJKMCHP, m_SkillID_k_u_BackingField) == 0x44, "KIIGKJKMCHP.m_SkillID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
