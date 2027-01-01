#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/tr/Triangle.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EZYSLICE_INTERSECTIONRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xB8B6140)
#define EZYSLICE_INTERSECTIONRESULT_GET_UPPERHULL_OFFSET UNITYSDK_OFFSET(0xB8B61C0)
#define EZYSLICE_INTERSECTIONRESULT_GET_LOWERHULL_OFFSET UNITYSDK_OFFSET(0xB8B61D0)
#define EZYSLICE_INTERSECTIONRESULT_GET_INTERSECTIONPOINTS_OFFSET UNITYSDK_OFFSET(0xB8B61E0)
#define EZYSLICE_INTERSECTIONRESULT_GET_UPPERHULLCOUNT_OFFSET UNITYSDK_OFFSET(0xB8B61F0)
#define EZYSLICE_INTERSECTIONRESULT_GET_LOWERHULLCOUNT_OFFSET UNITYSDK_OFFSET(0xB8B6200)
#define EZYSLICE_INTERSECTIONRESULT_GET_INTERSECTIONPOINTCOUNT_OFFSET UNITYSDK_OFFSET(0xB8B6210)
#define EZYSLICE_INTERSECTIONRESULT_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xB8B6220)
#define EZYSLICE_INTERSECTIONRESULT_ADDUPPERHULL_OFFSET UNITYSDK_OFFSET(0xB8B6230)
#define EZYSLICE_INTERSECTIONRESULT_ADDLOWERHULL_OFFSET UNITYSDK_OFFSET(0xB8B6290)
#define EZYSLICE_INTERSECTIONRESULT_ADDINTERSECTIONPOINT_OFFSET UNITYSDK_OFFSET(0xB8B62F0)
#define EZYSLICE_INTERSECTIONRESULT_CLEAR_OFFSET UNITYSDK_OFFSET(0xB8B6340)
#define EZYSLICE_INTERSECTIONRESULT_ONDEBUGDRAW_OFFSET UNITYSDK_OFFSET(0xB8B6360)
#define EZYSLICE_INTERSECTIONRESULT_ONDEBUGDRAW_OFFSET_2 UNITYSDK_OFFSET(0xB8B6370)

