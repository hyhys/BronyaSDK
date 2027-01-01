#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_B51RACING_B51RACINGDIYPAGECONTROL_U_U_C_U_DISPLAYCLASS16_1_CTOR_OFFSET UNITYSDK_OFFSET(0xD98A1D0)
#define RPG_CLIENT_B51RACING_B51RACINGDIYPAGECONTROL_U_U_C_U_DISPLAYCLASS16_1_SUBMIT_B_1_OFFSET UNITYSDK_OFFSET(0xD98F220)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingDIYPageControl__u_u_c_u_DisplayClass16_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87233u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_carDIYService = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD98A1D0u;
    static constexpr ::std::uintptr_t kRva_u_u_Submit_b_u_1 = 0xD98F220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingDIYPageControl__u_u_c_u_DisplayClass16_1_TypeDefinitionIndex = 87233u;
#pragma pack(push, 1)
class B51RacingDIYPageControl__u_u_c_u_DisplayClass16_1 : public ::Il2CppObject {
public:
    ::DBPABFJKNGL* carDIYService; // 0x10
    ::RPG::Client::B51Racing::B51RacingDIYPageControl* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD98A1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYPAGECONTROL_U_U_C_U_DISPLAYCLASS16_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYPAGECONTROL_U_U_C_U_DISPLAYCLASS16_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Submit_b_u_1 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_Submit_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD98F220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Submit>b__1"; using Fn = Fn_u_u_Submit_b_u_1; };
    ::RPG::Client::Promises::IPromise* u_u_Submit_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYPAGECONTROL_U_U_C_U_DISPLAYCLASS16_1_SUBMIT_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYPAGECONTROL_U_U_C_U_DISPLAYCLASS16_1_SUBMIT_B_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingDIYPageControl__u_u_c_u_DisplayClass16_1) == 0x20, "B51RacingDIYPageControl__u_u_c_u_DisplayClass16_1 size mismatch");
static_assert(offsetof(B51RacingDIYPageControl__u_u_c_u_DisplayClass16_1, carDIYService) == 0x10, "B51RacingDIYPageControl__u_u_c_u_DisplayClass16_1.carDIYService offset mismatch");
static_assert(offsetof(B51RacingDIYPageControl__u_u_c_u_DisplayClass16_1, u_u_4_u_this) == 0x18, "B51RacingDIYPageControl__u_u_c_u_DisplayClass16_1.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
