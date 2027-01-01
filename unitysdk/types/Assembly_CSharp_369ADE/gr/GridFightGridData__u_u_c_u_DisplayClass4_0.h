#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGridEffectType.h"

#define RPG_CLIENT_GRIDFIGHTGRIDDATA_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE4EA240)
#define RPG_CLIENT_GRIDFIGHTGRIDDATA_U_U_C_U_DISPLAYCLASS4_0_GETEFFECT_B_0_OFFSET UNITYSDK_OFFSET(0xE4EA7C0)

namespace RPG::Client {
namespace offsets {
struct GridFightGridData__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67563u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4EA240u;
    static constexpr ::std::uintptr_t kRva_m_GetEffect_b_u_0 = 0xE4EA7C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGridData__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 67563u;
#pragma pack(push, 1)
class GridFightGridData__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightGridEffectType type; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4EA240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDDATA_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDDATA_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetEffect_b_u_0 = ::System::Boolean (*)(void*, ::EBMFAGKJIIM*, const ::MethodInfo*);
    struct Hook_m_GetEffect_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE4EA7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetEffect>b__0"; using Fn = Fn_m_GetEffect_b_u_0; };
    ::System::Boolean m_GetEffect_b_u_0(::EBMFAGKJIIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGRIDDATA_U_U_C_U_DISPLAYCLASS4_0_GETEFFECT_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::EBMFAGKJIIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGRIDDATA_U_U_C_U_DISPLAYCLASS4_0_GETEFFECT_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGridData__u_u_c_u_DisplayClass4_0) == 0x18, "GridFightGridData__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(GridFightGridData__u_u_c_u_DisplayClass4_0, type) == 0x10, "GridFightGridData__u_u_c_u_DisplayClass4_0.type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
