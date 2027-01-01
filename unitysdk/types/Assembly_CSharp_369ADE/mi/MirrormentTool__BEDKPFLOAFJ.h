#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/op/OpticalIllusionPlane.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MIRRORMENT_MIRRORMENTTOOL_BEDKPFLOAFJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCAAB780)

namespace Mirrorment {
namespace offsets {
struct MirrormentTool__BEDKPFLOAFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49648u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AMOEOFBNMCJ = 0x10u;
    static constexpr ::std::size_t kField_IFJHHDGEKGO = 0x14u;
    static constexpr ::std::size_t kField_LENCOMGPHJE = 0x24u;
    static constexpr ::std::size_t kField_NEMDKBKDFDN = 0x28u;
    static constexpr ::std::size_t kField_PECPBEOHOJC = 0x34u;
    static constexpr ::std::size_t kField_GCPECCHMLCJ = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAAB780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MirrormentTool__BEDKPFLOAFJ_TypeDefinitionIndex = 49648u;
#pragma pack(push, 1)
class MirrormentTool__BEDKPFLOAFJ : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::OpticalIllusionPlane AMOEOFBNMCJ; // 0x10
    ::UnityEngine::Quaternion IFJHHDGEKGO; // 0x14
    ::System::Single LENCOMGPHJE; // 0x24
    ::UnityEngine::Vector3 NEMDKBKDFDN; // 0x28
    ::UnityEngine::Vector3 PECPBEOHOJC; // 0x34
    ::System::Single GCPECCHMLCJ; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAAB780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIRRORMENT_MIRRORMENTTOOL_BEDKPFLOAFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIRRORMENT_MIRRORMENTTOOL_BEDKPFLOAFJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MirrormentTool__BEDKPFLOAFJ) == 0x48, "MirrormentTool__BEDKPFLOAFJ size mismatch");
static_assert(offsetof(MirrormentTool__BEDKPFLOAFJ, AMOEOFBNMCJ) == 0x10, "MirrormentTool__BEDKPFLOAFJ.AMOEOFBNMCJ offset mismatch");
static_assert(offsetof(MirrormentTool__BEDKPFLOAFJ, IFJHHDGEKGO) == 0x14, "MirrormentTool__BEDKPFLOAFJ.IFJHHDGEKGO offset mismatch");
static_assert(offsetof(MirrormentTool__BEDKPFLOAFJ, LENCOMGPHJE) == 0x24, "MirrormentTool__BEDKPFLOAFJ.LENCOMGPHJE offset mismatch");
static_assert(offsetof(MirrormentTool__BEDKPFLOAFJ, NEMDKBKDFDN) == 0x28, "MirrormentTool__BEDKPFLOAFJ.NEMDKBKDFDN offset mismatch");
static_assert(offsetof(MirrormentTool__BEDKPFLOAFJ, PECPBEOHOJC) == 0x34, "MirrormentTool__BEDKPFLOAFJ.PECPBEOHOJC offset mismatch");
static_assert(offsetof(MirrormentTool__BEDKPFLOAFJ, GCPECCHMLCJ) == 0x40, "MirrormentTool__BEDKPFLOAFJ.GCPECCHMLCJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mirrorment
