#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FOLLOWMAINCAMERAMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE35BB10)

namespace RPG::Client {
namespace offsets {
struct FollowMainCameraMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73495u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x30u;
    static constexpr ::std::size_t kField_PositionOffset = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE35BB10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FollowMainCameraMonoPlugin_TypeDefinitionIndex = 73495u;
#pragma pack(push, 1)
class FollowMainCameraMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::GameObject* Target; // 0x30
    ::UnityEngine::Vector3 PositionOffset; // 0x38
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE35BB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FOLLOWMAINCAMERAMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FOLLOWMAINCAMERAMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FollowMainCameraMonoPlugin) == 0x48, "FollowMainCameraMonoPlugin size mismatch");
static_assert(offsetof(FollowMainCameraMonoPlugin, Target) == 0x30, "FollowMainCameraMonoPlugin.Target offset mismatch");
static_assert(offsetof(FollowMainCameraMonoPlugin, PositionOffset) == 0x38, "FollowMainCameraMonoPlugin.PositionOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
