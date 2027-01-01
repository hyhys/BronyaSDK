#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OKIBHNGFOLI_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCFCE6F0)
#define OKIBHNGFOLI_U_U_C_U_DISPLAYCLASS2_0_TRYREGISTERSCHEDULEOPENCALLBACK_B_0_OFFSET UNITYSDK_OFFSET(0xCFCEBD0)

namespace offsets {
struct OKIBHNGFOLI__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87655u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_callback = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFCE6F0u;
    static constexpr ::std::uintptr_t kRva_m_TryRegisterScheduleOpenCallback_b_u_0 = 0xCFCEBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKIBHNGFOLI__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 87655u;
#pragma pack(push, 1)
class OKIBHNGFOLI__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::OKIBHNGFOLI* u_u_4_u_this; // 0x10
    ::System::Action* callback; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFCE6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKIBHNGFOLI_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKIBHNGFOLI_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryRegisterScheduleOpenCallback_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*);
    struct Hook_m_TryRegisterScheduleOpenCallback_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCFCEBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryRegisterScheduleOpenCallback>b__0"; using Fn = Fn_m_TryRegisterScheduleOpenCallback_b_u_0; };
    ::System::Void m_TryRegisterScheduleOpenCallback_b_u_0(::RPG::Client::ScheduleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKIBHNGFOLI_U_U_C_U_DISPLAYCLASS2_0_TRYREGISTERSCHEDULEOPENCALLBACK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKIBHNGFOLI_U_U_C_U_DISPLAYCLASS2_0_TRYREGISTERSCHEDULEOPENCALLBACK_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKIBHNGFOLI__u_u_c_u_DisplayClass2_0) == 0x20, "OKIBHNGFOLI__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(OKIBHNGFOLI__u_u_c_u_DisplayClass2_0, u_u_4_u_this) == 0x10, "OKIBHNGFOLI__u_u_c_u_DisplayClass2_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(OKIBHNGFOLI__u_u_c_u_DisplayClass2_0, callback) == 0x18, "OKIBHNGFOLI__u_u_c_u_DisplayClass2_0.callback offset mismatch");
UNITYSDK_DIAG_POP
