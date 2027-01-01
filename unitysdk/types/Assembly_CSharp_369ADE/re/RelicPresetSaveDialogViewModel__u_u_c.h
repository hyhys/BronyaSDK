#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RELICPRESETSAVEDIALOGVIEWMODEL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF2AE2A0)
#define RPG_CLIENT_RELICPRESETSAVEDIALOGVIEWMODEL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF2AE2E0)
#define RPG_CLIENT_RELICPRESETSAVEDIALOGVIEWMODEL_U_U_C_BUILDPLANVIEWMODELS_B_16_0_OFFSET UNITYSDK_OFFSET(0xF2AE2F0)
#define RPG_CLIENT_RELICPRESETSAVEDIALOGVIEWMODEL_U_U_C_GETDISPLAYPLANS_B_17_0_OFFSET UNITYSDK_OFFSET(0xF2AE330)
#define RPG_CLIENT_RELICPRESETSAVEDIALOGVIEWMODEL_U_U_C_GETDISPLAYPLANS_B_17_1_OFFSET UNITYSDK_OFFSET(0xF2AE350)

namespace RPG::Client {
namespace offsets {
struct RelicPresetSaveDialogViewModel__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70025u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_17_0 = 0x6A340u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6A348u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_17_1 = 0x6A350u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_16_0 = 0x6A358u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF2AE2A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF2AE2E0u;
    static constexpr ::std::uintptr_t kRva_m_BuildPlanViewModels_b_u_16_0 = 0xF2AE2F0u;
    static constexpr ::std::uintptr_t kRva_m_GetDisplayPlans_b_u_17_0 = 0xF2AE330u;
    static constexpr ::std::uintptr_t kRva_m_GetDisplayPlans_b_u_17_1 = 0xF2AE350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RelicPresetSaveDialogViewModel__u_u_c_TypeDefinitionIndex = 70025u;
#pragma pack(push, 1)
class RelicPresetSaveDialogViewModel__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_17_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RelicPresetSaveDialogViewModel__u_u_c_TypeDefinitionIndex, 0x6A340u));
    }
    [[nodiscard]] static ::RPG::Client::RelicPresetSaveDialogViewModel__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::RelicPresetSaveDialogViewModel__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(RelicPresetSaveDialogViewModel__u_u_c_TypeDefinitionIndex, 0x6A348u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_17_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RelicPresetSaveDialogViewModel__u_u_c_TypeDefinitionIndex, 0x6A350u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_16_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RelicPresetSaveDialogViewModel__u_u_c_TypeDefinitionIndex, 0x6A358u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF2AE2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETSAVEDIALOGVIEWMODEL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETSAVEDIALOGVIEWMODEL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF2AE2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETSAVEDIALOGVIEWMODEL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETSAVEDIALOGVIEWMODEL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildPlanViewModels_b_u_16_0 = ::System::Int32 (*)(void*, ::RPG::Client::RelicPresetPlanData*, ::RPG::Client::RelicPresetPlanData*, const ::MethodInfo*);
    struct Hook_m_BuildPlanViewModels_b_u_16_0 { static constexpr ::std::uintptr_t rva = 0xF2AE2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<BuildPlanViewModels>b__16_0"; using Fn = Fn_m_BuildPlanViewModels_b_u_16_0; };
    ::System::Int32 m_BuildPlanViewModels_b_u_16_0(::RPG::Client::RelicPresetPlanData* a1, ::RPG::Client::RelicPresetPlanData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETSAVEDIALOGVIEWMODEL_U_U_C_BUILDPLANVIEWMODELS_B_16_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::RelicPresetPlanData*, ::RPG::Client::RelicPresetPlanData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETSAVEDIALOGVIEWMODEL_U_U_C_BUILDPLANVIEWMODELS_B_16_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetDisplayPlans_b_u_17_0 = ::System::Boolean (*)(void*, ::RPG::Client::RelicPresetPlanViewModel*, const ::MethodInfo*);
    struct Hook_m_GetDisplayPlans_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0xF2AE330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetDisplayPlans>b__17_0"; using Fn = Fn_m_GetDisplayPlans_b_u_17_0; };
    ::System::Boolean m_GetDisplayPlans_b_u_17_0(::RPG::Client::RelicPresetPlanViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETSAVEDIALOGVIEWMODEL_U_U_C_GETDISPLAYPLANS_B_17_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicPresetPlanViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETSAVEDIALOGVIEWMODEL_U_U_C_GETDISPLAYPLANS_B_17_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetDisplayPlans_b_u_17_1 = ::System::Boolean (*)(void*, ::RPG::Client::RelicPresetPlanViewModel*, const ::MethodInfo*);
    struct Hook_m_GetDisplayPlans_b_u_17_1 { static constexpr ::std::uintptr_t rva = 0xF2AE350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetDisplayPlans>b__17_1"; using Fn = Fn_m_GetDisplayPlans_b_u_17_1; };
    ::System::Boolean m_GetDisplayPlans_b_u_17_1(::RPG::Client::RelicPresetPlanViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RELICPRESETSAVEDIALOGVIEWMODEL_U_U_C_GETDISPLAYPLANS_B_17_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RelicPresetPlanViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RELICPRESETSAVEDIALOGVIEWMODEL_U_U_C_GETDISPLAYPLANS_B_17_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RelicPresetSaveDialogViewModel__u_u_c) == 0x10, "RelicPresetSaveDialogViewModel__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
