#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOCURVEUNDIRECTEDGRAPH_CTOR_OFFSET UNITYSDK_OFFSET(0xEB8CBD0)
#define RPG_CLIENT_MONOCURVEUNDIRECTEDGRAPH_AWAKE_OFFSET UNITYSDK_OFFSET(0xEB8BE60)
#define RPG_CLIENT_MONOCURVEUNDIRECTEDGRAPH_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEB8C9D0)
#define RPG_CLIENT_MONOCURVEUNDIRECTEDGRAPH_FINDEDGEBYNAME_OFFSET UNITYSDK_OFFSET(0xEB89CB0)
#define RPG_CLIENT_MONOCURVEUNDIRECTEDGRAPH_FINDEDGEBYCURVE_OFFSET UNITYSDK_OFFSET(0xEB8CAB0)
#define RPG_CLIENT_MONOCURVEUNDIRECTEDGRAPH_MKPAMKPIGLI_OFFSET UNITYSDK_OFFSET(0xEB8BF30)

namespace RPG::Client {
namespace offsets {
struct MonoCurveUndirectedGraph_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71723u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_edgeSettings = 0x18u;
    static constexpr ::std::size_t kField_HNKJJCIBJGD = 0x20u;
    static constexpr ::std::size_t kField_BLBMEGEHHEC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB8CBD0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEB8BE60u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEB8C9D0u;
    static constexpr ::std::uintptr_t kRva_FindEdgeByName = 0xEB89CB0u;
    static constexpr ::std::uintptr_t kRva_FindEdgeByCurve = 0xEB8CAB0u;
    static constexpr ::std::uintptr_t kRva_MKPAMKPIGLI = 0xEB8BF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCurveUndirectedGraph_TypeDefinitionIndex = 71723u;
#pragma pack(push, 1)
class MonoCurveUndirectedGraph : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c = ::RPG::Client::MonoCurveUndirectedGraph__u_u_c;
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::MonoCurveUndirectedGraph__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::MonoCurveUndirectedGraph__u_u_c_u_DisplayClass6_0;
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::MonoCurveUndirectedGraph__u_u_c_u_DisplayClass7_0;
    using u_u_c_u_DisplayClass7_1 = ::RPG::Client::MonoCurveUndirectedGraph__u_u_c_u_DisplayClass7_1;
    using u_u_c_u_DisplayClass7_2 = ::RPG::Client::MonoCurveUndirectedGraph__u_u_c_u_DisplayClass7_2;
    ::Il2CppArray<::RPG::Client::CurveUndirectedEdgeSetting*>* edgeSettings; // 0x18
    ::Il2CppArray<::RPG::Client::CurveUndirectedEdge*>* HNKJJCIBJGD; // 0x20
    ::RPG::Client::MonoCurveTriggerManager* BLBMEGEHHEC; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB8CBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEUNDIRECTEDGRAPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEUNDIRECTEDGRAPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEB8BE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEUNDIRECTEDGRAPH_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEUNDIRECTEDGRAPH_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEB8C9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEUNDIRECTEDGRAPH_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEUNDIRECTEDGRAPH_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FindEdgeByName = ::RPG::Client::CurveUndirectedEdge* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindEdgeByName { static constexpr ::std::uintptr_t rva = 0xEB89CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindEdgeByName"; using Fn = Fn_FindEdgeByName; };
    ::RPG::Client::CurveUndirectedEdge* FindEdgeByName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEUNDIRECTEDGRAPH_FINDEDGEBYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CurveUndirectedEdge* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEUNDIRECTEDGRAPH_FINDEDGEBYNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindEdgeByCurve = ::RPG::Client::CurveUndirectedEdge* (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurve*, const ::MethodInfo*);
    struct Hook_FindEdgeByCurve { static constexpr ::std::uintptr_t rva = 0xEB8CAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindEdgeByCurve"; using Fn = Fn_FindEdgeByCurve; };
    ::RPG::Client::CurveUndirectedEdge* FindEdgeByCurve(::BansheeGz::BGSpline::Curve::BGCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEUNDIRECTEDGRAPH_FINDEDGEBYCURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CurveUndirectedEdge* (*)(void*, ::BansheeGz::BGSpline::Curve::BGCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEUNDIRECTEDGRAPH_FINDEDGEBYCURVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MKPAMKPIGLI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MKPAMKPIGLI { static constexpr ::std::uintptr_t rva = 0xEB8BF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKPAMKPIGLI"; using Fn = Fn_MKPAMKPIGLI; };
    ::System::Void MKPAMKPIGLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEUNDIRECTEDGRAPH_MKPAMKPIGLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEUNDIRECTEDGRAPH_MKPAMKPIGLI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCurveUndirectedGraph) == 0x30, "MonoCurveUndirectedGraph size mismatch");
static_assert(offsetof(MonoCurveUndirectedGraph, edgeSettings) == 0x18, "MonoCurveUndirectedGraph.edgeSettings offset mismatch");
static_assert(offsetof(MonoCurveUndirectedGraph, HNKJJCIBJGD) == 0x20, "MonoCurveUndirectedGraph.HNKJJCIBJGD offset mismatch");
static_assert(offsetof(MonoCurveUndirectedGraph, BLBMEGEHHEC) == 0x28, "MonoCurveUndirectedGraph.BLBMEGEHHEC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
