#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYMODULE_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD736930)
#define RPG_CLIENT_ACTIVITYMODULE_U_U_C_U_DISPLAYCLASS23_0_GETACTIVITYLOGINDATABYACTIVITYID_B_0_OFFSET UNITYSDK_OFFSET(0xD74B600)
#define RPG_CLIENT_ACTIVITYMODULE_U_U_C_U_DISPLAYCLASS23_0_GETACTIVITYLOGINDATABYACTIVITYID_B_1_OFFSET UNITYSDK_OFFSET(0xD74B620)

namespace RPG::Client {
namespace offsets {
struct ActivityModule__u_u_c_u_DisplayClass23_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64275u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_activityData = 0x10u;
    static constexpr ::std::size_t kField_activityID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD736930u;
    static constexpr ::std::uintptr_t kRva_m_GetActivityLoginDataByActivityID_b_u_0 = 0xD74B600u;
    static constexpr ::std::uintptr_t kRva_m_GetActivityLoginDataByActivityID_b_u_1 = 0xD74B620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityModule__u_u_c_u_DisplayClass23_0_TypeDefinitionIndex = 64275u;
#pragma pack(push, 1)
class ActivityModule__u_u_c_u_DisplayClass23_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityData* activityData; // 0x10
    ::System::UInt32 activityID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD736930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetActivityLoginDataByActivityID_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityLoginData*, const ::MethodInfo*);
    struct Hook_m_GetActivityLoginDataByActivityID_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD74B600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetActivityLoginDataByActivityID>b__0"; using Fn = Fn_m_GetActivityLoginDataByActivityID_b_u_0; };
    ::System::Boolean m_GetActivityLoginDataByActivityID_b_u_0(::RPG::Client::ActivityLoginData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_U_U_C_U_DISPLAYCLASS23_0_GETACTIVITYLOGINDATABYACTIVITYID_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityLoginData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_U_U_C_U_DISPLAYCLASS23_0_GETACTIVITYLOGINDATABYACTIVITYID_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetActivityLoginDataByActivityID_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityLoginData*, const ::MethodInfo*);
    struct Hook_m_GetActivityLoginDataByActivityID_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD74B620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetActivityLoginDataByActivityID>b__1"; using Fn = Fn_m_GetActivityLoginDataByActivityID_b_u_1; };
    ::System::Boolean m_GetActivityLoginDataByActivityID_b_u_1(::RPG::Client::ActivityLoginData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_U_U_C_U_DISPLAYCLASS23_0_GETACTIVITYLOGINDATABYACTIVITYID_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityLoginData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_U_U_C_U_DISPLAYCLASS23_0_GETACTIVITYLOGINDATABYACTIVITYID_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityModule__u_u_c_u_DisplayClass23_0) == 0x20, "ActivityModule__u_u_c_u_DisplayClass23_0 size mismatch");
static_assert(offsetof(ActivityModule__u_u_c_u_DisplayClass23_0, activityData) == 0x10, "ActivityModule__u_u_c_u_DisplayClass23_0.activityData offset mismatch");
static_assert(offsetof(ActivityModule__u_u_c_u_DisplayClass23_0, activityID) == 0x18, "ActivityModule__u_u_c_u_DisplayClass23_0.activityID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
