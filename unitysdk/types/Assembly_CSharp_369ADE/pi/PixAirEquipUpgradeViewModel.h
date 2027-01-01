#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PIXAIR_PIXAIREQUIPUPGRADEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xEF55CC0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPUPGRADEVIEWMODEL_GET_BEFOREINSTANCE_OFFSET UNITYSDK_OFFSET(0xEF55BE0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPUPGRADEVIEWMODEL_SET_BEFOREINSTANCE_OFFSET UNITYSDK_OFFSET(0xEF55BF0)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPUPGRADEVIEWMODEL_GET_CURRENTINSTANCE_OFFSET UNITYSDK_OFFSET(0xEF55C00)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPUPGRADEVIEWMODEL_SET_CURRENTINSTANCE_OFFSET UNITYSDK_OFFSET(0xEF55C10)
#define RPG_CLIENT_PIXAIR_PIXAIREQUIPUPGRADEVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xEF55C20)

namespace RPG::Client::PixAir {
namespace offsets {
struct PixAirEquipUpgradeViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84018u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurrentInstance_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BeforeInstance_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF55CC0u;
    static constexpr ::std::uintptr_t kRva_get_BeforeInstance = 0xEF55BE0u;
    static constexpr ::std::uintptr_t kRva_set_BeforeInstance = 0xEF55BF0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentInstance = 0xEF55C00u;
    static constexpr ::std::uintptr_t kRva_set_CurrentInstance = 0xEF55C10u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEF55C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirEquipUpgradeViewModel_TypeDefinitionIndex = 84018u;
#pragma pack(push, 1)
class PixAirEquipUpgradeViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::PixAir::PixAirEquipInstance* m_CurrentInstance_k_u_BackingField; // 0x10
    ::RPG::Client::PixAir::PixAirEquipInstance* m_BeforeInstance_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF55CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPUPGRADEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPUPGRADEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BeforeInstance = ::RPG::Client::PixAir::PixAirEquipInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeforeInstance { static constexpr ::std::uintptr_t rva = 0xEF55BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BeforeInstance"; using Fn = Fn_get_BeforeInstance; };
    ::RPG::Client::PixAir::PixAirEquipInstance* get_BeforeInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPUPGRADEVIEWMODEL_GET_BEFOREINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPUPGRADEVIEWMODEL_GET_BEFOREINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BeforeInstance = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*);
    struct Hook_set_BeforeInstance { static constexpr ::std::uintptr_t rva = 0xEF55BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BeforeInstance"; using Fn = Fn_set_BeforeInstance; };
    ::System::Void set_BeforeInstance(::RPG::Client::PixAir::PixAirEquipInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPUPGRADEVIEWMODEL_SET_BEFOREINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPUPGRADEVIEWMODEL_SET_BEFOREINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentInstance = ::RPG::Client::PixAir::PixAirEquipInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentInstance { static constexpr ::std::uintptr_t rva = 0xEF55C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentInstance"; using Fn = Fn_get_CurrentInstance; };
    ::RPG::Client::PixAir::PixAirEquipInstance* get_CurrentInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPUPGRADEVIEWMODEL_GET_CURRENTINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPUPGRADEVIEWMODEL_GET_CURRENTINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentInstance = ::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*);
    struct Hook_set_CurrentInstance { static constexpr ::std::uintptr_t rva = 0xEF55C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentInstance"; using Fn = Fn_set_CurrentInstance; };
    ::System::Void set_CurrentInstance(::RPG::Client::PixAir::PixAirEquipInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPUPGRADEVIEWMODEL_SET_CURRENTINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPUPGRADEVIEWMODEL_SET_CURRENTINSTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PixAir::PixAirEquipUpgradeViewModel* (*)(::RPG::Client::PixAir::PixAirEquipInstance*, ::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEF55C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PixAir::PixAirEquipUpgradeViewModel* Create(::RPG::Client::PixAir::PixAirEquipInstance* a1, ::RPG::Client::PixAir::PixAirEquipInstance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PIXAIR_PIXAIREQUIPUPGRADEVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirEquipUpgradeViewModel* (*)(::RPG::Client::PixAir::PixAirEquipInstance*, ::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PIXAIR_PIXAIREQUIPUPGRADEVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirEquipUpgradeViewModel) == 0x20, "PixAirEquipUpgradeViewModel size mismatch");
static_assert(offsetof(PixAirEquipUpgradeViewModel, m_CurrentInstance_k_u_BackingField) == 0x10, "PixAirEquipUpgradeViewModel.m_CurrentInstance_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirEquipUpgradeViewModel, m_BeforeInstance_k_u_BackingField) == 0x18, "PixAirEquipUpgradeViewModel.m_BeforeInstance_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PixAir
