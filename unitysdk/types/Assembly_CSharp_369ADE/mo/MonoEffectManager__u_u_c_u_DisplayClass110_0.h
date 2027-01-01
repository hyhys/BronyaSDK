#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOEFFECTMANAGER_U_U_C_U_DISPLAYCLASS110_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEBBC720)
#define RPG_CLIENT_MONOEFFECTMANAGER_U_U_C_U_DISPLAYCLASS110_0_ONEFFECTASYNCLOADED_B_0_OFFSET UNITYSDK_OFFSET(0xEBC6CD0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectManager__u_u_c_u_DisplayClass110_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73025u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_pSpecialEffect = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBBC720u;
    static constexpr ::std::uintptr_t kRva_u_u_OnEffectAsyncLoaded_b_u_0 = 0xEBC6CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectManager__u_u_c_u_DisplayClass110_0_TypeDefinitionIndex = 73025u;
#pragma pack(push, 1)
class MonoEffectManager__u_u_c_u_DisplayClass110_0 : public ::Il2CppObject {
public:
    ::RPG::Client::MonoEffectManager* u_u_4_u_this; // 0x10
    ::RPG::Client::MonoEffect* pSpecialEffect; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBBC720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_U_U_C_U_DISPLAYCLASS110_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_U_U_C_U_DISPLAYCLASS110_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnEffectAsyncLoaded_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnEffectAsyncLoaded_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEBC6CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnEffectAsyncLoaded>b__0"; using Fn = Fn_u_u_OnEffectAsyncLoaded_b_u_0; };
    ::System::Void u_u_OnEffectAsyncLoaded_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTMANAGER_U_U_C_U_DISPLAYCLASS110_0_ONEFFECTASYNCLOADED_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTMANAGER_U_U_C_U_DISPLAYCLASS110_0_ONEFFECTASYNCLOADED_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectManager__u_u_c_u_DisplayClass110_0) == 0x20, "MonoEffectManager__u_u_c_u_DisplayClass110_0 size mismatch");
static_assert(offsetof(MonoEffectManager__u_u_c_u_DisplayClass110_0, u_u_4_u_this) == 0x10, "MonoEffectManager__u_u_c_u_DisplayClass110_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MonoEffectManager__u_u_c_u_DisplayClass110_0, pSpecialEffect) == 0x18, "MonoEffectManager__u_u_c_u_DisplayClass110_0.pSpecialEffect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
