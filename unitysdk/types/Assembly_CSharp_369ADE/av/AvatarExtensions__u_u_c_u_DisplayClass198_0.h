#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ap/APCGKBOPGJL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kf/KFBOFAILIBG.h"

#define RPG_CLIENT_AVATAREXTENSIONS_U_U_C_U_DISPLAYCLASS198_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD938560)
#define RPG_CLIENT_AVATAREXTENSIONS_U_U_C_U_DISPLAYCLASS198_0_GETTRACETREELEVELS_B_0_OFFSET UNITYSDK_OFFSET(0xD93CAF0)

namespace RPG::Client {
namespace offsets {
struct AvatarExtensions__u_u_c_u_DisplayClass198_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65169u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_traceNodeConverter = 0x10u;
    static constexpr ::std::size_t kField_prototypeIdentifier = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD938560u;
    static constexpr ::std::uintptr_t kRva_m_GetTraceTreeLevels_b_u_0 = 0xD93CAF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarExtensions__u_u_c_u_DisplayClass198_0_TypeDefinitionIndex = 65169u;
#pragma pack(push, 1)
class AvatarExtensions__u_u_c_u_DisplayClass198_0 : public ::Il2CppObject {
public:
    ::HPJEECIEDAB* traceNodeConverter; // 0x10
    ::APCGKBOPGJL prototypeIdentifier; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD938560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENSIONS_U_U_C_U_DISPLAYCLASS198_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENSIONS_U_U_C_U_DISPLAYCLASS198_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetTraceTreeLevels_b_u_0 = ::System::UInt32 (*)(void*, ::KFBOFAILIBG, const ::MethodInfo*);
    struct Hook_m_GetTraceTreeLevels_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD93CAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetTraceTreeLevels>b__0"; using Fn = Fn_m_GetTraceTreeLevels_b_u_0; };
    ::System::UInt32 m_GetTraceTreeLevels_b_u_0(::KFBOFAILIBG a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAREXTENSIONS_U_U_C_U_DISPLAYCLASS198_0_GETTRACETREELEVELS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::KFBOFAILIBG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAREXTENSIONS_U_U_C_U_DISPLAYCLASS198_0_GETTRACETREELEVELS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarExtensions__u_u_c_u_DisplayClass198_0) == 0x20, "AvatarExtensions__u_u_c_u_DisplayClass198_0 size mismatch");
static_assert(offsetof(AvatarExtensions__u_u_c_u_DisplayClass198_0, traceNodeConverter) == 0x10, "AvatarExtensions__u_u_c_u_DisplayClass198_0.traceNodeConverter offset mismatch");
static_assert(offsetof(AvatarExtensions__u_u_c_u_DisplayClass198_0, prototypeIdentifier) == 0x18, "AvatarExtensions__u_u_c_u_DisplayClass198_0.prototypeIdentifier offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
