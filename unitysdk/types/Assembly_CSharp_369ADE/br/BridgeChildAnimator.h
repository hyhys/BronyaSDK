#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BRIDGECHILDANIMATOR_CTOR_OFFSET UNITYSDK_OFFSET(0xDB61DD0)

namespace RPG::Client {
namespace offsets {
struct BridgeChildAnimator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73458u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_animator = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB61DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BridgeChildAnimator_TypeDefinitionIndex = 73458u;
#pragma pack(push, 1)
class BridgeChildAnimator : public ::Il2CppObject {
public:
    ::System::String* Name; // 0x10
    ::UnityEngine::Animator* animator; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB61DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BRIDGECHILDANIMATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BRIDGECHILDANIMATOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BridgeChildAnimator) == 0x20, "BridgeChildAnimator size mismatch");
static_assert(offsetof(BridgeChildAnimator, Name) == 0x10, "BridgeChildAnimator.Name offset mismatch");
static_assert(offsetof(BridgeChildAnimator, animator) == 0x18, "BridgeChildAnimator.animator offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
