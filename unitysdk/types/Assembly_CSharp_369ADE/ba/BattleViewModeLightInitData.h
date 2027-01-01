#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BattleViewModeLightInitData__TabType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillCategory.h"

#define RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDA75360)
#define RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xDA753B0)
#define RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDA750C0)
#define RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_CREATEDEFAULT_OFFSET UNITYSDK_OFFSET(0xDA74CD0)
#define RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_CREATESKILLTAB_OFFSET UNITYSDK_OFFSET(0xDA75260)
#define RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_CREATEINTERNAL_OFFSET UNITYSDK_OFFSET(0xDA751D0)
#define RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_GET_INITTABTYPE_OFFSET UNITYSDK_OFFSET(0xDA75370)
#define RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_SET_INITTABTYPE_OFFSET UNITYSDK_OFFSET(0xDA75380)
#define RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_GET_INITSKILLCATEGORY_OFFSET UNITYSDK_OFFSET(0xDA75390)
#define RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_SET_INITSKILLCATEGORY_OFFSET UNITYSDK_OFFSET(0xDA753A0)

namespace RPG::Client {
namespace offsets {
struct BattleViewModeLightInitData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75335u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InitTabType_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_InitSkillCategory_k_u_BackingField = 0x14u;
    static constexpr ::std::uint32_t kStatic_DefaultTabType = 0xFA00u;
    static constexpr ::std::uint32_t kStatic_DefaultSkillCategory = 0xFA04u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA75360u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDA753B0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDA750C0u;
    static constexpr ::std::uintptr_t kRva_CreateDefault = 0xDA74CD0u;
    static constexpr ::std::uintptr_t kRva_CreateSkillTab = 0xDA75260u;
    static constexpr ::std::uintptr_t kRva_m_CreateInternal = 0xDA751D0u;
    static constexpr ::std::uintptr_t kRva_get_InitTabType = 0xDA75370u;
    static constexpr ::std::uintptr_t kRva_set_InitTabType = 0xDA75380u;
    static constexpr ::std::uintptr_t kRva_get_InitSkillCategory = 0xDA75390u;
    static constexpr ::std::uintptr_t kRva_set_InitSkillCategory = 0xDA753A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleViewModeLightInitData_TypeDefinitionIndex = 75335u;
#pragma pack(push, 1)
class BattleViewModeLightInitData : public ::Il2CppObject {
public:
    using TabType = ::RPG::Client::BattleViewModeLightInitData__TabType;
    ::RPG::Client::BattleViewModeLightInitData__TabType m_InitTabType_k_u_BackingField; // 0x10
    ::RPG::GameCore::SkillCategory m_InitSkillCategory_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::BattleViewModeLightInitData__TabType* StaticGet_DefaultTabType() noexcept {
        return reinterpret_cast<::RPG::Client::BattleViewModeLightInitData__TabType*>(::Il2CppClass::GetStaticFieldFromIndex(BattleViewModeLightInitData_TypeDefinitionIndex, 0xFA00u));
    }
    [[nodiscard]] static ::RPG::GameCore::SkillCategory* StaticGet_DefaultSkillCategory() noexcept {
        return reinterpret_cast<::RPG::GameCore::SkillCategory*>(::Il2CppClass::GetStaticFieldFromIndex(BattleViewModeLightInitData_TypeDefinitionIndex, 0xFA04u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA75360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDA753B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::BattleViewModeLightInitData* (*)(::RPG::Client::BattleViewModeLightInitData__TabType, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDA750C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::BattleViewModeLightInitData* Create(::RPG::Client::BattleViewModeLightInitData__TabType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleViewModeLightInitData* (*)(::RPG::Client::BattleViewModeLightInitData__TabType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateDefault = ::RPG::Client::BattleViewModeLightInitData* (*)(const ::MethodInfo*);
    struct Hook_CreateDefault { static constexpr ::std::uintptr_t rva = 0xDA74CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDefault"; using Fn = Fn_CreateDefault; };
    static ::RPG::Client::BattleViewModeLightInitData* CreateDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_CREATEDEFAULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleViewModeLightInitData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_CREATEDEFAULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateSkillTab = ::RPG::Client::BattleViewModeLightInitData* (*)(::RPG::GameCore::SkillCategory, const ::MethodInfo*);
    struct Hook_CreateSkillTab { static constexpr ::std::uintptr_t rva = 0xDA75260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateSkillTab"; using Fn = Fn_CreateSkillTab; };
    static ::RPG::Client::BattleViewModeLightInitData* CreateSkillTab(::RPG::GameCore::SkillCategory a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_CREATESKILLTAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleViewModeLightInitData* (*)(::RPG::GameCore::SkillCategory, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_CREATESKILLTAB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateInternal = ::RPG::Client::BattleViewModeLightInitData* (*)(::RPG::Client::BattleViewModeLightInitData__TabType, ::RPG::GameCore::SkillCategory, const ::MethodInfo*);
    struct Hook_m_CreateInternal { static constexpr ::std::uintptr_t rva = 0xDA751D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateInternal"; using Fn = Fn_m_CreateInternal; };
    static ::RPG::Client::BattleViewModeLightInitData* m_CreateInternal(::RPG::Client::BattleViewModeLightInitData__TabType a1, ::RPG::GameCore::SkillCategory a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_CREATEINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleViewModeLightInitData* (*)(::RPG::Client::BattleViewModeLightInitData__TabType, ::RPG::GameCore::SkillCategory, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_CREATEINTERNAL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_InitTabType = ::RPG::Client::BattleViewModeLightInitData__TabType (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitTabType { static constexpr ::std::uintptr_t rva = 0xDA75370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitTabType"; using Fn = Fn_get_InitTabType; };
    ::RPG::Client::BattleViewModeLightInitData__TabType get_InitTabType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_GET_INITTABTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BattleViewModeLightInitData__TabType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_GET_INITTABTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InitTabType = ::System::Void (*)(void*, ::RPG::Client::BattleViewModeLightInitData__TabType, const ::MethodInfo*);
    struct Hook_set_InitTabType { static constexpr ::std::uintptr_t rva = 0xDA75380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InitTabType"; using Fn = Fn_set_InitTabType; };
    ::System::Void set_InitTabType(::RPG::Client::BattleViewModeLightInitData__TabType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_SET_INITTABTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BattleViewModeLightInitData__TabType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_SET_INITTABTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InitSkillCategory = ::RPG::GameCore::SkillCategory (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitSkillCategory { static constexpr ::std::uintptr_t rva = 0xDA75390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitSkillCategory"; using Fn = Fn_get_InitSkillCategory; };
    ::RPG::GameCore::SkillCategory get_InitSkillCategory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_GET_INITSKILLCATEGORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillCategory (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_GET_INITSKILLCATEGORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InitSkillCategory = ::System::Void (*)(void*, ::RPG::GameCore::SkillCategory, const ::MethodInfo*);
    struct Hook_set_InitSkillCategory { static constexpr ::std::uintptr_t rva = 0xDA753A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InitSkillCategory"; using Fn = Fn_set_InitSkillCategory; };
    ::System::Void set_InitSkillCategory(::RPG::GameCore::SkillCategory a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_SET_INITSKILLCATEGORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::SkillCategory, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEVIEWMODELIGHTINITDATA_SET_INITSKILLCATEGORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleViewModeLightInitData) == 0x18, "BattleViewModeLightInitData size mismatch");
static_assert(offsetof(BattleViewModeLightInitData, m_InitTabType_k_u_BackingField) == 0x10, "BattleViewModeLightInitData.m_InitTabType_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleViewModeLightInitData, m_InitSkillCategory_k_u_BackingField) == 0x14, "BattleViewModeLightInitData.m_InitSkillCategory_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
