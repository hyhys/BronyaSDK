#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_MONSTERDAMAGETYPERESISTANCEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xECC1FB0)
#define RPG_CLIENT_MONSTERDAMAGETYPERESISTANCEDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xECC2020)
#define RPG_CLIENT_MONSTERDAMAGETYPERESISTANCEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xECC1BE0)
#define RPG_CLIENT_MONSTERDAMAGETYPERESISTANCEDATA_CREATERESISTANCEDATA_OFFSET UNITYSDK_OFFSET(0xECC1D10)
#define RPG_CLIENT_MONSTERDAMAGETYPERESISTANCEDATA_CREATEHIGHRESISTANCEDATA_OFFSET UNITYSDK_OFFSET(0xECC1E20)
#define RPG_CLIENT_MONSTERDAMAGETYPERESISTANCEDATA_CREATE_OFFSET_2 UNITYSDK_OFFSET(0xECC1F30)
#define RPG_CLIENT_MONSTERDAMAGETYPERESISTANCEDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xECC1FC0)
#define RPG_CLIENT_MONSTERDAMAGETYPERESISTANCEDATA_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xECC1FD0)
#define RPG_CLIENT_MONSTERDAMAGETYPERESISTANCEDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xECC1FE0)
#define RPG_CLIENT_MONSTERDAMAGETYPERESISTANCEDATA_SET_DESC_OFFSET UNITYSDK_OFFSET(0xECC1FF0)
#define RPG_CLIENT_MONSTERDAMAGETYPERESISTANCEDATA_GET_DAMAGETYPE_OFFSET UNITYSDK_OFFSET(0xECC2000)
#define RPG_CLIENT_MONSTERDAMAGETYPERESISTANCEDATA_SET_DAMAGETYPE_OFFSET UNITYSDK_OFFSET(0xECC2010)

