#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ru/RubikCubeFrameFace.h"

#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECONDITIONGROUPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF135D50)

namespace RPG::Client::Prop {
namespace offsets {
struct LightRubikCubePuzzleConditionGroupData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83320u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Obj = 0x10u;
    static constexpr ::std::size_t kField_AttachCube = 0x18u;
    static constexpr ::std::size_t kField_ObjectData = 0x20u;
    static constexpr ::std::size_t kField_ObjectIndex = 0x28u;
    static constexpr ::std::size_t kField_FaceGroup = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF135D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightRubikCubePuzzleConditionGroupData_TypeDefinitionIndex = 83320u;
#pragma pack(push, 1)
class LightRubikCubePuzzleConditionGroupData : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* Obj; // 0x10
    ::UnityEngine::GameObject* AttachCube; // 0x18
    ::RPG::Client::Prop::LightRubikCubePuzzleConditionObjData* ObjectData; // 0x20
    ::System::Int32 ObjectIndex; // 0x28
    ::RPG::Client::Prop::RubikCubeFrameFace FaceGroup; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF135D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECONDITIONGROUPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECONDITIONGROUPDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightRubikCubePuzzleConditionGroupData) == 0x30, "LightRubikCubePuzzleConditionGroupData size mismatch");
static_assert(offsetof(LightRubikCubePuzzleConditionGroupData, Obj) == 0x10, "LightRubikCubePuzzleConditionGroupData.Obj offset mismatch");
static_assert(offsetof(LightRubikCubePuzzleConditionGroupData, AttachCube) == 0x18, "LightRubikCubePuzzleConditionGroupData.AttachCube offset mismatch");
static_assert(offsetof(LightRubikCubePuzzleConditionGroupData, ObjectData) == 0x20, "LightRubikCubePuzzleConditionGroupData.ObjectData offset mismatch");
static_assert(offsetof(LightRubikCubePuzzleConditionGroupData, ObjectIndex) == 0x28, "LightRubikCubePuzzleConditionGroupData.ObjectIndex offset mismatch");
static_assert(offsetof(LightRubikCubePuzzleConditionGroupData, FaceGroup) == 0x2C, "LightRubikCubePuzzleConditionGroupData.FaceGroup offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
