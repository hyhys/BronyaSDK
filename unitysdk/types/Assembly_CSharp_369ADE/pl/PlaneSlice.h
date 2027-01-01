#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sl/SlicePlane.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PLANESLICE_CTOR_OFFSET UNITYSDK_OFFSET(0xEF849B0)
#define RPG_CLIENT_PLANESLICE_CAJFGOIOKGF_OFFSET UNITYSDK_OFFSET(0xEF814B0)
#define RPG_CLIENT_PLANESLICE_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xEF84730)

namespace RPG::Client {
namespace offsets {
struct PlaneSlice_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73890u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Mat = 0x18u;
    static constexpr ::std::size_t kField_Plane = 0x20u;
    static constexpr ::std::size_t kField_SliceTargets = 0x38u;
    static constexpr ::std::size_t kField_ShowGizmos = 0x40u;
    static constexpr ::std::size_t kField_GizmosSize = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF849B0u;
    static constexpr ::std::uintptr_t kRva_CAJFGOIOKGF = 0xEF814B0u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmos = 0xEF84730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlaneSlice_TypeDefinitionIndex = 73890u;
#pragma pack(push, 1)
class PlaneSlice : public ::UnityEngine::MonoBehaviour {
public:
    using LGIIEBPAOMP = ::RPG::Client::PlaneSlice__LGIIEBPAOMP;
    using DLCJEAJGLFB = ::RPG::Client::PlaneSlice__DLCJEAJGLFB;
    using GDALMNIDFNI = ::RPG::Client::PlaneSlice__GDALMNIDFNI;
    using PlaneSide = ::RPG::Client::PlaneSlice__PlaneSide;
    ::UnityEngine::Material* Mat; // 0x18
    ::RPG::Client::SlicePlane Plane; // 0x20
    ::Il2CppList<::UnityEngine::MeshFilter*>* SliceTargets; // 0x38
    ::System::Boolean ShowGizmos; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single GizmosSize; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF849B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANESLICE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANESLICE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CAJFGOIOKGF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CAJFGOIOKGF { static constexpr ::std::uintptr_t rva = 0xEF814B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAJFGOIOKGF"; using Fn = Fn_CAJFGOIOKGF; };
    ::System::Void CAJFGOIOKGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANESLICE_CAJFGOIOKGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANESLICE_CAJFGOIOKGF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmos { static constexpr ::std::uintptr_t rva = 0xEF84730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmos"; using Fn = Fn_OnDrawGizmos; };
    ::System::Void OnDrawGizmos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANESLICE_ONDRAWGIZMOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANESLICE_ONDRAWGIZMOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlaneSlice) == 0x48, "PlaneSlice size mismatch");
static_assert(offsetof(PlaneSlice, Mat) == 0x18, "PlaneSlice.Mat offset mismatch");
static_assert(offsetof(PlaneSlice, Plane) == 0x20, "PlaneSlice.Plane offset mismatch");
static_assert(offsetof(PlaneSlice, SliceTargets) == 0x38, "PlaneSlice.SliceTargets offset mismatch");
static_assert(offsetof(PlaneSlice, ShowGizmos) == 0x40, "PlaneSlice.ShowGizmos offset mismatch");
static_assert(offsetof(PlaneSlice, GizmosSize) == 0x44, "PlaneSlice.GizmosSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
