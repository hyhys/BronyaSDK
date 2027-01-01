#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/pl/Plane.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/te/TextureRegion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EZYSLICE_SLICEREXTENSIONS_SLICE_OFFSET UNITYSDK_OFFSET(0xB8C00E0)
#define EZYSLICE_SLICEREXTENSIONS_SLICE_OFFSET_2 UNITYSDK_OFFSET(0xB8C0160)
#define EZYSLICE_SLICEREXTENSIONS_SLICE_OFFSET_3 UNITYSDK_OFFSET(0xB8C01B0)
#define EZYSLICE_SLICEREXTENSIONS_SLICE_OFFSET_4 UNITYSDK_OFFSET(0xB8C0130)
#define EZYSLICE_SLICEREXTENSIONS_SLICEINSTANTIATE_OFFSET UNITYSDK_OFFSET(0xB8C04A0)
#define EZYSLICE_SLICEREXTENSIONS_SLICEINSTANTIATE_OFFSET_2 UNITYSDK_OFFSET(0xB8C05F0)
#define EZYSLICE_SLICEREXTENSIONS_SLICEINSTANTIATE_OFFSET_3 UNITYSDK_OFFSET(0xB8C0650)
#define EZYSLICE_SLICEREXTENSIONS_SLICEINSTANTIATE_OFFSET_4 UNITYSDK_OFFSET(0xB8C06A0)
#define EZYSLICE_SLICEREXTENSIONS_SLICEINSTANTIATE_OFFSET_5 UNITYSDK_OFFSET(0xB8C04D0)

