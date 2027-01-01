#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/si/SingleVCameraFreelook3rdConfigTemplateEnum.h"

#define RPG_CLIENT_SINGLEVCAMERAFREELOOK3RDCONFIGTEMPLATE_CTOR_OFFSET UNITYSDK_OFFSET(0xF505A60)

namespace RPG::Client {
namespace offsets {
struct SingleVCameraFreelook3rdConfigTemplate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72921u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enum = 0x10u;
    static constexpr ::std::size_t kField_Config = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF505A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SingleVCameraFreelook3rdConfigTemplate_TypeDefinitionIndex = 72921u;
#pragma pack(push, 1)
class SingleVCameraFreelook3rdConfigTemplate : public ::Il2CppObject {
public:
    ::RPG::GameCore::SingleVCameraFreelook3rdConfigTemplateEnum Enum; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::VCameraFreelook3rdConfig* Config; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF505A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SINGLEVCAMERAFREELOOK3RDCONFIGTEMPLATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SINGLEVCAMERAFREELOOK3RDCONFIGTEMPLATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SingleVCameraFreelook3rdConfigTemplate) == 0x20, "SingleVCameraFreelook3rdConfigTemplate size mismatch");
static_assert(offsetof(SingleVCameraFreelook3rdConfigTemplate, Enum) == 0x10, "SingleVCameraFreelook3rdConfigTemplate.Enum offset mismatch");
static_assert(offsetof(SingleVCameraFreelook3rdConfigTemplate, Config) == 0x18, "SingleVCameraFreelook3rdConfigTemplate.Config offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
