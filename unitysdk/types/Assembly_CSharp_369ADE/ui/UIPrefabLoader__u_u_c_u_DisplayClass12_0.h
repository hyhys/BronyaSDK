#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UIPREFABLOADER_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF894120)
#define RPG_CLIENT_UIPREFABLOADER_U_U_C_U_DISPLAYCLASS12_0_ASYNCLOADPREFAB_B_0_OFFSET UNITYSDK_OFFSET(0xF894EE0)

namespace RPG::Client {
namespace offsets {
struct UIPrefabLoader__u_u_c_u_DisplayClass12_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76443u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF894120u;
    static constexpr ::std::uintptr_t kRva_m_AsyncLoadPrefab_b_u_0 = 0xF894EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIPrefabLoader__u_u_c_u_DisplayClass12_0_TypeDefinitionIndex = 76443u;
#pragma pack(push, 1)
class UIPrefabLoader__u_u_c_u_DisplayClass12_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* callback; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF894120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPREFABLOADER_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPREFABLOADER_U_U_C_U_DISPLAYCLASS12_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AsyncLoadPrefab_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::UIPrefabLoader__LoadResult*, const ::MethodInfo*);
    struct Hook_m_AsyncLoadPrefab_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF894EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsyncLoadPrefab>b__0"; using Fn = Fn_m_AsyncLoadPrefab_b_u_0; };
    ::System::Void m_AsyncLoadPrefab_b_u_0(::RPG::Client::UIPrefabLoader__LoadResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPREFABLOADER_U_U_C_U_DISPLAYCLASS12_0_ASYNCLOADPREFAB_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIPrefabLoader__LoadResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPREFABLOADER_U_U_C_U_DISPLAYCLASS12_0_ASYNCLOADPREFAB_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIPrefabLoader__u_u_c_u_DisplayClass12_0) == 0x18, "UIPrefabLoader__u_u_c_u_DisplayClass12_0 size mismatch");
static_assert(offsetof(UIPrefabLoader__u_u_c_u_DisplayClass12_0, callback) == 0x10, "UIPrefabLoader__u_u_c_u_DisplayClass12_0.callback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
