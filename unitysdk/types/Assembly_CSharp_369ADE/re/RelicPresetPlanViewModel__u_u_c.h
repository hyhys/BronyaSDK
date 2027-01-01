#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF2AD670)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF2AD6B0)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_U_U_C_BUILDPROPERTYVIEWMODELS_B_38_0_OFFSET UNITYSDK_OFFSET(0xF2AD6C0)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_U_U_C_UPDATEPROPERTYVIEWMODELS_B_41_0_OFFSET UNITYSDK_OFFSET(0xF2AD6D0)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_U_U_C_ADDPLAN_B_47_0_OFFSET UNITYSDK_OFFSET(0xF2AD6E0)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_U_U_C_UPDATEPLANRELICS_B_50_0_OFFSET UNITYSDK_OFFSET(0xF2AD740)
#define RPG_CLIENT_RELICPRESETPLANVIEWMODEL_U_U_C_HASEMPTYSLOT_B_52_0_OFFSET UNITYSDK_OFFSET(0xF2AD7A0)

namespace RPG::Client {
namespace offsets {
struct RelicPresetPlanViewModel__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70022u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6A0B0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_38_0 = 0x6A0B8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_41_0 = 0x6A0C0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_52_0 = 0x6A0C8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_47_0 = 0x6A0D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_50_0 = 0x6A0D8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF2AD670u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2AD6B0u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildPropertyViewModels_b_u_38_0 = 0xF2AD6C0u;
    static constexpr ::std::uintptr_t kRva_u_u_UpdatePropertyViewModels_b_u_41_0 = 0xF2AD6D0u;
    static constexpr ::std::uintptr_t kRva_m_AddPlan_b_u_47_0 = 0xF2AD6E0u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePlanRelics_b_u_50_0 = 0xF2AD740u;
    static constexpr ::std::uintptr_t kRva_m_HasEmptySlot_b_u_52_0 = 0xF2AD7A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicPresetPlanViewModel__u_u_c_TypeDefinitionIndex = 70022u;
#pragma pack(push, 1)
class RelicPresetPlanViewModel__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RelicPresetPlanViewModel__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::RelicPresetPlanViewModel__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(RelicPresetPlanViewModel__u_u_c_TypeDefinitionIndex, 0x6A0B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_38_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RelicPresetPlanViewModel__u_u_c_TypeDefinitionIndex, 0x6A0B8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_41_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RelicPresetPlanViewModel__u_u_c_TypeDefinitionIndex, 0x6A0C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_52_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RelicPresetPlanViewModel__u_u_c_TypeDefinitionIndex, 0x6A0C8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_47_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RelicPresetPlanViewModel__u_u_c_TypeDefinitionIndex, 0x6A0D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_50_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RelicPresetPlanViewModel__u_u_c_TypeDefinitionIndex, 0x6A0D8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF2AD670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2AD6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BuildPropertyViewModels_b_u_38_0 = ::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_u_u_BuildPropertyViewModels_b_u_38_0 { static constexpr ::std::uintptr_t rva = 0xF2AD6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildPropertyViewModels>b__38_0"; using Fn = Fn_u_u_BuildPropertyViewModels_b_u_38_0; };
    ::System::Boolean u_u_BuildPropertyViewModels_b_u_38_0(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_U_U_C_BUILDPROPERTYVIEWMODELS_B_38_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_U_U_C_BUILDPROPERTYVIEWMODELS_B_38_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_UpdatePropertyViewModels_b_u_41_0 = ::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*);
    struct Hook_u_u_UpdatePropertyViewModels_b_u_41_0 { static constexpr ::std::uintptr_t rva = 0xF2AD6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_UpdatePropertyViewModels>b__41_0"; using Fn = Fn_u_u_UpdatePropertyViewModels_b_u_41_0; };
    ::System::Boolean u_u_UpdatePropertyViewModels_b_u_41_0(::RPG::Client::RelicItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_U_U_C_UPDATEPROPERTYVIEWMODELS_B_41_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_U_U_C_UPDATEPROPERTYVIEWMODELS_B_41_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddPlan_b_u_47_0 = ::System::UInt32 (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*, const ::MethodInfo*);
    struct Hook_m_AddPlan_b_u_47_0 { static constexpr ::std::uintptr_t rva = 0xF2AD6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AddPlan>b__47_0"; using Fn = Fn_m_AddPlan_b_u_47_0; };
    ::System::UInt32 m_AddPlan_b_u_47_0(::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_U_U_C_ADDPLAN_B_47_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_U_U_C_ADDPLAN_B_47_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdatePlanRelics_b_u_50_0 = ::System::UInt32 (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*, const ::MethodInfo*);
    struct Hook_m_UpdatePlanRelics_b_u_50_0 { static constexpr ::std::uintptr_t rva = 0xF2AD740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdatePlanRelics>b__50_0"; using Fn = Fn_m_UpdatePlanRelics_b_u_50_0; };
    ::System::UInt32 m_UpdatePlanRelics_b_u_50_0(::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_U_U_C_UPDATEPLANRELICS_B_50_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_U_U_C_UPDATEPLANRELICS_B_50_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HasEmptySlot_b_u_52_0 = ::System::Boolean (*)(void*, ::RPG::Client::RelicPresetSlotViewModel*, const ::MethodInfo*);
    struct Hook_m_HasEmptySlot_b_u_52_0 { static constexpr ::std::uintptr_t rva = 0xF2AD7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HasEmptySlot>b__52_0"; using Fn = Fn_m_HasEmptySlot_b_u_52_0; };
    ::System::Boolean m_HasEmptySlot_b_u_52_0(::RPG::Client::RelicPresetSlotViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETPLANVIEWMODEL_U_U_C_HASEMPTYSLOT_B_52_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicPresetSlotViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETPLANVIEWMODEL_U_U_C_HASEMPTYSLOT_B_52_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicPresetPlanViewModel__u_u_c) == 0x10, "RelicPresetPlanViewModel__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
