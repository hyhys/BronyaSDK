#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_PROBUILDER_POLY2TRI_ADVANCINGFRONT_CTOR_OFFSET UNITYSDK_OFFSET(0x2132F640)
#define UNITYENGINE_PROBUILDER_POLY2TRI_ADVANCINGFRONT_ADDNODE_OFFSET UNITYSDK_OFFSET(0x2132F650)
#define UNITYENGINE_PROBUILDER_POLY2TRI_ADVANCINGFRONT_REMOVENODE_OFFSET UNITYSDK_OFFSET(0x2132F660)
#define UNITYENGINE_PROBUILDER_POLY2TRI_ADVANCINGFRONT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2132F670)
#define UNITYENGINE_PROBUILDER_POLY2TRI_ADVANCINGFRONT_FINDSEARCHNODE_OFFSET UNITYSDK_OFFSET(0x2132F780)
#define UNITYENGINE_PROBUILDER_POLY2TRI_ADVANCINGFRONT_LOCATENODE_OFFSET UNITYSDK_OFFSET(0x2132F790)
#define UNITYENGINE_PROBUILDER_POLY2TRI_ADVANCINGFRONT_LOCATENODE_OFFSET_2 UNITYSDK_OFFSET(0x2132F820)
#define UNITYENGINE_PROBUILDER_POLY2TRI_ADVANCINGFRONT_LOCATEPOINT_OFFSET UNITYSDK_OFFSET(0x2132F890)

namespace UnityEngine::ProBuilder::Poly2Tri {
namespace offsets {
struct AdvancingFront_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40326u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Tail = 0x10u;
    static constexpr ::std::size_t kField_Head = 0x18u;
    static constexpr ::std::size_t kField_Search = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2132F640u;
    static constexpr ::std::uintptr_t kRva_AddNode = 0x2132F650u;
    static constexpr ::std::uintptr_t kRva_RemoveNode = 0x2132F660u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2132F670u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_FindSearchNode = 0x2132F780u;
    static constexpr ::std::uintptr_t kRva_LocateNode = 0x2132F790u;
    static constexpr ::std::uintptr_t kRva_LocateNode_2 = 0x2132F820u;
    static constexpr ::std::uintptr_t kRva_LocatePoint = 0x2132F890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvancingFront_TypeDefinitionIndex = 40326u;
#pragma pack(push, 1)
class AdvancingFront : public ::Il2CppObject {
public:
    ::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode* Tail; // 0x10
    ::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode* Head; // 0x18
    ::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode* Search; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode*, ::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2132F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode* a1, ::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_ADVANCINGFRONT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode*, ::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_ADVANCINGFRONT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddNode = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode*, const ::MethodInfo*);
    struct Hook_AddNode { static constexpr ::std::uintptr_t rva = 0x2132F650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddNode"; using Fn = Fn_AddNode; };
    ::System::Void AddNode(::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_ADVANCINGFRONT_ADDNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_ADVANCINGFRONT_ADDNODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveNode = ::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode*, const ::MethodInfo*);
    struct Hook_RemoveNode { static constexpr ::std::uintptr_t rva = 0x2132F660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveNode"; using Fn = Fn_RemoveNode; };
    ::System::Void RemoveNode(::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_ADVANCINGFRONT_REMOVENODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_ADVANCINGFRONT_REMOVENODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2132F670u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_ADVANCINGFRONT_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_ADVANCINGFRONT_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_FindSearchNode = ::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode* (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_FindSearchNode { static constexpr ::std::uintptr_t rva = 0x2132F780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindSearchNode"; using Fn = Fn_FindSearchNode; };
    ::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode* FindSearchNode(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_ADVANCINGFRONT_FINDSEARCHNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode* (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_ADVANCINGFRONT_FINDSEARCHNODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LocateNode = ::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode* (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*);
    struct Hook_LocateNode { static constexpr ::std::uintptr_t rva = 0x2132F790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LocateNode"; using Fn = Fn_LocateNode; };
    ::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode* LocateNode(::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_ADVANCINGFRONT_LOCATENODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode* (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_ADVANCINGFRONT_LOCATENODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LocateNode_2 = ::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode* (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_LocateNode_2 { static constexpr ::std::uintptr_t rva = 0x2132F820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LocateNode"; using Fn = Fn_LocateNode_2; };
    ::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode* LocateNode_2(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_ADVANCINGFRONT_LOCATENODE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode* (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_ADVANCINGFRONT_LOCATENODE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LocatePoint = ::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode* (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*);
    struct Hook_LocatePoint { static constexpr ::std::uintptr_t rva = 0x2132F890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LocatePoint"; using Fn = Fn_LocatePoint; };
    ::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode* LocatePoint(::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_POLY2TRI_ADVANCINGFRONT_LOCATEPOINT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ProBuilder::Poly2Tri::AdvancingFrontNode* (*)(void*, ::UnityEngine::ProBuilder::Poly2Tri::TriangulationPoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_POLY2TRI_ADVANCINGFRONT_LOCATEPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvancingFront) == 0x28, "AdvancingFront size mismatch");
static_assert(offsetof(AdvancingFront, Tail) == 0x10, "AdvancingFront.Tail offset mismatch");
static_assert(offsetof(AdvancingFront, Head) == 0x18, "AdvancingFront.Head offset mismatch");
static_assert(offsetof(AdvancingFront, Search) == 0x20, "AdvancingFront.Search offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder::Poly2Tri
