#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ec/ECurveEdgePoint.h"

#define RPG_CLIENT_CURVEUNDIRECTEDEDGE_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDE928B0)
#define RPG_CLIENT_CURVEUNDIRECTEDEDGE_U_U_C_U_DISPLAYCLASS22_0_SETALLCONNECTION_B_0_OFFSET UNITYSDK_OFFSET(0xDE93720)
#define RPG_CLIENT_CURVEUNDIRECTEDEDGE_U_U_C_U_DISPLAYCLASS22_0_SETALLCONNECTION_B_1_OFFSET UNITYSDK_OFFSET(0xDE93C50)

namespace RPG::Client {
namespace offsets {
struct CurveUndirectedEdge__u_u_c_u_DisplayClass22_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71720u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x18u;
    static constexpr ::std::size_t kField_point = 0x20u;
    static constexpr ::std::size_t kField_isConnect = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE928B0u;
    static constexpr ::std::uintptr_t kRva_m_SetAllConnection_b_u_0 = 0xDE93720u;
    static constexpr ::std::uintptr_t kRva_m_SetAllConnection_b_u_1 = 0xDE93C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CurveUndirectedEdge__u_u_c_u_DisplayClass22_0_TypeDefinitionIndex = 71720u;
#pragma pack(push, 1)
class CurveUndirectedEdge__u_u_c_u_DisplayClass22_0 : public ::Il2CppObject {
public:
    ::RPG::Client::CurveUndirectedEdge* u_u_4_u_this; // 0x10
    ::Il2CppObject* u_u_9_u_1; // 0x18
    ::RPG::Client::ECurveEdgePoint point; // 0x20
    ::System::Boolean isConnect; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE928B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEUNDIRECTEDEDGE_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEUNDIRECTEDEDGE_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetAllConnection_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::CurveUndirectedEdgeConnection*, const ::MethodInfo*);
    struct Hook_m_SetAllConnection_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDE93720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetAllConnection>b__0"; using Fn = Fn_m_SetAllConnection_b_u_0; };
    ::System::Void m_SetAllConnection_b_u_0(::RPG::Client::CurveUndirectedEdgeConnection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEUNDIRECTEDEDGE_U_U_C_U_DISPLAYCLASS22_0_SETALLCONNECTION_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CurveUndirectedEdgeConnection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEUNDIRECTEDEDGE_U_U_C_U_DISPLAYCLASS22_0_SETALLCONNECTION_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetAllConnection_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::CurveUndirectedEdgeConnection*, const ::MethodInfo*);
    struct Hook_m_SetAllConnection_b_u_1 { static constexpr ::std::uintptr_t rva = 0xDE93C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetAllConnection>b__1"; using Fn = Fn_m_SetAllConnection_b_u_1; };
    ::System::Boolean m_SetAllConnection_b_u_1(::RPG::Client::CurveUndirectedEdgeConnection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEUNDIRECTEDEDGE_U_U_C_U_DISPLAYCLASS22_0_SETALLCONNECTION_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::CurveUndirectedEdgeConnection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEUNDIRECTEDEDGE_U_U_C_U_DISPLAYCLASS22_0_SETALLCONNECTION_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CurveUndirectedEdge__u_u_c_u_DisplayClass22_0) == 0x28, "CurveUndirectedEdge__u_u_c_u_DisplayClass22_0 size mismatch");
static_assert(offsetof(CurveUndirectedEdge__u_u_c_u_DisplayClass22_0, u_u_4_u_this) == 0x10, "CurveUndirectedEdge__u_u_c_u_DisplayClass22_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(CurveUndirectedEdge__u_u_c_u_DisplayClass22_0, u_u_9_u_1) == 0x18, "CurveUndirectedEdge__u_u_c_u_DisplayClass22_0.u_u_9_u_1 offset mismatch");
static_assert(offsetof(CurveUndirectedEdge__u_u_c_u_DisplayClass22_0, point) == 0x20, "CurveUndirectedEdge__u_u_c_u_DisplayClass22_0.point offset mismatch");
static_assert(offsetof(CurveUndirectedEdge__u_u_c_u_DisplayClass22_0, isConnect) == 0x24, "CurveUndirectedEdge__u_u_c_u_DisplayClass22_0.isConnect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
