#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/si/SingleAdventureCameraLookAtConfigTemplateEnu.h"

#define RPG_CLIENT_SINGLEADVENTURECAMERALOOKATCONFIGTEMPLATE_CTOR_OFFSET UNITYSDK_OFFSET(0xF502650)

namespace RPG::Client {
namespace offsets {
struct SingleAdventureCameraLookAtConfigTemplate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72690u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enum = 0x10u;
    static constexpr ::std::size_t kField_Config = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF502650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SingleAdventureCameraLookAtConfigTemplate_TypeDefinitionIndex = 72690u;
#pragma pack(push, 1)
class SingleAdventureCameraLookAtConfigTemplate : public ::Il2CppObject {
public:
    ::RPG::GameCore::SingleAdventureCameraLookAtConfigTemplateEnum Enum; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::BaseAdventureCameraLookAt* Config; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF502650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SINGLEADVENTURECAMERALOOKATCONFIGTEMPLATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SINGLEADVENTURECAMERALOOKATCONFIGTEMPLATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SingleAdventureCameraLookAtConfigTemplate) == 0x20, "SingleAdventureCameraLookAtConfigTemplate size mismatch");
static_assert(offsetof(SingleAdventureCameraLookAtConfigTemplate, Enum) == 0x10, "SingleAdventureCameraLookAtConfigTemplate.Enum offset mismatch");
static_assert(offsetof(SingleAdventureCameraLookAtConfigTemplate, Config) == 0x18, "SingleAdventureCameraLookAtConfigTemplate.Config offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
