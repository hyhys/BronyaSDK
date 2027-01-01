#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HPPNAAGGAMP_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET UNITYSDK_OFFSET(0x178C63C0)
#define HPPNAAGGAMP_U_U_C_U_DISPLAYCLASS20_0_STOPTIMELINE_B_0_OFFSET UNITYSDK_OFFSET(0x178C8240)

namespace offsets {
struct HPPNAAGGAMP__u_u_c_u_DisplayClass20_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50385u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_timelineName = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178C63C0u;
    static constexpr ::std::uintptr_t kRva_m_StopTimeline_b_u_0 = 0x178C8240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPPNAAGGAMP__u_u_c_u_DisplayClass20_0_TypeDefinitionIndex = 50385u;
#pragma pack(push, 1)
class HPPNAAGGAMP__u_u_c_u_DisplayClass20_0 : public ::Il2CppObject {
public:
    ::System::String* timelineName; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178C63C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPNAAGGAMP_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPNAAGGAMP_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StopTimeline_b_u_0 = ::System::Boolean (*)(void*, ::EBMMGODFEEO*, const ::MethodInfo*);
    struct Hook_m_StopTimeline_b_u_0 { static constexpr ::std::uintptr_t rva = 0x178C8240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StopTimeline>b__0"; using Fn = Fn_m_StopTimeline_b_u_0; };
    ::System::Boolean m_StopTimeline_b_u_0(::EBMMGODFEEO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPPNAAGGAMP_U_U_C_U_DISPLAYCLASS20_0_STOPTIMELINE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EBMMGODFEEO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPPNAAGGAMP_U_U_C_U_DISPLAYCLASS20_0_STOPTIMELINE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPPNAAGGAMP__u_u_c_u_DisplayClass20_0) == 0x18, "HPPNAAGGAMP__u_u_c_u_DisplayClass20_0 size mismatch");
static_assert(offsetof(HPPNAAGGAMP__u_u_c_u_DisplayClass20_0, timelineName) == 0x10, "HPPNAAGGAMP__u_u_c_u_DisplayClass20_0.timelineName offset mismatch");
UNITYSDK_DIAG_POP
