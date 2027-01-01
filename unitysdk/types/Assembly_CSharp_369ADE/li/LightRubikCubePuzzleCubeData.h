#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF13A930)

namespace RPG::Client::Prop {
namespace offsets {
struct LightRubikCubePuzzleCubeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83324u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BlockDatas = 0x10u;
    static constexpr ::std::size_t kField_Obj = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF13A930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightRubikCubePuzzleCubeData_TypeDefinitionIndex = 83324u;
#pragma pack(push, 1)
class LightRubikCubePuzzleCubeData : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::Prop::LightRubikCubePuzzleBlockData*>* BlockDatas; // 0x10
    ::UnityEngine::GameObject* Obj; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF13A930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_LIGHTRUBIKCUBEPUZZLECUBEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightRubikCubePuzzleCubeData) == 0x20, "LightRubikCubePuzzleCubeData size mismatch");
static_assert(offsetof(LightRubikCubePuzzleCubeData, BlockDatas) == 0x10, "LightRubikCubePuzzleCubeData.BlockDatas offset mismatch");
static_assert(offsetof(LightRubikCubePuzzleCubeData, Obj) == 0x18, "LightRubikCubePuzzleCubeData.Obj offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
