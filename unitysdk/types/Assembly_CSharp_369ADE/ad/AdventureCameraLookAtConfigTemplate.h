#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_ADVENTURECAMERALOOKATCONFIGTEMPLATE_CTOR_OFFSET UNITYSDK_OFFSET(0xD8209D0)

namespace RPG::Client {
namespace offsets {
struct AdventureCameraLookAtConfigTemplate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72691u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AdventureCameraLookAtConfigTemplates = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8209D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureCameraLookAtConfigTemplate_TypeDefinitionIndex = 72691u;
#pragma pack(push, 1)
class AdventureCameraLookAtConfigTemplate : public ::UnityEngine::ScriptableObject {
public:
    ::Il2CppList<::RPG::Client::SingleAdventureCameraLookAtConfigTemplate*>* AdventureCameraLookAtConfigTemplates; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8209D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTURECAMERALOOKATCONFIGTEMPLATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTURECAMERALOOKATCONFIGTEMPLATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureCameraLookAtConfigTemplate) == 0x20, "AdventureCameraLookAtConfigTemplate size mismatch");
static_assert(offsetof(AdventureCameraLookAtConfigTemplate, AdventureCameraLookAtConfigTemplates) == 0x18, "AdventureCameraLookAtConfigTemplate.AdventureCameraLookAtConfigTemplates offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
