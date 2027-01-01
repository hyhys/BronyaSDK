#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_VOLUMESCATTERTREES_CTOR_OFFSET UNITYSDK_OFFSET(0x1D932330)
#define HOUDINIENGINEUNITY_HEU_VOLUMESCATTERTREES_ISEQUIVALENTTO_OFFSET UNITYSDK_OFFSET(0x1D943570)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_VolumeScatterTrees_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42404u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__positions = 0x10u;
    static constexpr ::std::size_t kField__colors = 0x18u;
    static constexpr ::std::size_t kField__treePrototypInfos = 0x20u;
    static constexpr ::std::size_t kField__widthScales = 0x28u;
    static constexpr ::std::size_t kField__terrainTiles = 0x30u;
    static constexpr ::std::size_t kField__rotations = 0x38u;
    static constexpr ::std::size_t kField__heightScales = 0x40u;
    static constexpr ::std::size_t kField__prototypeIndices = 0x48u;
    static constexpr ::std::size_t kField__lightmapColors = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D932330u;
    static constexpr ::std::uintptr_t kRva_IsEquivalentTo = 0x1D943570u;
    static constexpr int kSlot_IsEquivalentTo = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_VolumeScatterTrees_TypeDefinitionIndex = 42404u;
#pragma pack(push, 1)
class HEU_VolumeScatterTrees : public ::Il2CppObject {
public:
    ::Il2CppArray<::UnityEngine::Vector3>* _positions; // 0x10
    ::Il2CppArray<::UnityEngine::Color32>* _colors; // 0x18
    ::Il2CppList<::HoudiniEngineUnity::HEU_TreePrototypeInfo*>* _treePrototypInfos; // 0x20
    ::Il2CppArray<::System::Single>* _widthScales; // 0x28
    ::Il2CppArray<::System::Int32>* _terrainTiles; // 0x30
    ::Il2CppArray<::System::Single>* _rotations; // 0x38
    ::Il2CppArray<::System::Single>* _heightScales; // 0x40
    ::Il2CppArray<::System::Int32>* _prototypeIndices; // 0x48
    ::Il2CppArray<::UnityEngine::Color32>* _lightmapColors; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D932330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMESCATTERTREES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMESCATTERTREES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEquivalentTo = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_VolumeScatterTrees*, const ::MethodInfo*);
    struct Hook_IsEquivalentTo { static constexpr ::std::uintptr_t rva = 0x1D943570u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsEquivalentTo"; using Fn = Fn_IsEquivalentTo; };
    ::System::Boolean IsEquivalentTo(::HoudiniEngineUnity::HEU_VolumeScatterTrees* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_VOLUMESCATTERTREES_ISEQUIVALENTTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_VolumeScatterTrees*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_VOLUMESCATTERTREES_ISEQUIVALENTTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEquivalentTo(::HoudiniEngineUnity::HEU_VolumeScatterTrees* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_VolumeScatterTrees) == 0x58, "HEU_VolumeScatterTrees size mismatch");
static_assert(offsetof(HEU_VolumeScatterTrees, _positions) == 0x10, "HEU_VolumeScatterTrees._positions offset mismatch");
static_assert(offsetof(HEU_VolumeScatterTrees, _colors) == 0x18, "HEU_VolumeScatterTrees._colors offset mismatch");
static_assert(offsetof(HEU_VolumeScatterTrees, _treePrototypInfos) == 0x20, "HEU_VolumeScatterTrees._treePrototypInfos offset mismatch");
static_assert(offsetof(HEU_VolumeScatterTrees, _widthScales) == 0x28, "HEU_VolumeScatterTrees._widthScales offset mismatch");
static_assert(offsetof(HEU_VolumeScatterTrees, _terrainTiles) == 0x30, "HEU_VolumeScatterTrees._terrainTiles offset mismatch");
static_assert(offsetof(HEU_VolumeScatterTrees, _rotations) == 0x38, "HEU_VolumeScatterTrees._rotations offset mismatch");
static_assert(offsetof(HEU_VolumeScatterTrees, _heightScales) == 0x40, "HEU_VolumeScatterTrees._heightScales offset mismatch");
static_assert(offsetof(HEU_VolumeScatterTrees, _prototypeIndices) == 0x48, "HEU_VolumeScatterTrees._prototypeIndices offset mismatch");
static_assert(offsetof(HEU_VolumeScatterTrees, _lightmapColors) == 0x50, "HEU_VolumeScatterTrees._lightmapColors offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
