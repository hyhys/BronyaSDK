#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_ProBuilder_Poly2Tri_541523/TriangulationMode.h"

#define UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x21337740)
#define UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONTEXT_GET_DEBUGCONTEXT_OFFSET UNITYSDK_OFFSET(0x2133A6F0)
#define UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONTEXT_GET_TRIANGULATIONMODE_OFFSET UNITYSDK_OFFSET(0x2133A700)
#define UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONTEXT_SET_TRIANGULATIONMODE_OFFSET UNITYSDK_OFFSET(0x2133A710)
#define UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONTEXT_GET_TRIANGULATABLE_OFFSET UNITYSDK_OFFSET(0x2133A720)
#define UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONTEXT_SET_TRIANGULATABLE_OFFSET UNITYSDK_OFFSET(0x2133A730)
#define UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONTEXT_GET_STEPCOUNT_OFFSET UNITYSDK_OFFSET(0x2133A740)
#define UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONTEXT_SET_STEPCOUNT_OFFSET UNITYSDK_OFFSET(0x2133A750)
#define UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONTEXT_DONE_OFFSET UNITYSDK_OFFSET(0x213308C0)
#define UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONTEXT_PREPARETRIANGULATION_OFFSET UNITYSDK_OFFSET(0x21337E70)
#define UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONTEXT_UPDATE_OFFSET UNITYSDK_OFFSET(0x21330E30)
#define UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONTEXT_CLEAR_OFFSET UNITYSDK_OFFSET(0x21337AF0)
#define UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONTEXT_GET_ISDEBUGENABLED_OFFSET UNITYSDK_OFFSET(0x2133A760)
#define UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONTEXT_GET_DTDEBUGCONTEXT_OFFSET UNITYSDK_OFFSET(0x21330B40)

