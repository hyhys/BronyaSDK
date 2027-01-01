#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE4AD220)
#define RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS4_0_SENDGETGAMEREFSTATICDATAAPIHTTPREQ_B_0_OFFSET UNITYSDK_OFFSET(0xE4B75C0)

namespace RPG::Client {
namespace offsets {
struct GridFightGameRef__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67441u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4AD220u;
    static constexpr ::std::uintptr_t kRva_m_SendGetGameRefStaticDataApiHttpReq_b_u_0 = 0xE4B75C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameRef__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 67441u;
#pragma pack(push, 1)
class GridFightGameRef__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4AD220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SendGetGameRefStaticDataApiHttpReq_b_u_0 = ::System::Void (*)(void*, ::IHGIENOHBMJ*, const ::MethodInfo*);
    struct Hook_m_SendGetGameRefStaticDataApiHttpReq_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE4B75C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendGetGameRefStaticDataApiHttpReq>b__0"; using Fn = Fn_m_SendGetGameRefStaticDataApiHttpReq_b_u_0; };
    ::System::Void m_SendGetGameRefStaticDataApiHttpReq_b_u_0(::IHGIENOHBMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS4_0_SENDGETGAMEREFSTATICDATAAPIHTTPREQ_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IHGIENOHBMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREF_U_U_C_U_DISPLAYCLASS4_0_SENDGETGAMEREFSTATICDATAAPIHTTPREQ_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameRef__u_u_c_u_DisplayClass4_0) == 0x18, "GridFightGameRef__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(GridFightGameRef__u_u_c_u_DisplayClass4_0, callback) == 0x10, "GridFightGameRef__u_u_c_u_DisplayClass4_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
