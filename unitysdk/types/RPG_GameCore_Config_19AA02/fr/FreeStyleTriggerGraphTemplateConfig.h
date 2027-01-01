#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FREESTYLETRIGGERGRAPHTEMPLATECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F794ED0)
#define RPG_GAMECORE_FREESTYLETRIGGERGRAPHTEMPLATECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F794DF0)

namespace RPG::GameCore {
namespace offsets {
struct FreeStyleTriggerGraphTemplateConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17726u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GraphTemplates = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F794ED0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F794DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FreeStyleTriggerGraphTemplateConfig_TypeDefinitionIndex = 17726u;
#pragma pack(push, 1)
class FreeStyleTriggerGraphTemplateConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::FreeStyleTriggerGraphInfo*>* GraphTemplates; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F794ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLETRIGGERGRAPHTEMPLATECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLETRIGGERGRAPHTEMPLATECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FreeStyleTriggerGraphTemplateConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F794DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FreeStyleTriggerGraphTemplateConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FREESTYLETRIGGERGRAPHTEMPLATECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FreeStyleTriggerGraphTemplateConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FREESTYLETRIGGERGRAPHTEMPLATECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FreeStyleTriggerGraphTemplateConfig) == 0x18, "FreeStyleTriggerGraphTemplateConfig size mismatch");
static_assert(offsetof(FreeStyleTriggerGraphTemplateConfig, GraphTemplates) == 0x10, "FreeStyleTriggerGraphTemplateConfig.GraphTemplates offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
