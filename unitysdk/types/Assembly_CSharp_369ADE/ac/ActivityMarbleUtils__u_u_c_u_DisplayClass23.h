#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYMARBLEUTILS_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD732DC0)
#define RPG_CLIENT_ACTIVITYMARBLEUTILS_U_U_C_U_DISPLAYCLASS23_0_OPENMARBLEMAINPAGE_B_0_OFFSET UNITYSDK_OFFSET(0xD733580)
#define RPG_CLIENT_ACTIVITYMARBLEUTILS_U_U_C_U_DISPLAYCLASS23_0_OPENMARBLEMAINPAGE_B_1_OFFSET UNITYSDK_OFFSET(0xD733710)

namespace RPG::Client {
namespace offsets {
struct ActivityMarbleUtils__u_u_c_u_DisplayClass23_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68920u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onFinish = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x18u;
    static constexpr ::std::size_t kField_tabID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD732DC0u;
    static constexpr ::std::uintptr_t kRva_m_OpenMarbleMainPage_b_u_0 = 0xD733580u;
    static constexpr ::std::uintptr_t kRva_m_OpenMarbleMainPage_b_u_1 = 0xD733710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityMarbleUtils__u_u_c_u_DisplayClass23_0_TypeDefinitionIndex = 68920u;
#pragma pack(push, 1)
class ActivityMarbleUtils__u_u_c_u_DisplayClass23_0 : public ::Il2CppObject {
public:
    ::System::Action* onFinish; // 0x10
    ::System::Action* u_u_9_u_1; // 0x18
    ::System::UInt32 tabID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD732DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLEUTILS_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLEUTILS_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OpenMarbleMainPage_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OpenMarbleMainPage_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD733580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenMarbleMainPage>b__0"; using Fn = Fn_m_OpenMarbleMainPage_b_u_0; };
    ::System::Void m_OpenMarbleMainPage_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLEUTILS_U_U_C_U_DISPLAYCLASS23_0_OPENMARBLEMAINPAGE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLEUTILS_U_U_C_U_DISPLAYCLASS23_0_OPENMARBLEMAINPAGE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OpenMarbleMainPage_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OpenMarbleMainPage_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD733710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenMarbleMainPage>b__1"; using Fn = Fn_m_OpenMarbleMainPage_b_u_1; };
    ::System::Void m_OpenMarbleMainPage_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLEUTILS_U_U_C_U_DISPLAYCLASS23_0_OPENMARBLEMAINPAGE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLEUTILS_U_U_C_U_DISPLAYCLASS23_0_OPENMARBLEMAINPAGE_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityMarbleUtils__u_u_c_u_DisplayClass23_0) == 0x28, "ActivityMarbleUtils__u_u_c_u_DisplayClass23_0 size mismatch");
static_assert(offsetof(ActivityMarbleUtils__u_u_c_u_DisplayClass23_0, onFinish) == 0x10, "ActivityMarbleUtils__u_u_c_u_DisplayClass23_0.onFinish offset mismatch");
static_assert(offsetof(ActivityMarbleUtils__u_u_c_u_DisplayClass23_0, u_u_9_u_1) == 0x18, "ActivityMarbleUtils__u_u_c_u_DisplayClass23_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(ActivityMarbleUtils__u_u_c_u_DisplayClass23_0, tabID) == 0x20, "ActivityMarbleUtils__u_u_c_u_DisplayClass23_0.tabID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
