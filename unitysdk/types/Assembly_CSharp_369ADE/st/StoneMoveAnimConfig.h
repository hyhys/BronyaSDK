#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PROP_STONEMOVEANIMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF1D5660)

namespace RPG::Client::Prop {
namespace offsets {
struct StoneMoveAnimConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83164u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Duration = 0x10u;
    static constexpr ::std::size_t kField_PositionCurve = 0x18u;
    static constexpr ::std::size_t kField_ScaleCure = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1D5660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StoneMoveAnimConfig_TypeDefinitionIndex = 83164u;
#pragma pack(push, 1)
class StoneMoveAnimConfig : public ::Il2CppObject {
public:
    ::System::Single Duration; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::UnityEngine::AnimationCurve* PositionCurve; // 0x18
    ::UnityEngine::AnimationCurve* ScaleCure; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1D5660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_STONEMOVEANIMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_STONEMOVEANIMCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StoneMoveAnimConfig) == 0x28, "StoneMoveAnimConfig size mismatch");
static_assert(offsetof(StoneMoveAnimConfig, Duration) == 0x10, "StoneMoveAnimConfig.Duration offset mismatch");
static_assert(offsetof(StoneMoveAnimConfig, PositionCurve) == 0x18, "StoneMoveAnimConfig.PositionCurve offset mismatch");
static_assert(offsetof(StoneMoveAnimConfig, ScaleCure) == 0x20, "StoneMoveAnimConfig.ScaleCure offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
