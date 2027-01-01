#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RPGAPPLICATION_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF22F7E0)
#define RPG_CLIENT_RPGAPPLICATION_U_U_C_U_DISPLAYCLASS17_0_ONSTART_B_0_OFFSET UNITYSDK_OFFSET(0xF232EE0)

namespace RPG::Client {
namespace offsets {
struct RPGApplication__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72654u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_gameObject = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF22F7E0u;
    static constexpr ::std::uintptr_t kRva_m_OnStart_b_u_0 = 0xF232EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGApplication__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 72654u;
#pragma pack(push, 1)
class RPGApplication__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::RPG::Client::RPGApplication* u_u_4_u_this; // 0x10
    ::UnityEngine::GameObject* gameObject; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF22F7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGAPPLICATION_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGAPPLICATION_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnStart_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStart_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF232EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnStart>b__0"; using Fn = Fn_m_OnStart_b_u_0; };
    ::System::Void m_OnStart_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RPGAPPLICATION_U_U_C_U_DISPLAYCLASS17_0_ONSTART_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RPGAPPLICATION_U_U_C_U_DISPLAYCLASS17_0_ONSTART_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGApplication__u_u_c_u_DisplayClass17_0) == 0x20, "RPGApplication__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(RPGApplication__u_u_c_u_DisplayClass17_0, u_u_4_u_this) == 0x10, "RPGApplication__u_u_c_u_DisplayClass17_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(RPGApplication__u_u_c_u_DisplayClass17_0, gameObject) == 0x18, "RPGApplication__u_u_c_u_DisplayClass17_0.gameObject offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
