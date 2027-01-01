#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_FLIPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA24B70)

namespace RPG::Client::LittleGame {
namespace offsets {
struct FlipConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43946u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FlipTime = 0x10u;
    static constexpr ::std::size_t kField_FlipPauseProgress = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA24B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FlipConfig_TypeDefinitionIndex = 43946u;
#pragma pack(push, 1)
class FlipConfig : public ::Il2CppObject {
public:
    ::System::Single FlipTime; // 0x10
    ::System::Single FlipPauseProgress; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA24B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FLIPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FLIPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FlipConfig) == 0x18, "FlipConfig size mismatch");
static_assert(offsetof(FlipConfig, FlipTime) == 0x10, "FlipConfig.FlipTime offset mismatch");
static_assert(offsetof(FlipConfig, FlipPauseProgress) == 0x14, "FlipConfig.FlipPauseProgress offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
