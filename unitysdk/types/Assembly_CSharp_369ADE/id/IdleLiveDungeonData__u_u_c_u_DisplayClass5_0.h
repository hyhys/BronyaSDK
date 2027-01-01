#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD696F50)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_U_U_C_U_DISPLAYCLASS5_0_TRYREMOVEASSISTDATA_B_0_OFFSET UNITYSDK_OFFSET(0xD698220)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_U_U_C_U_DISPLAYCLASS5_0_TRYREMOVEASSISTDATA_B_1_OFFSET UNITYSDK_OFFSET(0xD698240)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveDungeonData__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78774u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_uid = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD696F50u;
    static constexpr ::std::uintptr_t kRva_m_TryRemoveAssistData_b_u_0 = 0xD698220u;
    static constexpr ::std::uintptr_t kRva_m_TryRemoveAssistData_b_u_1 = 0xD698240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveDungeonData__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 78774u;
#pragma pack(push, 1)
class IdleLiveDungeonData__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::System::UInt32 uid; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD696F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryRemoveAssistData_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDungeonAssistData*, const ::MethodInfo*);
    struct Hook_m_TryRemoveAssistData_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD698220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryRemoveAssistData>b__0"; using Fn = Fn_m_TryRemoveAssistData_b_u_0; };
    ::System::Boolean m_TryRemoveAssistData_b_u_0(::RPG::Client::ActivityIdleLive::IdleLiveDungeonAssistData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_U_U_C_U_DISPLAYCLASS5_0_TRYREMOVEASSISTDATA_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDungeonAssistData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_U_U_C_U_DISPLAYCLASS5_0_TRYREMOVEASSISTDATA_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryRemoveAssistData_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDungeonFriendSoltData*, const ::MethodInfo*);
    struct Hook_m_TryRemoveAssistData_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD698240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryRemoveAssistData>b__1"; using Fn = Fn_m_TryRemoveAssistData_b_u_1; };
    ::System::Boolean m_TryRemoveAssistData_b_u_1(::RPG::Client::ActivityIdleLive::IdleLiveDungeonFriendSoltData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_U_U_C_U_DISPLAYCLASS5_0_TRYREMOVEASSISTDATA_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDungeonFriendSoltData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONDATA_U_U_C_U_DISPLAYCLASS5_0_TRYREMOVEASSISTDATA_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveDungeonData__u_u_c_u_DisplayClass5_0) == 0x18, "IdleLiveDungeonData__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(IdleLiveDungeonData__u_u_c_u_DisplayClass5_0, uid) == 0x10, "IdleLiveDungeonData__u_u_c_u_DisplayClass5_0.uid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
