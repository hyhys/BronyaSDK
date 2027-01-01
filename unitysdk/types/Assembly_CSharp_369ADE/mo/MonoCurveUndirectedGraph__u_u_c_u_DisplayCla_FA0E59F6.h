#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOCURVEUNDIRECTEDGRAPH_U_U_C_U_DISPLAYCLASS7_2_CTOR_OFFSET UNITYSDK_OFFSET(0xEB8CBC0)
#define RPG_CLIENT_MONOCURVEUNDIRECTEDGRAPH_U_U_C_U_DISPLAYCLASS7_2_GENERATECURVEEDGES_B_3_OFFSET UNITYSDK_OFFSET(0xEB8CE10)

namespace RPG::Client {
namespace offsets {
struct MonoCurveUndirectedGraph__u_u_c_u_DisplayClass7_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71729u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_connection = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB8CBC0u;
    static constexpr ::std::uintptr_t kRva_m_GenerateCurveEdges_b_u_3 = 0xEB8CE10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCurveUndirectedGraph__u_u_c_u_DisplayClass7_2_TypeDefinitionIndex = 71729u;
#pragma pack(push, 1)
class MonoCurveUndirectedGraph__u_u_c_u_DisplayClass7_2 : public ::Il2CppObject {
public:
    ::RPG::Client::CurveUndirectedConnection* connection; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB8CBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEUNDIRECTEDGRAPH_U_U_C_U_DISPLAYCLASS7_2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEUNDIRECTEDGRAPH_U_U_C_U_DISPLAYCLASS7_2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GenerateCurveEdges_b_u_3 = ::System::Boolean (*)(void*, ::RPG::Client::CurveUndirectedEdge*, const ::MethodInfo*);
    struct Hook_m_GenerateCurveEdges_b_u_3 { static constexpr ::std::uintptr_t rva = 0xEB8CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GenerateCurveEdges>b__3"; using Fn = Fn_m_GenerateCurveEdges_b_u_3; };
    ::System::Boolean m_GenerateCurveEdges_b_u_3(::RPG::Client::CurveUndirectedEdge* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEUNDIRECTEDGRAPH_U_U_C_U_DISPLAYCLASS7_2_GENERATECURVEEDGES_B_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::CurveUndirectedEdge*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEUNDIRECTEDGRAPH_U_U_C_U_DISPLAYCLASS7_2_GENERATECURVEEDGES_B_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCurveUndirectedGraph__u_u_c_u_DisplayClass7_2) == 0x18, "MonoCurveUndirectedGraph__u_u_c_u_DisplayClass7_2 size mismatch");
static_assert(offsetof(MonoCurveUndirectedGraph__u_u_c_u_DisplayClass7_2, connection) == 0x10, "MonoCurveUndirectedGraph__u_u_c_u_DisplayClass7_2.connection offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
