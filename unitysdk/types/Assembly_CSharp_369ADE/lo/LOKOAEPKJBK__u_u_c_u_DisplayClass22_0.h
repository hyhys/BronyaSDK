#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LOKOAEPKJBK_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC7D8DA0)
#define LOKOAEPKJBK_U_U_C_U_DISPLAYCLASS22_0_CREATESTENCILDELEGATE_B_0_OFFSET UNITYSDK_OFFSET(0xC7D97D0)

namespace offsets {
struct LOKOAEPKJBK__u_u_c_u_DisplayClass22_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51009u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_stencil = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7D8DA0u;
    static constexpr ::std::uintptr_t kRva_u_u_CreateStencilDelegate_b_u_0 = 0xC7D97D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOKOAEPKJBK__u_u_c_u_DisplayClass22_0_TypeDefinitionIndex = 51009u;
#pragma pack(push, 1)
class LOKOAEPKJBK__u_u_c_u_DisplayClass22_0 : public ::Il2CppObject {
public:
    ::RPG::CustomRP::StencilDelegate* stencil; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7D8DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOKOAEPKJBK_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOKOAEPKJBK_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CreateStencilDelegate_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_u_u_CreateStencilDelegate_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC7D97D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CreateStencilDelegate>b__0"; using Fn = Fn_u_u_CreateStencilDelegate_b_u_0; };
    ::System::Void u_u_CreateStencilDelegate_b_u_0(::UnityEngine::Object* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOKOAEPKJBK_U_U_C_U_DISPLAYCLASS22_0_CREATESTENCILDELEGATE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOKOAEPKJBK_U_U_C_U_DISPLAYCLASS22_0_CREATESTENCILDELEGATE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOKOAEPKJBK__u_u_c_u_DisplayClass22_0) == 0x18, "LOKOAEPKJBK__u_u_c_u_DisplayClass22_0 size mismatch");
static_assert(offsetof(LOKOAEPKJBK__u_u_c_u_DisplayClass22_0, stencil) == 0x10, "LOKOAEPKJBK__u_u_c_u_DisplayClass22_0.stencil offset mismatch");
UNITYSDK_DIAG_POP
