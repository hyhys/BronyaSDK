#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD6AE830)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD6AE870)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_U_U_C_CREATE_B_0_0_OFFSET UNITYSDK_OFFSET(0xD6AE880)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_U_U_C_GETAVATARSTARUPLIST_B_1_0_OFFSET UNITYSDK_OFFSET(0xD6AE990)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_U_U_C_GETAVATARSTARUPLIST_B_1_1_OFFSET UNITYSDK_OFFSET(0xD6AEA80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_U_U_C_GET_HASSTARUP_B_8_0_OFFSET UNITYSDK_OFFSET(0xD6AEAB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_U_U_C_GET_HASAVATARUPGRADE_B_10_0_OFFSET UNITYSDK_OFFSET(0xD6AEB90)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveGachaResult__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78827u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_1 = 0x322D0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_8_0 = 0x322D8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x322E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x322E8u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_0 = 0x322F0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_0_0 = 0x322F8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD6AE830u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6AE870u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_0_0 = 0xD6AE880u;
    static constexpr ::std::uintptr_t kRva_m_GetAvatarStarUpList_b_u_1_0 = 0xD6AE990u;
    static constexpr ::std::uintptr_t kRva_m_GetAvatarStarUpList_b_u_1_1 = 0xD6AEA80u;
    static constexpr ::std::uintptr_t kRva__get_HasStarUp_b_u_8_0 = 0xD6AEAB0u;
    static constexpr ::std::uintptr_t kRva__get_HasAvatarUpgrade_b_u_10_0 = 0xD6AEB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveGachaResult__u_u_c_TypeDefinitionIndex = 78827u;
#pragma pack(push, 1)
class IdleLiveGachaResult__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveGachaResult__u_u_c_TypeDefinitionIndex, 0x322D0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_8_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveGachaResult__u_u_c_TypeDefinitionIndex, 0x322D8u));
    }
    [[nodiscard]] static ::RPG::Client::ActivityIdleLive::IdleLiveGachaResult__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveGachaResult__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveGachaResult__u_u_c_TypeDefinitionIndex, 0x322E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveGachaResult__u_u_c_TypeDefinitionIndex, 0x322E8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveGachaResult__u_u_c_TypeDefinitionIndex, 0x322F0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_0_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveGachaResult__u_u_c_TypeDefinitionIndex, 0x322F8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD6AE830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6AE870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_0_0 = ::System::Int32 (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveGachaResultAvatarMergeData*, ::RPG::Client::ActivityIdleLive::IdleLiveGachaResultAvatarMergeData*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xD6AE880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__0_0"; using Fn = Fn_m_Create_b_u_0_0; };
    ::System::Int32 m_Create_b_u_0_0(::RPG::Client::ActivityIdleLive::IdleLiveGachaResultAvatarMergeData* a1, ::RPG::Client::ActivityIdleLive::IdleLiveGachaResultAvatarMergeData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_U_U_C_CREATE_B_0_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveGachaResultAvatarMergeData*, ::RPG::Client::ActivityIdleLive::IdleLiveGachaResultAvatarMergeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_U_U_C_CREATE_B_0_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetAvatarStarUpList_b_u_1_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveGachaResultAvatarMergeData*, const ::MethodInfo*);
    struct Hook_m_GetAvatarStarUpList_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xD6AE990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAvatarStarUpList>b__1_0"; using Fn = Fn_m_GetAvatarStarUpList_b_u_1_0; };
    ::System::Boolean m_GetAvatarStarUpList_b_u_1_0(::RPG::Client::ActivityIdleLive::IdleLiveGachaResultAvatarMergeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_U_U_C_GETAVATARSTARUPLIST_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveGachaResultAvatarMergeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_U_U_C_GETAVATARSTARUPLIST_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAvatarStarUpList_b_u_1_1 = ::System::UInt32 (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveGachaResultAvatarMergeData*, const ::MethodInfo*);
    struct Hook_m_GetAvatarStarUpList_b_u_1_1 { static constexpr ::std::uintptr_t rva = 0xD6AEA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAvatarStarUpList>b__1_1"; using Fn = Fn_m_GetAvatarStarUpList_b_u_1_1; };
    ::System::UInt32 m_GetAvatarStarUpList_b_u_1_1(::RPG::Client::ActivityIdleLive::IdleLiveGachaResultAvatarMergeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_U_U_C_GETAVATARSTARUPLIST_B_1_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveGachaResultAvatarMergeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_U_U_C_GETAVATARSTARUPLIST_B_1_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_HasStarUp_b_u_8_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveGachaResultAvatarMergeData*, const ::MethodInfo*);
    struct Hook__get_HasStarUp_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xD6AEAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_HasStarUp>b__8_0"; using Fn = Fn__get_HasStarUp_b_u_8_0; };
    ::System::Boolean _get_HasStarUp_b_u_8_0(::RPG::Client::ActivityIdleLive::IdleLiveGachaResultAvatarMergeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_U_U_C_GET_HASSTARUP_B_8_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveGachaResultAvatarMergeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_U_U_C_GET_HASSTARUP_B_8_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_HasAvatarUpgrade_b_u_10_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveGachaResultAvatarMergeData*, const ::MethodInfo*);
    struct Hook__get_HasAvatarUpgrade_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0xD6AEB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_HasAvatarUpgrade>b__10_0"; using Fn = Fn__get_HasAvatarUpgrade_b_u_10_0; };
    ::System::Boolean _get_HasAvatarUpgrade_b_u_10_0(::RPG::Client::ActivityIdleLive::IdleLiveGachaResultAvatarMergeData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_U_U_C_GET_HASAVATARUPGRADE_B_10_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveGachaResultAvatarMergeData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGACHARESULT_U_U_C_GET_HASAVATARUPGRADE_B_10_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveGachaResult__u_u_c) == 0x10, "IdleLiveGachaResult__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
