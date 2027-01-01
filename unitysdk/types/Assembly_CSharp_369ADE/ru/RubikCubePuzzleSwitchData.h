#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ru/RubikCubeGroup.h"

#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLESWITCHDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF1CE730)

namespace RPG::Client::Prop {
namespace offsets {
struct RubikCubePuzzleSwitchData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83515u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AttachGroup = 0x10u;
    static constexpr ::std::size_t kField_Obj = 0x18u;
    static constexpr ::std::size_t kField_AttachCube = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1CE730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RubikCubePuzzleSwitchData_TypeDefinitionIndex = 83515u;
#pragma pack(push, 1)
class RubikCubePuzzleSwitchData : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::RubikCubeGroup AttachGroup; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::UnityEngine::GameObject* Obj; // 0x18
    ::UnityEngine::GameObject* AttachCube; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1CE730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLESWITCHDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLESWITCHDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RubikCubePuzzleSwitchData) == 0x28, "RubikCubePuzzleSwitchData size mismatch");
static_assert(offsetof(RubikCubePuzzleSwitchData, AttachGroup) == 0x10, "RubikCubePuzzleSwitchData.AttachGroup offset mismatch");
static_assert(offsetof(RubikCubePuzzleSwitchData, Obj) == 0x18, "RubikCubePuzzleSwitchData.Obj offset mismatch");
static_assert(offsetof(RubikCubePuzzleSwitchData, AttachCube) == 0x20, "RubikCubePuzzleSwitchData.AttachCube offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
