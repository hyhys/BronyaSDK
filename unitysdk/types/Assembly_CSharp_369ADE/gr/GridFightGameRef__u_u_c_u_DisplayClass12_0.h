#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE4AEDD0)
#define RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS12_0_SENDGAMEREFHTTPREQ_B_0_OFFSET UNITYSDK_OFFSET(0xE4B7010)
#define RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS12_0_SENDGAMEREFHTTPREQ_B_1_OFFSET UNITYSDK_OFFSET(0xE4B7040)
#define RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS12_0_SENDGAMEREFHTTPREQ_B_2_OFFSET UNITYSDK_OFFSET(0xE4B7070)

namespace RPG::Client {
namespace offsets {
struct GridFightGameRef__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67437u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onResponce = 0x10u;
    static constexpr ::std::size_t kField_req = 0x18u;
    static constexpr ::std::size_t kField_getJsonBody = 0x20u;
    static constexpr ::std::size_t kField_sendParams = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4AEDD0u;
    static constexpr ::std::uintptr_t kRva_u_u_SendGameRefHttpReq_b_u_0 = 0xE4B7010u;
    static constexpr ::std::uintptr_t kRva_u_u_SendGameRefHttpReq_b_u_1 = 0xE4B7040u;
    static constexpr ::std::uintptr_t kRva_u_u_SendGameRefHttpReq_b_u_2 = 0xE4B7070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameRef__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 67437u;
#pragma pack(push, 1)
class GridFightGameRef__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* onResponce; // 0x10
    ::GHHJNCOAIJF* req; // 0x18
    ::Il2CppObject* getJsonBody; // 0x20
    ::GHHJNCOAIJF__BEEPCBDDKNG* sendParams; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4AEDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SendGameRefHttpReq_b_u_0 = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_u_u_SendGameRefHttpReq_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE4B7010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SendGameRefHttpReq>b__0"; using Fn = Fn_u_u_SendGameRefHttpReq_b_u_0; };
    ::Il2CppObject* u_u_SendGameRefHttpReq_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS12_0_SENDGAMEREFHTTPREQ_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS12_0_SENDGAMEREFHTTPREQ_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_SendGameRefHttpReq_b_u_1 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_SendGameRefHttpReq_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE4B7040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SendGameRefHttpReq>b__1"; using Fn = Fn_u_u_SendGameRefHttpReq_b_u_1; };
    ::Il2CppObject* u_u_SendGameRefHttpReq_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS12_0_SENDGAMEREFHTTPREQ_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS12_0_SENDGAMEREFHTTPREQ_B_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SendGameRefHttpReq_b_u_2 = ::System::Void (*)(void*, ::IHGIENOHBMJ*, const ::MethodInfo*);
    struct Hook_u_u_SendGameRefHttpReq_b_u_2 { static constexpr ::std::uintptr_t rva = 0xE4B7070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SendGameRefHttpReq>b__2"; using Fn = Fn_u_u_SendGameRefHttpReq_b_u_2; };
    ::System::Void u_u_SendGameRefHttpReq_b_u_2(::IHGIENOHBMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS12_0_SENDGAMEREFHTTPREQ_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IHGIENOHBMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS12_0_SENDGAMEREFHTTPREQ_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameRef__u_u_c_u_DisplayClass12_0) == 0x30, "GridFightGameRef__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(GridFightGameRef__u_u_c_u_DisplayClass12_0, onResponce) == 0x10, "GridFightGameRef__u_u_c_u_DisplayClass12_0.onResponce offset mismatch");
static_assert(offsetof(GridFightGameRef__u_u_c_u_DisplayClass12_0, req) == 0x18, "GridFightGameRef__u_u_c_u_DisplayClass12_0.req offset mismatch");
static_assert(offsetof(GridFightGameRef__u_u_c_u_DisplayClass12_0, getJsonBody) == 0x20, "GridFightGameRef__u_u_c_u_DisplayClass12_0.getJsonBody offset mismatch");
static_assert(offsetof(GridFightGameRef__u_u_c_u_DisplayClass12_0, sendParams) == 0x28, "GridFightGameRef__u_u_c_u_DisplayClass12_0.sendParams offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
