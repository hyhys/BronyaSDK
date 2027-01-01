#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define UNITYENGINE_PROBUILDER_BOUNDS2D_CTOR_OFFSET UNITYSDK_OFFSET(0x2133CDE0)
#define UNITYENGINE_PROBUILDER_BOUNDS2D_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2133CE10)
#define UNITYENGINE_PROBUILDER_BOUNDS2D_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x2133CE30)
#define UNITYENGINE_PROBUILDER_BOUNDS2D_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x2133D420)
#define UNITYENGINE_PROBUILDER_BOUNDS2D_CTOR_OFFSET_5 UNITYSDK_OFFSET(0x2133DFC0)
#define UNITYENGINE_PROBUILDER_BOUNDS2D_CTOR_OFFSET_6 UNITYSDK_OFFSET(0x2133E0F0)
#define UNITYENGINE_PROBUILDER_BOUNDS2D_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x2133CCF0)
#define UNITYENGINE_PROBUILDER_BOUNDS2D_SET_SIZE_OFFSET UNITYSDK_OFFSET(0x2133CD00)
#define UNITYENGINE_PROBUILDER_BOUNDS2D_GET_EXTENTS_OFFSET UNITYSDK_OFFSET(0x2133CD20)
#define UNITYENGINE_PROBUILDER_BOUNDS2D_GET_CORNERS_OFFSET UNITYSDK_OFFSET(0x2133CD30)
#define UNITYENGINE_PROBUILDER_BOUNDS2D_CONTAINSPOINT_OFFSET UNITYSDK_OFFSET(0x2133E1D0)
#define UNITYENGINE_PROBUILDER_BOUNDS2D_INTERSECTSLINESEGMENT_OFFSET UNITYSDK_OFFSET(0x2133E230)
#define UNITYENGINE_PROBUILDER_BOUNDS2D_INTERSECTS_OFFSET UNITYSDK_OFFSET(0x2133E6A0)
#define UNITYENGINE_PROBUILDER_BOUNDS2D_INTERSECTS_OFFSET_2 UNITYSDK_OFFSET(0x2133E710)
#define UNITYENGINE_PROBUILDER_BOUNDS2D_SETWITHPOINTS_OFFSET UNITYSDK_OFFSET(0x2133CE60)
#define UNITYENGINE_PROBUILDER_BOUNDS2D_SETWITHPOINTS_OFFSET_2 UNITYSDK_OFFSET(0x2133D450)
#define UNITYENGINE_PROBUILDER_BOUNDS2D_CENTER_OFFSET UNITYSDK_OFFSET(0x2133E760)
#define UNITYENGINE_PROBUILDER_BOUNDS2D_CENTER_OFFSET_2 UNITYSDK_OFFSET(0x2133ED30)
#define UNITYENGINE_PROBUILDER_BOUNDS2D_SIZE_OFFSET UNITYSDK_OFFSET(0x2133F6F0)
#define UNITYENGINE_PROBUILDER_BOUNDS2D_CENTER_OFFSET_3 UNITYSDK_OFFSET(0x213400A0)
#define UNITYENGINE_PROBUILDER_BOUNDS2D_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21340A10)

