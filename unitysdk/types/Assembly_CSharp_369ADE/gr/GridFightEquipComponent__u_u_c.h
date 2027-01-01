#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE456F80)
#define RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE456FC0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_U_U_C_GET_EQUIPCOUNTWITHOUTHACK_B_12_0_OFFSET UNITYSDK_OFFSET(0xE456FD0)
#define RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_U_U_C_GET_NONEBASICEQUIPCOUNT_B_14_0_OFFSET UNITYSDK_OFFSET(0xE457000)
#define RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_U_U_C_GET_HASEQUIPCANUSEDTOCRAFT_B_20_0_OFFSET UNITYSDK_OFFSET(0xE457030)
#define RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_U_U_C_GET_HACKEQUIP_B_22_0_OFFSET UNITYSDK_OFFSET(0xE457280)
#define RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_U_U_C_GET_SHOWNEQUIPS_B_24_0_OFFSET UNITYSDK_OFFSET(0xE4572B0)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipComponent__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67715u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_24_0 = 0x19A0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_20_0 = 0x19A8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_22_0 = 0x19B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_14_0 = 0x19B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x19C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_12_0 = 0x19C8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE456F80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE456FC0u;
    static constexpr ::std::uintptr_t kRva__get_EquipCountWithoutHack_b_u_12_0 = 0xE456FD0u;
    static constexpr ::std::uintptr_t kRva__get_NoneBasicEquipCount_b_u_14_0 = 0xE457000u;
    static constexpr ::std::uintptr_t kRva__get_HasEquipCanUsedToCraft_b_u_20_0 = 0xE457030u;
    static constexpr ::std::uintptr_t kRva__get_HackEquip_b_u_22_0 = 0xE457280u;
    static constexpr ::std::uintptr_t kRva__get_ShownEquips_b_u_24_0 = 0xE4572B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipComponent__u_u_c_TypeDefinitionIndex = 67715u;
#pragma pack(push, 1)
class GridFightEquipComponent__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_24_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightEquipComponent__u_u_c_TypeDefinitionIndex, 0x19A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_20_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightEquipComponent__u_u_c_TypeDefinitionIndex, 0x19A8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_22_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightEquipComponent__u_u_c_TypeDefinitionIndex, 0x19B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_14_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightEquipComponent__u_u_c_TypeDefinitionIndex, 0x19B8u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightEquipComponent__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightEquipComponent__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightEquipComponent__u_u_c_TypeDefinitionIndex, 0x19C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_12_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightEquipComponent__u_u_c_TypeDefinitionIndex, 0x19C8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE456F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE456FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_EquipCountWithoutHack_b_u_12_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook__get_EquipCountWithoutHack_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0xE456FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_EquipCountWithoutHack>b__12_0"; using Fn = Fn__get_EquipCountWithoutHack_b_u_12_0; };
    ::System::Boolean _get_EquipCountWithoutHack_b_u_12_0(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_U_U_C_GET_EQUIPCOUNTWITHOUTHACK_B_12_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_U_U_C_GET_EQUIPCOUNTWITHOUTHACK_B_12_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_NoneBasicEquipCount_b_u_14_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook__get_NoneBasicEquipCount_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0xE457000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_NoneBasicEquipCount>b__14_0"; using Fn = Fn__get_NoneBasicEquipCount_b_u_14_0; };
    ::System::Boolean _get_NoneBasicEquipCount_b_u_14_0(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_U_U_C_GET_NONEBASICEQUIPCOUNT_B_14_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_U_U_C_GET_NONEBASICEQUIPCOUNT_B_14_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_HasEquipCanUsedToCraft_b_u_20_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook__get_HasEquipCanUsedToCraft_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0xE457030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_HasEquipCanUsedToCraft>b__20_0"; using Fn = Fn__get_HasEquipCanUsedToCraft_b_u_20_0; };
    ::System::Boolean _get_HasEquipCanUsedToCraft_b_u_20_0(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_U_U_C_GET_HASEQUIPCANUSEDTOCRAFT_B_20_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_U_U_C_GET_HASEQUIPCANUSEDTOCRAFT_B_20_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_HackEquip_b_u_22_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook__get_HackEquip_b_u_22_0 { static constexpr ::std::uintptr_t rva = 0xE457280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_HackEquip>b__22_0"; using Fn = Fn__get_HackEquip_b_u_22_0; };
    ::System::Boolean _get_HackEquip_b_u_22_0(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_U_U_C_GET_HACKEQUIP_B_22_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_U_U_C_GET_HACKEQUIP_B_22_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_ShownEquips_b_u_24_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook__get_ShownEquips_b_u_24_0 { static constexpr ::std::uintptr_t rva = 0xE4572B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_ShownEquips>b__24_0"; using Fn = Fn__get_ShownEquips_b_u_24_0; };
    ::System::Boolean _get_ShownEquips_b_u_24_0(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_U_U_C_GET_SHOWNEQUIPS_B_24_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPCOMPONENT_U_U_C_GET_SHOWNEQUIPS_B_24_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipComponent__u_u_c) == 0x10, "GridFightEquipComponent__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
