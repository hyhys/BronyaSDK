#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_WEIGHTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA27290)

namespace RPG::Client::LittleGame {
namespace offsets {
struct WeightConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43936u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Weight = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA27290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WeightConfig_TypeDefinitionIndex = 43936u;
#pragma pack(push, 1)
class WeightConfig : public ::Il2CppObject {
public:
    ::System::Single Weight; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA27290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_WEIGHTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_WEIGHTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WeightConfig) == 0x18, "WeightConfig size mismatch");
static_assert(offsetof(WeightConfig, Weight) == 0x10, "WeightConfig.Weight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
