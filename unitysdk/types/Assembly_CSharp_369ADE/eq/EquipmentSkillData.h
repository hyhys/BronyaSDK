#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_EQUIPMENTSKILLDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE1739F0)
#define RPG_CLIENT_EQUIPMENTSKILLDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xE173CF0)
#define RPG_CLIENT_EQUIPMENTSKILLDATA_GETDATA_OFFSET UNITYSDK_OFFSET(0xE171E80)
#define RPG_CLIENT_EQUIPMENTSKILLDATA_CREATEDATA_OFFSET UNITYSDK_OFFSET(0xE173C00)
#define RPG_CLIENT_EQUIPMENTSKILLDATA_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0xE173C80)
#define RPG_CLIENT_EQUIPMENTSKILLDATA_GET_SKILLNAME_OFFSET UNITYSDK_OFFSET(0xE173C90)
#define RPG_CLIENT_EQUIPMENTSKILLDATA_GET_SKILLDESC_OFFSET UNITYSDK_OFFSET(0xE173CA0)
#define RPG_CLIENT_EQUIPMENTSKILLDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xE173CB0)
#define RPG_CLIENT_EQUIPMENTSKILLDATA_GET_ABILITYNAME_OFFSET UNITYSDK_OFFSET(0xE173CC0)
#define RPG_CLIENT_EQUIPMENTSKILLDATA_GET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0xE173CD0)
#define RPG_CLIENT_EQUIPMENTSKILLDATA_GET_ABILITYPROPERTY_OFFSET UNITYSDK_OFFSET(0xE173CE0)

namespace RPG::Client {
namespace offsets {
struct EquipmentSkillData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68794u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AbilityName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ParamList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AbilityProperty_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SkillName_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_SkillDesc_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_SkillID_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x4Cu;
    static constexpr ::std::uint32_t kStatic_m_Cache = 0x4FC60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1739F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE173CF0u;
    static constexpr ::std::uintptr_t kRva_GetData = 0xE171E80u;
    static constexpr ::std::uintptr_t kRva_m_CreateData = 0xE173C00u;
    static constexpr ::std::uintptr_t kRva_get_SkillID = 0xE173C80u;
    static constexpr ::std::uintptr_t kRva_get_SkillName = 0xE173C90u;
    static constexpr ::std::uintptr_t kRva_get_SkillDesc = 0xE173CA0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xE173CB0u;
    static constexpr ::std::uintptr_t kRva_get_AbilityName = 0xE173CC0u;
    static constexpr ::std::uintptr_t kRva_get_ParamList = 0xE173CD0u;
    static constexpr ::std::uintptr_t kRva_get_AbilityProperty = 0xE173CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EquipmentSkillData_TypeDefinitionIndex = 68794u;
#pragma pack(push, 1)
class EquipmentSkillData : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::EquipmentSkillData__u_u_O;
    ::System::String* m_AbilityName_k_u_BackingField; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_ParamList_k_u_BackingField; // 0x18
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* m_AbilityProperty_k_u_BackingField; // 0x20
    ::RPG::Client::TextID m_SkillName_k_u_BackingField; // 0x28
    ::RPG::Client::TextID m_SkillDesc_k_u_BackingField; // 0x38
    ::System::UInt32 m_SkillID_k_u_BackingField; // 0x48
    ::System::UInt32 m_Level_k_u_BackingField; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_Cache() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EquipmentSkillData_TypeDefinitionIndex, 0x4FC60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::EquipmentSkillRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1739F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::EquipmentSkillRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTSKILLDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EquipmentSkillRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTSKILLDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE173CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTSKILLDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTSKILLDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetData = ::RPG::Client::EquipmentSkillData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetData { static constexpr ::std::uintptr_t rva = 0xE171E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetData"; using Fn = Fn_GetData; };
    static ::RPG::Client::EquipmentSkillData* GetData(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTSKILLDATA_GETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EquipmentSkillData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTSKILLDATA_GETDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CreateData = ::RPG::Client::EquipmentSkillData* (*)(::RPG::GameCore::EquipmentSkillRow*, const ::MethodInfo*);
    struct Hook_m_CreateData { static constexpr ::std::uintptr_t rva = 0xE173C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateData"; using Fn = Fn_m_CreateData; };
    static ::RPG::Client::EquipmentSkillData* m_CreateData(::RPG::GameCore::EquipmentSkillRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTSKILLDATA_CREATEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EquipmentSkillData* (*)(::RPG::GameCore::EquipmentSkillRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTSKILLDATA_CREATEDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_SkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillID { static constexpr ::std::uintptr_t rva = 0xE173C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillID"; using Fn = Fn_get_SkillID; };
    ::System::UInt32 get_SkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTSKILLDATA_GET_SKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTSKILLDATA_GET_SKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillName { static constexpr ::std::uintptr_t rva = 0xE173C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillName"; using Fn = Fn_get_SkillName; };
    ::RPG::Client::TextID get_SkillName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTSKILLDATA_GET_SKILLNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTSKILLDATA_GET_SKILLNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillDesc { static constexpr ::std::uintptr_t rva = 0xE173CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillDesc"; using Fn = Fn_get_SkillDesc; };
    ::RPG::Client::TextID get_SkillDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTSKILLDATA_GET_SKILLDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTSKILLDATA_GET_SKILLDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xE173CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTSKILLDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTSKILLDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AbilityName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AbilityName { static constexpr ::std::uintptr_t rva = 0xE173CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AbilityName"; using Fn = Fn_get_AbilityName; };
    ::System::String* get_AbilityName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTSKILLDATA_GET_ABILITYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTSKILLDATA_GET_ABILITYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParamList { static constexpr ::std::uintptr_t rva = 0xE173CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParamList"; using Fn = Fn_get_ParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_ParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTSKILLDATA_GET_PARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTSKILLDATA_GET_PARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AbilityProperty = ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AbilityProperty { static constexpr ::std::uintptr_t rva = 0xE173CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AbilityProperty"; using Fn = Fn_get_AbilityProperty; };
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* get_AbilityProperty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EQUIPMENTSKILLDATA_GET_ABILITYPROPERTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EQUIPMENTSKILLDATA_GET_ABILITYPROPERTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EquipmentSkillData) == 0x50, "EquipmentSkillData size mismatch");
static_assert(offsetof(EquipmentSkillData, m_AbilityName_k_u_BackingField) == 0x10, "EquipmentSkillData.m_AbilityName_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipmentSkillData, m_ParamList_k_u_BackingField) == 0x18, "EquipmentSkillData.m_ParamList_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipmentSkillData, m_AbilityProperty_k_u_BackingField) == 0x20, "EquipmentSkillData.m_AbilityProperty_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipmentSkillData, m_SkillName_k_u_BackingField) == 0x28, "EquipmentSkillData.m_SkillName_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipmentSkillData, m_SkillDesc_k_u_BackingField) == 0x38, "EquipmentSkillData.m_SkillDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipmentSkillData, m_SkillID_k_u_BackingField) == 0x48, "EquipmentSkillData.m_SkillID_k_u_BackingField offset mismatch");
static_assert(offsetof(EquipmentSkillData, m_Level_k_u_BackingField) == 0x4C, "EquipmentSkillData.m_Level_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
