#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOCURVEUNDIRECTEDGRAPH_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xEB8CBF0)
#define RPG_CLIENT_MONOCURVEUNDIRECTEDGRAPH_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xEB8CC30)
#define RPG_CLIENT_MONOCURVEUNDIRECTEDGRAPH_U_U_C_GENERATECURVEEDGES_B_7_0_OFFSET UNITYSDK_OFFSET(0xEB8CC40)

namespace RPG::Client {
namespace offsets {
struct MonoCurveUndirectedGraph__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71724u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6C210u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_7_0 = 0x6C218u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEB8CBF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB8CC30u;
    static constexpr ::std::uintptr_t kRva_m_GenerateCurveEdges_b_u_7_0 = 0xEB8CC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCurveUndirectedGraph__u_u_c_TypeDefinitionIndex = 71724u;
#pragma pack(push, 1)
class MonoCurveUndirectedGraph__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::MonoCurveUndirectedGraph__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::MonoCurveUndirectedGraph__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MonoCurveUndirectedGraph__u_u_c_TypeDefinitionIndex, 0x6C210u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_7_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MonoCurveUndirectedGraph__u_u_c_TypeDefinitionIndex, 0x6C218u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEB8CBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEUNDIRECTEDGRAPH_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEUNDIRECTEDGRAPH_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB8CC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEUNDIRECTEDGRAPH_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEUNDIRECTEDGRAPH_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GenerateCurveEdges_b_u_7_0 = ::System::Boolean (*)(void*, ::RPG::Client::CurveUndirectedEdgeSetting*, const ::MethodInfo*);
    struct Hook_m_GenerateCurveEdges_b_u_7_0 { static constexpr ::std::uintptr_t rva = 0xEB8CC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GenerateCurveEdges>b__7_0"; using Fn = Fn_m_GenerateCurveEdges_b_u_7_0; };
    ::System::Boolean m_GenerateCurveEdges_b_u_7_0(::RPG::Client::CurveUndirectedEdgeSetting* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEUNDIRECTEDGRAPH_U_U_C_GENERATECURVEEDGES_B_7_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::CurveUndirectedEdgeSetting*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEUNDIRECTEDGRAPH_U_U_C_GENERATECURVEEDGES_B_7_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCurveUndirectedGraph__u_u_c) == 0x10, "MonoCurveUndirectedGraph__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
