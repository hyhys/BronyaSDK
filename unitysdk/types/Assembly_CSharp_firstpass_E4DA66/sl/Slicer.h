#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/pl/Plane.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/te/TextureRegion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EZYSLICE_SLICER_CTOR_OFFSET UNITYSDK_OFFSET(0xB8C00D0)
#define EZYSLICE_SLICER_SLICE_OFFSET UNITYSDK_OFFSET(0xB8BC820)
#define EZYSLICE_SLICER_SLICE_OFFSET_2 UNITYSDK_OFFSET(0xB8BCC10)
#define EZYSLICE_SLICER_CREATEFROM_OFFSET UNITYSDK_OFFSET(0xB8BE170)
#define EZYSLICE_SLICER_CREATEUPPERHULL_OFFSET UNITYSDK_OFFSET(0xB8BE260)
#define EZYSLICE_SLICER_CREATELOWERHULL_OFFSET UNITYSDK_OFFSET(0xB8BE280)
#define EZYSLICE_SLICER_CREATEHULL_OFFSET UNITYSDK_OFFSET(0xB8BE2A0)
#define EZYSLICE_SLICER_CREATEFROM_OFFSET_2 UNITYSDK_OFFSET(0xB8BE120)

namespace EzySlice {
namespace offsets {
struct Slicer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48880u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8C00D0u;
    static constexpr ::std::uintptr_t kRva_Slice = 0xB8BC820u;
    static constexpr ::std::uintptr_t kRva_Slice_2 = 0xB8BCC10u;
    static constexpr ::std::uintptr_t kRva_CreateFrom = 0xB8BE170u;
    static constexpr ::std::uintptr_t kRva_CreateUpperHull = 0xB8BE260u;
    static constexpr ::std::uintptr_t kRva_CreateLowerHull = 0xB8BE280u;
    static constexpr ::std::uintptr_t kRva_CreateHull = 0xB8BE2A0u;
    static constexpr ::std::uintptr_t kRva_CreateFrom_2 = 0xB8BE120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Slicer_TypeDefinitionIndex = 48880u;
#pragma pack(push, 1)
class Slicer : public ::Il2CppObject {
public:
    using SlicedSubmesh = ::EzySlice::Slicer__SlicedSubmesh;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8C00D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_SLICER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_SLICER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Slice = ::EzySlice::SlicedHull* (*)(::UnityEngine::GameObject*, ::EzySlice::Plane, ::EzySlice::TextureRegion, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_Slice { static constexpr ::std::uintptr_t rva = 0xB8BC820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Slice"; using Fn = Fn_Slice; };
    static ::EzySlice::SlicedHull* Slice(::UnityEngine::GameObject* a1, ::EzySlice::Plane a2, ::EzySlice::TextureRegion a3, ::UnityEngine::Material* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_SLICER_SLICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EzySlice::SlicedHull* (*)(::UnityEngine::GameObject*, ::EzySlice::Plane, ::EzySlice::TextureRegion, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_SLICER_SLICE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Slice_2 = ::EzySlice::SlicedHull* (*)(::UnityEngine::Mesh*, ::EzySlice::Plane, ::EzySlice::TextureRegion, ::System::Int32, const ::MethodInfo*);
    struct Hook_Slice_2 { static constexpr ::std::uintptr_t rva = 0xB8BCC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Slice"; using Fn = Fn_Slice_2; };
    static ::EzySlice::SlicedHull* Slice_2(::UnityEngine::Mesh* a1, ::EzySlice::Plane a2, ::EzySlice::TextureRegion a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_SLICER_SLICE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EzySlice::SlicedHull* (*)(::UnityEngine::Mesh*, ::EzySlice::Plane, ::EzySlice::TextureRegion, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_SLICER_SLICE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateFrom = ::EzySlice::SlicedHull* (*)(::Il2CppArray<::EzySlice::Slicer__SlicedSubmesh*>*, ::Il2CppList<::EzySlice::Triangle>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateFrom { static constexpr ::std::uintptr_t rva = 0xB8BE170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFrom"; using Fn = Fn_CreateFrom; };
    static ::EzySlice::SlicedHull* CreateFrom(::Il2CppArray<::EzySlice::Slicer__SlicedSubmesh*>* a1, ::Il2CppList<::EzySlice::Triangle>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_SLICER_CREATEFROM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EzySlice::SlicedHull* (*)(::Il2CppArray<::EzySlice::Slicer__SlicedSubmesh*>*, ::Il2CppList<::EzySlice::Triangle>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_SLICER_CREATEFROM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateUpperHull = ::UnityEngine::Mesh* (*)(::Il2CppArray<::EzySlice::Slicer__SlicedSubmesh*>*, ::System::Int32, ::Il2CppList<::EzySlice::Triangle>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateUpperHull { static constexpr ::std::uintptr_t rva = 0xB8BE260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateUpperHull"; using Fn = Fn_CreateUpperHull; };
    static ::UnityEngine::Mesh* CreateUpperHull(::Il2CppArray<::EzySlice::Slicer__SlicedSubmesh*>* a1, ::System::Int32 a2, ::Il2CppList<::EzySlice::Triangle>* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_SLICER_CREATEUPPERHULL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(::Il2CppArray<::EzySlice::Slicer__SlicedSubmesh*>*, ::System::Int32, ::Il2CppList<::EzySlice::Triangle>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_SLICER_CREATEUPPERHULL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateLowerHull = ::UnityEngine::Mesh* (*)(::Il2CppArray<::EzySlice::Slicer__SlicedSubmesh*>*, ::System::Int32, ::Il2CppList<::EzySlice::Triangle>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateLowerHull { static constexpr ::std::uintptr_t rva = 0xB8BE280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateLowerHull"; using Fn = Fn_CreateLowerHull; };
    static ::UnityEngine::Mesh* CreateLowerHull(::Il2CppArray<::EzySlice::Slicer__SlicedSubmesh*>* a1, ::System::Int32 a2, ::Il2CppList<::EzySlice::Triangle>* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_SLICER_CREATELOWERHULL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(::Il2CppArray<::EzySlice::Slicer__SlicedSubmesh*>*, ::System::Int32, ::Il2CppList<::EzySlice::Triangle>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_SLICER_CREATELOWERHULL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateHull = ::UnityEngine::Mesh* (*)(::Il2CppArray<::EzySlice::Slicer__SlicedSubmesh*>*, ::System::Int32, ::Il2CppList<::EzySlice::Triangle>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateHull { static constexpr ::std::uintptr_t rva = 0xB8BE2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateHull"; using Fn = Fn_CreateHull; };
    static ::UnityEngine::Mesh* CreateHull(::Il2CppArray<::EzySlice::Slicer__SlicedSubmesh*>* a1, ::System::Int32 a2, ::Il2CppList<::EzySlice::Triangle>* a3, ::System::Int32 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_SLICER_CREATEHULL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(::Il2CppArray<::EzySlice::Slicer__SlicedSubmesh*>*, ::System::Int32, ::Il2CppList<::EzySlice::Triangle>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_SLICER_CREATEHULL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CreateFrom_2 = ::Il2CppList<::EzySlice::Triangle>* (*)(::Il2CppList<::UnityEngine::Vector3>*, ::UnityEngine::Vector3, ::EzySlice::TextureRegion, const ::MethodInfo*);
    struct Hook_CreateFrom_2 { static constexpr ::std::uintptr_t rva = 0xB8BE120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFrom"; using Fn = Fn_CreateFrom_2; };
    static ::Il2CppList<::EzySlice::Triangle>* CreateFrom_2(::Il2CppList<::UnityEngine::Vector3>* a1, ::UnityEngine::Vector3 a2, ::EzySlice::TextureRegion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_SLICER_CREATEFROM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::EzySlice::Triangle>* (*)(::Il2CppList<::UnityEngine::Vector3>*, ::UnityEngine::Vector3, ::EzySlice::TextureRegion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_SLICER_CREATEFROM_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Slicer) == 0x10, "Slicer size mismatch");
UNITYSDK_DIAG_POP
} // namespace EzySlice
