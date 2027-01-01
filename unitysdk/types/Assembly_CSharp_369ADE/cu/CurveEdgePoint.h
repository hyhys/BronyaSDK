#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ec/ECurveEdgePoint.h"

#define RPG_CLIENT_CURVEEDGEPOINT_CCTOR_OFFSET UNITYSDK_OFFSET(0xDE8CEB0)
#define RPG_CLIENT_CURVEEDGEPOINT_GET_EMPTYPOINT_OFFSET UNITYSDK_OFFSET(0xDE8CA60)
#define RPG_CLIENT_CURVEEDGEPOINT_OAAEKEBBJBK_OFFSET UNITYSDK_OFFSET(0xF59C0)
#define RPG_CLIENT_CURVEEDGEPOINT_GPDIHOGDLAI_OFFSET UNITYSDK_OFFSET(0xF5A70)
#define RPG_CLIENT_CURVEEDGEPOINT_DPLEMDAOAAE_OFFSET UNITYSDK_OFFSET(0xF5AE0)

namespace RPG::Client {
namespace offsets {
struct CurveEdgePoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71716u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_point = 0x0u;
    static constexpr ::std::size_t kField_edge = 0x8u;
    static constexpr ::std::uint32_t kStatic_m_EmptyPoint_k_u_BackingField = 0x277D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDE8CEB0u;
    static constexpr ::std::uintptr_t kRva_get_EmptyPoint = 0xDE8CA60u;
    static constexpr ::std::uintptr_t kRva_OAAEKEBBJBK = 0xF59C0u;
    static constexpr ::std::uintptr_t kRva_GPDIHOGDLAI = 0xF5A70u;
    static constexpr ::std::uintptr_t kRva_DPLEMDAOAAE = 0xF5AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CurveEdgePoint_TypeDefinitionIndex = 71716u;
#pragma pack(push, 1)
struct CurveEdgePoint {
    ::RPG::Client::ECurveEdgePoint point; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::RPG::Client::CurveUndirectedEdge* edge; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::CurveEdgePoint* StaticGet_m_EmptyPoint_k_u_BackingField() noexcept {
        return reinterpret_cast<::RPG::Client::CurveEdgePoint*>(::Il2CppClass::GetStaticFieldFromIndex(CurveEdgePoint_TypeDefinitionIndex, 0x277D0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDE8CEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEEDGEPOINT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEEDGEPOINT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_EmptyPoint = ::RPG::Client::CurveEdgePoint (*)(const ::MethodInfo*);
    struct Hook_get_EmptyPoint { static constexpr ::std::uintptr_t rva = 0xDE8CA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmptyPoint"; using Fn = Fn_get_EmptyPoint; };
    static ::RPG::Client::CurveEdgePoint get_EmptyPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEEDGEPOINT_GET_EMPTYPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CurveEdgePoint (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEEDGEPOINT_GET_EMPTYPOINT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OAAEKEBBJBK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OAAEKEBBJBK { static constexpr ::std::uintptr_t rva = 0xF59C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAAEKEBBJBK"; using Fn = Fn_OAAEKEBBJBK; };
    ::System::Boolean OAAEKEBBJBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEEDGEPOINT_OAAEKEBBJBK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEEDGEPOINT_OAAEKEBBJBK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GPDIHOGDLAI = ::RPG::Client::CurveEdgePoint (*)(void*, const ::MethodInfo*);
    struct Hook_GPDIHOGDLAI { static constexpr ::std::uintptr_t rva = 0xF5A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPDIHOGDLAI"; using Fn = Fn_GPDIHOGDLAI; };
    ::RPG::Client::CurveEdgePoint GPDIHOGDLAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEEDGEPOINT_GPDIHOGDLAI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CurveEdgePoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEEDGEPOINT_GPDIHOGDLAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DPLEMDAOAAE = ::RPG::Client::CurveEdgePoint (*)(void*, const ::MethodInfo*);
    struct Hook_DPLEMDAOAAE { static constexpr ::std::uintptr_t rva = 0xF5AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPLEMDAOAAE"; using Fn = Fn_DPLEMDAOAAE; };
    ::RPG::Client::CurveEdgePoint DPLEMDAOAAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEEDGEPOINT_DPLEMDAOAAE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CurveEdgePoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEEDGEPOINT_DPLEMDAOAAE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CurveEdgePoint) == 0x10, "CurveEdgePoint size mismatch");
static_assert(offsetof(CurveEdgePoint, point) == 0x0, "CurveEdgePoint.point offset mismatch");
static_assert(offsetof(CurveEdgePoint, edge) == 0x8, "CurveEdgePoint.edge offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
