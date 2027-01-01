#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MJKAAFGONCL_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC9B6790)
#define MJKAAFGONCL_U_U_C_U_DISPLAYCLASS1_0_GETGRID_B_0_OFFSET UNITYSDK_OFFSET(0xC9B6A00)
#define MJKAAFGONCL_U_U_C_U_DISPLAYCLASS1_0_GETGRID_B_1_OFFSET UNITYSDK_OFFSET(0xC9B6BB0)

namespace offsets {
struct MJKAAFGONCL__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68609u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_gridSelector = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9B6790u;
    static constexpr ::std::uintptr_t kRva_m_GetGrid_b_u_0 = 0xC9B6A00u;
    static constexpr ::std::uintptr_t kRva_m_GetGrid_b_u_1 = 0xC9B6BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJKAAFGONCL__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 68609u;
#pragma pack(push, 1)
class MJKAAFGONCL__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::GridFightDragOpGridSelector* gridSelector; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9B6790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJKAAFGONCL_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJKAAFGONCL_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetGrid_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightGridData*, const ::MethodInfo*);
    struct Hook_m_GetGrid_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC9B6A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetGrid>b__0"; using Fn = Fn_m_GetGrid_b_u_0; };
    ::System::Boolean m_GetGrid_b_u_0(::RPG::Client::GridFightGridData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJKAAFGONCL_U_U_C_U_DISPLAYCLASS1_0_GETGRID_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightGridData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJKAAFGONCL_U_U_C_U_DISPLAYCLASS1_0_GETGRID_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetGrid_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightGridData*, const ::MethodInfo*);
    struct Hook_m_GetGrid_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC9B6BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetGrid>b__1"; using Fn = Fn_m_GetGrid_b_u_1; };
    ::System::Boolean m_GetGrid_b_u_1(::RPG::Client::GridFightGridData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJKAAFGONCL_U_U_C_U_DISPLAYCLASS1_0_GETGRID_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightGridData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJKAAFGONCL_U_U_C_U_DISPLAYCLASS1_0_GETGRID_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MJKAAFGONCL__u_u_c_u_DisplayClass1_0) == 0x18, "MJKAAFGONCL__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(MJKAAFGONCL__u_u_c_u_DisplayClass1_0, gridSelector) == 0x10, "MJKAAFGONCL__u_u_c_u_DisplayClass1_0.gridSelector offset mismatch");
UNITYSDK_DIAG_POP
