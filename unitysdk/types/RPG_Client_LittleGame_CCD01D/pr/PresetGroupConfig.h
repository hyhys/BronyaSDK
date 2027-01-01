#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_PRESETGROUPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA272C0)

namespace RPG::Client::LittleGame {
namespace offsets {
struct PresetGroupConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43950u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupIndex = 0x10u;
    static constexpr ::std::size_t kField_BornMile = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA272C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PresetGroupConfig_TypeDefinitionIndex = 43950u;
#pragma pack(push, 1)
class PresetGroupConfig : public ::Il2CppObject {
public:
    ::System::Int32 GroupIndex; // 0x10
    ::System::Single BornMile; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA272C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PRESETGROUPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PRESETGROUPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PresetGroupConfig) == 0x18, "PresetGroupConfig size mismatch");
static_assert(offsetof(PresetGroupConfig, GroupIndex) == 0x10, "PresetGroupConfig.GroupIndex offset mismatch");
static_assert(offsetof(PresetGroupConfig, BornMile) == 0x14, "PresetGroupConfig.BornMile offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
