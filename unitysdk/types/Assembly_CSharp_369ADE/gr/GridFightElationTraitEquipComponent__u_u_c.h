#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE44FC70)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE44FCB0)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_U_U_C_GET_ISFULL_B_7_0_OFFSET UNITYSDK_OFFSET(0xE44FCC0)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_U_U_C_CANCRAFTTO_B_13_0_OFFSET UNITYSDK_OFFSET(0xE44FCD0)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_U_U_C_CRAFTTO_B_14_0_OFFSET UNITYSDK_OFFSET(0xE44FCF0)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_U_U_C_GETCRAFTTOCOMBINATION_B_15_0_OFFSET UNITYSDK_OFFSET(0xE44FD10)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_U_U_C_INITCONFIG_B_23_0_OFFSET UNITYSDK_OFFSET(0xE44FD30)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_U_U_C_UPDATE_B_24_0_OFFSET UNITYSDK_OFFSET(0xE44FD80)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_U_U_C_UPDATE_B_24_1_OFFSET UNITYSDK_OFFSET(0xE44FDA0)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_U_U_C_UPDATE_B_24_2_OFFSET UNITYSDK_OFFSET(0xE44FE00)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_U_U_C_GET_BASICEQUIPITEMDATAS_B_34_0_OFFSET UNITYSDK_OFFSET(0xE44FE20)

