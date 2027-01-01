#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MIRRORMENT_MIRRORMENTTOOL_CTOR_OFFSET UNITYSDK_OFFSET(0xCAAB450)
#define MIRRORMENT_MIRRORMENTTOOL_GET_MIRRORPLANE_OFFSET UNITYSDK_OFFSET(0xCAAB3B0)

namespace Mirrorment {
namespace offsets {
struct MirrormentTool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49645u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MirrorFront = 0x18u;
    static constexpr ::std::size_t kField_MirrorBack = 0x20u;
    static constexpr ::std::size_t kField_Reflection = 0x28u;
    static constexpr ::std::size_t kField_Mirror = 0x30u;
    static constexpr ::std::size_t kField_MirrorWidth = 0x38u;
    static constexpr ::std::size_t kField_MirrorHeight = 0x3Cu;
    static constexpr ::std::size_t kField_AutoRefreshReflectedObject = 0x40u;
    static constexpr ::std::size_t kField_AutoRefreshTrackAndTag = 0x41u;
    static constexpr ::std::size_t kField_YOffset = 0x44u;
    static constexpr ::std::size_t kField_KPIILNCJCFF = 0x48u;
    static constexpr ::std::size_t kField_CGBKOELIOJA = 0x50u;
    static constexpr ::std::size_t kField_KBKFOHFCOFK = 0x58u;
    static constexpr ::std::size_t kField_ANINEEFLBNL = 0x60u;
    static constexpr ::std::size_t kField_KHCOFDFFLLC = 0x68u;
    static constexpr ::std::size_t kField_KPEEMJCFPGG = 0x70u;
    static constexpr ::std::size_t kField_MJBCMNBPAED = 0x78u;
    static constexpr ::std::size_t kField_CFCBAHNANJO = 0x80u;
    static constexpr ::std::size_t kField_IDJPJFNMAFM = 0x88u;
    static constexpr ::std::size_t kField_ANIAPFEMNJF = 0x90u;
    static constexpr ::std::size_t kField_EAIBBECPIFJ = 0x98u;
    static constexpr ::std::size_t kField_MLCMKAMCLOK = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAAB450u;
    static constexpr ::std::uintptr_t kRva_get_MirrorPlane = 0xCAAB3B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MirrormentTool_TypeDefinitionIndex = 49645u;
#pragma pack(push, 1)
class MirrormentTool : public ::UnityEngine::MonoBehaviour {
public:
    using NodeType = ::Mirrorment::MirrormentTool__NodeType;
    using PDMGFPOCAND = ::Mirrorment::MirrormentTool__PDMGFPOCAND;
    using BEDKPFLOAFJ = ::Mirrorment::MirrormentTool__BEDKPFLOAFJ;
    using OpModuleType = ::Mirrorment::MirrormentTool__OpModuleType;
    ::UnityEngine::GameObject* MirrorFront; // 0x18
    ::UnityEngine::GameObject* MirrorBack; // 0x20
    ::UnityEngine::GameObject* Reflection; // 0x28
    ::UnityEngine::GameObject* Mirror; // 0x30
    ::System::Int32 MirrorWidth; // 0x38
    ::System::Int32 MirrorHeight; // 0x3C
    ::System::Boolean AutoRefreshReflectedObject; // 0x40
    ::System::Boolean AutoRefreshTrackAndTag; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::System::Int32 YOffset; // 0x44
    ::Il2CppDictionary<::UnityEngine::GameObject*, ::UnityEngine::GameObject*>* KPIILNCJCFF; // 0x48
    ::Il2CppDictionary<::UnityEngine::GameObject*, ::Il2CppObject*>* CGBKOELIOJA; // 0x50
    ::Il2CppDictionary<::System::String*, ::Mirrorment::MirrormentTool__PDMGFPOCAND*>* KBKFOHFCOFK; // 0x58
    ::Il2CppDictionary<::System::String*, ::Mirrorment::MirrormentTool__PDMGFPOCAND*>* ANINEEFLBNL; // 0x60
    ::Mirrorment::MirrormentTool__BEDKPFLOAFJ* KHCOFDFFLLC; // 0x68
    ::Il2CppList<::UnityEngine::Material*>* KPEEMJCFPGG; // 0x70
    ::Il2CppList<::System::String*>* MJBCMNBPAED; // 0x78
    ::Il2CppList<::System::String*>* CFCBAHNANJO; // 0x80
    ::Il2CppList<::UnityEngine::Material*>* IDJPJFNMAFM; // 0x88
    ::Il2CppList<::System::String*>* ANIAPFEMNJF; // 0x90
    ::Il2CppDictionary<::System::String*, ::UnityEngine::Material*>* EAIBBECPIFJ; // 0x98
    ::UnityEngine::GameObject* MLCMKAMCLOK; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAAB450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIRRORMENT_MIRRORMENTTOOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIRRORMENT_MIRRORMENTTOOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MirrorPlane = ::RPG::Client::Prop::OpticalIllusionPlane (*)(void*, const ::MethodInfo*);
    struct Hook_get_MirrorPlane { static constexpr ::std::uintptr_t rva = 0xCAAB3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MirrorPlane"; using Fn = Fn_get_MirrorPlane; };
    ::RPG::Client::Prop::OpticalIllusionPlane get_MirrorPlane(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIRRORMENT_MIRRORMENTTOOL_GET_MIRRORPLANE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::OpticalIllusionPlane (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIRRORMENT_MIRRORMENTTOOL_GET_MIRRORPLANE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MirrormentTool) == 0xA8, "MirrormentTool size mismatch");
static_assert(offsetof(MirrormentTool, MirrorFront) == 0x18, "MirrormentTool.MirrorFront offset mismatch");
static_assert(offsetof(MirrormentTool, MirrorBack) == 0x20, "MirrormentTool.MirrorBack offset mismatch");
static_assert(offsetof(MirrormentTool, Reflection) == 0x28, "MirrormentTool.Reflection offset mismatch");
static_assert(offsetof(MirrormentTool, Mirror) == 0x30, "MirrormentTool.Mirror offset mismatch");
static_assert(offsetof(MirrormentTool, MirrorWidth) == 0x38, "MirrormentTool.MirrorWidth offset mismatch");
static_assert(offsetof(MirrormentTool, MirrorHeight) == 0x3C, "MirrormentTool.MirrorHeight offset mismatch");
static_assert(offsetof(MirrormentTool, AutoRefreshReflectedObject) == 0x40, "MirrormentTool.AutoRefreshReflectedObject offset mismatch");
static_assert(offsetof(MirrormentTool, AutoRefreshTrackAndTag) == 0x41, "MirrormentTool.AutoRefreshTrackAndTag offset mismatch");
static_assert(offsetof(MirrormentTool, YOffset) == 0x44, "MirrormentTool.YOffset offset mismatch");
static_assert(offsetof(MirrormentTool, KPIILNCJCFF) == 0x48, "MirrormentTool.KPIILNCJCFF offset mismatch");
static_assert(offsetof(MirrormentTool, CGBKOELIOJA) == 0x50, "MirrormentTool.CGBKOELIOJA offset mismatch");
static_assert(offsetof(MirrormentTool, KBKFOHFCOFK) == 0x58, "MirrormentTool.KBKFOHFCOFK offset mismatch");
static_assert(offsetof(MirrormentTool, ANINEEFLBNL) == 0x60, "MirrormentTool.ANINEEFLBNL offset mismatch");
static_assert(offsetof(MirrormentTool, KHCOFDFFLLC) == 0x68, "MirrormentTool.KHCOFDFFLLC offset mismatch");
static_assert(offsetof(MirrormentTool, KPEEMJCFPGG) == 0x70, "MirrormentTool.KPEEMJCFPGG offset mismatch");
static_assert(offsetof(MirrormentTool, MJBCMNBPAED) == 0x78, "MirrormentTool.MJBCMNBPAED offset mismatch");
static_assert(offsetof(MirrormentTool, CFCBAHNANJO) == 0x80, "MirrormentTool.CFCBAHNANJO offset mismatch");
static_assert(offsetof(MirrormentTool, IDJPJFNMAFM) == 0x88, "MirrormentTool.IDJPJFNMAFM offset mismatch");
static_assert(offsetof(MirrormentTool, ANIAPFEMNJF) == 0x90, "MirrormentTool.ANIAPFEMNJF offset mismatch");
static_assert(offsetof(MirrormentTool, EAIBBECPIFJ) == 0x98, "MirrormentTool.EAIBBECPIFJ offset mismatch");
static_assert(offsetof(MirrormentTool, MLCMKAMCLOK) == 0xA0, "MirrormentTool.MLCMKAMCLOK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mirrorment
