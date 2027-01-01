#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UI_DROPDOWN_U_U_C_U_DISPLAYCLASS80_0_CTOR_OFFSET UNITYSDK_OFFSET(0x21699CC0)
#define UNITYENGINE_UI_DROPDOWN_U_U_C_U_DISPLAYCLASS80_0_SHOW_B_0_OFFSET UNITYSDK_OFFSET(0x2169AC20)

namespace UnityEngine::UI {
namespace offsets {
struct Dropdown__u_u_c_u_DisplayClass80_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6736u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_item = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21699CC0u;
    static constexpr ::std::uintptr_t kRva_m_Show_b_u_0 = 0x2169AC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Dropdown__u_u_c_u_DisplayClass80_0_TypeDefinitionIndex = 6736u;
#pragma pack(push, 1)
class Dropdown__u_u_c_u_DisplayClass80_0 : public ::Il2CppObject {
public:
    ::UnityEngine::UI::Dropdown__DropdownItem* item; // 0x10
    ::UnityEngine::UI::Dropdown* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21699CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_U_U_C_U_DISPLAYCLASS80_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_U_U_C_U_DISPLAYCLASS80_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Show_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_Show_b_u_0 { static constexpr ::std::uintptr_t rva = 0x2169AC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Show>b__0"; using Fn = Fn_m_Show_b_u_0; };
    ::System::Void m_Show_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_DROPDOWN_U_U_C_U_DISPLAYCLASS80_0_SHOW_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_DROPDOWN_U_U_C_U_DISPLAYCLASS80_0_SHOW_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Dropdown__u_u_c_u_DisplayClass80_0) == 0x20, "Dropdown__u_u_c_u_DisplayClass80_0 size mismatch");
static_assert(offsetof(Dropdown__u_u_c_u_DisplayClass80_0, item) == 0x10, "Dropdown__u_u_c_u_DisplayClass80_0.item offset mismatch");
static_assert(offsetof(Dropdown__u_u_c_u_DisplayClass80_0, u_u_4_u_this) == 0x18, "Dropdown__u_u_c_u_DisplayClass80_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