namespace UnityEngine::ProBuilder {
namespace offsets {
struct Bounds2D_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46242u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Size = 0x10u;
    static constexpr ::std::size_t kField_m_Extents = 0x18u;
    static constexpr ::std::size_t kField_center = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2133CDE0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2133CE10u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x2133CE30u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x2133D420u;
    static constexpr ::std::uintptr_t kRva__ctor_5 = 0x2133DFC0u;
    static constexpr ::std::uintptr_t kRva__ctor_6 = 0x2133E0F0u;
    static constexpr ::std::uintptr_t kRva_get_size = 0x2133CCF0u;
    static constexpr ::std::uintptr_t kRva_set_size = 0x2133CD00u;
    static constexpr ::std::uintptr_t kRva_get_extents = 0x2133CD20u;
    static constexpr ::std::uintptr_t kRva_get_corners = 0x2133CD30u;
    static constexpr ::std::uintptr_t kRva_ContainsPoint = 0x2133E1D0u;
    static constexpr ::std::uintptr_t kRva_IntersectsLineSegment = 0x2133E230u;
    static constexpr ::std::uintptr_t kRva_Intersects = 0x2133E6A0u;
    static constexpr ::std::uintptr_t kRva_Intersects_2 = 0x2133E710u;
    static constexpr ::std::uintptr_t kRva_SetWithPoints = 0x2133CE60u;
    static constexpr ::std::uintptr_t kRva_SetWithPoints_2 = 0x2133D450u;
    static constexpr ::std::uintptr_t kRva_Center = 0x2133E760u;
    static constexpr ::std::uintptr_t kRva_Center_2 = 0x2133ED30u;
    static constexpr ::std::uintptr_t kRva_Size = 0x2133F6F0u;
    static constexpr ::std::uintptr_t kRva_Center_3 = 0x213400A0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x21340A10u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Bounds2D_TypeDefinitionIndex = 46242u;
#pragma pack(push, 1)
class Bounds2D : public ::Il2CppObject {
public:
    ::UnityEngine::Vector2 m_Size; // 0x10
    ::UnityEngine::Vector2 m_Extents; // 0x18
    ::UnityEngine::Vector2 center; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2133CDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BOUNDS2D_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BOUNDS2D_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2133CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BOUNDS2D_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BOUNDS2D_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x2133CE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BOUNDS2D_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BOUNDS2D_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x2133D420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BOUNDS2D_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BOUNDS2D_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_5 = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppArray<::UnityEngine::ProBuilder::Edge>*, const ::MethodInfo*);
    struct Hook__ctor_5 { static constexpr ::std::uintptr_t rva = 0x2133DFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_5; };
    ::System::Void _ctor_5(::Il2CppArray<::UnityEngine::Vector3>* a1, ::Il2CppArray<::UnityEngine::ProBuilder::Edge>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BOUNDS2D_CTOR_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppArray<::UnityEngine::ProBuilder::Edge>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BOUNDS2D_CTOR_OFFSET_5);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_6 = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector2>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_6 { static constexpr ::std::uintptr_t rva = 0x2133E0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_6; };
    ::System::Void _ctor_6(::Il2CppArray<::UnityEngine::Vector2>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BOUNDS2D_CTOR_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector2>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BOUNDS2D_CTOR_OFFSET_6);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_size = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_size { static constexpr ::std::uintptr_t rva = 0x2133CCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_size"; using Fn = Fn_get_size; };
    ::UnityEngine::Vector2 get_size(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BOUNDS2D_GET_SIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BOUNDS2D_GET_SIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_size = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_size { static constexpr ::std::uintptr_t rva = 0x2133CD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_size"; using Fn = Fn_set_size; };
    ::System::Void set_size(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BOUNDS2D_SET_SIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BOUNDS2D_SET_SIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_extents = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_extents { static constexpr ::std::uintptr_t rva = 0x2133CD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_extents"; using Fn = Fn_get_extents; };
    ::UnityEngine::Vector2 get_extents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BOUNDS2D_GET_EXTENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BOUNDS2D_GET_EXTENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_corners = ::Il2CppArray<::UnityEngine::Vector2>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_corners { static constexpr ::std::uintptr_t rva = 0x2133CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_corners"; using Fn = Fn_get_corners; };
    ::Il2CppArray<::UnityEngine::Vector2>* get_corners(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BOUNDS2D_GET_CORNERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector2>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BOUNDS2D_GET_CORNERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ContainsPoint = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_ContainsPoint { static constexpr ::std::uintptr_t rva = 0x2133E1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsPoint"; using Fn = Fn_ContainsPoint; };
    ::System::Boolean ContainsPoint(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BOUNDS2D_CONTAINSPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BOUNDS2D_CONTAINSPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IntersectsLineSegment = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_IntersectsLineSegment { static constexpr ::std::uintptr_t rva = 0x2133E230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IntersectsLineSegment"; using Fn = Fn_IntersectsLineSegment; };
    ::System::Boolean IntersectsLineSegment(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BOUNDS2D_INTERSECTSLINESEGMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BOUNDS2D_INTERSECTSLINESEGMENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Intersects = ::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::Bounds2D*, const ::MethodInfo*);
    struct Hook_Intersects { static constexpr ::std::uintptr_t rva = 0x2133E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Intersects"; using Fn = Fn_Intersects; };
    ::System::Boolean Intersects(::UnityEngine::ProBuilder::Bounds2D* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BOUNDS2D_INTERSECTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::ProBuilder::Bounds2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BOUNDS2D_INTERSECTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Intersects_2 = ::System::Boolean (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*);
    struct Hook_Intersects_2 { static constexpr ::std::uintptr_t rva = 0x2133E710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Intersects"; using Fn = Fn_Intersects_2; };
    ::System::Boolean Intersects_2(::UnityEngine::Rect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BOUNDS2D_INTERSECTS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BOUNDS2D_INTERSECTS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetWithPoints = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetWithPoints { static constexpr ::std::uintptr_t rva = 0x2133CE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWithPoints"; using Fn = Fn_SetWithPoints; };
    ::System::Void SetWithPoints(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BOUNDS2D_SETWITHPOINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BOUNDS2D_SETWITHPOINTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetWithPoints_2 = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetWithPoints_2 { static constexpr ::std::uintptr_t rva = 0x2133D450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWithPoints"; using Fn = Fn_SetWithPoints_2; };
    ::System::Void SetWithPoints_2(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BOUNDS2D_SETWITHPOINTS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BOUNDS2D_SETWITHPOINTS_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Center = ::UnityEngine::Vector2 (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Center { static constexpr ::std::uintptr_t rva = 0x2133E760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Center"; using Fn = Fn_Center; };
    static ::UnityEngine::Vector2 Center(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BOUNDS2D_CENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BOUNDS2D_CENTER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Center_2 = ::UnityEngine::Vector2 (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Center_2 { static constexpr ::std::uintptr_t rva = 0x2133ED30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Center"; using Fn = Fn_Center_2; };
    static ::UnityEngine::Vector2 Center_2(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BOUNDS2D_CENTER_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BOUNDS2D_CENTER_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Size = ::UnityEngine::Vector2 (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Size { static constexpr ::std::uintptr_t rva = 0x2133F6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Size"; using Fn = Fn_Size; };
    static ::UnityEngine::Vector2 Size(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BOUNDS2D_SIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BOUNDS2D_SIZE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Center_3 = ::UnityEngine::Vector2 (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Center_3 { static constexpr ::std::uintptr_t rva = 0x213400A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Center"; using Fn = Fn_Center_3; };
    static ::UnityEngine::Vector2 Center_3(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BOUNDS2D_CENTER_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BOUNDS2D_CENTER_OFFSET_3);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x21340A10u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_PROBUILDER_BOUNDS2D_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_PROBUILDER_BOUNDS2D_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Bounds2D) == 0x28, "Bounds2D size mismatch");
static_assert(offsetof(Bounds2D, m_Size) == 0x10, "Bounds2D.m_Size offset mismatch");
static_assert(offsetof(Bounds2D, m_Extents) == 0x18, "Bounds2D.m_Extents offset mismatch");
static_assert(offsetof(Bounds2D, center) == 0x20, "Bounds2D.center offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::ProBuilder
