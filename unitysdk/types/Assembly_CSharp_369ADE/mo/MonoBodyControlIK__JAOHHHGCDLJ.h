#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOBODYCONTROLIK_JAOHHHGCDLJ_CTOR_OFFSET UNITYSDK_OFFSET(0xEB790D0)
#define RPG_CLIENT_MONOBODYCONTROLIK_JAOHHHGCDLJ_COIPPJBHKHJ_OFFSET UNITYSDK_OFFSET(0xEB78660)
#define RPG_CLIENT_MONOBODYCONTROLIK_JAOHHHGCDLJ_CLEHGIMCPCP_OFFSET UNITYSDK_OFFSET(0xEB78730)
#define RPG_CLIENT_MONOBODYCONTROLIK_JAOHHHGCDLJ_JNPLKDGJJMC_OFFSET UNITYSDK_OFFSET(0xEB78BA0)
#define RPG_CLIENT_MONOBODYCONTROLIK_JAOHHHGCDLJ_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xEB78FC0)
#define RPG_CLIENT_MONOBODYCONTROLIK_JAOHHHGCDLJ_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0xEB785D0)

namespace RPG::Client {
namespace offsets {
struct MonoBodyControlIK__JAOHHHGCDLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71683u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JGHAOCCGGPD = 0x10u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x18u;
    static constexpr ::std::size_t kField_MINCCILIJNN = 0x1Cu;
    static constexpr ::std::size_t kField_HCNDNPHHMCO = 0x20u;
    static constexpr ::std::size_t kField_COBDKOEFAOC = 0x30u;
    static constexpr ::std::size_t kField_GAFENHHEBPG = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB790D0u;
    static constexpr ::std::uintptr_t kRva_COIPPJBHKHJ = 0xEB78660u;
    static constexpr ::std::uintptr_t kRva_CLEHGIMCPCP = 0xEB78730u;
    static constexpr ::std::uintptr_t kRva_JNPLKDGJJMC = 0xEB78BA0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xEB78FC0u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0xEB785D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoBodyControlIK__JAOHHHGCDLJ_TypeDefinitionIndex = 71683u;
#pragma pack(push, 1)
class MonoBodyControlIK__JAOHHHGCDLJ : public ::Il2CppObject {
public:
    ::UnityEngine::AnimationCurve* JGHAOCCGGPD; // 0x10
    ::System::Single IEHPFADHJFD; // 0x18
    ::System::Single MINCCILIJNN; // 0x1C
    ::UnityEngine::Quaternion HCNDNPHHMCO; // 0x20
    ::UnityEngine::Vector3 COBDKOEFAOC; // 0x30
    ::System::Single GAFENHHEBPG; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB790D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBODYCONTROLIK_JAOHHHGCDLJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBODYCONTROLIK_JAOHHHGCDLJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_COIPPJBHKHJ = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_COIPPJBHKHJ { static constexpr ::std::uintptr_t rva = 0xEB78660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COIPPJBHKHJ"; using Fn = Fn_COIPPJBHKHJ; };
    ::UnityEngine::Vector3 COIPPJBHKHJ(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBODYCONTROLIK_JAOHHHGCDLJ_COIPPJBHKHJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBODYCONTROLIK_JAOHHHGCDLJ_COIPPJBHKHJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CLEHGIMCPCP = ::UnityEngine::Quaternion (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_CLEHGIMCPCP { static constexpr ::std::uintptr_t rva = 0xEB78730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLEHGIMCPCP"; using Fn = Fn_CLEHGIMCPCP; };
    ::UnityEngine::Quaternion CLEHGIMCPCP(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBODYCONTROLIK_JAOHHHGCDLJ_CLEHGIMCPCP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBODYCONTROLIK_JAOHHHGCDLJ_CLEHGIMCPCP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JNPLKDGJJMC = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_JNPLKDGJJMC { static constexpr ::std::uintptr_t rva = 0xEB78BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNPLKDGJJMC"; using Fn = Fn_JNPLKDGJJMC; };
    ::System::Void JNPLKDGJJMC(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, ::System::Single a3, ::UnityEngine::AnimationCurve* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBODYCONTROLIK_JAOHHHGCDLJ_JNPLKDGJJMC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBODYCONTROLIK_JAOHHHGCDLJ_JNPLKDGJJMC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xEB78FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBODYCONTROLIK_JAOHHHGCDLJ_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBODYCONTROLIK_JAOHHHGCDLJ_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0xEB785D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Void PAGKOAEOLKA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOBODYCONTROLIK_JAOHHHGCDLJ_PAGKOAEOLKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOBODYCONTROLIK_JAOHHHGCDLJ_PAGKOAEOLKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoBodyControlIK__JAOHHHGCDLJ) == 0x40, "MonoBodyControlIK__JAOHHHGCDLJ size mismatch");
static_assert(offsetof(MonoBodyControlIK__JAOHHHGCDLJ, JGHAOCCGGPD) == 0x10, "MonoBodyControlIK__JAOHHHGCDLJ.JGHAOCCGGPD offset mismatch");
static_assert(offsetof(MonoBodyControlIK__JAOHHHGCDLJ, IEHPFADHJFD) == 0x18, "MonoBodyControlIK__JAOHHHGCDLJ.IEHPFADHJFD offset mismatch");
static_assert(offsetof(MonoBodyControlIK__JAOHHHGCDLJ, MINCCILIJNN) == 0x1C, "MonoBodyControlIK__JAOHHHGCDLJ.MINCCILIJNN offset mismatch");
static_assert(offsetof(MonoBodyControlIK__JAOHHHGCDLJ, HCNDNPHHMCO) == 0x20, "MonoBodyControlIK__JAOHHHGCDLJ.HCNDNPHHMCO offset mismatch");
static_assert(offsetof(MonoBodyControlIK__JAOHHHGCDLJ, COBDKOEFAOC) == 0x30, "MonoBodyControlIK__JAOHHHGCDLJ.COBDKOEFAOC offset mismatch");
static_assert(offsetof(MonoBodyControlIK__JAOHHHGCDLJ, GAFENHHEBPG) == 0x3C, "MonoBodyControlIK__JAOHHHGCDLJ.GAFENHHEBPG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
