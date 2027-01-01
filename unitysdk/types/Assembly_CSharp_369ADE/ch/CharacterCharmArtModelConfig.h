#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHARACTERCHARMARTMODELCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xDC63330)

namespace RPG::Client {
namespace offsets {
struct CharacterCharmArtModelConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72924u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Renderers = 0x18u;
    static constexpr ::std::size_t kField_RendererSlots = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC63330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterCharmArtModelConfig_TypeDefinitionIndex = 72924u;
#pragma pack(push, 1)
class CharacterCharmArtModelConfig : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppArray<::UnityEngine::Renderer*>* Renderers; // 0x18
    ::Il2CppArray<::RPG::Client::TAUtils::RendererSlots*>* RendererSlots; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC63330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERCHARMARTMODELCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERCHARMARTMODELCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterCharmArtModelConfig) == 0x28, "CharacterCharmArtModelConfig size mismatch");
static_assert(offsetof(CharacterCharmArtModelConfig, Renderers) == 0x18, "CharacterCharmArtModelConfig.Renderers offset mismatch");
static_assert(offsetof(CharacterCharmArtModelConfig, RendererSlots) == 0x20, "CharacterCharmArtModelConfig.RendererSlots offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
