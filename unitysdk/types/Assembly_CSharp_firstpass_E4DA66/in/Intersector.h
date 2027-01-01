#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/li/Line_BF4C282F.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/pl/Plane.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/tr/Triangle.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EZYSLICE_INTERSECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0xB8BB450)
#define EZYSLICE_INTERSECTOR_INTERSECT_OFFSET UNITYSDK_OFFSET(0xB8B6380)
#define EZYSLICE_INTERSECTOR_INTERSECT_OFFSET_2 UNITYSDK_OFFSET(0xB8B6490)
#define EZYSLICE_INTERSECTOR_TRIAREA2D_OFFSET UNITYSDK_OFFSET(0xB8B65A0)
#define EZYSLICE_INTERSECTOR_INTERSECT_OFFSET_3 UNITYSDK_OFFSET(0xB8B65D0)

namespace EzySlice {
namespace offsets {
struct Intersector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48869u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8BB450u;
    static constexpr ::std::uintptr_t kRva_Intersect = 0xB8B6380u;
    static constexpr ::std::uintptr_t kRva_Intersect_2 = 0xB8B6490u;
    static constexpr ::std::uintptr_t kRva_TriArea2D = 0xB8B65A0u;
    static constexpr ::std::uintptr_t kRva_Intersect_3 = 0xB8B65D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Intersector_TypeDefinitionIndex = 48869u;
#pragma pack(push, 1)
class Intersector : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8BB450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_INTERSECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_INTERSECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Intersect = ::System::Boolean (*)(::EzySlice::Plane, ::EzySlice::Line, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_Intersect { static constexpr ::std::uintptr_t rva = 0xB8B6380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Intersect"; using Fn = Fn_Intersect; };
    static ::System::Boolean Intersect(::EzySlice::Plane a1, ::EzySlice::Line a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_INTERSECTOR_INTERSECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::EzySlice::Plane, ::EzySlice::Line, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_INTERSECTOR_INTERSECT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Intersect_2 = ::System::Boolean (*)(::EzySlice::Plane, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_Intersect_2 { static constexpr ::std::uintptr_t rva = 0xB8B6490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Intersect"; using Fn = Fn_Intersect_2; };
    static ::System::Boolean Intersect_2(::EzySlice::Plane a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_INTERSECTOR_INTERSECT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::EzySlice::Plane, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_INTERSECTOR_INTERSECT_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TriArea2D = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_TriArea2D { static constexpr ::std::uintptr_t rva = 0xB8B65A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriArea2D"; using Fn = Fn_TriArea2D; };
    static ::System::Single TriArea2D(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_INTERSECTOR_TRIAREA2D_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_INTERSECTOR_TRIAREA2D_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Intersect_3 = ::System::Void (*)(::EzySlice::Plane, ::EzySlice::Triangle, ::EzySlice::IntersectionResult*, const ::MethodInfo*);
    struct Hook_Intersect_3 { static constexpr ::std::uintptr_t rva = 0xB8B65D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Intersect"; using Fn = Fn_Intersect_3; };
    static ::System::Void Intersect_3(::EzySlice::Plane a1, ::EzySlice::Triangle a2, ::EzySlice::IntersectionResult* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_INTERSECTOR_INTERSECT_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::EzySlice::Plane, ::EzySlice::Triangle, ::EzySlice::IntersectionResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_INTERSECTOR_INTERSECT_OFFSET_3);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Intersector) == 0x10, "Intersector size mismatch");
UNITYSDK_DIAG_POP
} // namespace EzySlice
