#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE5DF830)
#define RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE5DF870)
#define RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_U_U_C_GET_SORTEDTRAITIDS_B_9_0_OFFSET UNITYSDK_OFFSET(0xE5DF880)
#define RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_U_U_C_GETTRAITSUMMONRULEACTIVE_B_32_0_OFFSET UNITYSDK_OFFSET(0xE5DF980)
#define RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_U_U_C_GETUNLOCKRULETIP_B_33_0_OFFSET UNITYSDK_OFFSET(0xE5DF9F0)

namespace RPG::Client {
namespace offsets {
struct GridFightProjectionConfig__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67943u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x19060u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_32_0 = 0x19068u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x19070u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_33_0 = 0x19078u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE5DF830u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5DF870u;
    static constexpr ::std::uintptr_t kRva__get_SortedTraitIDs_b_u_9_0 = 0xE5DF880u;
    static constexpr ::std::uintptr_t kRva_m_GetTraitSummonRuleActive_b_u_32_0 = 0xE5DF980u;
    static constexpr ::std::uintptr_t kRva_u_u_GetUnlockRuleTip_b_u_33_0 = 0xE5DF9F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightProjectionConfig__u_u_c_TypeDefinitionIndex = 67943u;
#pragma pack(push, 1)
class GridFightProjectionConfig__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::GridFightProjectionConfig__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightProjectionConfig__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightProjectionConfig__u_u_c_TypeDefinitionIndex, 0x19060u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_32_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightProjectionConfig__u_u_c_TypeDefinitionIndex, 0x19068u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightProjectionConfig__u_u_c_TypeDefinitionIndex, 0x19070u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_33_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightProjectionConfig__u_u_c_TypeDefinitionIndex, 0x19078u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE5DF830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5DF870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_SortedTraitIDs_b_u_9_0 = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__get_SortedTraitIDs_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xE5DF880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_SortedTraitIDs>b__9_0"; using Fn = Fn__get_SortedTraitIDs_b_u_9_0; };
    ::System::UInt32 _get_SortedTraitIDs_b_u_9_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_U_U_C_GET_SORTEDTRAITIDS_B_9_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_U_U_C_GET_SORTEDTRAITIDS_B_9_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTraitSummonRuleActive_b_u_32_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightGridMember*, const ::MethodInfo*);
    struct Hook_m_GetTraitSummonRuleActive_b_u_32_0 { static constexpr ::std::uintptr_t rva = 0xE5DF980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetTraitSummonRuleActive>b__32_0"; using Fn = Fn_m_GetTraitSummonRuleActive_b_u_32_0; };
    ::System::Boolean m_GetTraitSummonRuleActive_b_u_32_0(::RPG::Client::GridFightGridMember* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_U_U_C_GETTRAITSUMMONRULEACTIVE_B_32_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightGridMember*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_U_U_C_GETTRAITSUMMONRULEACTIVE_B_32_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetUnlockRuleTip_b_u_33_0 = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_GetUnlockRuleTip_b_u_33_0 { static constexpr ::std::uintptr_t rva = 0xE5DF9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetUnlockRuleTip>b__33_0"; using Fn = Fn_u_u_GetUnlockRuleTip_b_u_33_0; };
    ::System::UInt32 u_u_GetUnlockRuleTip_b_u_33_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_U_U_C_GETUNLOCKRULETIP_B_33_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPROJECTIONCONFIG_U_U_C_GETUNLOCKRULETIP_B_33_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightProjectionConfig__u_u_c) == 0x10, "GridFightProjectionConfig__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
