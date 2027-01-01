#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AJJCKLMCOMM_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET UNITYSDK_OFFSET(0x12A566E0)
#define AJJCKLMCOMM_U_U_C_U_DISPLAYCLASS14_0_CREATEONTRIGGERENTERCALLBACK_B_0_OFFSET UNITYSDK_OFFSET(0x12A572A0)

namespace offsets {
struct AJJCKLMCOMM__u_u_c_u_DisplayClass14_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80671u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ctx = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x12A566E0u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateOnTriggerEnterCallback_b_u_0 = 0x12A572A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJJCKLMCOMM__u_u_c_u_DisplayClass14_0_TypeDefinitionIndex = 80671u;
#pragma pack(push, 1)
class AJJCKLMCOMM__u_u_c_u_DisplayClass14_0 : public ::Il2CppObject {
public:
    ::std::uint8_t ctx[0x10]; // 0x10 (opaque: System.ValueTuple<HIOEAKHGILF, RPG.GameCore.FiveDimTriggerEventEmitterConfig>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x12A566E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJCKLMCOMM_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJCKLMCOMM_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateOnTriggerEnterCallback_b_u_0 = ::System::Void (*)(void*, ::AJJCKLMCOMM*, ::Il2CppObject*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_u_u_CreateOnTriggerEnterCallback_b_u_0 { static constexpr ::std::uintptr_t rva = 0x12A572A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateOnTriggerEnterCallback>b__0"; using Fn = Fn_u_u_CreateOnTriggerEnterCallback_b_u_0; };
    ::System::Void u_u_CreateOnTriggerEnterCallback_b_u_0(::AJJCKLMCOMM* a1, ::Il2CppObject* a2, ::UnityEngine::Collider* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJJCKLMCOMM_U_U_C_U_DISPLAYCLASS14_0_CREATEONTRIGGERENTERCALLBACK_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AJJCKLMCOMM*, ::Il2CppObject*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJJCKLMCOMM_U_U_C_U_DISPLAYCLASS14_0_CREATEONTRIGGERENTERCALLBACK_B_0_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJJCKLMCOMM__u_u_c_u_DisplayClass14_0) == 0x20, "AJJCKLMCOMM__u_u_c_u_DisplayClass14_0 size mismatch");
static_assert(offsetof(AJJCKLMCOMM__u_u_c_u_DisplayClass14_0, ctx) == 0x10, "AJJCKLMCOMM__u_u_c_u_DisplayClass14_0.ctx offset mismatch");
UNITYSDK_DIAG_POP
