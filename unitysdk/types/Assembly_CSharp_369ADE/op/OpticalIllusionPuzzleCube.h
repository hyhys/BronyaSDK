#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oi/OICubeType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLECUBE_CTOR_OFFSET UNITYSDK_OFFSET(0xF160E80)
#define RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLECUBE_RESETKEYINFO_OFFSET UNITYSDK_OFFSET(0xF160E30)

namespace RPG::Client::Prop {
namespace offsets {
struct OpticalIllusionPuzzleCube_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83354u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CubeType = 0x18u;
    static constexpr ::std::size_t kField_IgnoreCover = 0x1Cu;
    static constexpr ::std::size_t kField_Key = 0x20u;
    static constexpr ::std::size_t kField_ProjectKey = 0x24u;
    static constexpr ::std::size_t kField_Depth = 0x28u;
    static constexpr ::std::size_t kField_InitKey = 0x2Cu;
    static constexpr ::std::size_t kField_InitProjectKey = 0x30u;
    static constexpr ::std::size_t kField_InitDepth = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF160E80u;
    static constexpr ::std::uintptr_t kRva_ResetKeyInfo = 0xF160E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OpticalIllusionPuzzleCube_TypeDefinitionIndex = 83354u;
#pragma pack(push, 1)
class OpticalIllusionPuzzleCube : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::Prop::OICubeType CubeType; // 0x18
    ::System::Boolean IgnoreCover; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 Key; // 0x20
    ::System::UInt32 ProjectKey; // 0x24
    ::System::Single Depth; // 0x28
    ::System::UInt32 InitKey; // 0x2C
    ::System::UInt32 InitProjectKey; // 0x30
    ::System::Single InitDepth; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF160E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLECUBE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLECUBE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetKeyInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetKeyInfo { static constexpr ::std::uintptr_t rva = 0xF160E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetKeyInfo"; using Fn = Fn_ResetKeyInfo; };
    ::System::Void ResetKeyInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLECUBE_RESETKEYINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_OPTICALILLUSIONPUZZLECUBE_RESETKEYINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OpticalIllusionPuzzleCube) == 0x38, "OpticalIllusionPuzzleCube size mismatch");
static_assert(offsetof(OpticalIllusionPuzzleCube, CubeType) == 0x18, "OpticalIllusionPuzzleCube.CubeType offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleCube, IgnoreCover) == 0x1C, "OpticalIllusionPuzzleCube.IgnoreCover offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleCube, Key) == 0x20, "OpticalIllusionPuzzleCube.Key offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleCube, ProjectKey) == 0x24, "OpticalIllusionPuzzleCube.ProjectKey offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleCube, Depth) == 0x28, "OpticalIllusionPuzzleCube.Depth offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleCube, InitKey) == 0x2C, "OpticalIllusionPuzzleCube.InitKey offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleCube, InitProjectKey) == 0x30, "OpticalIllusionPuzzleCube.InitProjectKey offset mismatch");
static_assert(offsetof(OpticalIllusionPuzzleCube, InitDepth) == 0x34, "OpticalIllusionPuzzleCube.InitDepth offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
