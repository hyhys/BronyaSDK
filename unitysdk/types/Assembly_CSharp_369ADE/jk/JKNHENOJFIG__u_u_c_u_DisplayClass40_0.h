#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JKNHENOJFIG_U_U_C_U_DISPLAYCLASS40_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC13DF10)
#define JKNHENOJFIG_U_U_C_U_DISPLAYCLASS40_0_ONAGENDACOMPLETED_B_0_OFFSET UNITYSDK_OFFSET(0xC13EA80)

namespace offsets {
struct JKNHENOJFIG__u_u_c_u_DisplayClass40_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87166u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_newDriverID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC13DF10u;
    static constexpr ::std::uintptr_t kRva_u_u_OnAgendaCompleted_b_u_0 = 0xC13EA80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JKNHENOJFIG__u_u_c_u_DisplayClass40_0_TypeDefinitionIndex = 87166u;
#pragma pack(push, 1)
class JKNHENOJFIG__u_u_c_u_DisplayClass40_0 : public ::Il2CppObject {
public:
    ::JKNHENOJFIG* u_u_4_u_this; // 0x10
    ::System::UInt32 newDriverID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC13DF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNHENOJFIG_U_U_C_U_DISPLAYCLASS40_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNHENOJFIG_U_U_C_U_DISPLAYCLASS40_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnAgendaCompleted_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnAgendaCompleted_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC13EA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnAgendaCompleted>b__0"; using Fn = Fn_u_u_OnAgendaCompleted_b_u_0; };
    ::System::Void u_u_OnAgendaCompleted_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JKNHENOJFIG_U_U_C_U_DISPLAYCLASS40_0_ONAGENDACOMPLETED_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JKNHENOJFIG_U_U_C_U_DISPLAYCLASS40_0_ONAGENDACOMPLETED_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JKNHENOJFIG__u_u_c_u_DisplayClass40_0) == 0x20, "JKNHENOJFIG__u_u_c_u_DisplayClass40_0 size mismatch");
static_assert(offsetof(JKNHENOJFIG__u_u_c_u_DisplayClass40_0, u_u_4_u_this) == 0x10, "JKNHENOJFIG__u_u_c_u_DisplayClass40_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(JKNHENOJFIG__u_u_c_u_DisplayClass40_0, newDriverID) == 0x18, "JKNHENOJFIG__u_u_c_u_DisplayClass40_0.newDriverID offset mismatch");
UNITYSDK_DIAG_POP
