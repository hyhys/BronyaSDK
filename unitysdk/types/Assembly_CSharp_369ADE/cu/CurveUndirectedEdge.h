#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/cu/CurveEdgePoint.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CURVEUNDIRECTEDEDGE_CTOR_OFFSET UNITYSDK_OFFSET(0xDE922C0)
#define RPG_CLIENT_CURVEUNDIRECTEDEDGE_GET_GRAPH_OFFSET UNITYSDK_OFFSET(0xDE92280)
#define RPG_CLIENT_CURVEUNDIRECTEDEDGE_GET_NAME_OFFSET UNITYSDK_OFFSET(0xDE92290)
#define RPG_CLIENT_CURVEUNDIRECTEDEDGE_GET_CURVE_OFFSET UNITYSDK_OFFSET(0xDE922A0)
#define RPG_CLIENT_CURVEUNDIRECTEDEDGE_GET_MATH_OFFSET UNITYSDK_OFFSET(0xDE922B0)
#define RPG_CLIENT_CURVEUNDIRECTEDEDGE_GET_DISTANCE_OFFSET UNITYSDK_OFFSET(0xDE8D2E0)
#define RPG_CLIENT_CURVEUNDIRECTEDEDGE_LNLFOJLNKCE_OFFSET UNITYSDK_OFFSET(0xDE910B0)
#define RPG_CLIENT_CURVEUNDIRECTEDEDGE_MONJBPHFJKM_OFFSET UNITYSDK_OFFSET(0xDE92540)
#define RPG_CLIENT_CURVEUNDIRECTEDEDGE_LPJOFJCLGMP_OFFSET UNITYSDK_OFFSET(0xDE92630)
#define RPG_CLIENT_CURVEUNDIRECTEDEDGE_LFLOBADPDIE_OFFSET UNITYSDK_OFFSET(0xDE8FB90)
#define RPG_CLIENT_CURVEUNDIRECTEDEDGE_IEONPAOPNNF_OFFSET UNITYSDK_OFFSET(0xDE8CC70)
#define RPG_CLIENT_CURVEUNDIRECTEDEDGE_KBIIPCPEAIE_OFFSET UNITYSDK_OFFSET(0xDE8CB80)
#define RPG_CLIENT_CURVEUNDIRECTEDEDGE_PGKHLGOCIDL_OFFSET UNITYSDK_OFFSET(0xDE92740)
#define RPG_CLIENT_CURVEUNDIRECTEDEDGE_IBIJFKIDBMK_OFFSET UNITYSDK_OFFSET(0xDE928C0)
#define RPG_CLIENT_CURVEUNDIRECTEDEDGE_PJCCABMKDPE_OFFSET UNITYSDK_OFFSET(0xDE929F0)
#define RPG_CLIENT_CURVEUNDIRECTEDEDGE_FMPMJKOOMKL_OFFSET UNITYSDK_OFFSET(0xDE92B00)
#define RPG_CLIENT_CURVEUNDIRECTEDEDGE_TOSTRING_OFFSET UNITYSDK_OFFSET(0xDE93130)
#define RPG_CLIENT_CURVEUNDIRECTEDEDGE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDE93170)
#define RPG_CLIENT_CURVEUNDIRECTEDEDGE_FHOIHMAEIDN_OFFSET UNITYSDK_OFFSET(0xDE931B0)

