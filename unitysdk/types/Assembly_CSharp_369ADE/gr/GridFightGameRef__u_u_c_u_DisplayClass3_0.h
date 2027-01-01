#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE4ACD50)
#define RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS3_0_SENDGRIDFIGHTGAMEREFAPPLYREQ_B_0_OFFSET UNITYSDK_OFFSET(0xE4B7410)
#define RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS3_0_SENDGRIDFIGHTGAMEREFAPPLYREQ_B_1_OFFSET UNITYSDK_OFFSET(0xE4B7480)
#define RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS3_0_SENDGRIDFIGHTGAMEREFAPPLYREQ_B_2_OFFSET UNITYSDK_OFFSET(0xE4B74B0)

namespace RPG::Client {
namespace offsets {
struct GridFightGameRef__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67440u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_sendParams = 0x10u;
    static constexpr ::std::size_t kField_ids = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::size_t kField_callback = 0x28u;
    static constexpr ::std::size_t kField_req = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4ACD50u;
    static constexpr ::std::uintptr_t kRva_m_SendGridFightGameRefApplyReq_b_u_0 = 0xE4B7410u;
    static constexpr ::std::uintptr_t kRva_m_SendGridFightGameRefApplyReq_b_u_1 = 0xE4B7480u;
    static constexpr ::std::uintptr_t kRva_m_SendGridFightGameRefApplyReq_b_u_2 = 0xE4B74B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameRef__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 67440u;
#pragma pack(push, 1)
class GridFightGameRef__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::GHHJNCOAIJF__BEEPCBDDKNG* sendParams; // 0x10
    ::Il2CppArray<::System::String*>* ids; // 0x18
    ::RPG::Client::GridFightGameRef* u_u_4_u_this; // 0x20
    ::Il2CppObject* callback; // 0x28
    ::GHHJNCOAIJF* req; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4ACD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SendGridFightGameRefApplyReq_b_u_0 = ::JHFDPHILOOP* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_SendGridFightGameRefApplyReq_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE4B7410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendGridFightGameRefApplyReq>b__0"; using Fn = Fn_m_SendGridFightGameRefApplyReq_b_u_0; };
    ::JHFDPHILOOP* m_SendGridFightGameRefApplyReq_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS3_0_SENDGRIDFIGHTGAMEREFAPPLYREQ_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JHFDPHILOOP* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS3_0_SENDGRIDFIGHTGAMEREFAPPLYREQ_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendGridFightGameRefApplyReq_b_u_1 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_SendGridFightGameRefApplyReq_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE4B7480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendGridFightGameRefApplyReq>b__1"; using Fn = Fn_m_SendGridFightGameRefApplyReq_b_u_1; };
    ::Il2CppObject* m_SendGridFightGameRefApplyReq_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS3_0_SENDGRIDFIGHTGAMEREFAPPLYREQ_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS3_0_SENDGRIDFIGHTGAMEREFAPPLYREQ_B_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SendGridFightGameRefApplyReq_b_u_2 = ::System::Void (*)(void*, ::IHGIENOHBMJ*, const ::MethodInfo*);
    struct Hook_m_SendGridFightGameRefApplyReq_b_u_2 { static constexpr ::std::uintptr_t rva = 0xE4B74B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendGridFightGameRefApplyReq>b__2"; using Fn = Fn_m_SendGridFightGameRefApplyReq_b_u_2; };
    ::System::Void m_SendGridFightGameRefApplyReq_b_u_2(::IHGIENOHBMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS3_0_SENDGRIDFIGHTGAMEREFAPPLYREQ_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IHGIENOHBMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS3_0_SENDGRIDFIGHTGAMEREFAPPLYREQ_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameRef__u_u_c_u_DisplayClass3_0) == 0x38, "GridFightGameRef__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(GridFightGameRef__u_u_c_u_DisplayClass3_0, sendParams) == 0x10, "GridFightGameRef__u_u_c_u_DisplayClass3_0.sendParams offset mismatch");
static_assert(offsetof(GridFightGameRef__u_u_c_u_DisplayClass3_0, ids) == 0x18, "GridFightGameRef__u_u_c_u_DisplayClass3_0.ids offset mismatch");
static_assert(offsetof(GridFightGameRef__u_u_c_u_DisplayClass3_0, u_u_4_u_this) == 0x20, "GridFightGameRef__u_u_c_u_DisplayClass3_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(GridFightGameRef__u_u_c_u_DisplayClass3_0, callback) == 0x28, "GridFightGameRef__u_u_c_u_DisplayClass3_0.callback offset mismatch");
static_assert(offsetof(GridFightGameRef__u_u_c_u_DisplayClass3_0, req) == 0x30, "GridFightGameRef__u_u_c_u_DisplayClass3_0.req offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