namespace EzySlice {
namespace offsets {
struct SlicerExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48882u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Slice = 0xB8C00E0u;
    static constexpr ::std::uintptr_t kRva_Slice_2 = 0xB8C0160u;
    static constexpr ::std::uintptr_t kRva_Slice_3 = 0xB8C01B0u;
    static constexpr ::std::uintptr_t kRva_Slice_4 = 0xB8C0130u;
    static constexpr ::std::uintptr_t kRva_SliceInstantiate = 0xB8C04A0u;
    static constexpr ::std::uintptr_t kRva_SliceInstantiate_2 = 0xB8C05F0u;
    static constexpr ::std::uintptr_t kRva_SliceInstantiate_3 = 0xB8C0650u;
    static constexpr ::std::uintptr_t kRva_SliceInstantiate_4 = 0xB8C06A0u;
    static constexpr ::std::uintptr_t kRva_SliceInstantiate_5 = 0xB8C04D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SlicerExtensions_TypeDefinitionIndex = 48882u;
#pragma pack(push, 1)
class SlicerExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Slice = ::EzySlice::SlicedHull* (*)(::UnityEngine::GameObject*, ::EzySlice::Plane, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_Slice { static constexpr ::std::uintptr_t rva = 0xB8C00E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Slice"; using Fn = Fn_Slice; };
    static ::EzySlice::SlicedHull* Slice(::UnityEngine::GameObject* a1, ::EzySlice::Plane a2, ::UnityEngine::Material* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_SLICEREXTENSIONS_SLICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EzySlice::SlicedHull* (*)(::UnityEngine::GameObject*, ::EzySlice::Plane, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_SLICEREXTENSIONS_SLICE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Slice_2 = ::EzySlice::SlicedHull* (*)(::UnityEngine::GameObject*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_Slice_2 { static constexpr ::std::uintptr_t rva = 0xB8C0160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Slice"; using Fn = Fn_Slice_2; };
    static ::EzySlice::SlicedHull* Slice_2(::UnityEngine::GameObject* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Material* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_SLICEREXTENSIONS_SLICE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EzySlice::SlicedHull* (*)(::UnityEngine::GameObject*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_SLICEREXTENSIONS_SLICE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Slice_3 = ::EzySlice::SlicedHull* (*)(::UnityEngine::GameObject*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::EzySlice::TextureRegion, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_Slice_3 { static constexpr ::std::uintptr_t rva = 0xB8C01B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Slice"; using Fn = Fn_Slice_3; };
    static ::EzySlice::SlicedHull* Slice_3(::UnityEngine::GameObject* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::EzySlice::TextureRegion a4, ::UnityEngine::Material* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_SLICEREXTENSIONS_SLICE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EzySlice::SlicedHull* (*)(::UnityEngine::GameObject*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::EzySlice::TextureRegion, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_SLICEREXTENSIONS_SLICE_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Slice_4 = ::EzySlice::SlicedHull* (*)(::UnityEngine::GameObject*, ::EzySlice::Plane, ::EzySlice::TextureRegion, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_Slice_4 { static constexpr ::std::uintptr_t rva = 0xB8C0130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Slice"; using Fn = Fn_Slice_4; };
    static ::EzySlice::SlicedHull* Slice_4(::UnityEngine::GameObject* a1, ::EzySlice::Plane a2, ::EzySlice::TextureRegion a3, ::UnityEngine::Material* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_SLICEREXTENSIONS_SLICE_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EzySlice::SlicedHull* (*)(::UnityEngine::GameObject*, ::EzySlice::Plane, ::EzySlice::TextureRegion, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_SLICEREXTENSIONS_SLICE_OFFSET_4);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SliceInstantiate = ::Il2CppArray<::UnityEngine::GameObject*>* (*)(::UnityEngine::GameObject*, ::EzySlice::Plane, const ::MethodInfo*);
    struct Hook_SliceInstantiate { static constexpr ::std::uintptr_t rva = 0xB8C04A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SliceInstantiate"; using Fn = Fn_SliceInstantiate; };
    static ::Il2CppArray<::UnityEngine::GameObject*>* SliceInstantiate(::UnityEngine::GameObject* a1, ::EzySlice::Plane a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_SLICEREXTENSIONS_SLICEINSTANTIATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::GameObject*>* (*)(::UnityEngine::GameObject*, ::EzySlice::Plane, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_SLICEREXTENSIONS_SLICEINSTANTIATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SliceInstantiate_2 = ::Il2CppArray<::UnityEngine::GameObject*>* (*)(::UnityEngine::GameObject*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_SliceInstantiate_2 { static constexpr ::std::uintptr_t rva = 0xB8C05F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SliceInstantiate"; using Fn = Fn_SliceInstantiate_2; };
    static ::Il2CppArray<::UnityEngine::GameObject*>* SliceInstantiate_2(::UnityEngine::GameObject* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_SLICEREXTENSIONS_SLICEINSTANTIATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::GameObject*>* (*)(::UnityEngine::GameObject*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_SLICEREXTENSIONS_SLICEINSTANTIATE_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SliceInstantiate_3 = ::Il2CppArray<::UnityEngine::GameObject*>* (*)(::UnityEngine::GameObject*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_SliceInstantiate_3 { static constexpr ::std::uintptr_t rva = 0xB8C0650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SliceInstantiate"; using Fn = Fn_SliceInstantiate_3; };
    static ::Il2CppArray<::UnityEngine::GameObject*>* SliceInstantiate_3(::UnityEngine::GameObject* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Material* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_SLICEREXTENSIONS_SLICEINSTANTIATE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::GameObject*>* (*)(::UnityEngine::GameObject*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_SLICEREXTENSIONS_SLICEINSTANTIATE_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SliceInstantiate_4 = ::Il2CppArray<::UnityEngine::GameObject*>* (*)(::UnityEngine::GameObject*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::EzySlice::TextureRegion, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_SliceInstantiate_4 { static constexpr ::std::uintptr_t rva = 0xB8C06A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SliceInstantiate"; using Fn = Fn_SliceInstantiate_4; };
    static ::Il2CppArray<::UnityEngine::GameObject*>* SliceInstantiate_4(::UnityEngine::GameObject* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::EzySlice::TextureRegion a4, ::UnityEngine::Material* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_SLICEREXTENSIONS_SLICEINSTANTIATE_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::GameObject*>* (*)(::UnityEngine::GameObject*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::EzySlice::TextureRegion, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_SLICEREXTENSIONS_SLICEINSTANTIATE_OFFSET_4);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SliceInstantiate_5 = ::Il2CppArray<::UnityEngine::GameObject*>* (*)(::UnityEngine::GameObject*, ::EzySlice::Plane, ::EzySlice::TextureRegion, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_SliceInstantiate_5 { static constexpr ::std::uintptr_t rva = 0xB8C04D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SliceInstantiate"; using Fn = Fn_SliceInstantiate_5; };
    static ::Il2CppArray<::UnityEngine::GameObject*>* SliceInstantiate_5(::UnityEngine::GameObject* a1, ::EzySlice::Plane a2, ::EzySlice::TextureRegion a3, ::UnityEngine::Material* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_SLICEREXTENSIONS_SLICEINSTANTIATE_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::GameObject*>* (*)(::UnityEngine::GameObject*, ::EzySlice::Plane, ::EzySlice::TextureRegion, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_SLICEREXTENSIONS_SLICEINSTANTIATE_OFFSET_5);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SlicerExtensions) == 0x10, "SlicerExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace EzySlice
