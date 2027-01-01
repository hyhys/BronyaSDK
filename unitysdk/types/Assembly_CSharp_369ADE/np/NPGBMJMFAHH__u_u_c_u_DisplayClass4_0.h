#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPGBMJMFAHH_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCDAD990)
#define NPGBMJMFAHH_U_U_C_U_DISPLAYCLASS4_0_REGISTERSCHEDULECLOSE_B_0_OFFSET UNITYSDK_OFFSET(0xCDADAB0)

namespace offsets {
struct NPGBMJMFAHH__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66614u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDAD990u;
    static constexpr ::std::uintptr_t kRva_m_RegisterScheduleClose_b_u_0 = 0xCDADAB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPGBMJMFAHH__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 66614u;
#pragma pack(push, 1)
class NPGBMJMFAHH__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::System::Action* callback; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDAD990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPGBMJMFAHH_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPGBMJMFAHH_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RegisterScheduleClose_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*);
    struct Hook_m_RegisterScheduleClose_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCDADAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RegisterScheduleClose>b__0"; using Fn = Fn_m_RegisterScheduleClose_b_u_0; };
    ::System::Void m_RegisterScheduleClose_b_u_0(::RPG::Client::ScheduleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPGBMJMFAHH_U_U_C_U_DISPLAYCLASS4_0_REGISTERSCHEDULECLOSE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPGBMJMFAHH_U_U_C_U_DISPLAYCLASS4_0_REGISTERSCHEDULECLOSE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPGBMJMFAHH__u_u_c_u_DisplayClass4_0) == 0x18, "NPGBMJMFAHH__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(NPGBMJMFAHH__u_u_c_u_DisplayClass4_0, callback) == 0x10, "NPGBMJMFAHH__u_u_c_u_DisplayClass4_0.callback offset mismatch");
UNITYSDK_DIAG_POP
