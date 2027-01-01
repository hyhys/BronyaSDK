#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_NPCWARNINGTIPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xED38440)

namespace RPG::Client {
namespace offsets {
struct NPCWarningTipConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72262u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetEntity = 0x10u;
    static constexpr ::std::size_t kField_Target = 0x18u;
    static constexpr ::std::size_t kField_AssetPath = 0x20u;
    static constexpr ::std::size_t kField_Offset = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED38440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPCWarningTipConfig_TypeDefinitionIndex = 72262u;
#pragma pack(push, 1)
class NPCWarningTipConfig : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* TargetEntity; // 0x10
    ::UnityEngine::GameObject* Target; // 0x18
    ::System::String* AssetPath; // 0x20
    ::UnityEngine::Vector3 Offset; // 0x28
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED38440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCWARNINGTIPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCWARNINGTIPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPCWarningTipConfig) == 0x38, "NPCWarningTipConfig size mismatch");
static_assert(offsetof(NPCWarningTipConfig, TargetEntity) == 0x10, "NPCWarningTipConfig.TargetEntity offset mismatch");
static_assert(offsetof(NPCWarningTipConfig, Target) == 0x18, "NPCWarningTipConfig.Target offset mismatch");
static_assert(offsetof(NPCWarningTipConfig, AssetPath) == 0x20, "NPCWarningTipConfig.AssetPath offset mismatch");
static_assert(offsetof(NPCWarningTipConfig, Offset) == 0x28, "NPCWarningTipConfig.Offset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
