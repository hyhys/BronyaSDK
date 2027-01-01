#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_PRESETCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA272B0)

namespace RPG::Client::LittleGame {
namespace offsets {
struct PresetConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43948u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Index = 0x10u;
    static constexpr ::std::size_t kField_BornMile = 0x14u;
    static constexpr ::std::size_t kField_Flip = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA272B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PresetConfig_TypeDefinitionIndex = 43948u;
#pragma pack(push, 1)
class PresetConfig : public ::Il2CppObject {
public:
    ::System::Int32 Index; // 0x10
    ::System::Single BornMile; // 0x14
    ::System::Boolean Flip; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA272B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PRESETCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PRESETCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PresetConfig) == 0x20, "PresetConfig size mismatch");
static_assert(offsetof(PresetConfig, Index) == 0x10, "PresetConfig.Index offset mismatch");
static_assert(offsetof(PresetConfig, BornMile) == 0x14, "PresetConfig.BornMile offset mismatch");
static_assert(offsetof(PresetConfig, Flip) == 0x18, "PresetConfig.Flip offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
