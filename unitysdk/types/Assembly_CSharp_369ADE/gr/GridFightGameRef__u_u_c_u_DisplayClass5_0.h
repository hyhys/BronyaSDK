#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE4AD8C0)
#define RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS5_0_SENDGRIDFIGHTGETGAMEREFINTERECTDATAREQ_B_0_OFFSET UNITYSDK_OFFSET(0xE4B7650)
#define RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS5_0_SENDGRIDFIGHTGETGAMEREFINTERECTDATAREQ_B_1_OFFSET UNITYSDK_OFFSET(0xE4B76C0)
#define RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS5_0_SENDGRIDFIGHTGETGAMEREFINTERECTDATAREQ_B_2_OFFSET UNITYSDK_OFFSET(0xE4B76F0)

namespace RPG::Client {
namespace offsets {
struct GridFightGameRef__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67442u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_req = 0x10u;
    static constexpr ::std::size_t kField_sendParams = 0x18u;
    static constexpr ::std::size_t kField_ids = 0x20u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x28u;
    static constexpr ::std::size_t kField_callback = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4AD8C0u;
    static constexpr ::std::uintptr_t kRva_m_SendGridFightGetGameRefInterectDataReq_b_u_0 = 0xE4B7650u;
    static constexpr ::std::uintptr_t kRva_m_SendGridFightGetGameRefInterectDataReq_b_u_1 = 0xE4B76C0u;
    static constexpr ::std::uintptr_t kRva_m_SendGridFightGetGameRefInterectDataReq_b_u_2 = 0xE4B76F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameRef__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 67442u;
#pragma pack(push, 1)
class GridFightGameRef__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::GHHJNCOAIJF* req; // 0x10
    ::GHHJNCOAIJF__BEEPCBDDKNG* sendParams; // 0x18
    ::Il2CppArray<::System::String*>* ids; // 0x20
    ::RPG::Client::GridFightGameRef* u_u_4_u_this; // 0x28
    ::Il2CppObject* callback; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4AD8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SendGridFightGetGameRefInterectDataReq_b_u_0 = ::IIMDGCBKGLF* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_SendGridFightGetGameRefInterectDataReq_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE4B7650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendGridFightGetGameRefInterectDataReq>b__0"; using Fn = Fn_m_SendGridFightGetGameRefInterectDataReq_b_u_0; };
    ::IIMDGCBKGLF* m_SendGridFightGetGameRefInterectDataReq_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS5_0_SENDGRIDFIGHTGETGAMEREFINTERECTDATAREQ_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IIMDGCBKGLF* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS5_0_SENDGRIDFIGHTGETGAMEREFINTERECTDATAREQ_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendGridFightGetGameRefInterectDataReq_b_u_1 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_SendGridFightGetGameRefInterectDataReq_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE4B76C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendGridFightGetGameRefInterectDataReq>b__1"; using Fn = Fn_m_SendGridFightGetGameRefInterectDataReq_b_u_1; };
    ::Il2CppObject* m_SendGridFightGetGameRefInterectDataReq_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS5_0_SENDGRIDFIGHTGETGAMEREFINTERECTDATAREQ_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS5_0_SENDGRIDFIGHTGETGAMEREFINTERECTDATAREQ_B_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SendGridFightGetGameRefInterectDataReq_b_u_2 = ::System::Void (*)(void*, ::IHGIENOHBMJ*, const ::MethodInfo*);
    struct Hook_m_SendGridFightGetGameRefInterectDataReq_b_u_2 { static constexpr ::std::uintptr_t rva = 0xE4B76F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendGridFightGetGameRefInterectDataReq>b__2"; using Fn = Fn_m_SendGridFightGetGameRefInterectDataReq_b_u_2; };
    ::System::Void m_SendGridFightGetGameRefInterectDataReq_b_u_2(::IHGIENOHBMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS5_0_SENDGRIDFIGHTGETGAMEREFINTERECTDATAREQ_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IHGIENOHBMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS5_0_SENDGRIDFIGHTGETGAMEREFINTERECTDATAREQ_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameRef__u_u_c_u_DisplayClass5_0) == 0x38, "GridFightGameRef__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(GridFightGameRef__u_u_c_u_DisplayClass5_0, req) == 0x10, "GridFightGameRef__u_u_c_u_DisplayClass5_0.req offset mismatch");
static_assert(offsetof(GridFightGameRef__u_u_c_u_DisplayClass5_0, sendParams) == 0x18, "GridFightGameRef__u_u_c_u_DisplayClass5_0.sendParams offset mismatch");
static_assert(offsetof(GridFightGameRef__u_u_c_u_DisplayClass5_0, ids) == 0x20, "GridFightGameRef__u_u_c_u_DisplayClass5_0.ids offset mismatch");
static_assert(offsetof(GridFightGameRef__u_u_c_u_DisplayClass5_0, u_u_4_u_this) == 0x28, "GridFightGameRef__u_u_c_u_DisplayClass5_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(GridFightGameRef__u_u_c_u_DisplayClass5_0, callback) == 0x30, "GridFightGameRef__u_u_c_u_DisplayClass5_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
