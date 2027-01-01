#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD68FA10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD68FA50)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_U_U_C_ISAUTOCHESTOPENUNLOCKED_B_40_0_OFFSET UNITYSDK_OFFSET(0xD68FA60)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_U_U_C_GETBATCHOPENSIZE_B_41_0_OFFSET UNITYSDK_OFFSET(0xD68FA80)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveChestData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78740u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_41_0 = 0x30CE0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x30CE8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_40_0 = 0x30CF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD68FA10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD68FA50u;
    static constexpr ::std::uintptr_t kRva_m_IsAutoChestOpenUnlocked_b_u_40_0 = 0xD68FA60u;
    static constexpr ::std::uintptr_t kRva_m_GetBatchOpenSize_b_u_41_0 = 0xD68FA80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveChestData__u_u_c_TypeDefinitionIndex = 78740u;
#pragma pack(push, 1)
class IdleLiveChestData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_41_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveChestData__u_u_c_TypeDefinitionIndex, 0x30CE0u));
    }
    [[nodiscard]] static ::RPG::Client::ActivityIdleLive::IdleLiveChestData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveChestData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveChestData__u_u_c_TypeDefinitionIndex, 0x30CE8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_40_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveChestData__u_u_c_TypeDefinitionIndex, 0x30CF0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD68FA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD68FA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsAutoChestOpenUnlocked_b_u_40_0 = ::System::UInt32 (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*, const ::MethodInfo*);
    struct Hook_m_IsAutoChestOpenUnlocked_b_u_40_0 { static constexpr ::std::uintptr_t rva = 0xD68FA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsAutoChestOpenUnlocked>b__40_0"; using Fn = Fn_m_IsAutoChestOpenUnlocked_b_u_40_0; };
    ::System::UInt32 m_IsAutoChestOpenUnlocked_b_u_40_0(::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_U_U_C_ISAUTOCHESTOPENUNLOCKED_B_40_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_U_U_C_ISAUTOCHESTOPENUNLOCKED_B_40_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetBatchOpenSize_b_u_41_0 = ::System::UInt32 (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*, const ::MethodInfo*);
    struct Hook_m_GetBatchOpenSize_b_u_41_0 { static constexpr ::std::uintptr_t rva = 0xD68FA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetBatchOpenSize>b__41_0"; using Fn = Fn_m_GetBatchOpenSize_b_u_41_0; };
    ::System::UInt32 m_GetBatchOpenSize_b_u_41_0(::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_U_U_C_GETBATCHOPENSIZE_B_41_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVECHESTDATA_U_U_C_GETBATCHOPENSIZE_B_41_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveChestData__u_u_c) == 0x10, "IdleLiveChestData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
