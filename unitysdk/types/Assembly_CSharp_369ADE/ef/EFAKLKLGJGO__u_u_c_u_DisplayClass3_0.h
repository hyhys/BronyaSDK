#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EFAKLKLGJGO_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0x162DC2B0)
#define EFAKLKLGJGO_U_U_C_U_DISPLAYCLASS3_0_ATTACHNAVIGATIONAREA_B_0_OFFSET UNITYSDK_OFFSET(0x162DC5B0)

namespace offsets {
struct EFAKLKLGJGO__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87882u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_owner = 0x18u;
    static constexpr ::std::size_t kField_cellArea = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162DC2B0u;
    static constexpr ::std::uintptr_t kRva_m_AttachNavigationArea_b_u_0 = 0x162DC5B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFAKLKLGJGO__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 87882u;
#pragma pack(push, 1)
class EFAKLKLGJGO__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::EFAKLKLGJGO* u_u_4_u_this; // 0x10
    ::Il2CppObject* owner; // 0x18
    ::RPG::UINavigation::UINavigationArea* cellArea; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162DC2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFAKLKLGJGO_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFAKLKLGJGO_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AttachNavigationArea_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AttachNavigationArea_b_u_0 { static constexpr ::std::uintptr_t rva = 0x162DC5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AttachNavigationArea>b__0"; using Fn = Fn_m_AttachNavigationArea_b_u_0; };
    ::System::Void m_AttachNavigationArea_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFAKLKLGJGO_U_U_C_U_DISPLAYCLASS3_0_ATTACHNAVIGATIONAREA_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFAKLKLGJGO_U_U_C_U_DISPLAYCLASS3_0_ATTACHNAVIGATIONAREA_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFAKLKLGJGO__u_u_c_u_DisplayClass3_0) == 0x28, "EFAKLKLGJGO__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(EFAKLKLGJGO__u_u_c_u_DisplayClass3_0, u_u_4_u_this) == 0x10, "EFAKLKLGJGO__u_u_c_u_DisplayClass3_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(EFAKLKLGJGO__u_u_c_u_DisplayClass3_0, owner) == 0x18, "EFAKLKLGJGO__u_u_c_u_DisplayClass3_0.owner offset mismatch");
static_assert(offsetof(EFAKLKLGJGO__u_u_c_u_DisplayClass3_0, cellArea) == 0x20, "EFAKLKLGJGO__u_u_c_u_DisplayClass3_0.cellArea offset mismatch");
UNITYSDK_DIAG_POP
