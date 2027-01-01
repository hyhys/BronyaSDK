#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_CTOR_OFFSET UNITYSDK_OFFSET(0xE5EC930)
#define RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_GETROLE_OFFSET UNITYSDK_OFFSET(0xE5E8A20)
#define RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_CLEAR_OFFSET UNITYSDK_OFFSET(0xE5EC130)
#define RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_WITHID_OFFSET UNITYSDK_OFFSET(0xE5EC190)
#define RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_WITHSTAR_OFFSET UNITYSDK_OFFSET(0xE5EC1E0)
#define RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_WITHUID_OFFSET UNITYSDK_OFFSET(0xE5EC230)
#define RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_WITHPOSINDEX_OFFSET UNITYSDK_OFFSET(0xE5EC280)
#define RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_FORCEUSETRIALAVATAR_OFFSET UNITYSDK_OFFSET(0xE5E89D0)
#define RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_FORCEUSEUPGRADEAVATAR_OFFSET UNITYSDK_OFFSET(0xE5EC2D0)
#define RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_CREATEVALUEMAP_OFFSET UNITYSDK_OFFSET(0xE5EC320)
#define RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_CREATETRAITCOMPONENT_OFFSET UNITYSDK_OFFSET(0xE5EC3D0)
#define RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_CREATEEQUIPCOMPONENT_OFFSET UNITYSDK_OFFSET(0xE5EC4F0)
#define RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_CREATEVALUECOMPONENT_OFFSET UNITYSDK_OFFSET(0xE5EC670)
#define RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_CREATEAVATARDATAPROVIDER_OFFSET UNITYSDK_OFFSET(0xE5EC810)
#define RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_GET_ID_OFFSET UNITYSDK_OFFSET(0xE5EC8B0)
#define RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_SET_ID_OFFSET UNITYSDK_OFFSET(0xE5EC8C0)
#define RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_GET_STAR_OFFSET UNITYSDK_OFFSET(0xE5EC8D0)
#define RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_SET_STAR_OFFSET UNITYSDK_OFFSET(0xE5EC8E0)
#define RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_GET_UID_OFFSET UNITYSDK_OFFSET(0xE5EC8F0)
#define RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_SET_UID_OFFSET UNITYSDK_OFFSET(0xE5EC900)
#define RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_GET_POSINDEX_OFFSET UNITYSDK_OFFSET(0xE5EC910)
#define RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_SET_POSINDEX_OFFSET UNITYSDK_OFFSET(0xE5EC920)

