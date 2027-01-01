#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_KIBANAREPORTSENDER_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET UNITYSDK_OFFSET(0xB957C90)
#define MIHOYO_SDK_KIBANAREPORTSENDER_U_U_C_U_DISPLAYCLASS18_0_POSTREQUEST_B_0_OFFSET UNITYSDK_OFFSET(0xB958390)
#define MIHOYO_SDK_KIBANAREPORTSENDER_U_U_C_U_DISPLAYCLASS18_0_POSTREQUEST_B_1_OFFSET UNITYSDK_OFFSET(0xB958AD0)

namespace MiHoYo::SDK {
namespace offsets {
struct KibanaReportSender__u_u_c_u_DisplayClass18_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48428u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB957C90u;
    static constexpr ::std::uintptr_t kRva_m_PostRequest_b_u_0 = 0xB958390u;
    static constexpr ::std::uintptr_t kRva_m_PostRequest_b_u_1 = 0xB958AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KibanaReportSender__u_u_c_u_DisplayClass18_0_TypeDefinitionIndex = 48428u;
#pragma pack(push, 1)
class KibanaReportSender__u_u_c_u_DisplayClass18_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB957C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANAREPORTSENDER_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANAREPORTSENDER_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PostRequest_b_u_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_PostRequest_b_u_0 { static constexpr ::std::uintptr_t rva = 0xB958390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PostRequest>b__0"; using Fn = Fn_m_PostRequest_b_u_0; };
    ::System::Void m_PostRequest_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANAREPORTSENDER_U_U_C_U_DISPLAYCLASS18_0_POSTREQUEST_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANAREPORTSENDER_U_U_C_U_DISPLAYCLASS18_0_POSTREQUEST_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PostRequest_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PostRequest_b_u_1 { static constexpr ::std::uintptr_t rva = 0xB958AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PostRequest>b__1"; using Fn = Fn_m_PostRequest_b_u_1; };
    ::System::Void m_PostRequest_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANAREPORTSENDER_U_U_C_U_DISPLAYCLASS18_0_POSTREQUEST_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANAREPORTSENDER_U_U_C_U_DISPLAYCLASS18_0_POSTREQUEST_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KibanaReportSender__u_u_c_u_DisplayClass18_0) == 0x18, "KibanaReportSender__u_u_c_u_DisplayClass18_0 size mismatch");
static_assert(offsetof(KibanaReportSender__u_u_c_u_DisplayClass18_0, callback) == 0x10, "KibanaReportSender__u_u_c_u_DisplayClass18_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
