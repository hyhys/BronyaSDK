#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD697FB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD697FF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_U_U_C_TRYADDASSISTDATA_B_4_2_OFFSET UNITYSDK_OFFSET(0xD698000)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_U_U_C_GETASSISTDATAS_B_12_0_OFFSET UNITYSDK_OFFSET(0xD6980A0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveDungeonData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78772u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x31150u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_4_2 = 0x31158u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_12_0 = 0x31160u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD697FB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD697FF0u;
    static constexpr ::std::uintptr_t kRva_m_TryAddAssistData_b_u_4_2 = 0xD698000u;
    static constexpr ::std::uintptr_t kRva_u_u_GetAssistDatas_b_u_12_0 = 0xD6980A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveDungeonData__u_u_c_TypeDefinitionIndex = 78772u;
#pragma pack(push, 1)
class IdleLiveDungeonData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ActivityIdleLive::IdleLiveDungeonData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDungeonData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveDungeonData__u_u_c_TypeDefinitionIndex, 0x31150u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_4_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveDungeonData__u_u_c_TypeDefinitionIndex, 0x31158u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_12_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(IdleLiveDungeonData__u_u_c_TypeDefinitionIndex, 0x31160u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD697FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD697FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryAddAssistData_b_u_4_2 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDungeonFriendSoltData*, const ::MethodInfo*);
    struct Hook_m_TryAddAssistData_b_u_4_2 { static constexpr ::std::uintptr_t rva = 0xD698000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryAddAssistData>b__4_2"; using Fn = Fn_m_TryAddAssistData_b_u_4_2; };
    ::System::Boolean m_TryAddAssistData_b_u_4_2(::RPG::Client::ActivityIdleLive::IdleLiveDungeonFriendSoltData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_U_U_C_TRYADDASSISTDATA_B_4_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDungeonFriendSoltData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_U_U_C_TRYADDASSISTDATA_B_4_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetAssistDatas_b_u_12_0 = ::System::Int32 (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDungeonAssistData*, ::RPG::Client::ActivityIdleLive::IdleLiveDungeonAssistData*, const ::MethodInfo*);
    struct Hook_u_u_GetAssistDatas_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0xD6980A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetAssistDatas>b__12_0"; using Fn = Fn_u_u_GetAssistDatas_b_u_12_0; };
    ::System::Int32 u_u_GetAssistDatas_b_u_12_0(::RPG::Client::ActivityIdleLive::IdleLiveDungeonAssistData* a1, ::RPG::Client::ActivityIdleLive::IdleLiveDungeonAssistData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_U_U_C_GETASSISTDATAS_B_12_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDungeonAssistData*, ::RPG::Client::ActivityIdleLive::IdleLiveDungeonAssistData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_U_U_C_GETASSISTDATAS_B_12_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveDungeonData__u_u_c) == 0x10, "IdleLiveDungeonData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
