#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ru/RubikCubeFrameFace.h"

#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLEFRAMEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF1CD3D0)

namespace RPG::Client::Prop {
namespace offsets {
struct RubikCubePuzzleFrameData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83513u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NewTargetStatus = 0x10u;
    static constexpr ::std::size_t kField_Obj = 0x18u;
    static constexpr ::std::size_t kField_AttachCubeObj = 0x20u;
    static constexpr ::std::size_t kField_FaceGroup = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1CD3D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RubikCubePuzzleFrameData_TypeDefinitionIndex = 83513u;
#pragma pack(push, 1)
class RubikCubePuzzleFrameData : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Int32>* NewTargetStatus; // 0x10
    ::UnityEngine::GameObject* Obj; // 0x18
    ::UnityEngine::GameObject* AttachCubeObj; // 0x20
    ::RPG::Client::Prop::RubikCubeFrameFace FaceGroup; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1CD3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLEFRAMEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLEFRAMEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RubikCubePuzzleFrameData) == 0x30, "RubikCubePuzzleFrameData size mismatch");
static_assert(offsetof(RubikCubePuzzleFrameData, NewTargetStatus) == 0x10, "RubikCubePuzzleFrameData.NewTargetStatus offset mismatch");
static_assert(offsetof(RubikCubePuzzleFrameData, Obj) == 0x18, "RubikCubePuzzleFrameData.Obj offset mismatch");
static_assert(offsetof(RubikCubePuzzleFrameData, AttachCubeObj) == 0x20, "RubikCubePuzzleFrameData.AttachCubeObj offset mismatch");
static_assert(offsetof(RubikCubePuzzleFrameData, FaceGroup) == 0x28, "RubikCubePuzzleFrameData.FaceGroup offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
