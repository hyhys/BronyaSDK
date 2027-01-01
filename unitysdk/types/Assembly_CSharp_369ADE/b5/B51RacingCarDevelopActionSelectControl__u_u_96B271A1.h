#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPACTIONSELECTCONTROL_U_U_C_U_DISPLAYCLASS75_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD975FA0)
#define RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPACTIONSELECTCONTROL_U_U_C_U_DISPLAYCLASS75_0_SETTOASTITEMTRAILFINISHCALLBACK_B_0_OFFSET UNITYSDK_OFFSET(0xD977480)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingCarDevelopActionSelectControl__u_u_c_u_DisplayClass75_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87254u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_result = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_capturedIndex = 0x20u;
    static constexpr ::std::size_t kField_statIndex = 0x24u;
    static constexpr ::std::size_t kField_isLast = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD975FA0u;
    static constexpr ::std::uintptr_t kRva_u_u_SetToastItemTrailFinishCallback_b_u_0 = 0xD977480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingCarDevelopActionSelectControl__u_u_c_u_DisplayClass75_0_TypeDefinitionIndex = 87254u;
#pragma pack(push, 1)
class B51RacingCarDevelopActionSelectControl__u_u_c_u_DisplayClass75_0 : public ::Il2CppObject {
public:
    ::RPG::Client::B51Racing::B51RacingDevelopActionResultViewModel* result; // 0x10
    ::RPG::Client::B51Racing::B51RacingCarDevelopActionSelectControl* u_u_4_u_this; // 0x18
    ::System::Int32 capturedIndex; // 0x20
    ::System::Int32 statIndex; // 0x24
    ::System::Boolean isLast; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD975FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPACTIONSELECTCONTROL_U_U_C_U_DISPLAYCLASS75_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPACTIONSELECTCONTROL_U_U_C_U_DISPLAYCLASS75_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SetToastItemTrailFinishCallback_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_SetToastItemTrailFinishCallback_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD977480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SetToastItemTrailFinishCallback>b__0"; using Fn = Fn_u_u_SetToastItemTrailFinishCallback_b_u_0; };
    ::System::Void u_u_SetToastItemTrailFinishCallback_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPACTIONSELECTCONTROL_U_U_C_U_DISPLAYCLASS75_0_SETTOASTITEMTRAILFINISHCALLBACK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARDEVELOPACTIONSELECTCONTROL_U_U_C_U_DISPLAYCLASS75_0_SETTOASTITEMTRAILFINISHCALLBACK_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingCarDevelopActionSelectControl__u_u_c_u_DisplayClass75_0) == 0x30, "B51RacingCarDevelopActionSelectControl__u_u_c_u_DisplayClass75_0 size mismatch");
static_assert(offsetof(B51RacingCarDevelopActionSelectControl__u_u_c_u_DisplayClass75_0, result) == 0x10, "B51RacingCarDevelopActionSelectControl__u_u_c_u_DisplayClass75_0.result offset mismatch");
static_assert(offsetof(B51RacingCarDevelopActionSelectControl__u_u_c_u_DisplayClass75_0, u_u_4_u_this) == 0x18, "B51RacingCarDevelopActionSelectControl__u_u_c_u_DisplayClass75_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(B51RacingCarDevelopActionSelectControl__u_u_c_u_DisplayClass75_0, capturedIndex) == 0x20, "B51RacingCarDevelopActionSelectControl__u_u_c_u_DisplayClass75_0.capturedIndex offset mismatch");
static_assert(offsetof(B51RacingCarDevelopActionSelectControl__u_u_c_u_DisplayClass75_0, statIndex) == 0x24, "B51RacingCarDevelopActionSelectControl__u_u_c_u_DisplayClass75_0.statIndex offset mismatch");
static_assert(offsetof(B51RacingCarDevelopActionSelectControl__u_u_c_u_DisplayClass75_0, isLast) == 0x28, "B51RacingCarDevelopActionSelectControl__u_u_c_u_DisplayClass75_0.isLast offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
