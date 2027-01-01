#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE4AB760)
#define RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS0_0_SENDGRIDFIGHTGETFAVOURLISTGAMEREFREQ_B_0_OFFSET UNITYSDK_OFFSET(0xE4B6B80)
#define RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS0_0_SENDGRIDFIGHTGETFAVOURLISTGAMEREFREQ_B_1_OFFSET UNITYSDK_OFFSET(0xE4B6BB0)
#define RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS0_0_SENDGRIDFIGHTGETFAVOURLISTGAMEREFREQ_B_2_OFFSET UNITYSDK_OFFSET(0xE4B6C70)
#define RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS0_0_SENDGRIDFIGHTGETFAVOURLISTGAMEREFREQ_B_3_OFFSET UNITYSDK_OFFSET(0xE4B6CB0)

namespace RPG::Client {
namespace offsets {
struct GridFightGameRef__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67431u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_req = 0x18u;
    static constexpr ::std::size_t kField_callback = 0x20u;
    static constexpr ::std::size_t kField_sendParams = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4AB760u;
    static constexpr ::std::uintptr_t kRva_m_SendGridFightGetFavourListGameRefReq_b_u_0 = 0xE4B6B80u;
    static constexpr ::std::uintptr_t kRva_m_SendGridFightGetFavourListGameRefReq_b_u_1 = 0xE4B6BB0u;
    static constexpr ::std::uintptr_t kRva_m_SendGridFightGetFavourListGameRefReq_b_u_2 = 0xE4B6C70u;
    static constexpr ::std::uintptr_t kRva_m_SendGridFightGetFavourListGameRefReq_b_u_3 = 0xE4B6CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameRef__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 67431u;
#pragma pack(push, 1)
class GridFightGameRef__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightGameRef* u_u_4_u_this; // 0x10
    ::GHHJNCOAIJF* req; // 0x18
    ::Il2CppObject* callback; // 0x20
    ::GHHJNCOAIJF__BEEPCBDDKNG* sendParams; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4AB760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SendGridFightGetFavourListGameRefReq_b_u_0 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_SendGridFightGetFavourListGameRefReq_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE4B6B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendGridFightGetFavourListGameRefReq>b__0"; using Fn = Fn_m_SendGridFightGetFavourListGameRefReq_b_u_0; };
    ::Il2CppObject* m_SendGridFightGetFavourListGameRefReq_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS0_0_SENDGRIDFIGHTGETFAVOURLISTGAMEREFREQ_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS0_0_SENDGRIDFIGHTGETFAVOURLISTGAMEREFREQ_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SendGridFightGetFavourListGameRefReq_b_u_1 = ::Il2CppObject* (*)(void*, ::IHGIENOHBMJ*, const ::MethodInfo*);
    struct Hook_m_SendGridFightGetFavourListGameRefReq_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE4B6BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendGridFightGetFavourListGameRefReq>b__1"; using Fn = Fn_m_SendGridFightGetFavourListGameRefReq_b_u_1; };
    ::Il2CppObject* m_SendGridFightGetFavourListGameRefReq_b_u_1(::IHGIENOHBMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS0_0_SENDGRIDFIGHTGETFAVOURLISTGAMEREFREQ_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::IHGIENOHBMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS0_0_SENDGRIDFIGHTGETFAVOURLISTGAMEREFREQ_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendGridFightGetFavourListGameRefReq_b_u_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SendGridFightGetFavourListGameRefReq_b_u_2 { static constexpr ::std::uintptr_t rva = 0xE4B6C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendGridFightGetFavourListGameRefReq>b__2"; using Fn = Fn_m_SendGridFightGetFavourListGameRefReq_b_u_2; };
    ::System::Void m_SendGridFightGetFavourListGameRefReq_b_u_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS0_0_SENDGRIDFIGHTGETFAVOURLISTGAMEREFREQ_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS0_0_SENDGRIDFIGHTGETFAVOURLISTGAMEREFREQ_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendGridFightGetFavourListGameRefReq_b_u_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SendGridFightGetFavourListGameRefReq_b_u_3 { static constexpr ::std::uintptr_t rva = 0xE4B6CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendGridFightGetFavourListGameRefReq>b__3"; using Fn = Fn_m_SendGridFightGetFavourListGameRefReq_b_u_3; };
    ::System::Void m_SendGridFightGetFavourListGameRefReq_b_u_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS0_0_SENDGRIDFIGHTGETFAVOURLISTGAMEREFREQ_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS0_0_SENDGRIDFIGHTGETFAVOURLISTGAMEREFREQ_B_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameRef__u_u_c_u_DisplayClass0_0) == 0x30, "GridFightGameRef__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(GridFightGameRef__u_u_c_u_DisplayClass0_0, u_u_4_u_this) == 0x10, "GridFightGameRef__u_u_c_u_DisplayClass0_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(GridFightGameRef__u_u_c_u_DisplayClass0_0, req) == 0x18, "GridFightGameRef__u_u_c_u_DisplayClass0_0.req offset mismatch");
static_assert(offsetof(GridFightGameRef__u_u_c_u_DisplayClass0_0, callback) == 0x20, "GridFightGameRef__u_u_c_u_DisplayClass0_0.callback offset mismatch");
static_assert(offsetof(GridFightGameRef__u_u_c_u_DisplayClass0_0, sendParams) == 0x28, "GridFightGameRef__u_u_c_u_DisplayClass0_0.sendParams offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