namespace RPG::Client {
namespace offsets {
struct CurveUndirectedEdge_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71719u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Graph_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Curve_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Math_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Connections = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE922C0u;
    static constexpr ::std::uintptr_t kRva_get_Graph = 0xDE92280u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xDE92290u;
    static constexpr ::std::uintptr_t kRva_get_Curve = 0xDE922A0u;
    static constexpr ::std::uintptr_t kRva_get_Math = 0xDE922B0u;
    static constexpr ::std::uintptr_t kRva_get_Distance = 0xDE8D2E0u;
    static constexpr ::std::uintptr_t kRva_LNLFOJLNKCE = 0xDE910B0u;
    static constexpr ::std::uintptr_t kRva_MONJBPHFJKM = 0xDE92540u;
    static constexpr ::std::uintptr_t kRva_LPJOFJCLGMP = 0xDE92630u;
    static constexpr ::std::uintptr_t kRva_LFLOBADPDIE = 0xDE8FB90u;
    static constexpr ::std::uintptr_t kRva_IEONPAOPNNF = 0xDE8CC70u;
    static constexpr ::std::uintptr_t kRva_KBIIPCPEAIE = 0xDE8CB80u;
    static constexpr ::std::uintptr_t kRva_PGKHLGOCIDL = 0xDE92740u;
    static constexpr ::std::uintptr_t kRva_IBIJFKIDBMK = 0xDE928C0u;
    static constexpr ::std::uintptr_t kRva_PJCCABMKDPE = 0xDE929F0u;
    static constexpr ::std::uintptr_t kRva_FMPMJKOOMKL = 0xDE92B00u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xDE93130u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDE93170u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_FHOIHMAEIDN = 0xDE931B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CurveUndirectedEdge_TypeDefinitionIndex = 71719u;
#pragma pack(push, 1)
class CurveUndirectedEdge : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass22_0 = ::RPG::Client::CurveUndirectedEdge__u_u_c_u_DisplayClass22_0;
    using u_u_c_u_DisplayClass25_0 = ::RPG::Client::CurveUndirectedEdge__u_u_c_u_DisplayClass25_0;
    using u_u_c_u_DisplayClass28_0 = ::RPG::Client::CurveUndirectedEdge__u_u_c_u_DisplayClass28_0;
    ::RPG::Client::MonoCurveUndirectedGraph* m_Graph_k_u_BackingField; // 0x10
    ::System::String* m_Name_k_u_BackingField; // 0x18
    ::BansheeGz::BGSpline::Curve::BGCurve* m_Curve_k_u_BackingField; // 0x20
    ::BansheeGz::BGSpline::Components::BGCcMath* m_Math_k_u_BackingField; // 0x28
    ::Il2CppArray<::Il2CppList<::RPG::Client::CurveUndirectedEdgeConnection*>*>* m_Connections; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MonoCurveUndirectedGraph*, ::System::String*, ::BansheeGz::BGSpline::Curve::BGCurve*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE922C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MonoCurveUndirectedGraph* a1, ::System::String* a2, ::BansheeGz::BGSpline::Curve::BGCurve* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEUNDIRECTEDEDGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoCurveUndirectedGraph*, ::System::String*, ::BansheeGz::BGSpline::Curve::BGCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEUNDIRECTEDEDGE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Graph = ::RPG::Client::MonoCurveUndirectedGraph* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Graph { static constexpr ::std::uintptr_t rva = 0xDE92280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Graph"; using Fn = Fn_get_Graph; };
    ::RPG::Client::MonoCurveUndirectedGraph* get_Graph(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEUNDIRECTEDEDGE_GET_GRAPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoCurveUndirectedGraph* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEUNDIRECTEDEDGE_GET_GRAPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xDE92290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEUNDIRECTEDEDGE_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEUNDIRECTEDEDGE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Curve = ::BansheeGz::BGSpline::Curve::BGCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Curve { static constexpr ::std::uintptr_t rva = 0xDE922A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Curve"; using Fn = Fn_get_Curve; };
    ::BansheeGz::BGSpline::Curve::BGCurve* get_Curve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEUNDIRECTEDEDGE_GET_CURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Curve::BGCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEUNDIRECTEDEDGE_GET_CURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Math = ::BansheeGz::BGSpline::Components::BGCcMath* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Math { static constexpr ::std::uintptr_t rva = 0xDE922B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Math"; using Fn = Fn_get_Math; };
    ::BansheeGz::BGSpline::Components::BGCcMath* get_Math(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEUNDIRECTEDEDGE_GET_MATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BansheeGz::BGSpline::Components::BGCcMath* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEUNDIRECTEDEDGE_GET_MATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Distance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Distance { static constexpr ::std::uintptr_t rva = 0xDE8D2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Distance"; using Fn = Fn_get_Distance; };
    ::System::Single get_Distance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEUNDIRECTEDEDGE_GET_DISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEUNDIRECTEDEDGE_GET_DISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LNLFOJLNKCE = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LNLFOJLNKCE { static constexpr ::std::uintptr_t rva = 0xDE910B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNLFOJLNKCE"; using Fn = Fn_LNLFOJLNKCE; };
    ::UnityEngine::Vector3 LNLFOJLNKCE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEUNDIRECTEDEDGE_LNLFOJLNKCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEUNDIRECTEDEDGE_LNLFOJLNKCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MONJBPHFJKM = ::UnityEngine::Quaternion (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MONJBPHFJKM { static constexpr ::std::uintptr_t rva = 0xDE92540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MONJBPHFJKM"; using Fn = Fn_MONJBPHFJKM; };
    ::UnityEngine::Quaternion MONJBPHFJKM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEUNDIRECTEDEDGE_MONJBPHFJKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEUNDIRECTEDEDGE_MONJBPHFJKM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LPJOFJCLGMP = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_LPJOFJCLGMP { static constexpr ::std::uintptr_t rva = 0xDE92630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPJOFJCLGMP"; using Fn = Fn_LPJOFJCLGMP; };
    ::System::Void LPJOFJCLGMP(::System::Single a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Quaternion* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEUNDIRECTEDEDGE_LPJOFJCLGMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEUNDIRECTEDEDGE_LPJOFJCLGMP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_LFLOBADPDIE = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_LFLOBADPDIE { static constexpr ::std::uintptr_t rva = 0xDE8FB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFLOBADPDIE"; using Fn = Fn_LFLOBADPDIE; };
    ::System::Void LFLOBADPDIE(::System::Single a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEUNDIRECTEDEDGE_LFLOBADPDIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEUNDIRECTEDEDGE_LFLOBADPDIE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IEONPAOPNNF = ::RPG::Client::CurveEdgePoint (*)(void*, ::RPG::Client::ECurveEdgePoint, const ::MethodInfo*);
    struct Hook_IEONPAOPNNF { static constexpr ::std::uintptr_t rva = 0xDE8CC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEONPAOPNNF"; using Fn = Fn_IEONPAOPNNF; };
    ::RPG::Client::CurveEdgePoint IEONPAOPNNF(::RPG::Client::ECurveEdgePoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEUNDIRECTEDEDGE_IEONPAOPNNF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CurveEdgePoint (*)(void*, ::RPG::Client::ECurveEdgePoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEUNDIRECTEDEDGE_IEONPAOPNNF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBIIPCPEAIE = ::System::Int32 (*)(void*, ::RPG::Client::ECurveEdgePoint, const ::MethodInfo*);
    struct Hook_KBIIPCPEAIE { static constexpr ::std::uintptr_t rva = 0xDE8CB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBIIPCPEAIE"; using Fn = Fn_KBIIPCPEAIE; };
    ::System::Int32 KBIIPCPEAIE(::RPG::Client::ECurveEdgePoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEUNDIRECTEDEDGE_KBIIPCPEAIE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ECurveEdgePoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEUNDIRECTEDEDGE_KBIIPCPEAIE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PGKHLGOCIDL = ::System::Void (*)(void*, ::RPG::Client::ECurveEdgePoint, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PGKHLGOCIDL { static constexpr ::std::uintptr_t rva = 0xDE92740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGKHLGOCIDL"; using Fn = Fn_PGKHLGOCIDL; };
    ::System::Void PGKHLGOCIDL(::RPG::Client::ECurveEdgePoint a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEUNDIRECTEDEDGE_PGKHLGOCIDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ECurveEdgePoint, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEUNDIRECTEDEDGE_PGKHLGOCIDL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IBIJFKIDBMK = ::System::String* (*)(void*, ::RPG::Client::ECurveEdgePoint, const ::MethodInfo*);
    struct Hook_IBIJFKIDBMK { static constexpr ::std::uintptr_t rva = 0xDE928C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBIJFKIDBMK"; using Fn = Fn_IBIJFKIDBMK; };
    ::System::String* IBIJFKIDBMK(::RPG::Client::ECurveEdgePoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEUNDIRECTEDEDGE_IBIJFKIDBMK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::ECurveEdgePoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEUNDIRECTEDEDGE_IBIJFKIDBMK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PJCCABMKDPE = ::System::Void (*)(void*, ::RPG::Client::ECurveEdgePoint, const ::MethodInfo*);
    struct Hook_PJCCABMKDPE { static constexpr ::std::uintptr_t rva = 0xDE929F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJCCABMKDPE"; using Fn = Fn_PJCCABMKDPE; };
    ::System::Void PJCCABMKDPE(::RPG::Client::ECurveEdgePoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEUNDIRECTEDEDGE_PJCCABMKDPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ECurveEdgePoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEUNDIRECTEDEDGE_PJCCABMKDPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMPMJKOOMKL = ::System::Void (*)(void*, ::RPG::Client::ECurveEdgePoint, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FMPMJKOOMKL { static constexpr ::std::uintptr_t rva = 0xDE92B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMPMJKOOMKL"; using Fn = Fn_FMPMJKOOMKL; };
    ::System::Void FMPMJKOOMKL(::RPG::Client::ECurveEdgePoint a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEUNDIRECTEDEDGE_FMPMJKOOMKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ECurveEdgePoint, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEUNDIRECTEDEDGE_FMPMJKOOMKL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xDE93130u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEUNDIRECTEDEDGE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEUNDIRECTEDEDGE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDE93170u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEUNDIRECTEDEDGE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEUNDIRECTEDEDGE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FHOIHMAEIDN = ::System::Void (*)(void*, ::RPG::Client::ECurveEdgePoint, ::RPG::Client::ECurveEdgePoint, ::RPG::Client::CurveUndirectedEdge*, const ::MethodInfo*);
    struct Hook_FHOIHMAEIDN { static constexpr ::std::uintptr_t rva = 0xDE931B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHOIHMAEIDN"; using Fn = Fn_FHOIHMAEIDN; };
    ::System::Void FHOIHMAEIDN(::RPG::Client::ECurveEdgePoint a1, ::RPG::Client::ECurveEdgePoint a2, ::RPG::Client::CurveUndirectedEdge* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CURVEUNDIRECTEDEDGE_FHOIHMAEIDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ECurveEdgePoint, ::RPG::Client::ECurveEdgePoint, ::RPG::Client::CurveUndirectedEdge*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CURVEUNDIRECTEDEDGE_FHOIHMAEIDN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CurveUndirectedEdge) == 0x38, "CurveUndirectedEdge size mismatch");
static_assert(offsetof(CurveUndirectedEdge, m_Graph_k_u_BackingField) == 0x10, "CurveUndirectedEdge.m_Graph_k_u_BackingField offset mismatch");
static_assert(offsetof(CurveUndirectedEdge, m_Name_k_u_BackingField) == 0x18, "CurveUndirectedEdge.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(CurveUndirectedEdge, m_Curve_k_u_BackingField) == 0x20, "CurveUndirectedEdge.m_Curve_k_u_BackingField offset mismatch");
static_assert(offsetof(CurveUndirectedEdge, m_Math_k_u_BackingField) == 0x28, "CurveUndirectedEdge.m_Math_k_u_BackingField offset mismatch");
static_assert(offsetof(CurveUndirectedEdge, m_Connections) == 0x30, "CurveUndirectedEdge.m_Connections offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
