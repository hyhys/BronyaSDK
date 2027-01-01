#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KAPJJACPHOH_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC252CC0)
#define KAPJJACPHOH_U_U_C_U_DISPLAYCLASS7_0_SCHEDULEDELAY_B_0_OFFSET UNITYSDK_OFFSET(0xC253D40)

namespace offsets {
struct KAPJJACPHOH__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81472u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_entity = 0x18u;
    static constexpr ::std::size_t kField_onEnd = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC252CC0u;
    static constexpr ::std::uintptr_t kRva_u_u_ScheduleDelay_b_u_0 = 0xC253D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KAPJJACPHOH__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 81472u;
#pragma pack(push, 1)
class KAPJJACPHOH__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::KAPJJACPHOH* u_u_4_u_this; // 0x10
    ::LPHINGPIEAJ* entity; // 0x18
    ::System::Action* onEnd; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC252CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAPJJACPHOH_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAPJJACPHOH_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ScheduleDelay_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ScheduleDelay_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC253D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ScheduleDelay>b__0"; using Fn = Fn_u_u_ScheduleDelay_b_u_0; };
    ::System::Void u_u_ScheduleDelay_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAPJJACPHOH_U_U_C_U_DISPLAYCLASS7_0_SCHEDULEDELAY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAPJJACPHOH_U_U_C_U_DISPLAYCLASS7_0_SCHEDULEDELAY_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KAPJJACPHOH__u_u_c_u_DisplayClass7_0) == 0x28, "KAPJJACPHOH__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(KAPJJACPHOH__u_u_c_u_DisplayClass7_0, u_u_4_u_this) == 0x10, "KAPJJACPHOH__u_u_c_u_DisplayClass7_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(KAPJJACPHOH__u_u_c_u_DisplayClass7_0, entity) == 0x18, "KAPJJACPHOH__u_u_c_u_DisplayClass7_0.entity offset mismatch");
static_assert(offsetof(KAPJJACPHOH__u_u_c_u_DisplayClass7_0, onEnd) == 0x20, "KAPJJACPHOH__u_u_c_u_DisplayClass7_0.onEnd offset mismatch");
UNITYSDK_DIAG_POP
