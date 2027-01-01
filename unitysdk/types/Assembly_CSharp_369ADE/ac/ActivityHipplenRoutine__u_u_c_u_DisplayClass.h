#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD6435F0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_U_U_C_U_DISPLAYCLASS11_0_CHECKWORKDATASELECTED_B_0_OFFSET UNITYSDK_OFFSET(0xD6437F0)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenRoutine__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79175u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_data = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6435F0u;
    static constexpr ::std::uintptr_t kRva_m_CheckWorkDataSelected_b_u_0 = 0xD6437F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenRoutine__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 79175u;
#pragma pack(push, 1)
class ActivityHipplenRoutine__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData* data; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6435F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckWorkDataSelected_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*, const ::MethodInfo*);
    struct Hook_m_CheckWorkDataSelected_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD6437F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CheckWorkDataSelected>b__0"; using Fn = Fn_m_CheckWorkDataSelected_b_u_0; };
    ::System::Boolean m_CheckWorkDataSelected_b_u_0(::RPG::Client::ActivityHipplen::ActivityHipplenWorkData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_U_U_C_U_DISPLAYCLASS11_0_CHECKWORKDATASELECTED_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityHipplen::ActivityHipplenWorkData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENROUTINE_U_U_C_U_DISPLAYCLASS11_0_CHECKWORKDATASELECTED_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenRoutine__u_u_c_u_DisplayClass11_0) == 0x18, "ActivityHipplenRoutine__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(ActivityHipplenRoutine__u_u_c_u_DisplayClass11_0, data) == 0x10, "ActivityHipplenRoutine__u_u_c_u_DisplayClass11_0.data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
