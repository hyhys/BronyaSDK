#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOCURVEUNDIRECTEDGRAPH_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEB8CB90)
#define RPG_CLIENT_MONOCURVEUNDIRECTEDGRAPH_U_U_C_U_DISPLAYCLASS6_0_FINDEDGEBYCURVE_B_0_OFFSET UNITYSDK_OFFSET(0xEB8CCC0)

namespace RPG::Client {
namespace offsets {
struct MonoCurveUndirectedGraph__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71726u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_curve = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB8CB90u;
    static constexpr ::std::uintptr_t kRva_m_FindEdgeByCurve_b_u_0 = 0xEB8CCC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCurveUndirectedGraph__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 71726u;
#pragma pack(push, 1)
class MonoCurveUndirectedGraph__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::BansheeGz::BGSpline::Curve::BGCurve* curve; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB8CB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEUNDIRECTEDGRAPH_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEUNDIRECTEDGRAPH_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FindEdgeByCurve_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::CurveUndirectedEdge*, const ::MethodInfo*);
    struct Hook_m_FindEdgeByCurve_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEB8CCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<FindEdgeByCurve>b__0"; using Fn = Fn_m_FindEdgeByCurve_b_u_0; };
    ::System::Boolean m_FindEdgeByCurve_b_u_0(::RPG::Client::CurveUndirectedEdge* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEUNDIRECTEDGRAPH_U_U_C_U_DISPLAYCLASS6_0_FINDEDGEBYCURVE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::CurveUndirectedEdge*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEUNDIRECTEDGRAPH_U_U_C_U_DISPLAYCLASS6_0_FINDEDGEBYCURVE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCurveUndirectedGraph__u_u_c_u_DisplayClass6_0) == 0x18, "MonoCurveUndirectedGraph__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(MonoCurveUndirectedGraph__u_u_c_u_DisplayClass6_0, curve) == 0x10, "MonoCurveUndirectedGraph__u_u_c_u_DisplayClass6_0.curve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