namespace RPG::Client {
namespace offsets {
struct GridFightElationTraitEquipComponent__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68354u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_23_0 = 0x767C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x767C8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_14_0 = 0x767D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_24_1 = 0x767D8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x767E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_15_0 = 0x767E8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_13_0 = 0x767F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_24_2 = 0x767F8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_24_0 = 0x76800u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_34_0 = 0x76808u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE44FC70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE44FCB0u;
    static constexpr ::std::uintptr_t kRva__get_IsFull_b_u_7_0 = 0xE44FCC0u;
    static constexpr ::std::uintptr_t kRva_m_CanCraftTo_b_u_13_0 = 0xE44FCD0u;
    static constexpr ::std::uintptr_t kRva_m_CraftTo_b_u_14_0 = 0xE44FCF0u;
    static constexpr ::std::uintptr_t kRva_m_GetCraftToCombination_b_u_15_0 = 0xE44FD10u;
    static constexpr ::std::uintptr_t kRva_m_InitConfig_b_u_23_0 = 0xE44FD30u;
    static constexpr ::std::uintptr_t kRva_m_Update_b_u_24_0 = 0xE44FD80u;
    static constexpr ::std::uintptr_t kRva_m_Update_b_u_24_1 = 0xE44FDA0u;
    static constexpr ::std::uintptr_t kRva_m_Update_b_u_24_2 = 0xE44FE00u;
    static constexpr ::std::uintptr_t kRva__get_BasicEquipItemDatas_b_u_34_0 = 0xE44FE20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightElationTraitEquipComponent__u_u_c_TypeDefinitionIndex = 68354u;
#pragma pack(push, 1)
class GridFightElationTraitEquipComponent__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_23_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightElationTraitEquipComponent__u_u_c_TypeDefinitionIndex, 0x767C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightElationTraitEquipComponent__u_u_c_TypeDefinitionIndex, 0x767C8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_14_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightElationTraitEquipComponent__u_u_c_TypeDefinitionIndex, 0x767D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_24_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightElationTraitEquipComponent__u_u_c_TypeDefinitionIndex, 0x767D8u));
    }
    [[nodiscard]] static ::RPG::Client::GridFightElationTraitEquipComponent__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightElationTraitEquipComponent__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightElationTraitEquipComponent__u_u_c_TypeDefinitionIndex, 0x767E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_15_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightElationTraitEquipComponent__u_u_c_TypeDefinitionIndex, 0x767E8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_13_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightElationTraitEquipComponent__u_u_c_TypeDefinitionIndex, 0x767F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_24_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightElationTraitEquipComponent__u_u_c_TypeDefinitionIndex, 0x767F8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_24_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightElationTraitEquipComponent__u_u_c_TypeDefinitionIndex, 0x76800u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_34_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightElationTraitEquipComponent__u_u_c_TypeDefinitionIndex, 0x76808u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE44FC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE44FCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_IsFull_b_u_7_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook__get_IsFull_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xE44FCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_IsFull>b__7_0"; using Fn = Fn__get_IsFull_b_u_7_0; };
    ::System::Boolean _get_IsFull_b_u_7_0(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_U_U_C_GET_ISFULL_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_U_U_C_GET_ISFULL_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CanCraftTo_b_u_13_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_m_CanCraftTo_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0xE44FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CanCraftTo>b__13_0"; using Fn = Fn_m_CanCraftTo_b_u_13_0; };
    ::System::Boolean m_CanCraftTo_b_u_13_0(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_U_U_C_CANCRAFTTO_B_13_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_U_U_C_CANCRAFTTO_B_13_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CraftTo_b_u_14_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_m_CraftTo_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0xE44FCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CraftTo>b__14_0"; using Fn = Fn_m_CraftTo_b_u_14_0; };
    ::System::Boolean m_CraftTo_b_u_14_0(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_U_U_C_CRAFTTO_B_14_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_U_U_C_CRAFTTO_B_14_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCraftToCombination_b_u_15_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook_m_GetCraftToCombination_b_u_15_0 { static constexpr ::std::uintptr_t rva = 0xE44FD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCraftToCombination>b__15_0"; using Fn = Fn_m_GetCraftToCombination_b_u_15_0; };
    ::System::Boolean m_GetCraftToCombination_b_u_15_0(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_U_U_C_GETCRAFTTOCOMBINATION_B_15_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_U_U_C_GETCRAFTTOCOMBINATION_B_15_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitConfig_b_u_23_0 = ::RPG::Client::GridFightEquipItemConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_InitConfig_b_u_23_0 { static constexpr ::std::uintptr_t rva = 0xE44FD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<InitConfig>b__23_0"; using Fn = Fn_m_InitConfig_b_u_23_0; };
    ::RPG::Client::GridFightEquipItemConfig* m_InitConfig_b_u_23_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_U_U_C_INITCONFIG_B_23_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_U_U_C_INITCONFIG_B_23_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Update_b_u_24_0 = ::System::UInt32 (*)(void*, ::FHCEIOHLADG*, const ::MethodInfo*);
    struct Hook_m_Update_b_u_24_0 { static constexpr ::std::uintptr_t rva = 0xE44FD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Update>b__24_0"; using Fn = Fn_m_Update_b_u_24_0; };
    ::System::UInt32 m_Update_b_u_24_0(::FHCEIOHLADG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_U_U_C_UPDATE_B_24_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::FHCEIOHLADG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_U_U_C_UPDATE_B_24_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Update_b_u_24_1 = ::RPG::Client::GridFightEquipItemConfig* (*)(void*, ::FHCEIOHLADG*, const ::MethodInfo*);
    struct Hook_m_Update_b_u_24_1 { static constexpr ::std::uintptr_t rva = 0xE44FDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Update>b__24_1"; using Fn = Fn_m_Update_b_u_24_1; };
    ::RPG::Client::GridFightEquipItemConfig* m_Update_b_u_24_1(::FHCEIOHLADG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_U_U_C_UPDATE_B_24_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemConfig* (*)(void*, ::FHCEIOHLADG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_U_U_C_UPDATE_B_24_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Update_b_u_24_2 = ::System::UInt32 (*)(void*, ::FHCEIOHLADG*, const ::MethodInfo*);
    struct Hook_m_Update_b_u_24_2 { static constexpr ::std::uintptr_t rva = 0xE44FE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Update>b__24_2"; using Fn = Fn_m_Update_b_u_24_2; };
    ::System::UInt32 m_Update_b_u_24_2(::FHCEIOHLADG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_U_U_C_UPDATE_B_24_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::FHCEIOHLADG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_U_U_C_UPDATE_B_24_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_BasicEquipItemDatas_b_u_34_0 = ::RPG::Client::GridFightEquipItemData* (*)(void*, ::RPG::Client::GridFightEquipItemConfig*, const ::MethodInfo*);
    struct Hook__get_BasicEquipItemDatas_b_u_34_0 { static constexpr ::std::uintptr_t rva = 0xE44FE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_BasicEquipItemDatas>b__34_0"; using Fn = Fn__get_BasicEquipItemDatas_b_u_34_0; };
    ::RPG::Client::GridFightEquipItemData* _get_BasicEquipItemDatas_b_u_34_0(::RPG::Client::GridFightEquipItemConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_U_U_C_GET_BASICEQUIPITEMDATAS_B_34_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, ::RPG::Client::GridFightEquipItemConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPCOMPONENT_U_U_C_GET_BASICEQUIPITEMDATAS_B_34_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightElationTraitEquipComponent__u_u_c) == 0x10, "GridFightElationTraitEquipComponent__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
