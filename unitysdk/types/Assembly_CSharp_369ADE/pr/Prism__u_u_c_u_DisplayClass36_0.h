#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define GEOMETRYEDIT_PRISM_U_U_C_U_DISPLAYCLASS36_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1761E4F0)
#define GEOMETRYEDIT_PRISM_U_U_C_U_DISPLAYCLASS36_0_RESETPIVOT_B_0_OFFSET UNITYSDK_OFFSET(0x1761E580)

namespace GeometryEdit {
namespace offsets {
struct Prism__u_u_c_u_DisplayClass36_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51120u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_center = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1761E4F0u;
    static constexpr ::std::uintptr_t kRva_m_ResetPivot_b_u_0 = 0x1761E580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Prism__u_u_c_u_DisplayClass36_0_TypeDefinitionIndex = 51120u;
#pragma pack(push, 1)
class Prism__u_u_c_u_DisplayClass36_0 : public ::Il2CppObject {
public:
    ::UnityEngine::Vector2 center; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1761E4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEOMETRYEDIT_PRISM_U_U_C_U_DISPLAYCLASS36_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEOMETRYEDIT_PRISM_U_U_C_U_DISPLAYCLASS36_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetPivot_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_ResetPivot_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1761E580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ResetPivot>b__0"; using Fn = Fn_m_ResetPivot_b_u_0; };
    ::System::Void m_ResetPivot_b_u_0(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEOMETRYEDIT_PRISM_U_U_C_U_DISPLAYCLASS36_0_RESETPIVOT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEOMETRYEDIT_PRISM_U_U_C_U_DISPLAYCLASS36_0_RESETPIVOT_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Prism__u_u_c_u_DisplayClass36_0) == 0x18, "Prism__u_u_c_u_DisplayClass36_0 size mismatch");
static_assert(offsetof(Prism__u_u_c_u_DisplayClass36_0, center) == 0x10, "Prism__u_u_c_u_DisplayClass36_0.center offset mismatch");
UNITYSDK_DIAG_POP
} // namespace GeometryEdit
