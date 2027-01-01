#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FMPCODLIOLG_U_U_C_U_DISPLAYCLASS45_0_CTOR_OFFSET UNITYSDK_OFFSET(0x172CF9C0)
#define FMPCODLIOLG_U_U_C_U_DISPLAYCLASS45_0_ASYNCLOADPREFAB_B_0_OFFSET UNITYSDK_OFFSET(0x172D1150)

namespace offsets {
struct FMPCODLIOLG__u_u_c_u_DisplayClass45_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76367u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_callback = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172CF9C0u;
    static constexpr ::std::uintptr_t kRva_u_u_AsyncLoadPrefab_b_u_0 = 0x172D1150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMPCODLIOLG__u_u_c_u_DisplayClass45_0_TypeDefinitionIndex = 76367u;
#pragma pack(push, 1)
class FMPCODLIOLG__u_u_c_u_DisplayClass45_0 : public ::Il2CppObject {
public:
    ::FMPCODLIOLG* u_u_4_u_this; // 0x10
    ::Il2CppObject* callback; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172CF9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMPCODLIOLG_U_U_C_U_DISPLAYCLASS45_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMPCODLIOLG_U_U_C_U_DISPLAYCLASS45_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AsyncLoadPrefab_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_u_u_AsyncLoadPrefab_b_u_0 { static constexpr ::std::uintptr_t rva = 0x172D1150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AsyncLoadPrefab>b__0"; using Fn = Fn_u_u_AsyncLoadPrefab_b_u_0; };
    ::System::Void u_u_AsyncLoadPrefab_b_u_0(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMPCODLIOLG_U_U_C_U_DISPLAYCLASS45_0_ASYNCLOADPREFAB_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMPCODLIOLG_U_U_C_U_DISPLAYCLASS45_0_ASYNCLOADPREFAB_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMPCODLIOLG__u_u_c_u_DisplayClass45_0) == 0x20, "FMPCODLIOLG__u_u_c_u_DisplayClass45_0 size mismatch");
static_assert(offsetof(FMPCODLIOLG__u_u_c_u_DisplayClass45_0, u_u_4_u_this) == 0x10, "FMPCODLIOLG__u_u_c_u_DisplayClass45_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(FMPCODLIOLG__u_u_c_u_DisplayClass45_0, callback) == 0x18, "FMPCODLIOLG__u_u_c_u_DisplayClass45_0.callback offset mismatch");
UNITYSDK_DIAG_POP