namespace EzySlice {
namespace offsets {
struct IntersectionResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48868u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_upper_hull = 0x10u;
    static constexpr ::std::size_t kField_intersection_pt = 0x18u;
    static constexpr ::std::size_t kField_lower_hull = 0x20u;
    static constexpr ::std::size_t kField_upper_hull_count = 0x28u;
    static constexpr ::std::size_t kField_is_success = 0x2Cu;
    static constexpr ::std::size_t kField_lower_hull_count = 0x30u;
    static constexpr ::std::size_t kField_intersection_pt_count = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8B6140u;
    static constexpr ::std::uintptr_t kRva_get_upperHull = 0xB8B61C0u;
    static constexpr ::std::uintptr_t kRva_get_lowerHull = 0xB8B61D0u;
    static constexpr ::std::uintptr_t kRva_get_intersectionPoints = 0xB8B61E0u;
    static constexpr ::std::uintptr_t kRva_get_upperHullCount = 0xB8B61F0u;
    static constexpr ::std::uintptr_t kRva_get_lowerHullCount = 0xB8B6200u;
    static constexpr ::std::uintptr_t kRva_get_intersectionPointCount = 0xB8B6210u;
    static constexpr ::std::uintptr_t kRva_get_isValid = 0xB8B6220u;
    static constexpr ::std::uintptr_t kRva_AddUpperHull = 0xB8B6230u;
    static constexpr ::std::uintptr_t kRva_AddLowerHull = 0xB8B6290u;
    static constexpr ::std::uintptr_t kRva_AddIntersectionPoint = 0xB8B62F0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xB8B6340u;
    static constexpr ::std::uintptr_t kRva_OnDebugDraw = 0xB8B6360u;
    static constexpr ::std::uintptr_t kRva_OnDebugDraw_2 = 0xB8B6370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IntersectionResult_TypeDefinitionIndex = 48868u;
#pragma pack(push, 1)
class IntersectionResult : public ::Il2CppObject {
public:
    ::Il2CppArray<::EzySlice::Triangle>* upper_hull; // 0x10
    ::Il2CppArray<::UnityEngine::Vector3>* intersection_pt; // 0x18
    ::Il2CppArray<::EzySlice::Triangle>* lower_hull; // 0x20
    ::System::Int32 upper_hull_count; // 0x28
    ::System::Boolean is_success; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::Int32 lower_hull_count; // 0x30
    ::System::Int32 intersection_pt_count; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8B6140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_INTERSECTIONRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_INTERSECTIONRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_upperHull = ::Il2CppArray<::EzySlice::Triangle>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_upperHull { static constexpr ::std::uintptr_t rva = 0xB8B61C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_upperHull"; using Fn = Fn_get_upperHull; };
    ::Il2CppArray<::EzySlice::Triangle>* get_upperHull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_INTERSECTIONRESULT_GET_UPPERHULL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::EzySlice::Triangle>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_INTERSECTIONRESULT_GET_UPPERHULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_lowerHull = ::Il2CppArray<::EzySlice::Triangle>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_lowerHull { static constexpr ::std::uintptr_t rva = 0xB8B61D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lowerHull"; using Fn = Fn_get_lowerHull; };
    ::Il2CppArray<::EzySlice::Triangle>* get_lowerHull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_INTERSECTIONRESULT_GET_LOWERHULL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::EzySlice::Triangle>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_INTERSECTIONRESULT_GET_LOWERHULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_intersectionPoints = ::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_intersectionPoints { static constexpr ::std::uintptr_t rva = 0xB8B61E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_intersectionPoints"; using Fn = Fn_get_intersectionPoints; };
    ::Il2CppArray<::UnityEngine::Vector3>* get_intersectionPoints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_INTERSECTIONRESULT_GET_INTERSECTIONPOINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_INTERSECTIONRESULT_GET_INTERSECTIONPOINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_upperHullCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_upperHullCount { static constexpr ::std::uintptr_t rva = 0xB8B61F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_upperHullCount"; using Fn = Fn_get_upperHullCount; };
    ::System::Int32 get_upperHullCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_INTERSECTIONRESULT_GET_UPPERHULLCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_INTERSECTIONRESULT_GET_UPPERHULLCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_lowerHullCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_lowerHullCount { static constexpr ::std::uintptr_t rva = 0xB8B6200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lowerHullCount"; using Fn = Fn_get_lowerHullCount; };
    ::System::Int32 get_lowerHullCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_INTERSECTIONRESULT_GET_LOWERHULLCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_INTERSECTIONRESULT_GET_LOWERHULLCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_intersectionPointCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_intersectionPointCount { static constexpr ::std::uintptr_t rva = 0xB8B6210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_intersectionPointCount"; using Fn = Fn_get_intersectionPointCount; };
    ::System::Int32 get_intersectionPointCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_INTERSECTIONRESULT_GET_INTERSECTIONPOINTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_INTERSECTIONRESULT_GET_INTERSECTIONPOINTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isValid { static constexpr ::std::uintptr_t rva = 0xB8B6220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isValid"; using Fn = Fn_get_isValid; };
    ::System::Boolean get_isValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_INTERSECTIONRESULT_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_INTERSECTIONRESULT_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddUpperHull = ::EzySlice::IntersectionResult* (*)(void*, ::EzySlice::Triangle, const ::MethodInfo*);
    struct Hook_AddUpperHull { static constexpr ::std::uintptr_t rva = 0xB8B6230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddUpperHull"; using Fn = Fn_AddUpperHull; };
    ::EzySlice::IntersectionResult* AddUpperHull(::EzySlice::Triangle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_INTERSECTIONRESULT_ADDUPPERHULL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EzySlice::IntersectionResult* (*)(void*, ::EzySlice::Triangle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_INTERSECTIONRESULT_ADDUPPERHULL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddLowerHull = ::EzySlice::IntersectionResult* (*)(void*, ::EzySlice::Triangle, const ::MethodInfo*);
    struct Hook_AddLowerHull { static constexpr ::std::uintptr_t rva = 0xB8B6290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddLowerHull"; using Fn = Fn_AddLowerHull; };
    ::EzySlice::IntersectionResult* AddLowerHull(::EzySlice::Triangle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_INTERSECTIONRESULT_ADDLOWERHULL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EzySlice::IntersectionResult* (*)(void*, ::EzySlice::Triangle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_INTERSECTIONRESULT_ADDLOWERHULL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddIntersectionPoint = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AddIntersectionPoint { static constexpr ::std::uintptr_t rva = 0xB8B62F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddIntersectionPoint"; using Fn = Fn_AddIntersectionPoint; };
    ::System::Void AddIntersectionPoint(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_INTERSECTIONRESULT_ADDINTERSECTIONPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_INTERSECTIONRESULT_ADDINTERSECTIONPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xB8B6340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_INTERSECTIONRESULT_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_INTERSECTIONRESULT_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDebugDraw = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDebugDraw { static constexpr ::std::uintptr_t rva = 0xB8B6360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDebugDraw"; using Fn = Fn_OnDebugDraw; };
    ::System::Void OnDebugDraw(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_INTERSECTIONRESULT_ONDEBUGDRAW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_INTERSECTIONRESULT_ONDEBUGDRAW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDebugDraw_2 = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_OnDebugDraw_2 { static constexpr ::std::uintptr_t rva = 0xB8B6370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDebugDraw"; using Fn = Fn_OnDebugDraw_2; };
    ::System::Void OnDebugDraw_2(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_INTERSECTIONRESULT_ONDEBUGDRAW_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_INTERSECTIONRESULT_ONDEBUGDRAW_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IntersectionResult) == 0x38, "IntersectionResult size mismatch");
static_assert(offsetof(IntersectionResult, upper_hull) == 0x10, "IntersectionResult.upper_hull offset mismatch");
static_assert(offsetof(IntersectionResult, intersection_pt) == 0x18, "IntersectionResult.intersection_pt offset mismatch");
static_assert(offsetof(IntersectionResult, lower_hull) == 0x20, "IntersectionResult.lower_hull offset mismatch");
static_assert(offsetof(IntersectionResult, upper_hull_count) == 0x28, "IntersectionResult.upper_hull_count offset mismatch");
static_assert(offsetof(IntersectionResult, is_success) == 0x2C, "IntersectionResult.is_success offset mismatch");
static_assert(offsetof(IntersectionResult, lower_hull_count) == 0x30, "IntersectionResult.lower_hull_count offset mismatch");
static_assert(offsetof(IntersectionResult, intersection_pt_count) == 0x34, "IntersectionResult.intersection_pt_count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EzySlice
