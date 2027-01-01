#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DRINKMAKERCHEERSUTIL_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE046750)
#define RPG_CLIENT_DRINKMAKERCHEERSUTIL_U_U_C_U_DISPLAYCLASS7_0_PLAYTYPEDPERFORMANCEWITHLOCKINPUT_B_0_OFFSET UNITYSDK_OFFSET(0xE046860)

namespace RPG::Client {
namespace offsets {
struct DrinkMakerCheersUtil__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66255u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onPerformanceEnd = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE046750u;
    static constexpr ::std::uintptr_t kRva_m_PlayTypeDPerformanceWithLockInput_b_u_0 = 0xE046860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerCheersUtil__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 66255u;
#pragma pack(push, 1)
class DrinkMakerCheersUtil__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::System::Action* onPerformanceEnd; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE046750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSUTIL_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSUTIL_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayTypeDPerformanceWithLockInput_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayTypeDPerformanceWithLockInput_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE046860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayTypeDPerformanceWithLockInput>b__0"; using Fn = Fn_m_PlayTypeDPerformanceWithLockInput_b_u_0; };
    ::System::Void m_PlayTypeDPerformanceWithLockInput_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSUTIL_U_U_C_U_DISPLAYCLASS7_0_PLAYTYPEDPERFORMANCEWITHLOCKINPUT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSUTIL_U_U_C_U_DISPLAYCLASS7_0_PLAYTYPEDPERFORMANCEWITHLOCKINPUT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerCheersUtil__u_u_c_u_DisplayClass7_0) == 0x18, "DrinkMakerCheersUtil__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(DrinkMakerCheersUtil__u_u_c_u_DisplayClass7_0, onPerformanceEnd) == 0x10, "DrinkMakerCheersUtil__u_u_c_u_DisplayClass7_0.onPerformanceEnd offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
