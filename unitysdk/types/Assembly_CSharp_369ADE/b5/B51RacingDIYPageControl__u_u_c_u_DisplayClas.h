#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_B51RACING_B51RACINGDIYPAGECONTROL_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD98A1C0)
#define RPG_CLIENT_B51RACING_B51RACINGDIYPAGECONTROL_U_U_C_U_DISPLAYCLASS16_0_SUBMIT_B_0_OFFSET UNITYSDK_OFFSET(0xD98F1D0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingDIYPageControl__u_u_c_u_DisplayClass16_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87232u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_startCarID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD98A1C0u;
    static constexpr ::std::uintptr_t kRva_u_u_Submit_b_u_0 = 0xD98F1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingDIYPageControl__u_u_c_u_DisplayClass16_0_TypeDefinitionIndex = 87232u;
#pragma pack(push, 1)
class B51RacingDIYPageControl__u_u_c_u_DisplayClass16_0 : public ::Il2CppObject {
public:
    ::RPG::Client::B51Racing::B51RacingDIYPageControl* u_u_4_u_this; // 0x10
    ::System::UInt32 startCarID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD98A1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYPAGECONTROL_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYPAGECONTROL_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Submit_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_Submit_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD98F1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Submit>b__0"; using Fn = Fn_u_u_Submit_b_u_0; };
    ::System::Void u_u_Submit_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYPAGECONTROL_U_U_C_U_DISPLAYCLASS16_0_SUBMIT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYPAGECONTROL_U_U_C_U_DISPLAYCLASS16_0_SUBMIT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingDIYPageControl__u_u_c_u_DisplayClass16_0) == 0x20, "B51RacingDIYPageControl__u_u_c_u_DisplayClass16_0 size mismatch");
static_assert(offsetof(B51RacingDIYPageControl__u_u_c_u_DisplayClass16_0, u_u_4_u_this) == 0x10, "B51RacingDIYPageControl__u_u_c_u_DisplayClass16_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(B51RacingDIYPageControl__u_u_c_u_DisplayClass16_0, startCarID) == 0x18, "B51RacingDIYPageControl__u_u_c_u_DisplayClass16_0.startCarID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
