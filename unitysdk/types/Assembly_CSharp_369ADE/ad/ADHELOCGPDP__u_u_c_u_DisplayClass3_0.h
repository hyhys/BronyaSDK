#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define ADHELOCGPDP_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBAEE700)
#define ADHELOCGPDP_U_U_C_U_DISPLAYCLASS3_0_ASYNCLOADPREFAB_B_0_OFFSET UNITYSDK_OFFSET(0xBAEE780)
#define ADHELOCGPDP_U_U_C_U_DISPLAYCLASS3_0_ASYNCLOADPREFAB_B_1_OFFSET UNITYSDK_OFFSET(0xBAEE7E0)

namespace offsets {
struct ADHELOCGPDP__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52100u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_proxy = 0x10u;
    static constexpr ::std::size_t kField_cancellationToken = 0x18u;
    static constexpr ::std::size_t kField_completion = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAEE700u;
    static constexpr ::std::uintptr_t kRva_m_AsyncLoadPrefab_b_u_0 = 0xBAEE780u;
    static constexpr ::std::uintptr_t kRva_m_AsyncLoadPrefab_b_u_1 = 0xBAEE7E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ADHELOCGPDP__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 52100u;
#pragma pack(push, 1)
class ADHELOCGPDP__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::RPG::Client::UIAsyncPrefabLoaderProxy* proxy; // 0x10
    ::System::Threading::CancellationToken cancellationToken; // 0x18
    ::Il2CppObject* completion; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAEE700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADHELOCGPDP_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADHELOCGPDP_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AsyncLoadPrefab_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_m_AsyncLoadPrefab_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBAEE780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsyncLoadPrefab>b__0"; using Fn = Fn_m_AsyncLoadPrefab_b_u_0; };
    ::System::Void m_AsyncLoadPrefab_b_u_0(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADHELOCGPDP_U_U_C_U_DISPLAYCLASS3_0_ASYNCLOADPREFAB_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADHELOCGPDP_U_U_C_U_DISPLAYCLASS3_0_ASYNCLOADPREFAB_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AsyncLoadPrefab_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AsyncLoadPrefab_b_u_1 { static constexpr ::std::uintptr_t rva = 0xBAEE7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AsyncLoadPrefab>b__1"; using Fn = Fn_m_AsyncLoadPrefab_b_u_1; };
    ::System::Void m_AsyncLoadPrefab_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADHELOCGPDP_U_U_C_U_DISPLAYCLASS3_0_ASYNCLOADPREFAB_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADHELOCGPDP_U_U_C_U_DISPLAYCLASS3_0_ASYNCLOADPREFAB_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ADHELOCGPDP__u_u_c_u_DisplayClass3_0) == 0x28, "ADHELOCGPDP__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(ADHELOCGPDP__u_u_c_u_DisplayClass3_0, proxy) == 0x10, "ADHELOCGPDP__u_u_c_u_DisplayClass3_0.proxy offset mismatch");
static_assert(offsetof(ADHELOCGPDP__u_u_c_u_DisplayClass3_0, cancellationToken) == 0x18, "ADHELOCGPDP__u_u_c_u_DisplayClass3_0.cancellationToken offset mismatch");
static_assert(offsetof(ADHELOCGPDP__u_u_c_u_DisplayClass3_0, completion) == 0x20, "ADHELOCGPDP__u_u_c_u_DisplayClass3_0.completion offset mismatch");
UNITYSDK_DIAG_POP
