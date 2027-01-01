#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYMARBLEUTILS_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD733400)
#define RPG_CLIENT_ACTIVITYMARBLEUTILS_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD733440)
#define RPG_CLIENT_ACTIVITYMARBLEUTILS_U_U_C_CREATEMARBLETEACHMATCH_B_6_0_OFFSET UNITYSDK_OFFSET(0xD733450)
#define RPG_CLIENT_ACTIVITYMARBLEUTILS_U_U_C_GETPVPMARBLESEALIDS_B_15_3_OFFSET UNITYSDK_OFFSET(0xD7334B0)
#define RPG_CLIENT_ACTIVITYMARBLEUTILS_U_U_C_GETPVPMARBLESEALIDS_B_15_2_OFFSET UNITYSDK_OFFSET(0xD733510)
#define RPG_CLIENT_ACTIVITYMARBLEUTILS_U_U_C_GETPVPMARBLESEALIDS_B_15_0_OFFSET UNITYSDK_OFFSET(0xD733520)
#define RPG_CLIENT_ACTIVITYMARBLEUTILS_U_U_C_GETPVPMARBLESEALIDS_B_15_1_OFFSET UNITYSDK_OFFSET(0xD733530)
#define RPG_CLIENT_ACTIVITYMARBLEUTILS_U_U_C_GETALLRANKCONFIG_B_20_0_OFFSET UNITYSDK_OFFSET(0xD733540)

namespace RPG::Client {
namespace offsets {
struct ActivityMarbleUtils__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68919u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3BBB0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x3BBB8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_15_3 = 0x3BBC0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_15_1 = 0x3BBC8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_15_0 = 0x3BBD0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_15_2 = 0x3BBD8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_20_0 = 0x3BBE0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD733400u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD733440u;
    static constexpr ::std::uintptr_t kRva_m_CreateMarbleTeachMatch_b_u_6_0 = 0xD733450u;
    static constexpr ::std::uintptr_t kRva_m_GetPVPMarbleSealIDs_b_u_15_3 = 0xD7334B0u;
    static constexpr ::std::uintptr_t kRva_m_GetPVPMarbleSealIDs_b_u_15_2 = 0xD733510u;
    static constexpr ::std::uintptr_t kRva_m_GetPVPMarbleSealIDs_b_u_15_0 = 0xD733520u;
    static constexpr ::std::uintptr_t kRva_m_GetPVPMarbleSealIDs_b_u_15_1 = 0xD733530u;
    static constexpr ::std::uintptr_t kRva_m_GetAllRankConfig_b_u_20_0 = 0xD733540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityMarbleUtils__u_u_c_TypeDefinitionIndex = 68919u;
#pragma pack(push, 1)
class ActivityMarbleUtils__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ActivityMarbleUtils__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityMarbleUtils__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityMarbleUtils__u_u_c_TypeDefinitionIndex, 0x3BBB0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityMarbleUtils__u_u_c_TypeDefinitionIndex, 0x3BBB8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_15_3() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityMarbleUtils__u_u_c_TypeDefinitionIndex, 0x3BBC0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_15_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityMarbleUtils__u_u_c_TypeDefinitionIndex, 0x3BBC8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_15_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityMarbleUtils__u_u_c_TypeDefinitionIndex, 0x3BBD0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_15_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityMarbleUtils__u_u_c_TypeDefinitionIndex, 0x3BBD8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_20_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityMarbleUtils__u_u_c_TypeDefinitionIndex, 0x3BBE0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD733400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLEUTILS_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLEUTILS_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD733440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLEUTILS_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLEUTILS_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateMarbleTeachMatch_b_u_6_0 = ::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*);
    struct Hook_m_CreateMarbleTeachMatch_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xD733450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateMarbleTeachMatch>b__6_0"; using Fn = Fn_m_CreateMarbleTeachMatch_b_u_6_0; };
    ::System::UInt32 m_CreateMarbleTeachMatch_b_u_6_0(::RPG::GameCore::DynamicValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLEUTILS_U_U_C_CREATEMARBLETEACHMATCH_B_6_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLEUTILS_U_U_C_CREATEMARBLETEACHMATCH_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPVPMarbleSealIDs_b_u_15_3 = ::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*);
    struct Hook_m_GetPVPMarbleSealIDs_b_u_15_3 { static constexpr ::std::uintptr_t rva = 0xD7334B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetPVPMarbleSealIDs>b__15_3"; using Fn = Fn_m_GetPVPMarbleSealIDs_b_u_15_3; };
    ::System::UInt32 m_GetPVPMarbleSealIDs_b_u_15_3(::RPG::GameCore::DynamicValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLEUTILS_U_U_C_GETPVPMARBLESEALIDS_B_15_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::DynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLEUTILS_U_U_C_GETPVPMARBLESEALIDS_B_15_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPVPMarbleSealIDs_b_u_15_2 = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetPVPMarbleSealIDs_b_u_15_2 { static constexpr ::std::uintptr_t rva = 0xD733510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetPVPMarbleSealIDs>b__15_2"; using Fn = Fn_m_GetPVPMarbleSealIDs_b_u_15_2; };
    ::System::UInt32 m_GetPVPMarbleSealIDs_b_u_15_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLEUTILS_U_U_C_GETPVPMARBLESEALIDS_B_15_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLEUTILS_U_U_C_GETPVPMARBLESEALIDS_B_15_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPVPMarbleSealIDs_b_u_15_0 = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetPVPMarbleSealIDs_b_u_15_0 { static constexpr ::std::uintptr_t rva = 0xD733520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetPVPMarbleSealIDs>b__15_0"; using Fn = Fn_m_GetPVPMarbleSealIDs_b_u_15_0; };
    ::System::UInt32 m_GetPVPMarbleSealIDs_b_u_15_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLEUTILS_U_U_C_GETPVPMARBLESEALIDS_B_15_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLEUTILS_U_U_C_GETPVPMARBLESEALIDS_B_15_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetPVPMarbleSealIDs_b_u_15_1 = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetPVPMarbleSealIDs_b_u_15_1 { static constexpr ::std::uintptr_t rva = 0xD733530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetPVPMarbleSealIDs>b__15_1"; using Fn = Fn_m_GetPVPMarbleSealIDs_b_u_15_1; };
    ::System::UInt32 m_GetPVPMarbleSealIDs_b_u_15_1(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLEUTILS_U_U_C_GETPVPMARBLESEALIDS_B_15_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLEUTILS_U_U_C_GETPVPMARBLESEALIDS_B_15_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAllRankConfig_b_u_20_0 = ::System::Int32 (*)(void*, ::RPG::GameCore::MarblePVPRankConfigRow*, ::RPG::GameCore::MarblePVPRankConfigRow*, const ::MethodInfo*);
    struct Hook_m_GetAllRankConfig_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0xD733540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllRankConfig>b__20_0"; using Fn = Fn_m_GetAllRankConfig_b_u_20_0; };
    ::System::Int32 m_GetAllRankConfig_b_u_20_0(::RPG::GameCore::MarblePVPRankConfigRow* a1, ::RPG::GameCore::MarblePVPRankConfigRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLEUTILS_U_U_C_GETALLRANKCONFIG_B_20_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::MarblePVPRankConfigRow*, ::RPG::GameCore::MarblePVPRankConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLEUTILS_U_U_C_GETALLRANKCONFIG_B_20_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityMarbleUtils__u_u_c) == 0x10, "ActivityMarbleUtils__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