namespace RPG::Client {
namespace offsets {
struct MonsterDamageTypeResistanceData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74996u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DamageType_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x20u;
    static constexpr ::std::uint32_t kStatic_m_HightResistanceThreshold = 0x4B70u;
    static constexpr ::std::uint32_t kStatic_m_ResistanceThreshold = 0x4B74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECC1FB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xECC2020u;
    static constexpr ::std::uintptr_t kRva_Create = 0xECC1BE0u;
    static constexpr ::std::uintptr_t kRva_m_CreateResistanceData = 0xECC1D10u;
    static constexpr ::std::uintptr_t kRva_m_CreateHighResistanceData = 0xECC1E20u;
    static constexpr ::std::uintptr_t kRva_m_Create = 0xECC1F30u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xECC1FC0u;
    static constexpr int kSlot_get_IconPath = 4;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xECC1FD0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xECC1FE0u;
    static constexpr int kSlot_get_Desc = 5;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xECC1FF0u;
    static constexpr ::std::uintptr_t kRva_get_DamageType = 0xECC2000u;
    static constexpr ::std::uintptr_t kRva_set_DamageType = 0xECC2010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonsterDamageTypeResistanceData_TypeDefinitionIndex = 74996u;
#pragma pack(push, 1)
class MonsterDamageTypeResistanceData : public ::Il2CppObject {
public:
    ::System::String* m_IconPath_k_u_BackingField; // 0x10
    ::RPG::GameCore::AttackDamageType m_DamageType_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Single* StaticGet_m_HightResistanceThreshold() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(MonsterDamageTypeResistanceData_TypeDefinitionIndex, 0x4B70u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_m_ResistanceThreshold() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(MonsterDamageTypeResistanceData_TypeDefinitionIndex, 0x4B74u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECC1FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERDAMAGETYPERESISTANCEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERDAMAGETYPERESISTANCEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xECC2020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERDAMAGETYPERESISTANCEDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERDAMAGETYPERESISTANCEDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MonsterDamageTypeResistanceData* (*)(::RPG::GameCore::ElementResistanceConfig*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xECC1BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MonsterDamageTypeResistanceData* Create(::RPG::GameCore::ElementResistanceConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERDAMAGETYPERESISTANCEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonsterDamageTypeResistanceData* (*)(::RPG::GameCore::ElementResistanceConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERDAMAGETYPERESISTANCEDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateResistanceData = ::RPG::Client::MonsterDamageTypeResistanceData* (*)(::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_m_CreateResistanceData { static constexpr ::std::uintptr_t rva = 0xECC1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateResistanceData"; using Fn = Fn_m_CreateResistanceData; };
    static ::RPG::Client::MonsterDamageTypeResistanceData* m_CreateResistanceData(::RPG::GameCore::AttackDamageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERDAMAGETYPERESISTANCEDATA_CREATERESISTANCEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonsterDamageTypeResistanceData* (*)(::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERDAMAGETYPERESISTANCEDATA_CREATERESISTANCEDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateHighResistanceData = ::RPG::Client::MonsterDamageTypeResistanceData* (*)(::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_m_CreateHighResistanceData { static constexpr ::std::uintptr_t rva = 0xECC1E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateHighResistanceData"; using Fn = Fn_m_CreateHighResistanceData; };
    static ::RPG::Client::MonsterDamageTypeResistanceData* m_CreateHighResistanceData(::RPG::GameCore::AttackDamageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERDAMAGETYPERESISTANCEDATA_CREATEHIGHRESISTANCEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonsterDamageTypeResistanceData* (*)(::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERDAMAGETYPERESISTANCEDATA_CREATEHIGHRESISTANCEDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_Create = ::RPG::Client::MonsterDamageTypeResistanceData* (*)(::RPG::GameCore::AttackDamageType, ::System::String*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_m_Create { static constexpr ::std::uintptr_t rva = 0xECC1F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Create"; using Fn = Fn_m_Create; };
    static ::RPG::Client::MonsterDamageTypeResistanceData* m_Create(::RPG::GameCore::AttackDamageType a1, ::System::String* a2, ::RPG::Client::TextID a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERDAMAGETYPERESISTANCEDATA_CREATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonsterDamageTypeResistanceData* (*)(::RPG::GameCore::AttackDamageType, ::System::String*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERDAMAGETYPERESISTANCEDATA_CREATE_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xECC1FC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERDAMAGETYPERESISTANCEDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERDAMAGETYPERESISTANCEDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xECC1FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERDAMAGETYPERESISTANCEDATA_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERDAMAGETYPERESISTANCEDATA_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xECC1FE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERDAMAGETYPERESISTANCEDATA_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERDAMAGETYPERESISTANCEDATA_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Desc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xECC1FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERDAMAGETYPERESISTANCEDATA_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERDAMAGETYPERESISTANCEDATA_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DamageType = ::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DamageType { static constexpr ::std::uintptr_t rva = 0xECC2000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageType"; using Fn = Fn_get_DamageType; };
    ::RPG::GameCore::AttackDamageType get_DamageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERDAMAGETYPERESISTANCEDATA_GET_DAMAGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERDAMAGETYPERESISTANCEDATA_GET_DAMAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DamageType = ::System::Void (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*);
    struct Hook_set_DamageType { static constexpr ::std::uintptr_t rva = 0xECC2010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DamageType"; using Fn = Fn_set_DamageType; };
    ::System::Void set_DamageType(::RPG::GameCore::AttackDamageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONSTERDAMAGETYPERESISTANCEDATA_SET_DAMAGETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AttackDamageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONSTERDAMAGETYPERESISTANCEDATA_SET_DAMAGETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonsterDamageTypeResistanceData) == 0x30, "MonsterDamageTypeResistanceData size mismatch");
static_assert(offsetof(MonsterDamageTypeResistanceData, m_IconPath_k_u_BackingField) == 0x10, "MonsterDamageTypeResistanceData.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(MonsterDamageTypeResistanceData, m_DamageType_k_u_BackingField) == 0x18, "MonsterDamageTypeResistanceData.m_DamageType_k_u_BackingField offset mismatch");
static_assert(offsetof(MonsterDamageTypeResistanceData, m_Desc_k_u_BackingField) == 0x20, "MonsterDamageTypeResistanceData.m_Desc_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
