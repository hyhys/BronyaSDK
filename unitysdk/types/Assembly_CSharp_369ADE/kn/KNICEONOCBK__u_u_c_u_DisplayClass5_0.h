#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KNICEONOCBK_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC4DD830)
#define KNICEONOCBK_U_U_C_U_DISPLAYCLASS5_0_LOADASSETASYNC_B_0_OFFSET UNITYSDK_OFFSET(0xC4DD840)

namespace offsets {
struct KNICEONOCBK__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80196u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_entity = 0x18u;
    static constexpr ::std::size_t kField_callback = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4DD830u;
    static constexpr ::std::uintptr_t kRva_m_LoadAssetAsync_b_u_0 = 0xC4DD840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNICEONOCBK__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 80196u;
#pragma pack(push, 1)
class KNICEONOCBK__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::KNICEONOCBK* u_u_4_u_this; // 0x10
    ::BOGCBDLBHFK* entity; // 0x18
    ::Il2CppObject* callback; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4DD830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNICEONOCBK_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNICEONOCBK_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadAssetAsync_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_m_LoadAssetAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC4DD840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LoadAssetAsync>b__0"; using Fn = Fn_m_LoadAssetAsync_b_u_0; };
    ::System::Void m_LoadAssetAsync_b_u_0(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNICEONOCBK_U_U_C_U_DISPLAYCLASS5_0_LOADASSETASYNC_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNICEONOCBK_U_U_C_U_DISPLAYCLASS5_0_LOADASSETASYNC_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNICEONOCBK__u_u_c_u_DisplayClass5_0) == 0x28, "KNICEONOCBK__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(KNICEONOCBK__u_u_c_u_DisplayClass5_0, u_u_4_u_this) == 0x10, "KNICEONOCBK__u_u_c_u_DisplayClass5_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(KNICEONOCBK__u_u_c_u_DisplayClass5_0, entity) == 0x18, "KNICEONOCBK__u_u_c_u_DisplayClass5_0.entity offset mismatch");
static_assert(offsetof(KNICEONOCBK__u_u_c_u_DisplayClass5_0, callback) == 0x20, "KNICEONOCBK__u_u_c_u_DisplayClass5_0.callback offset mismatch");
UNITYSDK_DIAG_POP
