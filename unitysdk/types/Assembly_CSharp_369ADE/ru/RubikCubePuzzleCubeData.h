#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF1CCB60)

namespace RPG::Client::Prop {
namespace offsets {
struct RubikCubePuzzleCubeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83507u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BlockStatus = 0x10u;
    static constexpr ::std::size_t kField_Obj = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1CCB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RubikCubePuzzleCubeData_TypeDefinitionIndex = 83507u;
#pragma pack(push, 1)
class RubikCubePuzzleCubeData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::Prop::RubikCubePuzzleBlockData*>* BlockStatus; // 0x10
    ::UnityEngine::GameObject* Obj; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1CCB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_RUBIKCUBEPUZZLECUBEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RubikCubePuzzleCubeData) == 0x20, "RubikCubePuzzleCubeData size mismatch");
static_assert(offsetof(RubikCubePuzzleCubeData, BlockStatus) == 0x10, "RubikCubePuzzleCubeData.BlockStatus offset mismatch");
static_assert(offsetof(RubikCubePuzzleCubeData, Obj) == 0x18, "RubikCubePuzzleCubeData.Obj offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
