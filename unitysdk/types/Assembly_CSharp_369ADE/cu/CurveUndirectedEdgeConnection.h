#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ec/ECurveEdgePoint.h"

#define RPG_CLIENT_CURVEUNDIRECTEDEDGECONNECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xDE93710)

namespace RPG::Client {
namespace offsets {
struct CurveUndirectedEdgeConnection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71717u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_isConnect = 0x10u;
    static constexpr ::std::size_t kField_point = 0x14u;
    static constexpr ::std::size_t kField_edge = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE93710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CurveUndirectedEdgeConnection_TypeDefinitionIndex = 71717u;
#pragma pack(push, 1)
class CurveUndirectedEdgeConnection : public ::Il2CppObject {
public:
    ::System::Boolean isConnect; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::Client::ECurveEdgePoint point; // 0x14
    ::RPG::Client::CurveUndirectedEdge* edge; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE93710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEUNDIRECTEDEDGECONNECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEUNDIRECTEDEDGECONNECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CurveUndirectedEdgeConnection) == 0x20, "CurveUndirectedEdgeConnection size mismatch");
static_assert(offsetof(CurveUndirectedEdgeConnection, isConnect) == 0x10, "CurveUndirectedEdgeConnection.isConnect offset mismatch");
static_assert(offsetof(CurveUndirectedEdgeConnection, point) == 0x14, "CurveUndirectedEdgeConnection.point offset mismatch");
static_assert(offsetof(CurveUndirectedEdgeConnection, edge) == 0x18, "CurveUndirectedEdgeConnection.edge offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