namespace RPG::Client {
namespace offsets {
struct GridFightRole__GridFightRoleBuilder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67981u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PosIndex_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ForceUseUpgradeAvatar = 0x14u;
    static constexpr ::std::size_t kField_m_ForceUseTrialAvatar = 0x15u;
    static constexpr ::std::size_t kField_m_Star_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_UID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5EC930u;
    static constexpr ::std::uintptr_t kRva_GetRole = 0xE5E8A20u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xE5EC130u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_WithID = 0xE5EC190u;
    static constexpr ::std::uintptr_t kRva_WithStar = 0xE5EC1E0u;
    static constexpr ::std::uintptr_t kRva_WithUID = 0xE5EC230u;
    static constexpr ::std::uintptr_t kRva_WithPosIndex = 0xE5EC280u;
    static constexpr ::std::uintptr_t kRva_ForceUseTrialAvatar = 0xE5E89D0u;
    static constexpr ::std::uintptr_t kRva_ForceUseUpgradeAvatar = 0xE5EC2D0u;
    static constexpr ::std::uintptr_t kRva_CreateValueMap = 0xE5EC320u;
    static constexpr int kSlot_CreateValueMap = 9;
    static constexpr ::std::uintptr_t kRva_CreateTraitComponent = 0xE5EC3D0u;
    static constexpr int kSlot_CreateTraitComponent = 10;
    static constexpr ::std::uintptr_t kRva_CreateEquipComponent = 0xE5EC4F0u;
    static constexpr int kSlot_CreateEquipComponent = 11;
    static constexpr ::std::uintptr_t kRva_CreateValueComponent = 0xE5EC670u;
    static constexpr int kSlot_CreateValueComponent = 12;
    static constexpr ::std::uintptr_t kRva_CreateAvatarDataProvider = 0xE5EC810u;
    static constexpr int kSlot_CreateAvatarDataProvider = 13;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE5EC8B0u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xE5EC8C0u;
    static constexpr ::std::uintptr_t kRva_get_Star = 0xE5EC8D0u;
    static constexpr ::std::uintptr_t kRva_set_Star = 0xE5EC8E0u;
    static constexpr ::std::uintptr_t kRva_get_UID = 0xE5EC8F0u;
    static constexpr ::std::uintptr_t kRva_set_UID = 0xE5EC900u;
    static constexpr ::std::uintptr_t kRva_get_PosIndex = 0xE5EC910u;
    static constexpr ::std::uintptr_t kRva_set_PosIndex = 0xE5EC920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRole__GridFightRoleBuilder_TypeDefinitionIndex = 67981u;
#pragma pack(push, 1)
class GridFightRole__GridFightRoleBuilder : public ::Il2CppObject {
public:
    ::System::UInt32 m_PosIndex_k_u_BackingField; // 0x10
    ::System::Boolean m_ForceUseUpgradeAvatar; // 0x14
    ::System::Boolean m_ForceUseTrialAvatar; // 0x15
    ::std::uint8_t _pad_0x16[0x2];
    ::System::UInt32 m_Star_k_u_BackingField; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x1C
    ::System::UInt32 m_UID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5EC930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRole = ::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRole { static constexpr ::std::uintptr_t rva = 0xE5E8A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRole"; using Fn = Fn_GetRole; };
    ::RPG::Client::GridFightRole* GetRole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_GETROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_GETROLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xE5EC130u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_WithID = ::RPG::Client::GridFightRole__GridFightRoleBuilder* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_WithID { static constexpr ::std::uintptr_t rva = 0xE5EC190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WithID"; using Fn = Fn_WithID; };
    ::RPG::Client::GridFightRole__GridFightRoleBuilder* WithID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_WITHID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole__GridFightRoleBuilder* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_WITHID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WithStar = ::RPG::Client::GridFightRole__GridFightRoleBuilder* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_WithStar { static constexpr ::std::uintptr_t rva = 0xE5EC1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WithStar"; using Fn = Fn_WithStar; };
    ::RPG::Client::GridFightRole__GridFightRoleBuilder* WithStar(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_WITHSTAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole__GridFightRoleBuilder* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_WITHSTAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WithUID = ::RPG::Client::GridFightRole__GridFightRoleBuilder* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_WithUID { static constexpr ::std::uintptr_t rva = 0xE5EC230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WithUID"; using Fn = Fn_WithUID; };
    ::RPG::Client::GridFightRole__GridFightRoleBuilder* WithUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_WITHUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole__GridFightRoleBuilder* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_WITHUID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WithPosIndex = ::RPG::Client::GridFightRole__GridFightRoleBuilder* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_WithPosIndex { static constexpr ::std::uintptr_t rva = 0xE5EC280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WithPosIndex"; using Fn = Fn_WithPosIndex; };
    ::RPG::Client::GridFightRole__GridFightRoleBuilder* WithPosIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_WITHPOSINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole__GridFightRoleBuilder* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_WITHPOSINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ForceUseTrialAvatar = ::RPG::Client::GridFightRole__GridFightRoleBuilder* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ForceUseTrialAvatar { static constexpr ::std::uintptr_t rva = 0xE5E89D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceUseTrialAvatar"; using Fn = Fn_ForceUseTrialAvatar; };
    ::RPG::Client::GridFightRole__GridFightRoleBuilder* ForceUseTrialAvatar(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_FORCEUSETRIALAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole__GridFightRoleBuilder* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_FORCEUSETRIALAVATAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ForceUseUpgradeAvatar = ::RPG::Client::GridFightRole__GridFightRoleBuilder* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ForceUseUpgradeAvatar { static constexpr ::std::uintptr_t rva = 0xE5EC2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceUseUpgradeAvatar"; using Fn = Fn_ForceUseUpgradeAvatar; };
    ::RPG::Client::GridFightRole__GridFightRoleBuilder* ForceUseUpgradeAvatar(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_FORCEUSEUPGRADEAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole__GridFightRoleBuilder* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_FORCEUSEUPGRADEAVATAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateValueMap = ::Il2CppObject* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_CreateValueMap { static constexpr ::std::uintptr_t rva = 0xE5EC320u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CreateValueMap"; using Fn = Fn_CreateValueMap; };
    ::Il2CppObject* CreateValueMap(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_CREATEVALUEMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_CREATEVALUEMAP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CreateValueMap(::RPG::Client::GridFightRole* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_CreateTraitComponent = ::RPG::Client::GridFightTraitComponent* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_CreateTraitComponent { static constexpr ::std::uintptr_t rva = 0xE5EC3D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CreateTraitComponent"; using Fn = Fn_CreateTraitComponent; };
    ::RPG::Client::GridFightTraitComponent* CreateTraitComponent(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_CREATETRAITCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitComponent* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_CREATETRAITCOMPONENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightTraitComponent* CallVirtual_CreateTraitComponent(::RPG::Client::GridFightRole* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightTraitComponent*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_CreateEquipComponent = ::RPG::Client::GridFightEquipComponent* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_CreateEquipComponent { static constexpr ::std::uintptr_t rva = 0xE5EC4F0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "CreateEquipComponent"; using Fn = Fn_CreateEquipComponent; };
    ::RPG::Client::GridFightEquipComponent* CreateEquipComponent(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_CREATEEQUIPCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipComponent* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_CREATEEQUIPCOMPONENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightEquipComponent* CallVirtual_CreateEquipComponent(::RPG::Client::GridFightRole* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightEquipComponent*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_CreateValueComponent = ::RPG::Client::GridFightValueComponent* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_CreateValueComponent { static constexpr ::std::uintptr_t rva = 0xE5EC670u; static constexpr int slot = 12; static constexpr ::std::string_view name = "CreateValueComponent"; using Fn = Fn_CreateValueComponent; };
    ::RPG::Client::GridFightValueComponent* CreateValueComponent(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_CREATEVALUECOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightValueComponent* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_CREATEVALUECOMPONENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightValueComponent* CallVirtual_CreateValueComponent(::RPG::Client::GridFightRole* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightValueComponent*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_CreateAvatarDataProvider = ::KJHOBKCJPMB* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_CreateAvatarDataProvider { static constexpr ::std::uintptr_t rva = 0xE5EC810u; static constexpr int slot = 13; static constexpr ::std::string_view name = "CreateAvatarDataProvider"; using Fn = Fn_CreateAvatarDataProvider; };
    ::KJHOBKCJPMB* CreateAvatarDataProvider(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_CREATEAVATARDATAPROVIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KJHOBKCJPMB* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_CREATEAVATARDATAPROVIDER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::KJHOBKCJPMB* CallVirtual_CreateAvatarDataProvider(::RPG::Client::GridFightRole* a1) {
        return ::unitysdk::invoke_virtual<::KJHOBKCJPMB*>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE5EC8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xE5EC8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Star = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Star { static constexpr ::std::uintptr_t rva = 0xE5EC8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Star"; using Fn = Fn_get_Star; };
    ::System::UInt32 get_Star(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_GET_STAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_GET_STAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Star = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Star { static constexpr ::std::uintptr_t rva = 0xE5EC8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Star"; using Fn = Fn_set_Star; };
    ::System::Void set_Star(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_SET_STAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_SET_STAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UID { static constexpr ::std::uintptr_t rva = 0xE5EC8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UID"; using Fn = Fn_get_UID; };
    ::System::UInt32 get_UID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_GET_UID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_GET_UID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_UID { static constexpr ::std::uintptr_t rva = 0xE5EC900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UID"; using Fn = Fn_set_UID; };
    ::System::Void set_UID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_SET_UID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_SET_UID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PosIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PosIndex { static constexpr ::std::uintptr_t rva = 0xE5EC910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PosIndex"; using Fn = Fn_get_PosIndex; };
    ::System::UInt32 get_PosIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_GET_POSINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_GET_POSINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PosIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PosIndex { static constexpr ::std::uintptr_t rva = 0xE5EC920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PosIndex"; using Fn = Fn_set_PosIndex; };
    ::System::Void set_PosIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_SET_POSINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLE_GRIDFIGHTROLEBUILDER_SET_POSINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRole__GridFightRoleBuilder) == 0x28, "GridFightRole__GridFightRoleBuilder size mismatch");
static_assert(offsetof(GridFightRole__GridFightRoleBuilder, m_PosIndex_k_u_BackingField) == 0x10, "GridFightRole__GridFightRoleBuilder.m_PosIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRole__GridFightRoleBuilder, m_ForceUseUpgradeAvatar) == 0x14, "GridFightRole__GridFightRoleBuilder.m_ForceUseUpgradeAvatar offset mismatch");
static_assert(offsetof(GridFightRole__GridFightRoleBuilder, m_ForceUseTrialAvatar) == 0x15, "GridFightRole__GridFightRoleBuilder.m_ForceUseTrialAvatar offset mismatch");
static_assert(offsetof(GridFightRole__GridFightRoleBuilder, m_Star_k_u_BackingField) == 0x18, "GridFightRole__GridFightRoleBuilder.m_Star_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRole__GridFightRoleBuilder, m_ID_k_u_BackingField) == 0x1C, "GridFightRole__GridFightRoleBuilder.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRole__GridFightRoleBuilder, m_UID_k_u_BackingField) == 0x20, "GridFightRole__GridFightRoleBuilder.m_UID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
