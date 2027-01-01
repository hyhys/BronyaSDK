#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/AcheronSpaceSlicer__SlicePlane.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ACHERONSPACESLICER_CTOR_OFFSET UNITYSDK_OFFSET(0xD552070)
#define RPG_CLIENT_ACHERONSPACESLICER_CAJFGOIOKGF_OFFSET UNITYSDK_OFFSET(0xD551860)
#define RPG_CLIENT_ACHERONSPACESLICER_FOOPKKPADGM_OFFSET UNITYSDK_OFFSET(0xD551D00)

namespace RPG::Client {
namespace offsets {
struct AcheronSpaceSlicer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73533u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_plane = 0x18u;
    static constexpr ::std::size_t kField_Mat = 0x30u;
    static constexpr ::std::size_t kField_SliceTargets = 0x38u;
    static constexpr ::std::size_t kField_SliceDistance = 0x40u;
    static constexpr ::std::size_t kField_NeedHull = 0x44u;
    static constexpr ::std::size_t kField_FMMDMJNDLPE = 0x48u;
    static constexpr ::std::size_t kField_MIPBBLIKBCD = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD552070u;
    static constexpr ::std::uintptr_t kRva_CAJFGOIOKGF = 0xD551860u;
    static constexpr ::std::uintptr_t kRva_FOOPKKPADGM = 0xD551D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AcheronSpaceSlicer_TypeDefinitionIndex = 73533u;
#pragma pack(push, 1)
class AcheronSpaceSlicer : public ::UnityEngine::MonoBehaviour {
public:
    using SlicePlane = ::RPG::Client::AcheronSpaceSlicer__SlicePlane;
    ::RPG::Client::AcheronSpaceSlicer__SlicePlane plane; // 0x18
    ::UnityEngine::Material* Mat; // 0x30
    ::Il2CppList<::UnityEngine::MeshFilter*>* SliceTargets; // 0x38
    ::System::Single SliceDistance; // 0x40
    ::System::Boolean NeedHull; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::JLGAPJLCIKO* FMMDMJNDLPE; // 0x48
    ::Il2CppList<::UnityEngine::MeshFilter*>* MIPBBLIKBCD; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD552070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHERONSPACESLICER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHERONSPACESLICER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CAJFGOIOKGF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CAJFGOIOKGF { static constexpr ::std::uintptr_t rva = 0xD551860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAJFGOIOKGF"; using Fn = Fn_CAJFGOIOKGF; };
    ::System::Void CAJFGOIOKGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHERONSPACESLICER_CAJFGOIOKGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHERONSPACESLICER_CAJFGOIOKGF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FOOPKKPADGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FOOPKKPADGM { static constexpr ::std::uintptr_t rva = 0xD551D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOOPKKPADGM"; using Fn = Fn_FOOPKKPADGM; };
    ::System::Void FOOPKKPADGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACHERONSPACESLICER_FOOPKKPADGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACHERONSPACESLICER_FOOPKKPADGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AcheronSpaceSlicer) == 0x58, "AcheronSpaceSlicer size mismatch");
static_assert(offsetof(AcheronSpaceSlicer, plane) == 0x18, "AcheronSpaceSlicer.plane offset mismatch");
static_assert(offsetof(AcheronSpaceSlicer, Mat) == 0x30, "AcheronSpaceSlicer.Mat offset mismatch");
static_assert(offsetof(AcheronSpaceSlicer, SliceTargets) == 0x38, "AcheronSpaceSlicer.SliceTargets offset mismatch");
static_assert(offsetof(AcheronSpaceSlicer, SliceDistance) == 0x40, "AcheronSpaceSlicer.SliceDistance offset mismatch");
static_assert(offsetof(AcheronSpaceSlicer, NeedHull) == 0x44, "AcheronSpaceSlicer.NeedHull offset mismatch");
static_assert(offsetof(AcheronSpaceSlicer, FMMDMJNDLPE) == 0x48, "AcheronSpaceSlicer.FMMDMJNDLPE offset mismatch");
static_assert(offsetof(AcheronSpaceSlicer, MIPBBLIKBCD) == 0x50, "AcheronSpaceSlicer.MIPBBLIKBCD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
