#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EZYSLICE_SLICER_SLICEDSUBMESH_CTOR_OFFSET UNITYSDK_OFFSET(0xB8BDF50)
#define EZYSLICE_SLICER_SLICEDSUBMESH_GET_HASUV_OFFSET UNITYSDK_OFFSET(0xB8BF5B0)
#define EZYSLICE_SLICER_SLICEDSUBMESH_GET_HASNORMAL_OFFSET UNITYSDK_OFFSET(0xB8BF620)
#define EZYSLICE_SLICER_SLICEDSUBMESH_GET_HASTANGENT_OFFSET UNITYSDK_OFFSET(0xB8BF690)
#define EZYSLICE_SLICER_SLICEDSUBMESH_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xB8BE0E0)

namespace EzySlice {
namespace offsets {
struct Slicer__SlicedSubmesh_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48881u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_lowerHull = 0x10u;
    static constexpr ::std::size_t kField_upperHull = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB8BDF50u;
    static constexpr ::std::uintptr_t kRva_get_hasUV = 0xB8BF5B0u;
    static constexpr ::std::uintptr_t kRva_get_hasNormal = 0xB8BF620u;
    static constexpr ::std::uintptr_t kRva_get_hasTangent = 0xB8BF690u;
    static constexpr ::std::uintptr_t kRva_get_isValid = 0xB8BE0E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Slicer__SlicedSubmesh_TypeDefinitionIndex = 48881u;
#pragma pack(push, 1)
class Slicer__SlicedSubmesh : public ::Il2CppObject {
public:
    ::Il2CppList<::EzySlice::Triangle>* lowerHull; // 0x10
    ::Il2CppList<::EzySlice::Triangle>* upperHull; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB8BDF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_SLICER_SLICEDSUBMESH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_SLICER_SLICEDSUBMESH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_hasUV = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasUV { static constexpr ::std::uintptr_t rva = 0xB8BF5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasUV"; using Fn = Fn_get_hasUV; };
    ::System::Boolean get_hasUV(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_SLICER_SLICEDSUBMESH_GET_HASUV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_SLICER_SLICEDSUBMESH_GET_HASUV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_hasNormal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasNormal { static constexpr ::std::uintptr_t rva = 0xB8BF620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasNormal"; using Fn = Fn_get_hasNormal; };
    ::System::Boolean get_hasNormal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_SLICER_SLICEDSUBMESH_GET_HASNORMAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_SLICER_SLICEDSUBMESH_GET_HASNORMAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_hasTangent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasTangent { static constexpr ::std::uintptr_t rva = 0xB8BF690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasTangent"; using Fn = Fn_get_hasTangent; };
    ::System::Boolean get_hasTangent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_SLICER_SLICEDSUBMESH_GET_HASTANGENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_SLICER_SLICEDSUBMESH_GET_HASTANGENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isValid { static constexpr ::std::uintptr_t rva = 0xB8BE0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isValid"; using Fn = Fn_get_isValid; };
    ::System::Boolean get_isValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EZYSLICE_SLICER_SLICEDSUBMESH_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EZYSLICE_SLICER_SLICEDSUBMESH_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Slicer__SlicedSubmesh) == 0x20, "Slicer__SlicedSubmesh size mismatch");
static_assert(offsetof(Slicer__SlicedSubmesh, lowerHull) == 0x10, "Slicer__SlicedSubmesh.lowerHull offset mismatch");
static_assert(offsetof(Slicer__SlicedSubmesh, upperHull) == 0x18, "Slicer__SlicedSubmesh.upperHull offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EzySlice
