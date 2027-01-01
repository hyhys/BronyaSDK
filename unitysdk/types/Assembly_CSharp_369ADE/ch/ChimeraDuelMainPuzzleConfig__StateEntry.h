#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChimeraDuelMainPuzzleStateType.h"

#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLECONFIG_STATEENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0xF0BB5C0)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelMainPuzzleConfig__StateEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82944u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_State = 0x10u;
    static constexpr ::std::size_t kField_Prefab = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0BB5C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelMainPuzzleConfig__StateEntry_TypeDefinitionIndex = 82944u;
#pragma pack(push, 1)
class ChimeraDuelMainPuzzleConfig__StateEntry : public ::Il2CppObject {
public:
    ::RPG::Client::Prop::ChimeraDuelMainPuzzleStateType State; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::UnityEngine::GameObject* Prefab; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0BB5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLECONFIG_STATEENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLECONFIG_STATEENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelMainPuzzleConfig__StateEntry) == 0x20, "ChimeraDuelMainPuzzleConfig__StateEntry size mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleConfig__StateEntry, State) == 0x10, "ChimeraDuelMainPuzzleConfig__StateEntry.State offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleConfig__StateEntry, Prefab) == 0x18, "ChimeraDuelMainPuzzleConfig__StateEntry.Prefab offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
