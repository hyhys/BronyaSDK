#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MESSAGECONTENTLIGHTCONERECOMMENDBLOCK_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEAE20E0)
#define RPG_CLIENT_MESSAGECONTENTLIGHTCONERECOMMENDBLOCK_U_U_C_U_DISPLAYCLASS3_0_REQUESTLIGHTCONERECOMMENDDATA_B_0_OFFSET UNITYSDK_OFFSET(0xEAE2300)

namespace RPG::Client {
namespace offsets {
struct MessageContentLightConeRecommendBlock__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65881u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAE20E0u;
    static constexpr ::std::uintptr_t kRva_m_RequestLightConeRecommendData_b_u_0 = 0xEAE2300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageContentLightConeRecommendBlock__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 65881u;
#pragma pack(push, 1)
class MessageContentLightConeRecommendBlock__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
    ::RPG::Client::MessageContentLightConeRecommendBlock* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAE20E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTLIGHTCONERECOMMENDBLOCK_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTLIGHTCONERECOMMENDBLOCK_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestLightConeRecommendData_b_u_0 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_RequestLightConeRecommendData_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEAE2300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestLightConeRecommendData>b__0"; using Fn = Fn_m_RequestLightConeRecommendData_b_u_0; };
    ::System::Void m_RequestLightConeRecommendData_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTLIGHTCONERECOMMENDBLOCK_U_U_C_U_DISPLAYCLASS3_0_REQUESTLIGHTCONERECOMMENDDATA_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTLIGHTCONERECOMMENDBLOCK_U_U_C_U_DISPLAYCLASS3_0_REQUESTLIGHTCONERECOMMENDDATA_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageContentLightConeRecommendBlock__u_u_c_u_DisplayClass3_0) == 0x20, "MessageContentLightConeRecommendBlock__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(MessageContentLightConeRecommendBlock__u_u_c_u_DisplayClass3_0, callback) == 0x10, "MessageContentLightConeRecommendBlock__u_u_c_u_DisplayClass3_0.callback offset mismatch");
static_assert(offsetof(MessageContentLightConeRecommendBlock__u_u_c_u_DisplayClass3_0, u_u_4_u_this) == 0x18, "MessageContentLightConeRecommendBlock__u_u_c_u_DisplayClass3_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
