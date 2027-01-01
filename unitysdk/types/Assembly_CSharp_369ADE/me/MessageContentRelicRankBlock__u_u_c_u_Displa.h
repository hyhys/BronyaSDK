#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MESSAGECONTENTRELICRANKBLOCK_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEAE3470)
#define RPG_CLIENT_MESSAGECONTENTRELICRANKBLOCK_U_U_C_U_DISPLAYCLASS3_0_REQUESTRELICRANKDATA_B_0_OFFSET UNITYSDK_OFFSET(0xEAE36C0)

namespace RPG::Client {
namespace offsets {
struct MessageContentRelicRankBlock__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65883u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAE3470u;
    static constexpr ::std::uintptr_t kRva_m_RequestRelicRankData_b_u_0 = 0xEAE36C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MessageContentRelicRankBlock__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 65883u;
#pragma pack(push, 1)
class MessageContentRelicRankBlock__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
    ::RPG::Client::MessageContentRelicRankBlock* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAE3470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTRELICRANKBLOCK_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTRELICRANKBLOCK_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestRelicRankData_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RequestRelicRankData_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEAE36C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RequestRelicRankData>b__0"; using Fn = Fn_m_RequestRelicRankData_b_u_0; };
    ::System::Void m_RequestRelicRankData_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MESSAGECONTENTRELICRANKBLOCK_U_U_C_U_DISPLAYCLASS3_0_REQUESTRELICRANKDATA_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MESSAGECONTENTRELICRANKBLOCK_U_U_C_U_DISPLAYCLASS3_0_REQUESTRELICRANKDATA_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MessageContentRelicRankBlock__u_u_c_u_DisplayClass3_0) == 0x20, "MessageContentRelicRankBlock__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(MessageContentRelicRankBlock__u_u_c_u_DisplayClass3_0, callback) == 0x10, "MessageContentRelicRankBlock__u_u_c_u_DisplayClass3_0.callback offset mismatch");
static_assert(offsetof(MessageContentRelicRankBlock__u_u_c_u_DisplayClass3_0, u_u_4_u_this) == 0x18, "MessageContentRelicRankBlock__u_u_c_u_DisplayClass3_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
