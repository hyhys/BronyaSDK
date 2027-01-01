#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ec/ECurveEdgePoint.h"

#define RPG_CLIENT_CURVEUNDIRECTEDEDGE_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDE93120)
#define RPG_CLIENT_CURVEUNDIRECTEDEDGE_U_U_C_U_DISPLAYCLASS25_0_SETCONNECTION_B_0_OFFSET UNITYSDK_OFFSET(0xDE93C80)

namespace RPG::Client {
namespace offsets {
struct CurveUndirectedEdge__u_u_c_u_DisplayClass25_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71721u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_0 = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_point = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE93120u;
    static constexpr ::std::uintptr_t kRva_m_SetConnection_b_u_0 = 0xDE93C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CurveUndirectedEdge__u_u_c_u_DisplayClass25_0_TypeDefinitionIndex = 71721u;
#pragma pack(push, 1)
class CurveUndirectedEdge__u_u_c_u_DisplayClass25_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* u_u_9_u_0; // 0x10
    ::RPG::Client::CurveUndirectedEdge* u_u_4_u_this; // 0x18
    ::RPG::Client::ECurveEdgePoint point; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE93120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEUNDIRECTEDEDGE_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEUNDIRECTEDEDGE_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetConnection_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::CurveUndirectedEdgeConnection*, const ::MethodInfo*);
    struct Hook_m_SetConnection_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDE93C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetConnection>b__0"; using Fn = Fn_m_SetConnection_b_u_0; };
    ::System::Boolean m_SetConnection_b_u_0(::RPG::Client::CurveUndirectedEdgeConnection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEUNDIRECTEDEDGE_U_U_C_U_DISPLAYCLASS25_0_SETCONNECTION_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::CurveUndirectedEdgeConnection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEUNDIRECTEDEDGE_U_U_C_U_DISPLAYCLASS25_0_SETCONNECTION_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CurveUndirectedEdge__u_u_c_u_DisplayClass25_0) == 0x28, "CurveUndirectedEdge__u_u_c_u_DisplayClass25_0 size mismatch");
static_assert(offsetof(CurveUndirectedEdge__u_u_c_u_DisplayClass25_0, u_u_9_u_0) == 0x10, "CurveUndirectedEdge__u_u_c_u_DisplayClass25_0.u_u_9_u_0 offset mismatch");
static_assert(offsetof(CurveUndirectedEdge__u_u_c_u_DisplayClass25_0, u_u_4_u_this) == 0x18, "CurveUndirectedEdge__u_u_c_u_DisplayClass25_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(CurveUndirectedEdge__u_u_c_u_DisplayClass25_0, point) == 0x20, "CurveUndirectedEdge__u_u_c_u_DisplayClass25_0.point offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
