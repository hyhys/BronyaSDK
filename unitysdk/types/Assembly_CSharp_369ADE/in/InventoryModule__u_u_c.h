#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetInstanceIdentifier.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/un/UniqueItemKey.h"

#define RPG_CLIENT_INVENTORYMODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE74CDE0)
#define RPG_CLIENT_INVENTORYMODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE74CE10)
#define RPG_CLIENT_INVENTORYMODULE_U_U_C_UNLOCKALLRANKMAXEQUIPMENTS_B_1_0_OFFSET UNITYSDK_OFFSET(0xE74CE20)
#define RPG_CLIENT_INVENTORYMODULE_U_U_C_CLEAREXCEPTPETITEMS_B_37_0_OFFSET UNITYSDK_OFFSET(0xE74CFA0)
#define RPG_CLIENT_INVENTORYMODULE_U_U_C_CLEAREXCEPTPETITEMS_B_37_1_OFFSET UNITYSDK_OFFSET(0xE74CFB0)
#define RPG_CLIENT_INVENTORYMODULE_U_U_C_CLEAREXCEPTVIRTUALITEMS_B_116_0_OFFSET UNITYSDK_OFFSET(0xE74CFC0)
#define RPG_CLIENT_INVENTORYMODULE_U_U_C_CLEAREXCEPTVIRTUALITEMS_B_116_1_OFFSET UNITYSDK_OFFSET(0xE74CFD0)

namespace RPG::Client {
namespace offsets {
struct InventoryModule__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68804u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x2D160u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2D168u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_37_0 = 0x2D170u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_37_1 = 0x2D178u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_116_0 = 0x2D180u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_116_1 = 0x2D188u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE74CDE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE74CE10u;
    static constexpr ::std::uintptr_t kRva_m_UnlockAllRankMaxEquipments_b_u_1_0 = 0xE74CE20u;
    static constexpr ::std::uintptr_t kRva_u_u_ClearExceptPetItems_b_u_37_0 = 0xE74CFA0u;
    static constexpr ::std::uintptr_t kRva_u_u_ClearExceptPetItems_b_u_37_1 = 0xE74CFB0u;
    static constexpr ::std::uintptr_t kRva_u_u_ClearExceptVirtualItems_b_u_116_0 = 0xE74CFC0u;
    static constexpr ::std::uintptr_t kRva_u_u_ClearExceptVirtualItems_b_u_116_1 = 0xE74CFD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InventoryModule__u_u_c_TypeDefinitionIndex = 68804u;
#pragma pack(push, 1)
class InventoryModule__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(InventoryModule__u_u_c_TypeDefinitionIndex, 0x2D160u));
    }
    [[nodiscard]] static ::RPG::Client::InventoryModule__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::InventoryModule__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(InventoryModule__u_u_c_TypeDefinitionIndex, 0x2D168u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_37_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(InventoryModule__u_u_c_TypeDefinitionIndex, 0x2D170u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_37_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(InventoryModule__u_u_c_TypeDefinitionIndex, 0x2D178u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_116_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(InventoryModule__u_u_c_TypeDefinitionIndex, 0x2D180u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_116_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(InventoryModule__u_u_c_TypeDefinitionIndex, 0x2D188u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE74CDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE74CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UnlockAllRankMaxEquipments_b_u_1_0 = ::System::Int32 (*)(void*, ::RPG::Client::ItemData*, ::RPG::Client::ItemData*, const ::MethodInfo*);
    struct Hook_m_UnlockAllRankMaxEquipments_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xE74CE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UnlockAllRankMaxEquipments>b__1_0"; using Fn = Fn_m_UnlockAllRankMaxEquipments_b_u_1_0; };
    ::System::Int32 m_UnlockAllRankMaxEquipments_b_u_1_0(::RPG::Client::ItemData* a1, ::RPG::Client::ItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_U_U_C_UNLOCKALLRANKMAXEQUIPMENTS_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ItemData*, ::RPG::Client::ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_U_U_C_UNLOCKALLRANKMAXEQUIPMENTS_B_1_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_ClearExceptPetItems_b_u_37_0 = ::System::Boolean (*)(void*, ::RPG::Client::UniqueItemKey, const ::MethodInfo*);
    struct Hook_u_u_ClearExceptPetItems_b_u_37_0 { static constexpr ::std::uintptr_t rva = 0xE74CFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ClearExceptPetItems>b__37_0"; using Fn = Fn_u_u_ClearExceptPetItems_b_u_37_0; };
    ::System::Boolean u_u_ClearExceptPetItems_b_u_37_0(::RPG::Client::UniqueItemKey a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_U_U_C_CLEAREXCEPTPETITEMS_B_37_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::UniqueItemKey, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_U_U_C_CLEAREXCEPTPETITEMS_B_37_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ClearExceptPetItems_b_u_37_1 = ::RPG::Client::Pet::PetInstanceIdentifier (*)(void*, ::RPG::Client::UniqueItemKey, const ::MethodInfo*);
    struct Hook_u_u_ClearExceptPetItems_b_u_37_1 { static constexpr ::std::uintptr_t rva = 0xE74CFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ClearExceptPetItems>b__37_1"; using Fn = Fn_u_u_ClearExceptPetItems_b_u_37_1; };
    ::RPG::Client::Pet::PetInstanceIdentifier u_u_ClearExceptPetItems_b_u_37_1(::RPG::Client::UniqueItemKey a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_U_U_C_CLEAREXCEPTPETITEMS_B_37_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::PetInstanceIdentifier (*)(void*, ::RPG::Client::UniqueItemKey, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_U_U_C_CLEAREXCEPTPETITEMS_B_37_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ClearExceptVirtualItems_b_u_116_0 = ::System::Boolean (*)(void*, ::RPG::Client::UniqueItemKey, const ::MethodInfo*);
    struct Hook_u_u_ClearExceptVirtualItems_b_u_116_0 { static constexpr ::std::uintptr_t rva = 0xE74CFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ClearExceptVirtualItems>b__116_0"; using Fn = Fn_u_u_ClearExceptVirtualItems_b_u_116_0; };
    ::System::Boolean u_u_ClearExceptVirtualItems_b_u_116_0(::RPG::Client::UniqueItemKey a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_U_U_C_CLEAREXCEPTVIRTUALITEMS_B_116_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::UniqueItemKey, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_U_U_C_CLEAREXCEPTVIRTUALITEMS_B_116_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ClearExceptVirtualItems_b_u_116_1 = ::System::UInt32 (*)(void*, ::RPG::Client::UniqueItemKey, const ::MethodInfo*);
    struct Hook_u_u_ClearExceptVirtualItems_b_u_116_1 { static constexpr ::std::uintptr_t rva = 0xE74CFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ClearExceptVirtualItems>b__116_1"; using Fn = Fn_u_u_ClearExceptVirtualItems_b_u_116_1; };
    ::System::UInt32 u_u_ClearExceptVirtualItems_b_u_116_1(::RPG::Client::UniqueItemKey a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_U_U_C_CLEAREXCEPTVIRTUALITEMS_B_116_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::UniqueItemKey, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_U_U_C_CLEAREXCEPTVIRTUALITEMS_B_116_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InventoryModule__u_u_c) == 0x10, "InventoryModule__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
