#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BASELOBBY_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD9EC540)
#define RPG_CLIENT_BASELOBBY_U_U_C_U_DISPLAYCLASS9_0_KICKOUTPROMISE_B_0_OFFSET UNITYSDK_OFFSET(0xD9F0860)
#define RPG_CLIENT_BASELOBBY_U_U_C_U_DISPLAYCLASS9_0_KICKOUTPROMISE_B_1_OFFSET UNITYSDK_OFFSET(0xD9F0890)

namespace RPG::Client {
namespace offsets {
struct BaseLobby__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68897u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_kickOutPromise = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9EC540u;
    static constexpr ::std::uintptr_t kRva_m_KickOutPromise_b_u_0 = 0xD9F0860u;
    static constexpr ::std::uintptr_t kRva_m_KickOutPromise_b_u_1 = 0xD9F0890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BaseLobby__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 68897u;
#pragma pack(push, 1)
class BaseLobby__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::RPG::Client::BaseLobby* u_u_4_u_this; // 0x10
    ::RPG::Client::Promises::Promise* kickOutPromise; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9EC540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_KickOutPromise_b_u_0 = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_KickOutPromise_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD9F0860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<KickOutPromise>b__0"; using Fn = Fn_m_KickOutPromise_b_u_0; };
    ::System::Void m_KickOutPromise_b_u_0(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_U_U_C_U_DISPLAYCLASS9_0_KICKOUTPROMISE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_U_U_C_U_DISPLAYCLASS9_0_KICKOUTPROMISE_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_KickOutPromise_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_KickOutPromise_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD9F0890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<KickOutPromise>b__1"; using Fn = Fn_m_KickOutPromise_b_u_1; };
    ::System::Void m_KickOutPromise_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASELOBBY_U_U_C_U_DISPLAYCLASS9_0_KICKOUTPROMISE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASELOBBY_U_U_C_U_DISPLAYCLASS9_0_KICKOUTPROMISE_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BaseLobby__u_u_c_u_DisplayClass9_0) == 0x20, "BaseLobby__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(BaseLobby__u_u_c_u_DisplayClass9_0, u_u_4_u_this) == 0x10, "BaseLobby__u_u_c_u_DisplayClass9_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(BaseLobby__u_u_c_u_DisplayClass9_0, kickOutPromise) == 0x18, "BaseLobby__u_u_c_u_DisplayClass9_0.kickOutPromise offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
