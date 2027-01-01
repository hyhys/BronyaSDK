#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mi/MirrormentTool__OpModuleType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/op/OpticalIllusionAxis.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define MIRRORMENT_MIRRORMENTTOOL_PDMGFPOCAND_CTOR_OFFSET UNITYSDK_OFFSET(0xCAAB790)

namespace Mirrorment {
namespace offsets {
struct MirrormentTool__PDMGFPOCAND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49647u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KPEHHGEKNHA = 0x10u;
    static constexpr ::std::size_t kField_DEMFJAMDLFP = 0x18u;
    static constexpr ::std::size_t kField_JPGCAKBNNLP = 0x20u;
    static constexpr ::std::size_t kField_DHIPFJBEJPI = 0x28u;
    static constexpr ::std::size_t kField_EGGCADJJJOD = 0x30u;
    static constexpr ::std::size_t kField_LENCOMGPHJE = 0x38u;
    static constexpr ::std::size_t kField_BOGOAKBPFPH = 0x3Cu;
    static constexpr ::std::size_t kField_LAADLNFMBCP = 0x48u;
    static constexpr ::std::size_t kField_GCPECCHMLCJ = 0x54u;
    static constexpr ::std::size_t kField_BKAJJAJNHJF = 0x58u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x64u;
    static constexpr ::std::size_t kField_FJMCLOIEMKG = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAAB790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MirrormentTool__PDMGFPOCAND_TypeDefinitionIndex = 49647u;
#pragma pack(push, 1)
class MirrormentTool__PDMGFPOCAND : public ::Il2CppObject {
public:
    ::System::String* KPEHHGEKNHA; // 0x10
    ::RPG::Client::Prop::OpticalIllusionPuzzleItem* DEMFJAMDLFP; // 0x18
    ::System::String* JPGCAKBNNLP; // 0x20
    ::UnityEngine::GameObject* DHIPFJBEJPI; // 0x28
    ::Il2CppDictionary<::System::String*, ::UnityEngine::GameObject*>* EGGCADJJJOD; // 0x30
    ::System::Single LENCOMGPHJE; // 0x38
    ::UnityEngine::Vector3 BOGOAKBPFPH; // 0x3C
    ::UnityEngine::Vector3 LAADLNFMBCP; // 0x48
    ::System::Single GCPECCHMLCJ; // 0x54
    ::UnityEngine::Vector3 BKAJJAJNHJF; // 0x58
    ::Mirrorment::MirrormentTool__OpModuleType GMPGDEINODK; // 0x64
    ::RPG::Client::Prop::OpticalIllusionAxis FJMCLOIEMKG; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAAB790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIRRORMENT_MIRRORMENTTOOL_PDMGFPOCAND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIRRORMENT_MIRRORMENTTOOL_PDMGFPOCAND_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MirrormentTool__PDMGFPOCAND) == 0x70, "MirrormentTool__PDMGFPOCAND size mismatch");
static_assert(offsetof(MirrormentTool__PDMGFPOCAND, KPEHHGEKNHA) == 0x10, "MirrormentTool__PDMGFPOCAND.KPEHHGEKNHA offset mismatch");
static_assert(offsetof(MirrormentTool__PDMGFPOCAND, DEMFJAMDLFP) == 0x18, "MirrormentTool__PDMGFPOCAND.DEMFJAMDLFP offset mismatch");
static_assert(offsetof(MirrormentTool__PDMGFPOCAND, JPGCAKBNNLP) == 0x20, "MirrormentTool__PDMGFPOCAND.JPGCAKBNNLP offset mismatch");
static_assert(offsetof(MirrormentTool__PDMGFPOCAND, DHIPFJBEJPI) == 0x28, "MirrormentTool__PDMGFPOCAND.DHIPFJBEJPI offset mismatch");
static_assert(offsetof(MirrormentTool__PDMGFPOCAND, EGGCADJJJOD) == 0x30, "MirrormentTool__PDMGFPOCAND.EGGCADJJJOD offset mismatch");
static_assert(offsetof(MirrormentTool__PDMGFPOCAND, LENCOMGPHJE) == 0x38, "MirrormentTool__PDMGFPOCAND.LENCOMGPHJE offset mismatch");
static_assert(offsetof(MirrormentTool__PDMGFPOCAND, BOGOAKBPFPH) == 0x3C, "MirrormentTool__PDMGFPOCAND.BOGOAKBPFPH offset mismatch");
static_assert(offsetof(MirrormentTool__PDMGFPOCAND, LAADLNFMBCP) == 0x48, "MirrormentTool__PDMGFPOCAND.LAADLNFMBCP offset mismatch");
static_assert(offsetof(MirrormentTool__PDMGFPOCAND, GCPECCHMLCJ) == 0x54, "MirrormentTool__PDMGFPOCAND.GCPECCHMLCJ offset mismatch");
static_assert(offsetof(MirrormentTool__PDMGFPOCAND, BKAJJAJNHJF) == 0x58, "MirrormentTool__PDMGFPOCAND.BKAJJAJNHJF offset mismatch");
static_assert(offsetof(MirrormentTool__PDMGFPOCAND, GMPGDEINODK) == 0x64, "MirrormentTool__PDMGFPOCAND.GMPGDEINODK offset mismatch");
static_assert(offsetof(MirrormentTool__PDMGFPOCAND, FJMCLOIEMKG) == 0x68, "MirrormentTool__PDMGFPOCAND.FJMCLOIEMKG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mirrorment
