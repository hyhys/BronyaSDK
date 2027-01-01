#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF0BB3A0)

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelMainPuzzleConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82943u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StateConfigs = 0x10u;
    static constexpr ::std::size_t kField_ExitPuzzleCustomString = 0x18u;
    static constexpr ::std::size_t kField_InitialStateDataKey = 0x20u;
    static constexpr ::std::size_t kField_GroupTag = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF0BB3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelMainPuzzleConfig_TypeDefinitionIndex = 82943u;
#pragma pack(push, 1)
class ChimeraDuelMainPuzzleConfig : public ::Il2CppObject {
public:
    using StateEntry = ::RPG::Client::Prop::ChimeraDuelMainPuzzleConfig__StateEntry;
    ::Il2CppList<::RPG::Client::Prop::ChimeraDuelMainPuzzleConfig__StateEntry*>* StateConfigs; // 0x10
    ::System::String* ExitPuzzleCustomString; // 0x18
    ::System::String* InitialStateDataKey; // 0x20
    ::System::String* GroupTag; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF0BB3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CHIMERADUELMAINPUZZLECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelMainPuzzleConfig) == 0x30, "ChimeraDuelMainPuzzleConfig size mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleConfig, StateConfigs) == 0x10, "ChimeraDuelMainPuzzleConfig.StateConfigs offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleConfig, ExitPuzzleCustomString) == 0x18, "ChimeraDuelMainPuzzleConfig.ExitPuzzleCustomString offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleConfig, InitialStateDataKey) == 0x20, "ChimeraDuelMainPuzzleConfig.InitialStateDataKey offset mismatch");
static_assert(offsetof(ChimeraDuelMainPuzzleConfig, GroupTag) == 0x28, "ChimeraDuelMainPuzzleConfig.GroupTag offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
