#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTREFTRAITLAYERROLEINPUT_CTOR_OFFSET UNITYSDK_OFFSET(0xE5E5E40)
#define RPG_CLIENT_GRIDFIGHTREFTRAITLAYERROLEINPUT_GET_ROLEID_OFFSET UNITYSDK_OFFSET(0xE5E5DB0)
#define RPG_CLIENT_GRIDFIGHTREFTRAITLAYERROLEINPUT_SET_ROLEID_OFFSET UNITYSDK_OFFSET(0xE5E5DC0)
#define RPG_CLIENT_GRIDFIGHTREFTRAITLAYERROLEINPUT_GET_EQUIPIDS_OFFSET UNITYSDK_OFFSET(0xE5E5DD0)
#define RPG_CLIENT_GRIDFIGHTREFTRAITLAYERROLEINPUT_SET_EQUIPIDS_OFFSET UNITYSDK_OFFSET(0xE5E5DE0)
#define RPG_CLIENT_GRIDFIGHTREFTRAITLAYERROLEINPUT_RPG_CLIENT_IGRIDFIGHTREFTRAITLAYERROLEINPUT_GET_EQUIPIDS_OFFSET UNITYSDK_OFFSET(0xE5E5DF0)

namespace RPG::Client {
namespace offsets {
struct GridFightRefTraitLayerRoleInput_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67548u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EquipIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RoleID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5E5E40u;
    static constexpr ::std::uintptr_t kRva_get_RoleID = 0xE5E5DB0u;
    static constexpr int kSlot_get_RoleID = 4;
    static constexpr ::std::uintptr_t kRva_set_RoleID = 0xE5E5DC0u;
    static constexpr ::std::uintptr_t kRva_get_EquipIDs = 0xE5E5DD0u;
    static constexpr ::std::uintptr_t kRva_set_EquipIDs = 0xE5E5DE0u;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IGridFightRefTraitLayerRoleInput_get_EquipIDs = 0xE5E5DF0u;
    static constexpr int kSlot_RPG_Client_IGridFightRefTraitLayerRoleInput_get_EquipIDs = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRefTraitLayerRoleInput_TypeDefinitionIndex = 67548u;
#pragma pack(push, 1)
class GridFightRefTraitLayerRoleInput : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* m_EquipIDs_k_u_BackingField; // 0x10
    ::System::UInt32 m_RoleID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5E5E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTREFTRAITLAYERROLEINPUT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTREFTRAITLAYERROLEINPUT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleID { static constexpr ::std::uintptr_t rva = 0xE5E5DB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_RoleID"; using Fn = Fn_get_RoleID; };
    ::System::UInt32 get_RoleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTREFTRAITLAYERROLEINPUT_GET_ROLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTREFTRAITLAYERROLEINPUT_GET_ROLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_RoleID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_RoleID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RoleID { static constexpr ::std::uintptr_t rva = 0xE5E5DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoleID"; using Fn = Fn_set_RoleID; };
    ::System::Void set_RoleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTREFTRAITLAYERROLEINPUT_SET_ROLEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTREFTRAITLAYERROLEINPUT_SET_ROLEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquipIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipIDs { static constexpr ::std::uintptr_t rva = 0xE5E5DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipIDs"; using Fn = Fn_get_EquipIDs; };
    ::Il2CppArray<::System::UInt32>* get_EquipIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTREFTRAITLAYERROLEINPUT_GET_EQUIPIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTREFTRAITLAYERROLEINPUT_GET_EQUIPIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquipIDs = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_EquipIDs { static constexpr ::std::uintptr_t rva = 0xE5E5DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquipIDs"; using Fn = Fn_set_EquipIDs; };
    ::System::Void set_EquipIDs(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTREFTRAITLAYERROLEINPUT_SET_EQUIPIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTREFTRAITLAYERROLEINPUT_SET_EQUIPIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RPG_Client_IGridFightRefTraitLayerRoleInput_get_EquipIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_IGridFightRefTraitLayerRoleInput_get_EquipIDs { static constexpr ::std::uintptr_t rva = 0xE5E5DF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "RPG.Client.IGridFightRefTraitLayerRoleInput.get_EquipIDs"; using Fn = Fn_RPG_Client_IGridFightRefTraitLayerRoleInput_get_EquipIDs; };
    ::Il2CppObject* RPG_Client_IGridFightRefTraitLayerRoleInput_get_EquipIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTREFTRAITLAYERROLEINPUT_RPG_CLIENT_IGRIDFIGHTREFTRAITLAYERROLEINPUT_GET_EQUIPIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTREFTRAITLAYERROLEINPUT_RPG_CLIENT_IGRIDFIGHTREFTRAITLAYERROLEINPUT_GET_EQUIPIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_RPG_Client_IGridFightRefTraitLayerRoleInput_get_EquipIDs() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRefTraitLayerRoleInput) == 0x20, "GridFightRefTraitLayerRoleInput size mismatch");
static_assert(offsetof(GridFightRefTraitLayerRoleInput, m_EquipIDs_k_u_BackingField) == 0x10, "GridFightRefTraitLayerRoleInput.m_EquipIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRefTraitLayerRoleInput, m_RoleID_k_u_BackingField) == 0x18, "GridFightRefTraitLayerRoleInput.m_RoleID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