namespace UnityEngine::ProBuilder::Poly2Tri {
namespace offsets {
struct TriangulationContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40340u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Points = 0x10u;
    static constexpr ::std::size_t kField_m_DebugContext_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_Triangles = 0x20u;
    static constexpr ::std::size_t kField_m_Triangulatable_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_StepCount_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsDebugEnabled_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_TriangulationMode_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21337740u;
    static constexpr ::std::uintptr_t kRva_get_DebugContext = 0x2133A6F0u;
    static constexpr ::std::uintptr_t kRva_get_TriangulationMode = 0x2133A700u;
    static constexpr ::std::uintptr_t kRva_set_TriangulationMode = 0x2133A710u;
    static constexpr ::std::uintptr_t kRva_get_Triangulatable = 0x2133A720u;
    static constexpr ::std::uintptr_t kRva_set_Triangulatable = 0x2133A730u;
    static constexpr ::std::uintptr_t kRva_get_StepCount = 0x2133A740u;
    static constexpr ::std::uintptr_t kRva_set_StepCount = 0x2133A750u;
    static constexpr ::std::uintptr_t kRva_Done = 0x213308C0u;
    static constexpr ::std::uintptr_t kRva_PrepareTriangulation = 0x21337E70u;
    static constexpr int kSlot_PrepareTriangulation = 4;
    static constexpr ::std::uintptr_t kRva_Update = 0x21330E30u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x21337AF0u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_get_IsDebugEnabled = 0x2133A760u;
    static constexpr int kSlot_get_IsDebugEnabled = 7;
    static constexpr ::std::uintptr_t kRva_get_DTDebugContext = 0x21330B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TriangulationContext_TypeDefinitionIndex = 40340u;
#pragma pack(push, 1)
class TriangulationContext : public ::Il2CppObject {
public:
    ::Il2CppList<::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*>* Points; // 0x10
    ::UnityEngine::ProBuilder::Poly2Tri::TriangulationDebugContext* m_DebugContext_k_u_BackingField; // 0x18
    ::Il2CppList<::UnityEngine::ProBuilder::Poly2Tri::DelaunayTriangle*>* Triangles; // 0x20
    ::UnityEngine::ProBuilder::Poly2Tri::Triangulatable* m_Triangulatable_k_u_BackingField; // 0x28
    ::System::Int32 m_StepCount_k_u_BackingField; // 0x30
    ::System::Boolean m_IsDebugEnabled_k_u_BackingField; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::UnityEngine::ProBuilder::Poly2Tri::TriangulationMode m_TriangulationMode_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21337740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DebugContext = ::UnityEngine::ProBuilder::Poly2Tri::TriangulationDebugContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DebugContext { static constexpr ::std::uintptr_t rva = 0x2133A6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DebugContext"; using Fn = Fn_get_DebugContext; };
    ::UnityEngine::ProBuilder::Poly2Tri::TriangulationDebugContext* get_DebugContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONTEXT_GET_DEBUGCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Poly2Tri::TriangulationDebugContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONTEXT_GET_DEBUGCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TriangulationMode = ::UnityEngine::ProBuilder::Poly2Tri::TriangulationMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriangulationMode { static constexpr ::std::uintptr_t rva = 0x2133A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TriangulationMode"; using Fn = Fn_get_TriangulationMode; };
    ::UnityEngine::ProBuilder::Poly2Tri::TriangulationMode get_TriangulationMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONTEXT_GET_TRIANGULATIONMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Poly2Tri::TriangulationMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONTEXT_GET_TRIANGULATIONMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TriangulationMode = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationMode, const ::MethodInfo*);
    struct Hook_set_TriangulationMode { static constexpr ::std::uintptr_t rva = 0x2133A710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TriangulationMode"; using Fn = Fn_set_TriangulationMode; };
    ::System::Void set_TriangulationMode(::UnityEngine::ProBuilder::Poly2Tri::TriangulationMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONTEXT_SET_TRIANGULATIONMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONTEXT_SET_TRIANGULATIONMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Triangulatable = ::UnityEngine::ProBuilder::Poly2Tri::Triangulatable* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Triangulatable { static constexpr ::std::uintptr_t rva = 0x2133A720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Triangulatable"; using Fn = Fn_get_Triangulatable; };
    ::UnityEngine::ProBuilder::Poly2Tri::Triangulatable* get_Triangulatable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONTEXT_GET_TRIANGULATABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Poly2Tri::Triangulatable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONTEXT_GET_TRIANGULATABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Triangulatable = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::Triangulatable*, const ::MethodInfo*);
    struct Hook_set_Triangulatable { static constexpr ::std::uintptr_t rva = 0x2133A730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Triangulatable"; using Fn = Fn_set_Triangulatable; };
    ::System::Void set_Triangulatable(::UnityEngine::ProBuilder::Poly2Tri::Triangulatable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONTEXT_SET_TRIANGULATABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::Triangulatable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONTEXT_SET_TRIANGULATABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StepCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StepCount { static constexpr ::std::uintptr_t rva = 0x2133A740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StepCount"; using Fn = Fn_get_StepCount; };
    ::System::Int32 get_StepCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONTEXT_GET_STEPCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONTEXT_GET_STEPCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StepCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_StepCount { static constexpr ::std::uintptr_t rva = 0x2133A750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StepCount"; using Fn = Fn_set_StepCount; };
    ::System::Void set_StepCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONTEXT_SET_STEPCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONTEXT_SET_STEPCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Done = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Done { static constexpr ::std::uintptr_t rva = 0x213308C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Done"; using Fn = Fn_Done; };
    ::System::Void Done(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONTEXT_DONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONTEXT_DONE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PrepareTriangulation = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::Triangulatable*, const ::MethodInfo*);
    struct Hook_PrepareTriangulation { static constexpr ::std::uintptr_t rva = 0x21337E70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PrepareTriangulation"; using Fn = Fn_PrepareTriangulation; };
    ::System::Void PrepareTriangulation(::UnityEngine::ProBuilder::Poly2Tri::Triangulatable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONTEXT_PREPARETRIANGULATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::Triangulatable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONTEXT_PREPARETRIANGULATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PrepareTriangulation(::UnityEngine::ProBuilder::Poly2Tri::Triangulatable* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Update = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x21330E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONTEXT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONTEXT_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x21337AF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONTEXT_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONTEXT_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_IsDebugEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDebugEnabled { static constexpr ::std::uintptr_t rva = 0x2133A760u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsDebugEnabled"; using Fn = Fn_get_IsDebugEnabled; };
    ::System::Boolean get_IsDebugEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONTEXT_GET_ISDEBUGENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONTEXT_GET_ISDEBUGENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDebugEnabled() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_DTDebugContext = ::UnityEngine::ProBuilder::Poly2Tri::DTSweepDebugContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DTDebugContext { static constexpr ::std::uintptr_t rva = 0x21330B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DTDebugContext"; using Fn = Fn_get_DTDebugContext; };
    ::UnityEngine::ProBuilder::Poly2Tri::DTSweepDebugContext* get_DTDebugContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONTEXT_GET_DTDEBUGCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Poly2Tri::DTSweepDebugContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_TRIANGULATIONCONTEXT_GET_DTDEBUGCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TriangulationContext) == 0x40, "TriangulationContext size mismatch");
static_assert(offsetof(TriangulationContext, Points) == 0x10, "TriangulationContext.Points offset mismatch");
static_assert(offsetof(TriangulationContext, m_DebugContext_k_u_BackingField) == 0x18, "TriangulationContext.m_DebugContext_k_u_BackingField offset mismatch");
static_assert(offsetof(TriangulationContext, Triangles) == 0x20, "TriangulationContext.Triangles offset mismatch");
static_assert(offsetof(TriangulationContext, m_Triangulatable_k_u_BackingField) == 0x28, "TriangulationContext.m_Triangulatable_k_u_BackingField offset mismatch");
static_assert(offsetof(TriangulationContext, m_StepCount_k_u_BackingField) == 0x30, "TriangulationContext.m_StepCount_k_u_BackingField offset mismatch");
static_assert(offsetof(TriangulationContext, m_IsDebugEnabled_k_u_BackingField) == 0x34, "TriangulationContext.m_IsDebugEnabled_k_u_BackingField offset mismatch");
static_assert(offsetof(TriangulationContext, m_TriangulationMode_k_u_BackingField) == 0x38, "TriangulationContext.m_TriangulationMode_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::Poly2Tri
