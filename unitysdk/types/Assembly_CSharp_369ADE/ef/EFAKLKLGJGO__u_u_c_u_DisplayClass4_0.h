#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EFAKLKLGJGO_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0x162DC550)
#define EFAKLKLGJGO_U_U_C_U_DISPLAYCLASS4_0_ATTACHVIRTUALCURSORFILTER_B_0_OFFSET UNITYSDK_OFFSET(0x162DC600)

namespace offsets {
struct EFAKLKLGJGO__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87883u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_filter = 0x10u;
    static constexpr ::std::size_t kField_cellRoot = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162DC550u;
    static constexpr ::std::uintptr_t kRva_m_AttachVirtualCursorFilter_b_u_0 = 0x162DC600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFAKLKLGJGO__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 87883u;
#pragma pack(push, 1)
class EFAKLKLGJGO__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::RPG::Client::VirtualCursorRaycastNodeFilter* filter; // 0x10
    ::UnityEngine::Transform* cellRoot; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162DC550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFAKLKLGJGO_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFAKLKLGJGO_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AttachVirtualCursorFilter_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AttachVirtualCursorFilter_b_u_0 { static constexpr ::std::uintptr_t rva = 0x162DC600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AttachVirtualCursorFilter>b__0"; using Fn = Fn_m_AttachVirtualCursorFilter_b_u_0; };
    ::System::Void m_AttachVirtualCursorFilter_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFAKLKLGJGO_U_U_C_U_DISPLAYCLASS4_0_ATTACHVIRTUALCURSORFILTER_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFAKLKLGJGO_U_U_C_U_DISPLAYCLASS4_0_ATTACHVIRTUALCURSORFILTER_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFAKLKLGJGO__u_u_c_u_DisplayClass4_0) == 0x20, "EFAKLKLGJGO__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(EFAKLKLGJGO__u_u_c_u_DisplayClass4_0, filter) == 0x10, "EFAKLKLGJGO__u_u_c_u_DisplayClass4_0.filter offset mismatch");
static_assert(offsetof(EFAKLKLGJGO__u_u_c_u_DisplayClass4_0, cellRoot) == 0x18, "EFAKLKLGJGO__u_u_c_u_DisplayClass4_0.cellRoot offset mismatch");
UNITYSDK_DIAG_POP
