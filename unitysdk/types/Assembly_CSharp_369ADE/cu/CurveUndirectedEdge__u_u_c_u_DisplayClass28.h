#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ec/ECurveEdgePoint.h"

#define RPG_CLIENT_CURVEUNDIRECTEDEDGE_U_U_C_U_DISPLAYCLASS28_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDE93700)
#define RPG_CLIENT_CURVEUNDIRECTEDEDGE_U_U_C_U_DISPLAYCLASS28_0_TRYCONNECTTOOTHEREDGE_B_0_OFFSET UNITYSDK_OFFSET(0xDE93CB0)
#define RPG_CLIENT_CURVEUNDIRECTEDEDGE_U_U_C_U_DISPLAYCLASS28_0_TRYCONNECTTOOTHEREDGE_B_1_OFFSET UNITYSDK_OFFSET(0xDE93CD0)

namespace RPG::Client {
namespace offsets {
struct CurveUndirectedEdge__u_u_c_u_DisplayClass28_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71722u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_connectEdge = 0x10u;
    static constexpr ::std::size_t kField_connectPoint = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE93700u;
    static constexpr ::std::uintptr_t kRva_m_TryConnectToOtherEdge_b_u_0 = 0xDE93CB0u;
    static constexpr ::std::uintptr_t kRva_m_TryConnectToOtherEdge_b_u_1 = 0xDE93CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CurveUndirectedEdge__u_u_c_u_DisplayClass28_0_TypeDefinitionIndex = 71722u;
#pragma pack(push, 1)
class CurveUndirectedEdge__u_u_c_u_DisplayClass28_0 : public ::Il2CppObject {
public:
    ::RPG::Client::CurveUndirectedEdge* connectEdge; // 0x10
    ::RPG::Client::ECurveEdgePoint connectPoint; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE93700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEUNDIRECTEDEDGE_U_U_C_U_DISPLAYCLASS28_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEUNDIRECTEDEDGE_U_U_C_U_DISPLAYCLASS28_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryConnectToOtherEdge_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::CurveUndirectedEdgeConnection*, const ::MethodInfo*);
    struct Hook_m_TryConnectToOtherEdge_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDE93CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryConnectToOtherEdge>b__0"; using Fn = Fn_m_TryConnectToOtherEdge_b_u_0; };
    ::System::Boolean m_TryConnectToOtherEdge_b_u_0(::RPG::Client::CurveUndirectedEdgeConnection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEUNDIRECTEDEDGE_U_U_C_U_DISPLAYCLASS28_0_TRYCONNECTTOOTHEREDGE_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::CurveUndirectedEdgeConnection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEUNDIRECTEDEDGE_U_U_C_U_DISPLAYCLASS28_0_TRYCONNECTTOOTHEREDGE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryConnectToOtherEdge_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::CurveUndirectedEdgeConnection*, const ::MethodInfo*);
    struct Hook_m_TryConnectToOtherEdge_b_u_1 { static constexpr ::std::uintptr_t rva = 0xDE93CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TryConnectToOtherEdge>b__1"; using Fn = Fn_m_TryConnectToOtherEdge_b_u_1; };
    ::System::Boolean m_TryConnectToOtherEdge_b_u_1(::RPG::Client::CurveUndirectedEdgeConnection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEUNDIRECTEDEDGE_U_U_C_U_DISPLAYCLASS28_0_TRYCONNECTTOOTHEREDGE_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::CurveUndirectedEdgeConnection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEUNDIRECTEDEDGE_U_U_C_U_DISPLAYCLASS28_0_TRYCONNECTTOOTHEREDGE_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CurveUndirectedEdge__u_u_c_u_DisplayClass28_0) == 0x20, "CurveUndirectedEdge__u_u_c_u_DisplayClass28_0 size mismatch");
static_assert(offsetof(CurveUndirectedEdge__u_u_c_u_DisplayClass28_0, connectEdge) == 0x10, "CurveUndirectedEdge__u_u_c_u_DisplayClass28_0.connectEdge offset mismatch");
static_assert(offsetof(CurveUndirectedEdge__u_u_c_u_DisplayClass28_0, connectPoint) == 0x18, "CurveUndirectedEdge__u_u_c_u_DisplayClass28_0.connectPoint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
